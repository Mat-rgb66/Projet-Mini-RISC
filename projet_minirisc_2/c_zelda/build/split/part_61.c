#include "prototypes.h"
#include "fast_wait.h"
void func_37_5794(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5794: goto loc_5794;
        case 0x579e: goto loc_579e;
        case 0x57ba: goto loc_57ba;
        case 0x57cb: goto loc_57cb;
        default: break;
    }

loc_5794:
    /* INC D */
    /* 37:5794 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 37:5795 */     /* NOP */
    /* NOP */
    /* 37:5796 */     /* NOP */
    /* INC B */
    /* 37:5797 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD D,$00 */
    /* 37:5798 */     ctx->d = 0x00;
    /* NOP */
    /* 37:579a */     /* NOP */
    /* INC C */
    /* 37:579b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 0 */
    /* 37:579c */     gb_tick(ctx, 12);
    ctx->pc = 0x579e; return;
loc_579e:
    /* STOP */
    /* 37:579e */     gb_stop(ctx);
    /* LD A,(DE) */
    /* 37:57a0 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 37:57a1 */     /* NOP */
    /* STOP */
    /* 37:57a2 */     gb_stop(ctx);
    /* INC E */
    /* 37:57a4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 37:57a5 */     /* NOP */
    /* STOP */
    /* 37:57a6 */     gb_stop(ctx);
    /* LD E,$00 */
    /* 37:57a8 */     ctx->e = 0x00;
    /* LD D,D */
    /* 37:57aa */     ctx->d = ctx->d;
    /* LD D,A */
    /* 37:57ab */     ctx->d = ctx->a;
    /* LD H,D */
    /* 37:57ac */     ctx->h = ctx->d;
    /* LD D,A */
    /* 37:57ad */     ctx->d = ctx->a;
    /* LD D,D */
    /* 37:57ae */     ctx->d = ctx->d;
    /* LD D,A */
    /* 37:57af */     ctx->d = ctx->a;
    /* LD A,D */
    /* 37:57b0 */     ctx->a = ctx->d;
    /* LD D,A */
    /* 37:57b1 */     ctx->d = ctx->a;
    /* SUB D */
    /* 37:57b2 */     gb_sub8(ctx, ctx->d);
    /* LD D,A */
    /* 37:57b3 */     ctx->d = ctx->a;
    /* STOP */
    /* 37:57b4 */     gb_stop(ctx);
    /* STOP */
    /* 37:57b6 */     gb_stop(ctx);
    /* JR 0 */
    /* 37:57b8 */     gb_tick(ctx, 12);
    ctx->pc = 0x57ba; return;
loc_57ba:
    /* NOP */
    /* 37:57ba */     /* NOP */
    /* LD A,(BC) */
    /* 37:57bb */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 37:57bc */     /* NOP */
    /* STOP */
    /* 37:57bd */     gb_stop(ctx);
    /* INC C */
    /* 37:57bf */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 37:57c0 */     /* NOP */
    /* LD ($0e10),SP */
    /* 37:57c1 */     gb_write16(ctx, 0x0e10, ctx->sp);
    /* NOP */
    /* 37:57c4 */     /* NOP */
    /* LD ($1018),SP */
    /* 37:57c5 */     gb_write16(ctx, 0x1018, ctx->sp);
    /* NOP */
    /* 37:57c8 */     /* NOP */
    /* NOP */
    /* 37:57c9 */     /* NOP */
    /* NOP */
    /* 37:57ca */     /* NOP */
    ctx->pc = 0x57cb;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_57cb:
    /* INC E */
    /* 37:57cb */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 37:57cc */     /* NOP */
    /* STOP */
    /* 37:57cd */     gb_stop(ctx);
    /* LD E,$00 */
    /* 37:57cf */     ctx->e = 0x00;
    /* LD ($2010),SP */
    /* 37:57d1 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* NOP */
    /* 37:57d4 */     /* NOP */
    /* LD ($2218),SP */
    /* 37:57d5 */     gb_write16(ctx, 0x2218, ctx->sp);
    /* NOP */
    /* 37:57d8 */     /* NOP */
    /* CP C */
    /* 37:57d9 */     gb_cp8(ctx, ctx->c);
    /* LD D,A */
    /* 37:57da */     ctx->d = ctx->a;
    /* RET */
    /* 37:57db */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
}

/* Function at 37:57ed */
void func_37_57ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57ed: goto loc_57ed;
        case 0x57f5: goto loc_57f5;
        case 0x5807: goto loc_5807;
        case 0x5813: goto loc_5813;
        case 0x582b: goto loc_582b;
        case 0x5839: goto loc_5839;
        case 0x5859: goto loc_5859;
        default: break;
    }

loc_57ed:
    /* STOP */
    /* 37:57ed */     gb_stop(ctx);
    /* LD H,$00 */
    /* 37:57ef */     ctx->h = 0x00;
    /* STOP */
    /* 37:57f1 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 37:57f3 */     if (ctx->f_z) {
        ctx->pc = 0x57f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57f5:
    /* STOP */
    /* 37:57f5 */     gb_stop(ctx);
    /* LD A,(HL+) */
    /* 37:57f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:57f7 */     ctx->hl++;
    /* NOP */
    /* 37:57f8 */     /* NOP */
    /* LD ($0000),SP */
    /* 37:57f9 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 37:57fc */     /* NOP */
    /* LD ($0208),SP */
    /* 37:57fd */     gb_write16(ctx, 0x0208, ctx->sp);
    /* NOP */
    /* 37:5800 */     /* NOP */
    /* LD ($0410),SP */
    /* 37:5801 */     gb_write16(ctx, 0x0410, ctx->sp);
    /* NOP */
    /* 37:5804 */     /* NOP */
    /* JR 0 */
    /* 37:5805 */     gb_tick(ctx, 12);
    ctx->pc = 0x5807; return;
loc_5807:
    /* LD B,$00 */
    /* 37:5807 */     ctx->b = 0x00;
    /* JR 8 */
    /* 37:5809 */     gb_tick(ctx, 12);
    ctx->pc = 0x5813; return;
loc_5813:
    /* LD C,$00 */
    /* 37:5813 */     ctx->c = 0x00;
    /* NOP */
    /* 37:5815 */     /* NOP */
    /* STOP */
    /* 37:5816 */     gb_stop(ctx);
    /* NOP */
    /* 37:5818 */     /* NOP */
    /* STOP */
    /* 37:5819 */     gb_stop(ctx);
    /* LD A,(BC) */
    /* 37:581b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 37:581c */     /* NOP */
    /* STOP */
    /* 37:581d */     gb_stop(ctx);
    /* LD (DE),A */
    /* 37:581f */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 37:5820 */     /* NOP */
    /* STOP */
    /* 37:5821 */     gb_stop(ctx);
    /* INC D */
    /* 37:5823 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 37:5824 */     /* NOP */
    /* STOP */
    /* 37:5825 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 37:5827 */     ctx->d = 0x00;
    /* NOP */
    /* 37:5829 */     /* NOP */
    /* NOP */
    /* 37:582a */     /* NOP */
    ctx->pc = 0x582b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_582b:
    /* INC C */
    /* 37:582b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 37:582c */     /* NOP */
    /* NOP */
    /* 37:582d */     /* NOP */
    /* LD ($000e),SP */
    /* 37:582e */     gb_write16(ctx, 0x000e, ctx->sp);
    /* NOP */
    /* 37:5831 */     /* NOP */
    /* STOP */
    /* 37:5832 */     gb_stop(ctx);
    /* NOP */
    /* 37:5834 */     /* NOP */
    /* STOP */
    /* 37:5835 */     gb_stop(ctx);
    /* JR 0 */
    /* 37:5837 */     gb_tick(ctx, 12);
    ctx->pc = 0x5839; return;
loc_5839:
    /* STOP */
    /* 37:5839 */     gb_stop(ctx);
    /* LD A,(DE) */
    /* 37:583b */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 37:583c */     /* NOP */
    /* STOP */
    /* 37:583d */     gb_stop(ctx);
    /* INC E */
    /* 37:583f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 37:5840 */     /* NOP */
    /* NOP */
    /* 37:5841 */     /* NOP */
    /* NOP */
    /* 37:5842 */     /* NOP */
    /* LD E,$00 */
    /* 37:5843 */     ctx->e = 0x00;
    /* NOP */
    /* 37:5845 */     /* NOP */
    /* LD ($0020),SP */
    /* 37:5846 */     gb_write16(ctx, 0x0020, ctx->sp);
    /* NOP */
    /* 37:5849 */     /* NOP */
    /* STOP */
    /* 37:584a */     gb_stop(ctx);
    /* NOP */
    /* 37:584c */     /* NOP */
    /* STOP */
    /* 37:584d */     gb_stop(ctx);
    /* INC L */
    /* 37:584f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 37:5850 */     /* NOP */
    /* STOP */
    /* 37:5851 */     gb_stop(ctx);
    /* LD H,B */
    /* 37:5853 */     ctx->h = ctx->b;
    /* NOP */
    /* 37:5854 */     /* NOP */
    /* STOP */
    /* 37:5855 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 37:5857 */     if (ctx->f_z) {
        ctx->pc = 0x5859;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5859;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5859:
    /* STOP */
    /* 37:5859 */     gb_stop(ctx);
    /* LD A,(HL+) */
    /* 37:585b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:585b */     ctx->hl++;
    /* NOP */
    /* 37:585c */     /* NOP */
    ctx->pc = 0x585d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x585d in bank 55 */
    return;
}

/* Function at 37:585e */
void func_37_585e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x585e: goto loc_585e;
        case 0x5888: goto loc_5888;
        case 0x58a0: goto loc_58a0;
        case 0x58b0: goto loc_58b0;
        case 0x58c1: goto loc_58c1;
        case 0x58c9: goto loc_58c9;
        case 0x58d1: goto loc_58d1;
        case 0x58d9: goto loc_58d9;
        case 0x58dd: goto loc_58dd;
        case 0x58e5: goto loc_58e5;
        case 0x58e9: goto loc_58e9;
        case 0x58ed: goto loc_58ed;
        case 0x58f1: goto loc_58f1;
        case 0x58f5: goto loc_58f5;
        case 0x58fd: goto loc_58fd;
        case 0x5901: goto loc_5901;
        case 0x5905: goto loc_5905;
        case 0x5918: goto loc_5918;
        case 0x5931: goto loc_5931;
        default: break;
    }

loc_585e:
    /* LD D,A */
    /* 37:585e */     ctx->d = ctx->a;
    /* LD SP,HL */
    /* 37:585f */     ctx->sp = ctx->hl;
    /* LD D,A */
    /* 37:5860 */     ctx->d = ctx->a;
    /* DEC C */
    /* 37:5861 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD E,B */
    /* 37:5862 */     ctx->e = ctx->b;
    /* ADD HL,HL */
    /* 37:5863 */     gb_add16(ctx, ctx->hl);
    /* LD E,B */
    /* 37:5864 */     ctx->e = ctx->b;
    /* LD B,C */
    /* 37:5865 */     ctx->b = ctx->c;
    /* LD E,B */
    /* 37:5866 */     ctx->e = ctx->b;
    /* INC E */
    /* 37:5867 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 37:5868 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC E */
    /* 37:5869 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* JR 28 */
    /* 37:586a */     gb_tick(ctx, 12);
    ctx->pc = 0x5888; return;
loc_5888:
    /* STOP */
    /* 37:5888 */     gb_stop(ctx);
    /* LD C,$00 */
    /* 37:588a */     ctx->c = 0x00;
    /* NOP */
    /* 37:588c */     /* NOP */
    /* NOP */
    /* 37:588d */     /* NOP */
    /* STOP */
    /* 37:588e */     gb_stop(ctx);
    /* NOP */
    /* 37:5890 */     /* NOP */
    /* LD ($0012),SP */
    /* 37:5891 */     gb_write16(ctx, 0x0012, ctx->sp);
    /* STOP */
    /* 37:5894 */     gb_stop(ctx);
    /* INC D */
    /* 37:5896 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 37:5897 */     /* NOP */
    /* STOP */
    /* 37:5898 */     gb_stop(ctx);
    /* LD D,$00 */
    /* 37:589a */     ctx->d = 0x00;
    /* NOP */
    /* 37:589c */     /* NOP */
    /* NOP */
    /* 37:589d */     /* NOP */
    /* JR NC,0 */
    /* 37:589e */     if (!ctx->f_c) {
        ctx->pc = 0x58a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58a0;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_58a0:
    /* NOP */
    /* 37:58a0 */     /* NOP */
    /* LD ($0032),SP */
    /* 37:58a1 */     gb_write16(ctx, 0x0032, ctx->sp);
    /* NOP */
    /* 37:58a4 */     /* NOP */
    /* STOP */
    /* 37:58a5 */     gb_stop(ctx);
    /* NOP */
    /* 37:58a7 */     /* NOP */
    /* STOP */
    /* 37:58a8 */     gb_stop(ctx);
    /* LD (HL),$00 */
    /* 37:58aa */     gb_write8(ctx, ctx->hl, 0x00);
    /* STOP */
    /* 37:58ac */     gb_stop(ctx);
    /* JR C,0 */
    /* 37:58ae */     if (ctx->f_c) {
        ctx->pc = 0x58b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58b0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_58b0:
    /* STOP */
    /* 37:58b0 */     gb_stop(ctx);
    /* LD A,(HL-) */
    /* 37:58b2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:58b2 */     ctx->hl--;
    /* NOP */
    /* 37:58b3 */     /* NOP */
    /* LD L,H */
    /* 37:58b4 */     ctx->l = ctx->h;
    /* LD E,B */
    /* 37:58b5 */     ctx->e = ctx->b;
    /* LD A,H */
    /* 37:58b6 */     ctx->a = ctx->h;
    /* LD E,B */
    /* 37:58b7 */     ctx->e = ctx->b;
    /* ADC A,H */
    /* 37:58b8 */     gb_adc8(ctx, ctx->h);
    /* LD E,B */
    /* 37:58b9 */     ctx->e = ctx->b;
    /* SBC A,H */
    /* 37:58ba */     gb_sbc8(ctx, ctx->h);
    /* LD E,B */
    /* 37:58bb */     ctx->e = ctx->b;
    /* NOP */
    /* 37:58bc */     /* NOP */
    /* STOP */
    /* 37:58bd */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 37:58bf */     if (!ctx->f_z) {
        ctx->pc = 0x58c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58c1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_58c1:
    /* LD ($2002),SP */
    /* 37:58c1 */     gb_write16(ctx, 0x2002, ctx->sp);
    /* NOP */
    /* 37:58c4 */     /* NOP */
    /* NOP */
    /* 37:58c5 */     /* NOP */
    /* INC B */
    /* 37:58c6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,16 */
    /* 37:58c7 */     if (!ctx->f_z) {
        ctx->pc = 0x58d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58c9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_58c9:
    /* LD ($2006),SP */
    /* 37:58c9 */     gb_write16(ctx, 0x2006, ctx->sp);
    /* NOP */
    /* 37:58cc */     /* NOP */
    /* STOP */
    /* 37:58cd */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 37:58cf */     if (!ctx->f_z) {
        ctx->pc = 0x58d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_58d1:
    /* LD ($200a),SP */
    /* 37:58d1 */     gb_write16(ctx, 0x200a, ctx->sp);
    /* NOP */
    /* 37:58d4 */     /* NOP */
    /* NOP */
    /* 37:58d5 */     /* NOP */
    /* INC C */
    /* 37:58d6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,16 */
    /* 37:58d7 */     if (!ctx->f_z) {
        ctx->pc = 0x58e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_58d9:
    /* STOP */
    /* 37:58d9 */     gb_stop(ctx);
    /* JR NZ,16 */
    /* 37:58db */     if (!ctx->f_z) {
        ctx->pc = 0x58ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58dd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58dd:
    /* LD ($2010),SP */
    /* 37:58dd */     gb_write16(ctx, 0x2010, ctx->sp);
    /* STOP */
    /* 37:58e0 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 37:58e2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR NZ,0 */
    /* 37:58e3 */     if (!ctx->f_z) {
        ctx->pc = 0x58e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_58e5:
    /* STOP */
    /* 37:58e5 */     gb_stop(ctx);
    /* JR NZ,0 */
    /* 37:58e7 */     if (!ctx->f_z) {
        ctx->pc = 0x58e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58e9:
    /* LD ($200a),SP */
    /* 37:58e9 */     gb_write16(ctx, 0x200a, ctx->sp);
    /* NOP */
    /* 37:58ec */     /* NOP */
    ctx->pc = 0x58ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58ed:
    /* NOP */
    /* 37:58ed */     /* NOP */
    /* INC C */
    /* 37:58ee */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,16 */
    /* 37:58ef */     if (!ctx->f_z) {
        ctx->pc = 0x5901;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58f1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58f1:
    /* STOP */
    /* 37:58f1 */     gb_stop(ctx);
    /* JR NZ,16 */
    /* 37:58f3 */     if (!ctx->f_z) {
        ctx->pc = 0x5905;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58f5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_58f5:
    /* LD ($207c),SP */
    /* 37:58f5 */     gb_write16(ctx, 0x207c, ctx->sp);
    /* STOP */
    /* 37:58f8 */     gb_stop(ctx);
    /* LD A,(HL) */
    /* 37:58fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 37:58fb */     if (!ctx->f_z) {
        ctx->pc = 0x58fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58fd;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_58fd:
    /* NOP */
    /* 37:58fd */     /* NOP */
    /* INC D */
    /* 37:58fe */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 37:58ff */     /* NOP */
    /* NOP */
    /* 37:5900 */     /* NOP */
    ctx->pc = 0x5901;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5901:
    /* LD ($0016),SP */
    /* 37:5901 */     gb_write16(ctx, 0x0016, ctx->sp);
    /* NOP */
    /* 37:5904 */     /* NOP */
    ctx->pc = 0x5905;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5905:
    /* STOP */
    /* 37:5905 */     gb_stop(ctx);
    /* NOP */
    /* 37:5907 */     /* NOP */
    /* STOP */
    /* 37:5908 */     gb_stop(ctx);
    /* LD A,(DE) */
    /* 37:590a */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 37:590b */     /* NOP */
    /* STOP */
    /* 37:590c */     gb_stop(ctx);
    /* INC E */
    /* 37:590e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 37:590f */     /* NOP */
    /* STOP */
    /* 37:5910 */     gb_stop(ctx);
    /* LD E,$00 */
    /* 37:5912 */     ctx->e = 0x00;
    /* NOP */
    /* 37:5914 */     /* NOP */
    /* NOP */
    /* 37:5915 */     /* NOP */
    /* JR NZ,0 */
    /* 37:5916 */     if (!ctx->f_z) {
        ctx->pc = 0x5918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5918;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5918:
    /* NOP */
    /* 37:5918 */     /* NOP */
    /* LD ($0022),SP */
    /* 37:5919 */     gb_write16(ctx, 0x0022, ctx->sp);
    /* NOP */
    /* 37:591c */     /* NOP */
    /* STOP */
    /* 37:591d */     gb_stop(ctx);
    /* NOP */
    /* 37:591f */     /* NOP */
    /* STOP */
    /* 37:5920 */     gb_stop(ctx);
    /* LD H,$00 */
    /* 37:5922 */     ctx->h = 0x00;
    /* STOP */
    /* 37:5924 */     gb_stop(ctx);
    /* LD D,D */
    /* 37:5926 */     ctx->d = ctx->d;
    /* NOP */
    /* 37:5927 */     /* NOP */
    /* STOP */
    /* 37:5928 */     gb_stop(ctx);
    /* LD D,H */
    /* 37:592a */     ctx->d = ctx->h;
    /* NOP */
    /* 37:592b */     /* NOP */
    /* CP H */
    /* 37:592c */     gb_cp8(ctx, ctx->h);
    /* LD E,B */
    /* 37:592d */     ctx->e = ctx->b;
    /* CALL Z,$bc58 */
    /* 37:592e */     if (ctx->f_z) {
        gb_push16(ctx, 0x5931);
        ctx->pc = 0xbc58;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5931;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5931:
    /* LD E,B */
    /* 37:5931 */     ctx->e = ctx->b;
    ctx->pc = 0x5932;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5932 in bank 55 */
    return;
}

/* Function at 37:5935 */
void func_37_5935(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5935: goto loc_5935;
        case 0x5956: goto loc_5956;
        default: break;
    }

loc_5935:
    /* LD E,B */
    /* 37:5935 */     ctx->e = ctx->b;
    /* INC D */
    /* 37:5936 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,C */
    /* 37:5937 */     ctx->e = ctx->c;
    /* STOP */
    /* 37:5938 */     gb_stop(ctx);
    /* STOP */
    /* 37:593a */     gb_stop(ctx);
    /* JR 24 */
    /* 37:593c */     gb_tick(ctx, 12);
    ctx->pc = 0x5956; return;
loc_5956:
    /* EI */
    /* 37:5956 */     ctx->ime_pending = 1;
    /* LD ($005e),SP */
    /* 37:5957 */     gb_write16(ctx, 0x005e, ctx->sp);
    /* EI */
    /* 37:595a */     ctx->ime_pending = 1;
    /* STOP */
    /* 37:595b */     gb_stop(ctx);
    /* NOP */
    /* 37:595d */     /* NOP */
    /* DEC BC */
    /* 37:595e */     ctx->bc--;
    /* NOP */
    /* 37:595f */     /* NOP */
    /* LD H,D */
    /* 37:5960 */     ctx->h = ctx->d;
    /* NOP */
    /* 37:5961 */     /* NOP */
    /* DEC BC */
    /* 37:5962 */     ctx->bc--;
    /* LD ($0064),SP */
    /* 37:5963 */     gb_write16(ctx, 0x0064, ctx->sp);
    /* DEC BC */
    /* 37:5966 */     ctx->bc--;
    /* STOP */
    /* 37:5967 */     gb_stop(ctx);
    /* NOP */
    /* 37:5969 */     /* NOP */
    ctx->pc = 0x596a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x596a in bank 55 */
    return;
}

/* Function at 37:59b6 */
void func_37_59b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59b6: goto loc_59b6;
        case 0x59bc: goto loc_59bc;
        case 0x59ef: goto loc_59ef;
        case 0x5a07: goto loc_5a07;
        case 0x5a0f: goto loc_5a0f;
        case 0x5a27: goto loc_5a27;
        case 0x5a28: goto loc_5a28;
        case 0x5a30: goto loc_5a30;
        case 0x5a33: goto loc_5a33;
        case 0x5a54: goto loc_5a54;
        case 0x5a55: goto loc_5a55;
        case 0x5a67: goto loc_5a67;
        case 0x5a7b: goto loc_5a7b;
        case 0x5adf: goto loc_5adf;
        default: break;
    }

loc_59b6:
    /* EI */
    /* 37:59b6 */     ctx->ime_pending = 1;
    /* RRCA */
    /* 37:59b7 */     gb_rrca(ctx);
    /* LD A,B */
    /* 37:59b8 */     ctx->a = ctx->b;
    /* NOP */
    /* 37:59b9 */     /* NOP */
    /* DEC BC */
    /* 37:59ba */     ctx->bc--;
    /* RST $38 */
    /* 37:59bb */     gb_push16(ctx, 0x59bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59bc:
    /* LD A,D */
    /* 37:59bc */     ctx->a = ctx->d;
    /* NOP */
    /* 37:59bd */     /* NOP */
    /* DEC BC */
    /* 37:59be */     ctx->bc--;
    /* RLCA */
    /* 37:59bf */     gb_rlca(ctx);
    /* LD A,H */
    /* 37:59c0 */     ctx->a = ctx->h;
    /* NOP */
    /* 37:59c1 */     /* NOP */
    /* DEC BC */
    /* 37:59c2 */     ctx->bc--;
    /* RRCA */
    /* 37:59c3 */     gb_rrca(ctx);
    /* LD A,(HL) */
    /* 37:59c4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 37:59c5 */     /* NOP */
    /* LD A,$59 */
    /* 37:59c6 */     ctx->a = 0x59;
    /* LD D,D */
    /* 37:59c8 */     ctx->d = ctx->d;
    /* LD E,C */
    /* 37:59c9 */     ctx->e = ctx->c;
    /* LD L,D */
    /* 37:59ca */     ctx->l = ctx->d;
    /* LD E,C */
    /* 37:59cb */     ctx->e = ctx->c;
    /* LD D,D */
    /* 37:59cc */     ctx->d = ctx->d;
    /* LD E,C */
    /* 37:59cd */     ctx->e = ctx->c;
    /* ADD A,D */
    /* 37:59ce */     gb_add8(ctx, ctx->d);
    /* LD E,C */
    /* 37:59cf */     ctx->e = ctx->c;
    /* SBC A,D */
    /* 37:59d0 */     gb_sbc8(ctx, ctx->d);
    /* LD E,C */
    /* 37:59d1 */     ctx->e = ctx->c;
    /* XOR (HL) */
    /* 37:59d2 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,C */
    /* 37:59d3 */     ctx->e = ctx->c;
    /* INC D */
    /* 37:59d4 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR 24 */
    /* 37:59d5 */     gb_tick(ctx, 12);
    ctx->pc = 0x59ef; return;
loc_59ef:
    /* STOP */
    /* 37:59ef */     gb_stop(ctx);
    /* LD A,$21 */
    /* 37:59f1 */     ctx->a = 0x21;
    /* NOP */
    /* 37:59f3 */     /* NOP */
    /* STOP */
    /* 37:59f4 */     gb_stop(ctx);
    /* LD HL,$0800 */
    /* 37:59f6 */     ctx->hl = 0x0800;
    /* LD A,(HL+) */
    /* 37:59f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:59f9 */     ctx->hl++;
    /* LD HL,$0000 */
    /* 37:59fa */     ctx->hl = 0x0000;
    /* INC L */
    /* 37:59fd */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,$1010 */
    /* 37:59fe */     ctx->hl = 0x1010;
    /* LD L,$21 */
    /* 37:5a01 */     ctx->l = 0x21;
    /* STOP */
    /* 37:5a03 */     gb_stop(ctx);
    /* JR NC,33 */
    /* 37:5a05 */     if (!ctx->f_c) {
        ctx->pc = 0x5a28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a07;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5a07:
    /* STOP */
    /* 37:5a07 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 37:5a09 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:5a09 */     ctx->hl--;
    /* LD HL,$1000 */
    /* 37:5a0a */     ctx->hl = 0x1000;
    /* JR Z,33 */
    /* 37:5a0d */     if (ctx->f_z) {
        ctx->pc = 0x5a30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a0f:
    /* NOP */
    /* 37:5a0f */     /* NOP */
    /* LD ($212a),SP */
    /* 37:5a10 */     gb_write16(ctx, 0x212a, ctx->sp);
    /* NOP */
    /* 37:5a13 */     /* NOP */
    /* NOP */
    /* 37:5a14 */     /* NOP */
    /* INC L */
    /* 37:5a15 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD HL,$1010 */
    /* 37:5a16 */     ctx->hl = 0x1010;
    /* LD (HL),B */
    /* 37:5a19 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$0810 */
    /* 37:5a1a */     ctx->hl = 0x0810;
    /* LD (HL),D */
    /* 37:5a1d */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD HL,$0010 */
    /* 37:5a1e */     ctx->hl = 0x0010;
    /* LD (HL),H */
    /* 37:5a21 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD HL,$0000 */
    /* 37:5a22 */     ctx->hl = 0x0000;
    /* JR NZ,1 */
    /* 37:5a25 */     if (!ctx->f_z) {
        ctx->pc = 0x5a28;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a27;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5a27:
    /* NOP */
    /* 37:5a27 */     /* NOP */
    ctx->pc = 0x5a28;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5a28:
    /* LD ($0122),SP */
    /* 37:5a28 */     gb_write16(ctx, 0x0122, ctx->sp);
    /* NOP */
    /* 37:5a2b */     /* NOP */
    /* RRCA */
    /* 37:5a2c */     gb_rrca(ctx);
    /* LD (HL+),A */
    /* 37:5a2d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 37:5a2d */     ctx->hl++;
    /* LD HL,$1700 */
    /* 37:5a2e */     ctx->hl = 0x1700;
    /* JR NZ,33 */
    /* 37:5a31 */     if (!ctx->f_z) {
        ctx->pc = 0x5a54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a33;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_5a33; /* fallthrough */
loc_5a30:
    /* RLA */
    /* 37:5a30 */     gb_rla(ctx);
    /* JR NZ,33 */
    /* 37:5a31 */     if (!ctx->f_z) {
        ctx->pc = 0x5a54;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a33;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a33:
    /* STOP */
    /* 37:5a33 */     gb_stop(ctx);
    /* INC H */
    /* 37:5a35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD BC,$0810 */
    /* 37:5a36 */     ctx->bc = 0x0810;
    /* LD H,$01 */
    /* 37:5a39 */     ctx->h = 0x01;
    /* STOP */
    /* 37:5a3b */     gb_stop(ctx);
    /* LD H,$21 */
    /* 37:5a3d */     ctx->h = 0x21;
    /* STOP */
    /* 37:5a3f */     gb_stop(ctx);
    /* INC H */
    /* 37:5a41 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD HL,$59db */
    /* 37:5a42 */     ctx->hl = 0x59db;
    /* DI */
    /* 37:5a45 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD E,C */
    /* 37:5a46 */     ctx->e = ctx->c;
    ctx->pc = 0x5a47;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a47 in bank 55 */
    return;
loc_5a54:
    /* NOP */
    /* 37:5a54 */     /* NOP */
    ctx->pc = 0x5a55;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5a55:
    /* LD BC,$0800 */
    /* 37:5a55 */     ctx->bc = 0x0800;
    /* LD (BC),A */
    /* 37:5a58 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 37:5a59 */     ctx->bc++;
    /* NOP */
    /* 37:5a5a */     /* NOP */
    /* STOP */
    /* 37:5a5b */     gb_stop(ctx);
    /* INC BC */
    /* 37:5a5d */     ctx->bc++;
    /* STOP */
    /* 37:5a5e */     gb_stop(ctx);
    /* LD B,$01 */
    /* 37:5a60 */     ctx->b = 0x01;
    /* STOP */
    /* 37:5a62 */     gb_stop(ctx);
    /* LD ($1001),SP */
    /* 37:5a64 */     gb_write16(ctx, 0x1001, ctx->sp);
    ctx->pc = 0x5a67;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5a67:
    /* LD ($0124),SP */
    /* 37:5a67 */     gb_write16(ctx, 0x0124, ctx->sp);
    /* NOP */
    /* 37:5a6a */     /* NOP */
    /* NOP */
    /* 37:5a6b */     /* NOP */
    /* LD (DE),A */
    /* 37:5a6c */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD BC,$0800 */
    /* 37:5a6d */     ctx->bc = 0x0800;
    /* INC D */
    /* 37:5a70 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC BC */
    /* 37:5a71 */     ctx->bc++;
    /* NOP */
    /* 37:5a72 */     /* NOP */
    /* STOP */
    /* 37:5a73 */     gb_stop(ctx);
    /* INC BC */
    /* 37:5a75 */     ctx->bc++;
    /* STOP */
    /* 37:5a76 */     gb_stop(ctx);
    /* JR 1 */
    /* 37:5a78 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a7b; return;
loc_5a7b:
    /* STOP */
    /* 37:5a7b */     gb_stop(ctx);
    /* LD BC,$0810 */
    /* 37:5a7d */     ctx->bc = 0x0810;
    /* LD H,$01 */
    /* 37:5a80 */     ctx->h = 0x01;
    /* LD D,D */
    /* 37:5a82 */     ctx->d = ctx->d;
    /* LD E,D */
    /* 37:5a83 */     ctx->e = ctx->d;
    /* LD L,D */
    /* 37:5a84 */     ctx->l = ctx->d;
    /* LD E,D */
    /* 37:5a85 */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5a86 */     /* NOP */
    /* NOP */
    /* 37:5a87 */     /* NOP */
    /* ADC A,H */
    /* 37:5a88 */     gb_adc8(ctx, ctx->h);
    /* INC BC */
    /* 37:5a89 */     ctx->bc++;
    /* NOP */
    /* 37:5a8a */     /* NOP */
    /* LD ($038e),SP */
    /* 37:5a8b */     gb_write16(ctx, 0x038e, ctx->sp);
    /* NOP */
    /* 37:5a8e */     /* NOP */
    /* LD ($2388),SP */
    /* 37:5a8f */     gb_write16(ctx, 0x2388, ctx->sp);
    /* NOP */
    /* 37:5a92 */     /* NOP */
    /* NOP */
    /* 37:5a93 */     /* NOP */
    /* ADC A,D */
    /* 37:5a94 */     gb_adc8(ctx, ctx->d);
    /* INC HL */
    /* 37:5a95 */     ctx->hl++;
    /* NOP */
    /* 37:5a96 */     /* NOP */
    /* LD ($238c),SP */
    /* 37:5a97 */     gb_write16(ctx, 0x238c, ctx->sp);
    /* NOP */
    /* 37:5a9a */     /* NOP */
    /* NOP */
    /* 37:5a9b */     /* NOP */
    /* ADC A,(HL) */
    /* 37:5a9c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 37:5a9d */     ctx->hl++;
    /* ADD A,(HL) */
    /* 37:5a9e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5a9f */     ctx->e = ctx->d;
    /* ADC A,(HL) */
    /* 37:5aa0 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5aa1 */     ctx->e = ctx->d;
    /* SUB (HL) */
    /* 37:5aa2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5aa3 */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5aa4 */     /* NOP */
    /* NOP */
    /* 37:5aa5 */     /* NOP */
    /* ADC A,(HL) */
    /* 37:5aa6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 37:5aa7 */     ctx->hl++;
    /* NOP */
    /* 37:5aa8 */     /* NOP */
    /* LD ($238c),SP */
    /* 37:5aa9 */     gb_write16(ctx, 0x238c, ctx->sp);
    /* NOP */
    /* 37:5aac */     /* NOP */
    /* NOP */
    /* 37:5aad */     /* NOP */
    /* ADC A,D */
    /* 37:5aae */     gb_adc8(ctx, ctx->d);
    /* INC HL */
    /* 37:5aaf */     ctx->hl++;
    /* NOP */
    /* 37:5ab0 */     /* NOP */
    /* LD ($2388),SP */
    /* 37:5ab1 */     gb_write16(ctx, 0x2388, ctx->sp);
    /* NOP */
    /* 37:5ab4 */     /* NOP */
    /* NOP */
    /* 37:5ab5 */     /* NOP */
    /* ADC A,H */
    /* 37:5ab6 */     gb_adc8(ctx, ctx->h);
    /* INC BC */
    /* 37:5ab7 */     ctx->bc++;
    /* NOP */
    /* 37:5ab8 */     /* NOP */
    /* LD ($038e),SP */
    /* 37:5ab9 */     gb_write16(ctx, 0x038e, ctx->sp);
    /* NOP */
    /* 37:5abc */     /* NOP */
    /* NOP */
    /* 37:5abd */     /* NOP */
    /* ADC A,B */
    /* 37:5abe */     gb_adc8(ctx, ctx->b);
    /* INC BC */
    /* 37:5abf */     ctx->bc++;
    /* NOP */
    /* 37:5ac0 */     /* NOP */
    /* LD ($038a),SP */
    /* 37:5ac1 */     gb_write16(ctx, 0x038a, ctx->sp);
    /* NOP */
    /* 37:5ac4 */     /* NOP */
    /* NOP */
    /* 37:5ac5 */     /* NOP */
    /* ADD A,B */
    /* 37:5ac6 */     gb_add8(ctx, ctx->b);
    /* INC BC */
    /* 37:5ac7 */     ctx->bc++;
    /* NOP */
    /* 37:5ac8 */     /* NOP */
    /* LD ($0382),SP */
    /* 37:5ac9 */     gb_write16(ctx, 0x0382, ctx->sp);
    /* NOP */
    /* 37:5acc */     /* NOP */
    /* NOP */
    /* 37:5acd */     /* NOP */
    /* ADD A,H */
    /* 37:5ace */     gb_add8(ctx, ctx->h);
    /* INC BC */
    /* 37:5acf */     ctx->bc++;
    /* NOP */
    /* 37:5ad0 */     /* NOP */
    /* LD ($0386),SP */
    /* 37:5ad1 */     gb_write16(ctx, 0x0386, ctx->sp);
    /* AND H */
    /* 37:5ad4 */     gb_and8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad5 */     ctx->e = ctx->d;
    /* XOR H */
    /* 37:5ad6 */     gb_xor8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad7 */     ctx->e = ctx->d;
    /* OR H */
    /* 37:5ad8 */     gb_or8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad9 */     ctx->e = ctx->d;
    /* CP H */
    /* 37:5ada */     gb_cp8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5adb */     ctx->e = ctx->d;
    /* CALL NZ,$cc5a */
    /* 37:5adc */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5adf);
        ctx->pc = 0xcc5a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5adf;
    gb_tick(ctx, 524);
    if (ctx->stopped) return;
loc_5adf:
    /* LD E,D */
    /* 37:5adf */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5ae0 */     /* NOP */
    /* NOP */
    /* 37:5ae1 */     /* NOP */
    /* LD H,H */
    /* 37:5ae2 */     ctx->h = ctx->h;
    /* LD BC,$0800 */
    /* 37:5ae3 */     ctx->bc = 0x0800;
    /* LD H,(HL) */
    /* 37:5ae6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$1000 */
    /* 37:5ae7 */     ctx->bc = 0x1000;
    /* LD L,B */
    /* 37:5aea */     ctx->l = ctx->b;
    /* LD BC,$0810 */
    /* 37:5aeb */     ctx->bc = 0x0810;
    /* LD L,D */
    /* 37:5aee */     ctx->l = ctx->d;
    /* LD BC,$1010 */
    /* 37:5aef */     ctx->bc = 0x1010;
    /* LD L,H */
    /* 37:5af2 */     ctx->l = ctx->h;
    /* LD BC,$0000 */
    /* 37:5af3 */     ctx->bc = 0x0000;
    /* INC (HL) */
    /* 37:5af6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0800 */
    /* 37:5af7 */     ctx->bc = 0x0800;
    /* LD (HL),$01 */
    /* 37:5afa */     gb_write8(ctx, ctx->hl, 0x01);
    /* NOP */
    /* 37:5afc */     /* NOP */
    /* STOP */
    /* 37:5afd */     gb_stop(ctx);
    /* LD BC,$0010 */
    /* 37:5aff */     ctx->bc = 0x0010;
    /* LD A,(HL-) */
    /* 37:5b02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:5b02 */     ctx->hl--;
    /* LD BC,$0810 */
    /* 37:5b03 */     ctx->bc = 0x0810;
    /* INC A */
    /* 37:5b06 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD BC,$1010 */
    /* 37:5b07 */     ctx->bc = 0x1010;
    /* LD A,$01 */
    /* 37:5b0a */     ctx->a = 0x01;
    /* NOP */
    /* 37:5b0c */     /* NOP */
    /* NOP */
    /* 37:5b0d */     /* NOP */
    /* INC (HL) */
    /* 37:5b0e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0800 */
    /* 37:5b0f */     ctx->bc = 0x0800;
    /* LD (HL),$01 */
    /* 37:5b12 */     gb_write8(ctx, ctx->hl, 0x01);
    /* NOP */
    /* 37:5b14 */     /* NOP */
    /* STOP */
    /* 37:5b15 */     gb_stop(ctx);
    /* LD BC,$0010 */
    /* 37:5b17 */     ctx->bc = 0x0010;
    /* LD C,H */
    /* 37:5b1a */     ctx->c = ctx->h;
    /* LD BC,$0810 */
    /* 37:5b1b */     ctx->bc = 0x0810;
    /* LD C,(HL) */
    /* 37:5b1e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$1010 */
    /* 37:5b1f */     ctx->bc = 0x1010;
    /* LD D,B */
    /* 37:5b22 */     ctx->d = ctx->b;
    /* LD BC,$0000 */
    /* 37:5b23 */     ctx->bc = 0x0000;
    /* LD E,B */
    /* 37:5b26 */     ctx->e = ctx->b;
    /* LD BC,$0800 */
    /* 37:5b27 */     ctx->bc = 0x0800;
    /* LD E,D */
    /* 37:5b2a */     ctx->e = ctx->d;
    /* LD BC,$1000 */
    /* 37:5b2b */     ctx->bc = 0x1000;
    /* LD E,H */
    /* 37:5b2e */     ctx->e = ctx->h;
    /* LD BC,$0010 */
    /* 37:5b2f */     ctx->bc = 0x0010;
    /* LD E,(HL) */
    /* 37:5b32 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD BC,$0810 */
    /* 37:5b33 */     ctx->bc = 0x0810;
    /* LD H,B */
    /* 37:5b36 */     ctx->h = ctx->b;
    /* LD BC,$1010 */
    /* 37:5b37 */     ctx->bc = 0x1010;
    /* LD H,D */
    /* 37:5b3a */     ctx->h = ctx->d;
    /* LD BC,$0000 */
    /* 37:5b3b */     ctx->bc = 0x0000;
    /* LD L,(HL) */
    /* 37:5b3e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$0800 */
    /* 37:5b3f */     ctx->bc = 0x0800;
    /* LD (HL),B */
    /* 37:5b42 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$1000 */
    /* 37:5b43 */     ctx->bc = 0x1000;
    /* LD (HL),D */
    /* 37:5b46 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$0010 */
    /* 37:5b47 */     ctx->bc = 0x0010;
    /* LD (HL),H */
    /* 37:5b4a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$0810 */
    /* 37:5b4b */     ctx->bc = 0x0810;
    /* HALT */
    /* 37:5b4e */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b4f;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b4f;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$1010 */
    /* 37:5b4f */     ctx->bc = 0x1010;
    /* LD A,B */
    /* 37:5b52 */     ctx->a = ctx->b;
    /* LD BC,$5ae0 */
    /* 37:5b53 */     ctx->bc = 0x5ae0;
    ctx->pc = 0x5b56;
    gb_tick(ctx, 524);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b56 in bank 55 */
    return;
}

/* Function at 37:5a48 */
void func_37_5a48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a48: goto loc_5a48;
        case 0x5a67: goto loc_5a67;
        case 0x5a7b: goto loc_5a7b;
        case 0x5adf: goto loc_5adf;
        default: break;
    }

loc_5a48:
    /* LD E,C */
    /* 37:5a48 */     ctx->e = ctx->c;
    /* DEC BC */
    /* 37:5a49 */     ctx->bc--;
    /* LD E,D */
    /* 37:5a4a */     ctx->e = ctx->d;
    /* INC HL */
    /* 37:5a4b */     ctx->hl++;
    /* LD E,D */
    /* 37:5a4c */     ctx->e = ctx->d;
    /* JR 24 */
    /* 37:5a4d */     gb_tick(ctx, 12);
    ctx->pc = 0x5a67; return;
loc_5a67:
    /* LD ($0124),SP */
    /* 37:5a67 */     gb_write16(ctx, 0x0124, ctx->sp);
    /* NOP */
    /* 37:5a6a */     /* NOP */
    /* NOP */
    /* 37:5a6b */     /* NOP */
    /* LD (DE),A */
    /* 37:5a6c */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD BC,$0800 */
    /* 37:5a6d */     ctx->bc = 0x0800;
    /* INC D */
    /* 37:5a70 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC BC */
    /* 37:5a71 */     ctx->bc++;
    /* NOP */
    /* 37:5a72 */     /* NOP */
    /* STOP */
    /* 37:5a73 */     gb_stop(ctx);
    /* INC BC */
    /* 37:5a75 */     ctx->bc++;
    /* STOP */
    /* 37:5a76 */     gb_stop(ctx);
    /* JR 1 */
    /* 37:5a78 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a7b; return;
loc_5a7b:
    /* STOP */
    /* 37:5a7b */     gb_stop(ctx);
    /* LD BC,$0810 */
    /* 37:5a7d */     ctx->bc = 0x0810;
    /* LD H,$01 */
    /* 37:5a80 */     ctx->h = 0x01;
    /* LD D,D */
    /* 37:5a82 */     ctx->d = ctx->d;
    /* LD E,D */
    /* 37:5a83 */     ctx->e = ctx->d;
    /* LD L,D */
    /* 37:5a84 */     ctx->l = ctx->d;
    /* LD E,D */
    /* 37:5a85 */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5a86 */     /* NOP */
    /* NOP */
    /* 37:5a87 */     /* NOP */
    /* ADC A,H */
    /* 37:5a88 */     gb_adc8(ctx, ctx->h);
    /* INC BC */
    /* 37:5a89 */     ctx->bc++;
    /* NOP */
    /* 37:5a8a */     /* NOP */
    /* LD ($038e),SP */
    /* 37:5a8b */     gb_write16(ctx, 0x038e, ctx->sp);
    /* NOP */
    /* 37:5a8e */     /* NOP */
    /* LD ($2388),SP */
    /* 37:5a8f */     gb_write16(ctx, 0x2388, ctx->sp);
    /* NOP */
    /* 37:5a92 */     /* NOP */
    /* NOP */
    /* 37:5a93 */     /* NOP */
    /* ADC A,D */
    /* 37:5a94 */     gb_adc8(ctx, ctx->d);
    /* INC HL */
    /* 37:5a95 */     ctx->hl++;
    /* NOP */
    /* 37:5a96 */     /* NOP */
    /* LD ($238c),SP */
    /* 37:5a97 */     gb_write16(ctx, 0x238c, ctx->sp);
    /* NOP */
    /* 37:5a9a */     /* NOP */
    /* NOP */
    /* 37:5a9b */     /* NOP */
    /* ADC A,(HL) */
    /* 37:5a9c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 37:5a9d */     ctx->hl++;
    /* ADD A,(HL) */
    /* 37:5a9e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5a9f */     ctx->e = ctx->d;
    /* ADC A,(HL) */
    /* 37:5aa0 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5aa1 */     ctx->e = ctx->d;
    /* SUB (HL) */
    /* 37:5aa2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,D */
    /* 37:5aa3 */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5aa4 */     /* NOP */
    /* NOP */
    /* 37:5aa5 */     /* NOP */
    /* ADC A,(HL) */
    /* 37:5aa6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 37:5aa7 */     ctx->hl++;
    /* NOP */
    /* 37:5aa8 */     /* NOP */
    /* LD ($238c),SP */
    /* 37:5aa9 */     gb_write16(ctx, 0x238c, ctx->sp);
    /* NOP */
    /* 37:5aac */     /* NOP */
    /* NOP */
    /* 37:5aad */     /* NOP */
    /* ADC A,D */
    /* 37:5aae */     gb_adc8(ctx, ctx->d);
    /* INC HL */
    /* 37:5aaf */     ctx->hl++;
    /* NOP */
    /* 37:5ab0 */     /* NOP */
    /* LD ($2388),SP */
    /* 37:5ab1 */     gb_write16(ctx, 0x2388, ctx->sp);
    /* NOP */
    /* 37:5ab4 */     /* NOP */
    /* NOP */
    /* 37:5ab5 */     /* NOP */
    /* ADC A,H */
    /* 37:5ab6 */     gb_adc8(ctx, ctx->h);
    /* INC BC */
    /* 37:5ab7 */     ctx->bc++;
    /* NOP */
    /* 37:5ab8 */     /* NOP */
    /* LD ($038e),SP */
    /* 37:5ab9 */     gb_write16(ctx, 0x038e, ctx->sp);
    /* NOP */
    /* 37:5abc */     /* NOP */
    /* NOP */
    /* 37:5abd */     /* NOP */
    /* ADC A,B */
    /* 37:5abe */     gb_adc8(ctx, ctx->b);
    /* INC BC */
    /* 37:5abf */     ctx->bc++;
    /* NOP */
    /* 37:5ac0 */     /* NOP */
    /* LD ($038a),SP */
    /* 37:5ac1 */     gb_write16(ctx, 0x038a, ctx->sp);
    /* NOP */
    /* 37:5ac4 */     /* NOP */
    /* NOP */
    /* 37:5ac5 */     /* NOP */
    /* ADD A,B */
    /* 37:5ac6 */     gb_add8(ctx, ctx->b);
    /* INC BC */
    /* 37:5ac7 */     ctx->bc++;
    /* NOP */
    /* 37:5ac8 */     /* NOP */
    /* LD ($0382),SP */
    /* 37:5ac9 */     gb_write16(ctx, 0x0382, ctx->sp);
    /* NOP */
    /* 37:5acc */     /* NOP */
    /* NOP */
    /* 37:5acd */     /* NOP */
    /* ADD A,H */
    /* 37:5ace */     gb_add8(ctx, ctx->h);
    /* INC BC */
    /* 37:5acf */     ctx->bc++;
    /* NOP */
    /* 37:5ad0 */     /* NOP */
    /* LD ($0386),SP */
    /* 37:5ad1 */     gb_write16(ctx, 0x0386, ctx->sp);
    /* AND H */
    /* 37:5ad4 */     gb_and8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad5 */     ctx->e = ctx->d;
    /* XOR H */
    /* 37:5ad6 */     gb_xor8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad7 */     ctx->e = ctx->d;
    /* OR H */
    /* 37:5ad8 */     gb_or8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5ad9 */     ctx->e = ctx->d;
    /* CP H */
    /* 37:5ada */     gb_cp8(ctx, ctx->h);
    /* LD E,D */
    /* 37:5adb */     ctx->e = ctx->d;
    /* CALL NZ,$cc5a */
    /* 37:5adc */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5adf);
        ctx->pc = 0xcc5a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5adf;
    gb_tick(ctx, 524);
    if (ctx->stopped) return;
loc_5adf:
    /* LD E,D */
    /* 37:5adf */     ctx->e = ctx->d;
    /* NOP */
    /* 37:5ae0 */     /* NOP */
    /* NOP */
    /* 37:5ae1 */     /* NOP */
    /* LD H,H */
    /* 37:5ae2 */     ctx->h = ctx->h;
    /* LD BC,$0800 */
    /* 37:5ae3 */     ctx->bc = 0x0800;
    /* LD H,(HL) */
    /* 37:5ae6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$1000 */
    /* 37:5ae7 */     ctx->bc = 0x1000;
    /* LD L,B */
    /* 37:5aea */     ctx->l = ctx->b;
    /* LD BC,$0810 */
    /* 37:5aeb */     ctx->bc = 0x0810;
    /* LD L,D */
    /* 37:5aee */     ctx->l = ctx->d;
    /* LD BC,$1010 */
    /* 37:5aef */     ctx->bc = 0x1010;
    /* LD L,H */
    /* 37:5af2 */     ctx->l = ctx->h;
    /* LD BC,$0000 */
    /* 37:5af3 */     ctx->bc = 0x0000;
    /* INC (HL) */
    /* 37:5af6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0800 */
    /* 37:5af7 */     ctx->bc = 0x0800;
    /* LD (HL),$01 */
    /* 37:5afa */     gb_write8(ctx, ctx->hl, 0x01);
    /* NOP */
    /* 37:5afc */     /* NOP */
    /* STOP */
    /* 37:5afd */     gb_stop(ctx);
    /* LD BC,$0010 */
    /* 37:5aff */     ctx->bc = 0x0010;
    /* LD A,(HL-) */
    /* 37:5b02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 37:5b02 */     ctx->hl--;
    /* LD BC,$0810 */
    /* 37:5b03 */     ctx->bc = 0x0810;
    /* INC A */
    /* 37:5b06 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD BC,$1010 */
    /* 37:5b07 */     ctx->bc = 0x1010;
    /* LD A,$01 */
    /* 37:5b0a */     ctx->a = 0x01;
    /* NOP */
    /* 37:5b0c */     /* NOP */
    /* NOP */
    /* 37:5b0d */     /* NOP */
    /* INC (HL) */
    /* 37:5b0e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD BC,$0800 */
    /* 37:5b0f */     ctx->bc = 0x0800;
    /* LD (HL),$01 */
    /* 37:5b12 */     gb_write8(ctx, ctx->hl, 0x01);
    /* NOP */
    /* 37:5b14 */     /* NOP */
    /* STOP */
    /* 37:5b15 */     gb_stop(ctx);
    /* LD BC,$0010 */
    /* 37:5b17 */     ctx->bc = 0x0010;
    /* LD C,H */
    /* 37:5b1a */     ctx->c = ctx->h;
    /* LD BC,$0810 */
    /* 37:5b1b */     ctx->bc = 0x0810;
    /* LD C,(HL) */
    /* 37:5b1e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD BC,$1010 */
    /* 37:5b1f */     ctx->bc = 0x1010;
    /* LD D,B */
    /* 37:5b22 */     ctx->d = ctx->b;
    /* LD BC,$0000 */
    /* 37:5b23 */     ctx->bc = 0x0000;
    /* LD E,B */
    /* 37:5b26 */     ctx->e = ctx->b;
    /* LD BC,$0800 */
    /* 37:5b27 */     ctx->bc = 0x0800;
    /* LD E,D */
    /* 37:5b2a */     ctx->e = ctx->d;
    /* LD BC,$1000 */
    /* 37:5b2b */     ctx->bc = 0x1000;
    /* LD E,H */
    /* 37:5b2e */     ctx->e = ctx->h;
    /* LD BC,$0010 */
    /* 37:5b2f */     ctx->bc = 0x0010;
    /* LD E,(HL) */
    /* 37:5b32 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD BC,$0810 */
    /* 37:5b33 */     ctx->bc = 0x0810;
    /* LD H,B */
    /* 37:5b36 */     ctx->h = ctx->b;
    /* LD BC,$1010 */
    /* 37:5b37 */     ctx->bc = 0x1010;
    /* LD H,D */
    /* 37:5b3a */     ctx->h = ctx->d;
    /* LD BC,$0000 */
    /* 37:5b3b */     ctx->bc = 0x0000;
    /* LD L,(HL) */
    /* 37:5b3e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$0800 */
    /* 37:5b3f */     ctx->bc = 0x0800;
    /* LD (HL),B */
    /* 37:5b42 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$1000 */
    /* 37:5b43 */     ctx->bc = 0x1000;
    /* LD (HL),D */
    /* 37:5b46 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD BC,$0010 */
    /* 37:5b47 */     ctx->bc = 0x0010;
    /* LD (HL),H */
    /* 37:5b4a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$0810 */
    /* 37:5b4b */     ctx->bc = 0x0810;
    /* HALT */
    /* 37:5b4e */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b4f;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b4f;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$1010 */
    /* 37:5b4f */     ctx->bc = 0x1010;
    /* LD A,B */
    /* 37:5b52 */     ctx->a = ctx->b;
    /* LD BC,$5ae0 */
    /* 37:5b53 */     ctx->bc = 0x5ae0;
    ctx->pc = 0x5b56;
    gb_tick(ctx, 524);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b56 in bank 55 */
    return;
}

/* Function at 37:5b57 */
void func_37_5b57(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b57: goto loc_5b57;
        case 0x5b77: goto loc_5b77;
        default: break;
    }

loc_5b57:
    /* LD E,D */
    /* 37:5b57 */     ctx->e = ctx->d;
    /* LDH ($FF00+$5a),A */
    /* 37:5b58 */     gb_write8(ctx, 0xff5a, ctx->a);
    /* INC C */
    /* 37:5b5a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,E */
    /* 37:5b5b */     ctx->e = ctx->e;
    /* INC H */
    /* 37:5b5c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD E,E */
    /* 37:5b5d */     ctx->e = ctx->e;
    /* INC A */
    /* 37:5b5e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,E */
    /* 37:5b5f */     ctx->e = ctx->e;
    /* INC D */
    /* 37:5b60 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR 20 */
    /* 37:5b61 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b77; return;
loc_5b77:
    /* warning: fallthrough to unanalyzed code at 0x5b63 in bank 55 */
    return;
}

/* Function at 37ad */
void func_37ad(GBContext* ctx) {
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
        case 0x37ad: goto loc_37ad;
        case 0x37af: goto loc_37af;
        case 0x37b3: goto loc_37b3;
        case 0x37b7: goto loc_37b7;
        case 0x37bd: goto loc_37bd;
        case 0x37c3: goto loc_37c3;
        case 0x37c6: goto loc_37c6;
        case 0x37cb: goto loc_37cb;
        case 0x37cf: goto loc_37cf;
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
loc_37ad:
    /* LDH A,($FF00+$f7) */
    /* 37ad */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x37af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_37af:
    /* CP $1a */
    /* 37af */     gb_cp8(ctx, 0x1a);
    /* JR NC,19 */
    /* 37b1 */     if (!ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37b3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b3:
    /* CP $06 */
    /* 37b3 */     gb_cp8(ctx, 0x06);
    /* JR C,15 */
    /* 37b5 */     if (ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x37b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b7:
    /* LDH A,($FF00+$f6) */
    /* 37b7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d3 */
    /* 37b9 */     gb_cp8(ctx, 0xd3);
    /* JR NZ,9 */
    /* 37bb */     if (!ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37bd:
    /* LD A,($db46) */
    /* 37bd */     ctx->a = gb_read8(ctx, 0xdb46);
    /* AND A */
    /* 37c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37c1 */     if (ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37c3:
    /* JP $366e */
    /* 37c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x366e; return;
loc_37c6:
    /* LD A,$01 */
    /* 37c6 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 37c8 */     gb_push16(ctx, 0x37cb);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_37cb:
    /* PUSH BC */
    /* 37cb */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 37cc */     gb_push16(ctx, 0x37cf);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37cf:
    /* LD BC,$37d8 */
    /* 37cf */     ctx->bc = 0x37d8;
    /* LD DE,$37ab */
    /* 37d2 */     ctx->de = 0x37ab;
    /* JP $3542 */
    /* 37d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 37ae */
void func_37ae(GBContext* ctx) {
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
        case 0x37ae: goto loc_37ae;
        case 0x37af: goto loc_37af;
        case 0x37b3: goto loc_37b3;
        case 0x37b7: goto loc_37b7;
        case 0x37bd: goto loc_37bd;
        case 0x37c3: goto loc_37c3;
        case 0x37c6: goto loc_37c6;
        case 0x37cb: goto loc_37cb;
        case 0x37cf: goto loc_37cf;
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
loc_37ae:
    /* RST $30 */
    /* 37ae */     gb_push16(ctx, 0x37af);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_37af:
    /* CP $1a */
    /* 37af */     gb_cp8(ctx, 0x1a);
    /* JR NC,19 */
    /* 37b1 */     if (!ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37b3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b3:
    /* CP $06 */
    /* 37b3 */     gb_cp8(ctx, 0x06);
    /* JR C,15 */
    /* 37b5 */     if (ctx->f_c) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x37b7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37b7:
    /* LDH A,($FF00+$f6) */
    /* 37b7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d3 */
    /* 37b9 */     gb_cp8(ctx, 0xd3);
    /* JR NZ,9 */
    /* 37bb */     if (!ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37bd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37bd:
    /* LD A,($db46) */
    /* 37bd */     ctx->a = gb_read8(ctx, 0xdb46);
    /* AND A */
    /* 37c0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 37c1 */     if (ctx->f_z) {
        ctx->pc = 0x37c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37c3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37c3:
    /* JP $366e */
    /* 37c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x366e; return;
loc_37c6:
    /* LD A,$01 */
    /* 37c6 */     ctx->a = 0x01;
    /* CALL $36bb */
    /* 37c8 */     gb_push16(ctx, 0x37cb);
    ctx->pc = 0x36bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_37cb:
    /* PUSH BC */
    /* 37cb */     gb_push16(ctx, ctx->bc);
    /* CALL $35e5 */
    /* 37cc */     gb_push16(ctx, 0x37cf);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_37cf:
    /* LD BC,$37d8 */
    /* 37cf */     ctx->bc = 0x37d8;
    /* LD DE,$37ab */
    /* 37d2 */     ctx->de = 0x37ab;
    /* JP $3542 */
    /* 37d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 37c7 */
void func_37c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3542: goto loc_3542;
        case 0x354f: goto loc_354f;
        case 0x3553: goto loc_3553;
        case 0x3557: goto loc_3557;
        case 0x3573: goto loc_3573;
        case 0x3577: goto loc_3577;
        case 0x3580: goto loc_3580;
        case 0x37c7: goto loc_37c7;
        case 0x37cf: goto loc_37cf;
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
loc_37c7:
    /* LD BC,$bbcd */
    /* 37c7 */     ctx->bc = 0xbbcd;
    /* LD (HL),$c5 */
    /* 37ca */     gb_write8(ctx, ctx->hl, 0xc5);
    /* CALL $35e5 */
    /* 37cc */     gb_push16(ctx, 0x37cf);
    ctx->pc = 0x35e5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_37cf:
    /* LD BC,$37d8 */
    /* 37cf */     ctx->bc = 0x37d8;
    /* LD DE,$37ab */
    /* 37d2 */     ctx->de = 0x37ab;
    /* JP $3542 */
    /* 37d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3542; return;
}

/* Function at 37d8 */
void func_37d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37d8: goto loc_37d8;
        case 0x37de: goto loc_37de;
        case 0x37e6: goto loc_37e6;
        case 0x37eb: goto loc_37eb;
        case 0x37ef: goto loc_37ef;
        case 0x37f0: goto loc_37f0;
        case 0x37f4: goto loc_37f4;
        default: break;
    }

loc_37d8:
    /* NOP */
    /* 37d8 */     /* NOP */
    /* LD BC,$00ff */
    /* 37d9 */     ctx->bc = 0x00ff;
    /* STOP */
    /* 37dc */     gb_stop(ctx);
loc_37de:
    /* LDH ($FF00+$e9),A */
    /* 37de */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD D,$80 */
    /* 37e0 */     ctx->d = 0x80;
    /* LD HL,$d711 */
    /* 37e2 */     ctx->hl = 0xd711;
    /* LD E,A */
    /* 37e5 */     ctx->e = ctx->a;
    ctx->pc = 0x37e6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_37e6:
    /* LD A,L */
    /* 37e6 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37e7 */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 37e9 */     if (ctx->f_z) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37eb:
    /* CP $0b */
    /* 37eb */     gb_cp8(ctx, 0x0b);
    /* JR NC,1 */
    /* 37ed */     if (!ctx->f_c) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37ef:
    /* LD (HL),E */
    /* 37ef */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x37f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_37f0:
    /* INC HL */
    /* 37f0 */     ctx->hl++;
    /* DEC D */
    /* 37f1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 37f2 */     if (!ctx->f_z) {
        ctx->pc = 0x37e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37f4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37f4:
    /* RET */
    /* 37f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37db */
void func_37db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37db: goto loc_37db;
        case 0x37de: goto loc_37de;
        case 0x37e6: goto loc_37e6;
        case 0x37eb: goto loc_37eb;
        case 0x37ef: goto loc_37ef;
        case 0x37f0: goto loc_37f0;
        case 0x37f4: goto loc_37f4;
        default: break;
    }

loc_37db:
    /* NOP */
    /* 37db */     /* NOP */
    /* STOP */
    /* 37dc */     gb_stop(ctx);
loc_37de:
    /* LDH ($FF00+$e9),A */
    /* 37de */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD D,$80 */
    /* 37e0 */     ctx->d = 0x80;
    /* LD HL,$d711 */
    /* 37e2 */     ctx->hl = 0xd711;
    /* LD E,A */
    /* 37e5 */     ctx->e = ctx->a;
    ctx->pc = 0x37e6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_37e6:
    /* LD A,L */
    /* 37e6 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37e7 */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 37e9 */     if (ctx->f_z) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37eb:
    /* CP $0b */
    /* 37eb */     gb_cp8(ctx, 0x0b);
    /* JR NC,1 */
    /* 37ed */     if (!ctx->f_c) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37ef:
    /* LD (HL),E */
    /* 37ef */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x37f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_37f0:
    /* INC HL */
    /* 37f0 */     ctx->hl++;
    /* DEC D */
    /* 37f1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 37f2 */     if (!ctx->f_z) {
        ctx->pc = 0x37e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37f4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37f4:
    /* RET */
    /* 37f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37e1 */
void func_37e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37e1: goto loc_37e1;
        case 0x37e6: goto loc_37e6;
        case 0x37eb: goto loc_37eb;
        case 0x37ef: goto loc_37ef;
        case 0x37f0: goto loc_37f0;
        case 0x37f4: goto loc_37f4;
        default: break;
    }

loc_37e1:
    /* ADD A,B */
    /* 37e1 */     gb_add8(ctx, ctx->b);
    /* LD HL,$d711 */
    /* 37e2 */     ctx->hl = 0xd711;
    /* LD E,A */
    /* 37e5 */     ctx->e = ctx->a;
    ctx->pc = 0x37e6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37e6:
    /* LD A,L */
    /* 37e6 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37e7 */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 37e9 */     if (ctx->f_z) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37eb:
    /* CP $0b */
    /* 37eb */     gb_cp8(ctx, 0x0b);
    /* JR NC,1 */
    /* 37ed */     if (!ctx->f_c) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37ef:
    /* LD (HL),E */
    /* 37ef */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x37f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_37f0:
    /* INC HL */
    /* 37f0 */     ctx->hl++;
    /* DEC D */
    /* 37f1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 37f2 */     if (!ctx->f_z) {
        ctx->pc = 0x37e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37f4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37f4:
    /* RET */
    /* 37f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37ea */
void func_37ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37e6: goto loc_37e6;
        case 0x37ea: goto loc_37ea;
        case 0x37eb: goto loc_37eb;
        case 0x37ef: goto loc_37ef;
        case 0x37f0: goto loc_37f0;
        case 0x37f4: goto loc_37f4;
        default: break;
    }

loc_37e6:
    /* LD A,L */
    /* 37e6 */     ctx->a = ctx->l;
    /* AND $0f */
    /* 37e7 */     gb_and8(ctx, 0x0f);
    /* JR Z,5 */
    /* 37e9 */     if (ctx->f_z) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x37eb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_37eb; /* fallthrough */
loc_37ea:
    /* DEC B */
    /* 37ea */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x37eb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_37eb:
    /* CP $0b */
    /* 37eb */     gb_cp8(ctx, 0x0b);
    /* JR NC,1 */
    /* 37ed */     if (!ctx->f_c) {
        ctx->pc = 0x37f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x37ef;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_37ef:
    /* LD (HL),E */
    /* 37ef */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x37f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_37f0:
    /* INC HL */
    /* 37f0 */     ctx->hl++;
    /* DEC D */
    /* 37f1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR NZ,-14 */
    /* 37f2 */     if (!ctx->f_z) {
        ctx->pc = 0x37e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x37f4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_37f4:
    /* RET */
    /* 37f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37f5 */
void func_37f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37f5: goto loc_37f5;
        case 0x37fa: goto loc_37fa;
        case 0x37fd: goto loc_37fd;
        case 0x3802: goto loc_3802;
        case 0x3803: goto loc_3803;
        case 0x3807: goto loc_3807;
        case 0x3808: goto loc_3808;
        case 0x380a: goto loc_380a;
        case 0x380e: goto loc_380e;
        case 0x3814: goto loc_3814;
        case 0x3817: goto loc_3817;
        case 0x3819: goto loc_3819;
        case 0x381b: goto loc_381b;
        case 0x381d: goto loc_381d;
        case 0x3820: goto loc_3820;
        case 0x3826: goto loc_3826;
        case 0x3828: goto loc_3828;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_37f5:
    /* LD A,$01 */
    /* 37f5 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 37f7 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x37fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_37fa:
    /* CALL $5fc5 */
    /* 37fa */     gb_push16(ctx, 0x37fd);
    ctx->pc = 0x5fc5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_37fd:
    /* LD A,$16 */
    /* 37fd */     ctx->a = 0x16;
    /* LD ($2100),A */
    /* 37ff */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3802;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3802:
    /* XOR A */
    /* 3802 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3803;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3803:
    /* LDH ($FF00+$e4),A */
    /* 3803 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3805 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3807:
    /* LD C,A */
    /* 3807 */     ctx->c = ctx->a;
    ctx->pc = 0x3808;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3808:
    /* LD B,$00 */
    /* 3808 */     ctx->b = 0x00;
    ctx->pc = 0x380a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_380a:
    /* SLA r */
    /* 380a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 380c */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x380e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_380e:
    /* LD HL,$4000 */
    /* 380e */     ctx->hl = 0x4000;
    /* LD A,($dba5) */
    /* 3811 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3814;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3814:
    /* AND A */
    /* 3814 */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 3815 */     if (ctx->f_z) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3817:
    /* LDH A,($FF00+$f7) */
    /* 3817 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3819;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3819:
    /* CP $06 */
    /* 3819 */     gb_cp8(ctx, 0x06);
    ctx->pc = 0x381b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381b:
    /* JR NZ,42 */
    /* 381b */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x381d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381d:
    /* LD A,($db6f) */
    /* 381d */     ctx->a = gb_read8(ctx, 0xdb6f);
    ctx->pc = 0x3820;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3820:
    /* LD HL,$fff6 */
    /* 3820 */     ctx->hl = 0xfff6;
    /* CP (HL) */
    /* 3823 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,33 */
    /* 3824 */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3826:
    /* LD A,$a8 */
    /* 3826 */     ctx->a = 0xa8;
    ctx->pc = 0x3828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3828:
    /* CALL $3b7d */
    /* 3828 */     gb_push16(ctx, 0x382b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 37f6 */
void func_37f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x37f6: goto loc_37f6;
        case 0x37fd: goto loc_37fd;
        case 0x3802: goto loc_3802;
        case 0x3803: goto loc_3803;
        case 0x3807: goto loc_3807;
        case 0x3808: goto loc_3808;
        case 0x380a: goto loc_380a;
        case 0x380e: goto loc_380e;
        case 0x3814: goto loc_3814;
        case 0x3817: goto loc_3817;
        case 0x3819: goto loc_3819;
        case 0x381b: goto loc_381b;
        case 0x381d: goto loc_381d;
        case 0x3820: goto loc_3820;
        case 0x3826: goto loc_3826;
        case 0x3828: goto loc_3828;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_37f6:
    /* LD BC,$00ea */
    /* 37f6 */     ctx->bc = 0x00ea;
    /* LD HL,$c5cd */
    /* 37f9 */     ctx->hl = 0xc5cd;
    /* LD E,A */
    /* 37fc */     ctx->e = ctx->a;
    ctx->pc = 0x37fd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_37fd:
    /* LD A,$16 */
    /* 37fd */     ctx->a = 0x16;
    /* LD ($2100),A */
    /* 37ff */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3802;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3802:
    /* XOR A */
    /* 3802 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3803;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3803:
    /* LDH ($FF00+$e4),A */
    /* 3803 */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3805 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3807:
    /* LD C,A */
    /* 3807 */     ctx->c = ctx->a;
    ctx->pc = 0x3808;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3808:
    /* LD B,$00 */
    /* 3808 */     ctx->b = 0x00;
    ctx->pc = 0x380a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_380a:
    /* SLA r */
    /* 380a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 380c */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x380e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_380e:
    /* LD HL,$4000 */
    /* 380e */     ctx->hl = 0x4000;
    /* LD A,($dba5) */
    /* 3811 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3814;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3814:
    /* AND A */
    /* 3814 */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 3815 */     if (ctx->f_z) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3817:
    /* LDH A,($FF00+$f7) */
    /* 3817 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3819;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3819:
    /* CP $06 */
    /* 3819 */     gb_cp8(ctx, 0x06);
    ctx->pc = 0x381b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381b:
    /* JR NZ,42 */
    /* 381b */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x381d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381d:
    /* LD A,($db6f) */
    /* 381d */     ctx->a = gb_read8(ctx, 0xdb6f);
    ctx->pc = 0x3820;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3820:
    /* LD HL,$fff6 */
    /* 3820 */     ctx->hl = 0xfff6;
    /* CP (HL) */
    /* 3823 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,33 */
    /* 3824 */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3826:
    /* LD A,$a8 */
    /* 3826 */     ctx->a = 0xa8;
    ctx->pc = 0x3828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3828:
    /* CALL $3b7d */
    /* 3828 */     gb_push16(ctx, 0x382b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3806 */
void func_3806(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3806: goto loc_3806;
        case 0x3808: goto loc_3808;
        case 0x380a: goto loc_380a;
        case 0x380e: goto loc_380e;
        case 0x3814: goto loc_3814;
        case 0x3817: goto loc_3817;
        case 0x3819: goto loc_3819;
        case 0x381b: goto loc_381b;
        case 0x381d: goto loc_381d;
        case 0x3820: goto loc_3820;
        case 0x3826: goto loc_3826;
        case 0x3828: goto loc_3828;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3806:
    /* OR $4f */
    /* 3806 */     gb_or8(ctx, 0x4f);
    ctx->pc = 0x3808;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3808:
    /* LD B,$00 */
    /* 3808 */     ctx->b = 0x00;
    ctx->pc = 0x380a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_380a:
    /* SLA r */
    /* 380a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 380c */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x380e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_380e:
    /* LD HL,$4000 */
    /* 380e */     ctx->hl = 0x4000;
    /* LD A,($dba5) */
    /* 3811 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3814;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3814:
    /* AND A */
    /* 3814 */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 3815 */     if (ctx->f_z) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3817:
    /* LDH A,($FF00+$f7) */
    /* 3817 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3819;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3819:
    /* CP $06 */
    /* 3819 */     gb_cp8(ctx, 0x06);
    ctx->pc = 0x381b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381b:
    /* JR NZ,42 */
    /* 381b */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x381d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381d:
    /* LD A,($db6f) */
    /* 381d */     ctx->a = gb_read8(ctx, 0xdb6f);
    ctx->pc = 0x3820;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3820:
    /* LD HL,$fff6 */
    /* 3820 */     ctx->hl = 0xfff6;
    /* CP (HL) */
    /* 3823 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,33 */
    /* 3824 */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3826:
    /* LD A,$a8 */
    /* 3826 */     ctx->a = 0xa8;
    ctx->pc = 0x3828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3828:
    /* CALL $3b7d */
    /* 3828 */     gb_push16(ctx, 0x382b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3809 */
void func_3809(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3809: goto loc_3809;
        case 0x380a: goto loc_380a;
        case 0x380e: goto loc_380e;
        case 0x3814: goto loc_3814;
        case 0x3817: goto loc_3817;
        case 0x3819: goto loc_3819;
        case 0x381b: goto loc_381b;
        case 0x381d: goto loc_381d;
        case 0x3820: goto loc_3820;
        case 0x3826: goto loc_3826;
        case 0x3828: goto loc_3828;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3809:
    /* NOP */
    /* 3809 */     /* NOP */
    ctx->pc = 0x380a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_380a:
    /* SLA r */
    /* 380a */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 380c */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x380e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_380e:
    /* LD HL,$4000 */
    /* 380e */     ctx->hl = 0x4000;
    /* LD A,($dba5) */
    /* 3811 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3814;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3814:
    /* AND A */
    /* 3814 */     gb_and8(ctx, ctx->a);
    /* JR Z,72 */
    /* 3815 */     if (ctx->f_z) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3817:
    /* LDH A,($FF00+$f7) */
    /* 3817 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3819;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3819:
    /* CP $06 */
    /* 3819 */     gb_cp8(ctx, 0x06);
    ctx->pc = 0x381b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381b:
    /* JR NZ,42 */
    /* 381b */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x381d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381d:
    /* LD A,($db6f) */
    /* 381d */     ctx->a = gb_read8(ctx, 0xdb6f);
    ctx->pc = 0x3820;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3820:
    /* LD HL,$fff6 */
    /* 3820 */     ctx->hl = 0xfff6;
    /* CP (HL) */
    /* 3823 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,33 */
    /* 3824 */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3826:
    /* LD A,$a8 */
    /* 3826 */     ctx->a = 0xa8;
    ctx->pc = 0x3828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3828:
    /* CALL $3b7d */
    /* 3828 */     gb_push16(ctx, 0x382b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3818 */
void func_3818(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3818: goto loc_3818;
        case 0x3819: goto loc_3819;
        case 0x381b: goto loc_381b;
        case 0x381d: goto loc_381d;
        case 0x3820: goto loc_3820;
        case 0x3826: goto loc_3826;
        case 0x3828: goto loc_3828;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3818:
    /* RST $30 */
    /* 3818 */     gb_push16(ctx, 0x3819);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_3819:
    /* CP $06 */
    /* 3819 */     gb_cp8(ctx, 0x06);
    ctx->pc = 0x381b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381b:
    /* JR NZ,42 */
    /* 381b */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x381d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_381d:
    /* LD A,($db6f) */
    /* 381d */     ctx->a = gb_read8(ctx, 0xdb6f);
    ctx->pc = 0x3820;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3820:
    /* LD HL,$fff6 */
    /* 3820 */     ctx->hl = 0xfff6;
    /* CP (HL) */
    /* 3823 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,33 */
    /* 3824 */     if (!ctx->f_z) {
        ctx->pc = 0x3847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3826;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3826:
    /* LD A,$a8 */
    /* 3826 */     ctx->a = 0xa8;
    ctx->pc = 0x3828;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3828:
    /* CALL $3b7d */
    /* 3828 */     gb_push16(ctx, 0x382b);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3829 */
void func_3829(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3829: goto loc_3829;
        case 0x382b: goto loc_382b;
        case 0x3831: goto loc_3831;
        case 0x3833: goto loc_3833;
        case 0x3836: goto loc_3836;
        case 0x383e: goto loc_383e;
        case 0x3841: goto loc_3841;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3829:
    /* LD A,L */
    /* 3829 */     ctx->a = ctx->l;
    /* DEC SP */
    /* 382a */     ctx->sp--;
    ctx->pc = 0x382b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_382b:
    /* LD A,($db70) */
    /* 382b */     ctx->a = gb_read8(ctx, 0xdb70);
    /* LD HL,$c200 */
    /* 382e */     ctx->hl = 0xc200;
    ctx->pc = 0x3831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3831:
    /* ADD HL,DE */
    /* 3831 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3832 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3833;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3833:
    /* LD A,($db71) */
    /* 3833 */     ctx->a = gb_read8(ctx, 0xdb71);
    ctx->pc = 0x3836;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3836:
    /* LD HL,$c210 */
    /* 3836 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 3839 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 383a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $38cb */
    /* 383b */     gb_push16(ctx, 0x383e);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_383e:
    /* LD HL,$c460 */
    /* 383e */     ctx->hl = 0xc460;
    ctx->pc = 0x3841;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3841:
    /* ADD HL,DE */
    /* 3841 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$ff */
    /* 3842 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x3844;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3840 */
void func_3840(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3840: goto loc_3840;
        case 0x3843: goto loc_3843;
        case 0x3844: goto loc_3844;
        case 0x3845: goto loc_3845;
        case 0x3847: goto loc_3847;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3840:
    /* CALL NZ,$3619 */
    /* 3840 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x3843);
        ctx->pc = 0x3619;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3843;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3843:
    /* RST $38 */
    /* 3843 */     gb_push16(ctx, 0x3844);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_3844:
    /* XOR A */
    /* 3844 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3845;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3845:
    /* LDH ($FF00+$e4),A */
    /* 3845 */     gb_write8(ctx, 0xffe4, ctx->a);
    ctx->pc = 0x3847;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3847:
    /* LD HL,$4200 */
    /* 3847 */     ctx->hl = 0x4200;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3849 */
void func_3849(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3849: goto loc_3849;
        case 0x3850: goto loc_3850;
        case 0x3853: goto loc_3853;
        case 0x3855: goto loc_3855;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3849:
    /* LD B,D */
    /* 3849 */     ctx->b = ctx->d;
    /* LDH A,($FF00+$f7) */
    /* 384a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 384c */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 384e */     if (!ctx->f_z) {
        ctx->pc = 0x3855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3850;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3850:
    /* LD HL,$4600 */
    /* 3850 */     ctx->hl = 0x4600;
    ctx->pc = 0x3853;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3853:
    /* JR 10 */
    /* 3853 */     gb_tick(ctx, 12);
    ctx->pc = 0x385f; return;
loc_3855:
    /* CP $1a */
    /* 3855 */     gb_cp8(ctx, 0x1a);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3856 */
void func_3856(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3856: goto loc_3856;
        case 0x3859: goto loc_3859;
        case 0x385d: goto loc_385d;
        case 0x385f: goto loc_385f;
        case 0x3860: goto loc_3860;
        case 0x3863: goto loc_3863;
        case 0x3864: goto loc_3864;
        case 0x3867: goto loc_3867;
        case 0x3869: goto loc_3869;
        case 0x386c: goto loc_386c;
        case 0x386e: goto loc_386e;
        case 0x3871: goto loc_3871;
        default: break;
    }

loc_3856:
    /* LD A,(DE) */
    /* 3856 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NC,6 */
    /* 3857 */     if (!ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3859;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3859:
    /* CP $06 */
    /* 3859 */     gb_cp8(ctx, 0x06);
    /* JR C,2 */
    /* 385b */     if (ctx->f_c) {
        ctx->pc = 0x385f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x385d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_385d:
    /* INC H */
    /* 385d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 385e */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x385f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_385f:
    /* ADD HL,BC */
    /* 385f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3860;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3860:
    /* LD A,(HL+) */
    /* 3860 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3860 */     ctx->hl++;
    /* LD C,A */
    /* 3861 */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 3862 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3863;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3863:
    /* LD B,A */
    /* 3863 */     ctx->b = ctx->a;
    ctx->pc = 0x3864;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3864:
    /* LD A,(BC) */
    /* 3864 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $ff */
    /* 3865 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x3867;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3867:
    /* JR Z,5 */
    /* 3867 */     if (ctx->f_z) {
        ctx->pc = 0x386e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3869:
    /* CALL $387a */
    /* 3869 */     gb_push16(ctx, 0x386c);
    ctx->pc = 0x387a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_386c:
    /* JR -10 */
    /* 386c */     gb_tick(ctx, 12);
    ctx->pc = 0x3864; return;
loc_386e:
    /* CALL $0818 */
    /* 386e */     gb_push16(ctx, 0x3871);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3871:
    /* RET */
    /* 3871 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3870 */
void func_3870(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3870: goto loc_3870;
        case 0x387a: goto loc_387a;
        case 0x3880: goto loc_3880;
        case 0x3892: goto loc_3892;
        case 0x3895: goto loc_3895;
        case 0x389e: goto loc_389e;
        case 0x38a4: goto loc_38a4;
        case 0x38ab: goto loc_38ab;
        case 0x38bb: goto loc_38bb;
        case 0x38c3: goto loc_38c3;
        case 0x38cb: goto loc_38cb;
        case 0x38cd: goto loc_38cd;
        default: break;
    }

loc_3870:
    /* LD ($01c9),SP */
    /* 3870 */     gb_write16(ctx, 0x01c9, ctx->sp);
    /* LD (BC),A */
    /* 3873 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 3874 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($2010),SP */
    /* 3875 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* LD B,B */
    /* 3878 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3879 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x387a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_387a:
    /* LDH A,($FF00+$e4) */
    /* 387a */     ctx->a = gb_read8(ctx, 0xffe4);
    /* CP $08 */
    /* 387c */     gb_cp8(ctx, 0x08);
    /* JR NC,18 */
    /* 387e */     if (!ctx->f_c) {
        ctx->pc = 0x3892;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3880;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3880:
    /* LD E,A */
    /* 3880 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3881 */     ctx->d = 0x00;
    /* LD HL,$3872 */
    /* 3883 */     ctx->hl = 0x3872;
    /* ADD HL,DE */
    /* 3886 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 3887 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3889 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 388a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$cf00 */
    /* 388b */     ctx->hl = 0xcf00;
    /* ADD HL,DE */
    /* 388e */     gb_add16(ctx, ctx->de);
    /* AND (HL) */
    /* 388f */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,18 */
    /* 3890 */     if (!ctx->f_z) {
        ctx->pc = 0x38a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3892;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_3892:
    /* LD E,$00 */
    /* 3892 */     ctx->e = 0x00;
    /* LD D,E */
    /* 3894 */     ctx->d = ctx->e;
    ctx->pc = 0x3895;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3895:
    /* LD HL,$c280 */
    /* 3895 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 3898 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3899 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 389a */     gb_cp8(ctx, 0x00);
    /* JR Z,13 */
    /* 389c */     if (ctx->f_z) {
        ctx->pc = 0x38ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x389e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_389e:
    /* INC E */
    /* 389e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 389f */     ctx->a = ctx->e;
    /* CP $10 */
    /* 38a0 */     gb_cp8(ctx, 0x10);
    /* JR NZ,-15 */
    /* 38a2 */     if (!ctx->f_z) {
        ctx->pc = 0x3895;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x38a4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_38a4:
    /* LD HL,$ffe4 */
    /* 38a4 */     ctx->hl = 0xffe4;
    /* INC (HL) */
    /* 38a7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC BC */
    /* 38a8 */     ctx->bc++;
    /* INC BC */
    /* 38a9 */     ctx->bc++;
    /* RET */
    /* 38aa */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_38ab:
    /* LD (HL),$04 */
    /* 38ab */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,(BC) */
    /* 38ad */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $f0 */
    /* 38ae */     gb_and8(ctx, 0xf0);
    /* LD HL,$c210 */
    /* 38b0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 38b3 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 38b4 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 38b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 38b7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38b8 */     ctx->bc++;
    /* SWAP r */
    /* 38b9 */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x38bb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_38bb:
    /* AND $f0 */
    /* 38bb */     gb_and8(ctx, 0xf0);
    /* LD HL,$c200 */
    /* 38bd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 38c0 */     gb_add16(ctx, ctx->de);
    /* ADD A,$08 */
    /* 38c1 */     gb_add8(ctx, 0x08);
    ctx->pc = 0x38c3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_38c3:
    /* LD (HL),A */
    /* 38c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3a0 */
    /* 38c4 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 38c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 38c8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38c9 */     ctx->bc++;
    /* LD (HL),A */
    /* 38ca */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_38cb:
    /* LD A,$03 */
    /* 38cb */     ctx->a = 0x03;
    ctx->pc = 0x38cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_38cd:
    /* LD ($2100),A */
    /* 38cd */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6520 */
    /* 38d0 */     gb_push16(ctx, 0x38d3);
    ctx->pc = 0x6520;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x38d3 in bank 0 */
    return;
}

/* Function at 3872 */
void func_3872(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3872: goto loc_3872;
        case 0x387a: goto loc_387a;
        case 0x3880: goto loc_3880;
        case 0x3892: goto loc_3892;
        case 0x3895: goto loc_3895;
        case 0x389e: goto loc_389e;
        case 0x38a4: goto loc_38a4;
        case 0x38ab: goto loc_38ab;
        case 0x38bb: goto loc_38bb;
        case 0x38c3: goto loc_38c3;
        case 0x38cb: goto loc_38cb;
        case 0x38cd: goto loc_38cd;
        default: break;
    }

loc_3872:
    /* LD BC,$0402 */
    /* 3872 */     ctx->bc = 0x0402;
    /* LD ($2010),SP */
    /* 3875 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* LD B,B */
    /* 3878 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3879 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x387a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_387a:
    /* LDH A,($FF00+$e4) */
    /* 387a */     ctx->a = gb_read8(ctx, 0xffe4);
    /* CP $08 */
    /* 387c */     gb_cp8(ctx, 0x08);
    /* JR NC,18 */
    /* 387e */     if (!ctx->f_c) {
        ctx->pc = 0x3892;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3880;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3880:
    /* LD E,A */
    /* 3880 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3881 */     ctx->d = 0x00;
    /* LD HL,$3872 */
    /* 3883 */     ctx->hl = 0x3872;
    /* ADD HL,DE */
    /* 3886 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 3887 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3889 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 388a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$cf00 */
    /* 388b */     ctx->hl = 0xcf00;
    /* ADD HL,DE */
    /* 388e */     gb_add16(ctx, ctx->de);
    /* AND (HL) */
    /* 388f */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,18 */
    /* 3890 */     if (!ctx->f_z) {
        ctx->pc = 0x38a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3892;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_3892:
    /* LD E,$00 */
    /* 3892 */     ctx->e = 0x00;
    /* LD D,E */
    /* 3894 */     ctx->d = ctx->e;
    ctx->pc = 0x3895;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3895:
    /* LD HL,$c280 */
    /* 3895 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 3898 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3899 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 389a */     gb_cp8(ctx, 0x00);
    /* JR Z,13 */
    /* 389c */     if (ctx->f_z) {
        ctx->pc = 0x38ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x389e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_389e:
    /* INC E */
    /* 389e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 389f */     ctx->a = ctx->e;
    /* CP $10 */
    /* 38a0 */     gb_cp8(ctx, 0x10);
    /* JR NZ,-15 */
    /* 38a2 */     if (!ctx->f_z) {
        ctx->pc = 0x3895;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x38a4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_38a4:
    /* LD HL,$ffe4 */
    /* 38a4 */     ctx->hl = 0xffe4;
    /* INC (HL) */
    /* 38a7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC BC */
    /* 38a8 */     ctx->bc++;
    /* INC BC */
    /* 38a9 */     ctx->bc++;
    /* RET */
    /* 38aa */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_38ab:
    /* LD (HL),$04 */
    /* 38ab */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD A,(BC) */
    /* 38ad */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $f0 */
    /* 38ae */     gb_and8(ctx, 0xf0);
    /* LD HL,$c210 */
    /* 38b0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 38b3 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 38b4 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 38b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 38b7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38b8 */     ctx->bc++;
    /* SWAP r */
    /* 38b9 */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x38bb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_38bb:
    /* AND $f0 */
    /* 38bb */     gb_and8(ctx, 0xf0);
    /* LD HL,$c200 */
    /* 38bd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 38c0 */     gb_add16(ctx, ctx->de);
    /* ADD A,$08 */
    /* 38c1 */     gb_add8(ctx, 0x08);
    ctx->pc = 0x38c3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_38c3:
    /* LD (HL),A */
    /* 38c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3a0 */
    /* 38c4 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 38c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 38c8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38c9 */     ctx->bc++;
    /* LD (HL),A */
    /* 38ca */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_38cb:
    /* LD A,$03 */
    /* 38cb */     ctx->a = 0x03;
    ctx->pc = 0x38cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_38cd:
    /* LD ($2100),A */
    /* 38cd */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6520 */
    /* 38d0 */     gb_push16(ctx, 0x38d3);
    ctx->pc = 0x6520;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x38d3 in bank 0 */
    return;
}

/* Function at 38:41b1 */
void func_38_41b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41b1: goto loc_41b1;
        case 0x41b6: goto loc_41b6;
        case 0x41b8: goto loc_41b8;
        case 0x41bf: goto loc_41bf;
        case 0x41cf: goto loc_41cf;
        case 0x41e0: goto loc_41e0;
        case 0x41e2: goto loc_41e2;
        default: break;
    }

loc_41b1:
    /* LD A,B */
    /* 38:41b1 */     ctx->a = ctx->b;
    /* LD A,H */
    /* 38:41b2 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 38:41b3 */     gb_add8(ctx, ctx->b);
    /* OR H */
    /* 38:41b4 */     gb_or8(ctx, ctx->h);
    /* RET Z */
    /* 38:41b5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x41b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41b6:
    /* CP H */
    /* 38:41b6 */     gb_cp8(ctx, ctx->h);
    /* RET NZ */
    /* 38:41b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41b8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41b8:
    /* LD HL,SP+0 */
    /* 38:41b8 */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$c0),A */
    /* 38:41ba */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$c0),A */
    /* 38:41bc */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 38:41be */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x41bf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41bf:
    /* NOP */
    /* 38:41bf */     /* NOP */
    /* INC C */
    /* 38:41c0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 38:41c1 */     /* NOP */
    /* RRA */
    /* 38:41c2 */     gb_rra(ctx);
    /* NOP */
    /* 38:41c3 */     /* NOP */
    /* LD A,$01 */
    /* 38:41c4 */     ctx->a = 0x01;
    /* LD A,A */
    /* 38:41c6 */     ctx->a = ctx->a;
    /* LD BC,$0d1f */
    /* 38:41c7 */     ctx->bc = 0x0d1f;
    /* CCF */
    /* 38:41ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:41cb */     gb_rra(ctx);
    /* LD A,A */
    /* 38:41cc */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 38:41cd */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 38:41ce */     gb_push16(ctx, 0x41cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_41cf:
    /* SCF */
    /* 38:41cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 38:41d0 */     ctx->a = ctx->a;
    /* CCF */
    /* 38:41d1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:41d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:41d3 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 38:41d4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 38:41d5 */     gb_rlca(ctx);
    /* LD E,$01 */
    /* 38:41d6 */     ctx->e = 0x01;
    /* LD A,E */
    /* 38:41d8 */     ctx->a = ctx->e;
    /* RLCA */
    /* 38:41d9 */     gb_rlca(ctx);
    /* LD E,E */
    /* 38:41da */     ctx->e = ctx->e;
    /* DAA */
    /* 38:41db */     gb_daa(ctx);
    /* LD A,A */
    /* 38:41dc */     ctx->a = ctx->a;
    /* NOP */
    /* 38:41dd */     /* NOP */
    /* JR 0 */
    /* 38:41de */     gb_tick(ctx, 12);
    ctx->pc = 0x41e0; return;
loc_41e0:
    /* NOP */
    /* 38:41e0 */     /* NOP */
    /* NOP */
    /* 38:41e1 */     /* NOP */
    ctx->pc = 0x41e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41e2:
    /* LDH A,($FF00+$00) */
    /* 38:41e2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD SP,-16 */
    /* 38:41e4 */     gb_add_sp(ctx, -16);
    /* LD HL,SP+48 */
    /* 38:41e6 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+48 */
    /* 38:41e8 */     gb_ld_hl_sp_n(ctx, 48);
    /* JP HL */
    /* 38:41ea */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:41fd */
void func_38_41fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41fd: goto loc_41fd;
        case 0x41ff: goto loc_41ff;
        case 0x420f: goto loc_420f;
        case 0x4220: goto loc_4220;
        case 0x422e: goto loc_422e;
        default: break;
    }

loc_41fd:
    /* JR NZ,0 */
    /* 38:41fd */     if (!ctx->f_z) {
        ctx->pc = 0x41ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41ff:
    /* NOP */
    /* 38:41ff */     /* NOP */
    /* LD E,B */
    /* 38:4200 */     ctx->e = ctx->b;
    /* NOP */
    /* 38:4201 */     /* NOP */
    /* LD A,A */
    /* 38:4202 */     ctx->a = ctx->a;
    /* NOP */
    /* 38:4203 */     /* NOP */
    /* LD A,$01 */
    /* 38:4204 */     ctx->a = 0x01;
    /* RRA */
    /* 38:4206 */     gb_rra(ctx);
    /* LD BC,$0d1f */
    /* 38:4207 */     ctx->bc = 0x0d1f;
    /* CCF */
    /* 38:420a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:420b */     gb_rra(ctx);
    /* LD A,A */
    /* 38:420c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 38:420d */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 38:420e */     gb_push16(ctx, 0x420f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_420f:
    /* SCF */
    /* 38:420f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 38:4210 */     ctx->a = ctx->a;
    /* CCF */
    /* 38:4211 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:4212 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:4213 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 38:4214 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 38:4215 */     gb_rlca(ctx);
    /* LD E,$01 */
    /* 38:4216 */     ctx->e = 0x01;
    /* LD A,E */
    /* 38:4218 */     ctx->a = ctx->e;
    /* RLCA */
    /* 38:4219 */     gb_rlca(ctx);
    /* LD E,E */
    /* 38:421a */     ctx->e = ctx->e;
    /* DAA */
    /* 38:421b */     gb_daa(ctx);
    /* LD A,A */
    /* 38:421c */     ctx->a = ctx->a;
    /* NOP */
    /* 38:421d */     /* NOP */
    /* JR 0 */
    /* 38:421e */     gb_tick(ctx, 12);
    ctx->pc = 0x4220; return;
loc_4220:
    /* NOP */
    /* 38:4220 */     /* NOP */
    /* NOP */
    /* 38:4221 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 38:4222 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD SP,-16 */
    /* 38:4224 */     gb_add_sp(ctx, -16);
    /* LD HL,SP+48 */
    /* 38:4226 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+48 */
    /* 38:4228 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD ($b2f0),A */
    /* 38:422a */     gb_write8(ctx, 0xb2f0, ctx->a);
    /* RET NZ */
    /* 38:422d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422e;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_422e:
    goto loc_422e; /* fallthrough */
}

/* Function at 38:42b2 */
void func_38_42b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42b2: goto loc_42b2;
        case 0x42be: goto loc_42be;
        case 0x42c0: goto loc_42c0;
        case 0x42cf: goto loc_42cf;
        case 0x42e0: goto loc_42e0;
        case 0x42ee: goto loc_42ee;
        default: break;
    }

loc_42b2:
    /* LD (BC),A */
    /* 38:42b2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 38:42b3 */     /* NOP */
    /* LD B,$00 */
    /* 38:42b4 */     ctx->b = 0x00;
    /* LD B,$00 */
    /* 38:42b6 */     ctx->b = 0x00;
    /* INC B */
    /* 38:42b8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 38:42b9 */     /* NOP */
    /* INC C */
    /* 38:42ba */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 38:42bb */     /* NOP */
    /* JR 0 */
    /* 38:42bc */     gb_tick(ctx, 12);
    ctx->pc = 0x42be; return;
loc_42be:
    /* NOP */
    /* 38:42be */     /* NOP */
    /* NOP */
    /* 38:42bf */     /* NOP */
    ctx->pc = 0x42c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c0:
    /* LD E,B */
    /* 38:42c0 */     ctx->e = ctx->b;
    /* NOP */
    /* 38:42c1 */     /* NOP */
    /* LD A,A */
    /* 38:42c2 */     ctx->a = ctx->a;
    /* NOP */
    /* 38:42c3 */     /* NOP */
    /* LD A,$01 */
    /* 38:42c4 */     ctx->a = 0x01;
    /* RRA */
    /* 38:42c6 */     gb_rra(ctx);
    /* LD BC,$0d1f */
    /* 38:42c7 */     ctx->bc = 0x0d1f;
    /* CCF */
    /* 38:42ca */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:42cb */     gb_rra(ctx);
    /* LD A,A */
    /* 38:42cc */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 38:42cd */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 38:42ce */     gb_push16(ctx, 0x42cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42cf:
    /* SCF */
    /* 38:42cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 38:42d0 */     ctx->a = ctx->a;
    /* CCF */
    /* 38:42d1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:42d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:42d3 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 38:42d4 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 38:42d5 */     gb_rlca(ctx);
    /* LD E,$01 */
    /* 38:42d6 */     ctx->e = 0x01;
    /* LD A,E */
    /* 38:42d8 */     ctx->a = ctx->e;
    /* RLCA */
    /* 38:42d9 */     gb_rlca(ctx);
    /* LD E,E */
    /* 38:42da */     ctx->e = ctx->e;
    /* DAA */
    /* 38:42db */     gb_daa(ctx);
    /* LD A,A */
    /* 38:42dc */     ctx->a = ctx->a;
    /* NOP */
    /* 38:42dd */     /* NOP */
    /* JR 0 */
    /* 38:42de */     gb_tick(ctx, 12);
    ctx->pc = 0x42e0; return;
loc_42e0:
    /* NOP */
    /* 38:42e0 */     /* NOP */
    /* NOP */
    /* 38:42e1 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 38:42e2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD SP,-16 */
    /* 38:42e4 */     gb_add_sp(ctx, -16);
    /* LD HL,SP+48 */
    /* 38:42e6 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+48 */
    /* 38:42e8 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD ($b2f0),A */
    /* 38:42ea */     gb_write8(ctx, 0xb2f0, ctx->a);
    /* RET NZ */
    /* 38:42ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42ee;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_42ee:
    goto loc_42ee; /* fallthrough */
}

/* Function at 38:5142 */
void func_38_5142(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5142: goto loc_5142;
        case 0x51c5: goto loc_51c5;
        case 0x51c9: goto loc_51c9;
        case 0x51cb: goto loc_51cb;
        case 0x51d5: goto loc_51d5;
        case 0x51d9: goto loc_51d9;
        case 0x51db: goto loc_51db;
        case 0x51e1: goto loc_51e1;
        case 0x51e3: goto loc_51e3;
        case 0x51e5: goto loc_51e5;
        case 0x51e7: goto loc_51e7;
        case 0x51e8: goto loc_51e8;
        case 0x51e9: goto loc_51e9;
        case 0x51ea: goto loc_51ea;
        case 0x51eb: goto loc_51eb;
        case 0x51ed: goto loc_51ed;
        case 0x51ef: goto loc_51ef;
        case 0x51f1: goto loc_51f1;
        case 0x51f3: goto loc_51f3;
        case 0x51f5: goto loc_51f5;
        case 0x51f7: goto loc_51f7;
        case 0x51f8: goto loc_51f8;
        case 0x51f9: goto loc_51f9;
        case 0x51fa: goto loc_51fa;
        case 0x51fb: goto loc_51fb;
        case 0x51fd: goto loc_51fd;
        case 0x51ff: goto loc_51ff;
        case 0x5205: goto loc_5205;
        case 0x5207: goto loc_5207;
        case 0x5209: goto loc_5209;
        case 0x520b: goto loc_520b;
        case 0x520d: goto loc_520d;
        case 0x520f: goto loc_520f;
        case 0x5215: goto loc_5215;
        case 0x5217: goto loc_5217;
        case 0x5219: goto loc_5219;
        case 0x521b: goto loc_521b;
        case 0x521d: goto loc_521d;
        case 0x5225: goto loc_5225;
        case 0x5227: goto loc_5227;
        case 0x5229: goto loc_5229;
        case 0x522b: goto loc_522b;
        case 0x522d: goto loc_522d;
        default: break;
    }

loc_5142:
    /* INC A */
    /* 38:5142 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:5143 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5144 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 126 */
    /* 38:5145 */     gb_tick(ctx, 12);
    ctx->pc = 0x51c5; return;
loc_51c5:
    /* LD B,(HL) */
    /* 38:51c5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC E */
    /* 38:51c7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 38:51c8 */     ctx->a = ctx->a;
    ctx->pc = 0x51c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51c9:
    /* LD B,$ff */
    /* 38:51c9 */     ctx->b = 0xff;
    ctx->pc = 0x51cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51cb:
    /* LD H,(HL) */
    /* 38:51cb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51cd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51cf */     /* NOP */
    /* INC A */
    /* 38:51d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51d1 */     /* NOP */
    /* LD A,(HL) */
    /* 38:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d4 */     gb_push16(ctx, 0x51d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d5:
    /* LD H,(HL) */
    /* 38:51d5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d8 */     gb_push16(ctx, 0x51d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d9:
    /* LD H,(HL) */
    /* 38:51d9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:51da */     gb_push16(ctx, 0x51db);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51db:
    /* LD H,(HL) */
    /* 38:51db */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51df */     /* NOP */
    /* RST $38 */
    /* 38:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* NOP */
    /* 38:51e1 */     /* NOP */
    /* RST $38 */
    /* 38:51e2 */     gb_push16(ctx, 0x51e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e3:
    /* LD B,D */
    /* 38:51e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51e4 */     gb_push16(ctx, 0x51e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e5:
    /* INC H */
    /* 38:51e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51e6 */     gb_push16(ctx, 0x51e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e7:
    /* JR -1 */
    /* 38:51e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51e8; return;
loc_51e8:
    /* RST $38 */
    /* 38:51e8 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e9:
    /* JR -1 */
    /* 38:51e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51ea; return;
loc_51ea:
    /* RST $38 */
    /* 38:51ea */     gb_push16(ctx, 0x51eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51eb:
    /* INC H */
    /* 38:51eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51ec */     gb_push16(ctx, 0x51ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ed:
    /* LD B,D */
    /* 38:51ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* NOP */
    /* 38:51ef */     /* NOP */
    /* RST $38 */
    /* 38:51f0 */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f1:
    /* NOP */
    /* 38:51f1 */     /* NOP */
    /* RST $38 */
    /* 38:51f2 */     gb_push16(ctx, 0x51f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f3:
    /* LD B,D */
    /* 38:51f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51f4 */     gb_push16(ctx, 0x51f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f5:
    /* INC H */
    /* 38:51f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51f6 */     gb_push16(ctx, 0x51f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f7:
    /* JR -1 */
    /* 38:51f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51f8; return;
loc_51f8:
    /* RST $38 */
    /* 38:51f8 */     gb_push16(ctx, 0x51f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f9:
    /* JR -1 */
    /* 38:51f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51fa; return;
loc_51fa:
    /* RST $38 */
    /* 38:51fa */     gb_push16(ctx, 0x51fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fb:
    /* INC H */
    /* 38:51fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51fc */     gb_push16(ctx, 0x51fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fd:
    /* LD B,D */
    /* 38:51fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51fe */     gb_push16(ctx, 0x51ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ff:
    /* NOP */
    /* 38:51ff */     /* NOP */
    /* NOP */
    /* 38:5200 */     /* NOP */
    /* NOP */
    /* 38:5201 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5202 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5203 */     /* NOP */
    /* RST $38 */
    /* 38:5204 */     gb_push16(ctx, 0x5205);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5205:
    /* INC A */
    /* 38:5205 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5206 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5207:
    /* LD H,(HL) */
    /* 38:5207 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5208 */     gb_push16(ctx, 0x5209);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5209:
    /* LD H,(HL) */
    /* 38:5209 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520a */     gb_push16(ctx, 0x520b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520b:
    /* LD H,(HL) */
    /* 38:520b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520c */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520d:
    /* LD H,(HL) */
    /* 38:520d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520e */     gb_push16(ctx, 0x520f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520f:
    /* LD H,(HL) */
    /* 38:520f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5210 */     /* NOP */
    /* NOP */
    /* 38:5211 */     /* NOP */
    /* CP $00 */
    /* 38:5212 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 38:5214 */     gb_push16(ctx, 0x5215);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5215:
    /* LD A,H */
    /* 38:5215 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 38:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* LD H,(HL) */
    /* 38:5217 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5218 */     gb_push16(ctx, 0x5219);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5219:
    /* LD H,(HL) */
    /* 38:5219 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521a */     gb_push16(ctx, 0x521b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521b:
    /* LD H,(HL) */
    /* 38:521b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521c */     gb_push16(ctx, 0x521d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521d:
    /* LD H,(HL) */
    /* 38:521d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $7c */
    /* 38:521e */     gb_cp8(ctx, 0x7c);
    /* NOP */
    /* 38:5220 */     /* NOP */
    /* NOP */
    /* 38:5221 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5222 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5223 */     /* NOP */
    /* RST $38 */
    /* 38:5224 */     gb_push16(ctx, 0x5225);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5225:
    /* INC A */
    /* 38:5225 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5226 */     gb_push16(ctx, 0x5227);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5227:
    /* LD H,(HL) */
    /* 38:5227 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5228 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5229:
    /* LD H,(HL) */
    /* 38:5229 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522a */     gb_push16(ctx, 0x522b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522b:
    /* LD H,(HL) */
    /* 38:522b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522c */     gb_push16(ctx, 0x522d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522d:
    /* LD H,B */
    /* 38:522d */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 38:522e */     ctx->a = gb_read8(ctx, 0xff60);
    /* NOP */
    /* 38:5230 */     /* NOP */
    /* NOP */
    /* 38:5231 */     /* NOP */
    ctx->pc = 0x5232;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5232 in bank 56 */
    return;
}

/* Function at 38:5147 */
void func_38_5147(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5147: goto loc_5147;
        case 0x514d: goto loc_514d;
        case 0x51c9: goto loc_51c9;
        case 0x51cb: goto loc_51cb;
        case 0x51d5: goto loc_51d5;
        case 0x51d9: goto loc_51d9;
        case 0x51db: goto loc_51db;
        case 0x51e1: goto loc_51e1;
        case 0x51e3: goto loc_51e3;
        case 0x51e5: goto loc_51e5;
        case 0x51e7: goto loc_51e7;
        case 0x51e8: goto loc_51e8;
        case 0x51e9: goto loc_51e9;
        case 0x51ea: goto loc_51ea;
        case 0x51eb: goto loc_51eb;
        case 0x51ed: goto loc_51ed;
        case 0x51ef: goto loc_51ef;
        case 0x51f1: goto loc_51f1;
        case 0x51f3: goto loc_51f3;
        case 0x51f5: goto loc_51f5;
        case 0x51f7: goto loc_51f7;
        case 0x51f8: goto loc_51f8;
        case 0x51f9: goto loc_51f9;
        case 0x51fa: goto loc_51fa;
        case 0x51fb: goto loc_51fb;
        case 0x51fd: goto loc_51fd;
        case 0x51ff: goto loc_51ff;
        case 0x5205: goto loc_5205;
        case 0x5207: goto loc_5207;
        case 0x5209: goto loc_5209;
        case 0x520b: goto loc_520b;
        case 0x520d: goto loc_520d;
        case 0x520f: goto loc_520f;
        case 0x5215: goto loc_5215;
        case 0x5217: goto loc_5217;
        case 0x5219: goto loc_5219;
        case 0x521b: goto loc_521b;
        case 0x521d: goto loc_521d;
        case 0x5225: goto loc_5225;
        case 0x5227: goto loc_5227;
        case 0x5229: goto loc_5229;
        case 0x522b: goto loc_522b;
        case 0x522d: goto loc_522d;
        default: break;
    }

loc_5147:
    /* INC H */
    /* 38:5147 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 38:5148 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC H */
    /* 38:5149 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 38:514a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR Z,124 */
    /* 38:514b */     if (ctx->f_z) {
        ctx->pc = 0x51c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x514d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_514d:
    /* JR 124 */
    /* 38:514d */     gb_tick(ctx, 12);
    ctx->pc = 0x51cb; return;
loc_51c9:
    /* LD B,$ff */
    /* 38:51c9 */     ctx->b = 0xff;
    ctx->pc = 0x51cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51cb:
    /* LD H,(HL) */
    /* 38:51cb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51cd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51cf */     /* NOP */
    /* INC A */
    /* 38:51d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51d1 */     /* NOP */
    /* LD A,(HL) */
    /* 38:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d4 */     gb_push16(ctx, 0x51d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d5:
    /* LD H,(HL) */
    /* 38:51d5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d8 */     gb_push16(ctx, 0x51d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d9:
    /* LD H,(HL) */
    /* 38:51d9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:51da */     gb_push16(ctx, 0x51db);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51db:
    /* LD H,(HL) */
    /* 38:51db */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51df */     /* NOP */
    /* RST $38 */
    /* 38:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* NOP */
    /* 38:51e1 */     /* NOP */
    /* RST $38 */
    /* 38:51e2 */     gb_push16(ctx, 0x51e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e3:
    /* LD B,D */
    /* 38:51e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51e4 */     gb_push16(ctx, 0x51e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e5:
    /* INC H */
    /* 38:51e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51e6 */     gb_push16(ctx, 0x51e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e7:
    /* JR -1 */
    /* 38:51e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51e8; return;
loc_51e8:
    /* RST $38 */
    /* 38:51e8 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e9:
    /* JR -1 */
    /* 38:51e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51ea; return;
loc_51ea:
    /* RST $38 */
    /* 38:51ea */     gb_push16(ctx, 0x51eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51eb:
    /* INC H */
    /* 38:51eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51ec */     gb_push16(ctx, 0x51ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ed:
    /* LD B,D */
    /* 38:51ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* NOP */
    /* 38:51ef */     /* NOP */
    /* RST $38 */
    /* 38:51f0 */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f1:
    /* NOP */
    /* 38:51f1 */     /* NOP */
    /* RST $38 */
    /* 38:51f2 */     gb_push16(ctx, 0x51f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f3:
    /* LD B,D */
    /* 38:51f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51f4 */     gb_push16(ctx, 0x51f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f5:
    /* INC H */
    /* 38:51f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51f6 */     gb_push16(ctx, 0x51f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f7:
    /* JR -1 */
    /* 38:51f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51f8; return;
loc_51f8:
    /* RST $38 */
    /* 38:51f8 */     gb_push16(ctx, 0x51f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f9:
    /* JR -1 */
    /* 38:51f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51fa; return;
loc_51fa:
    /* RST $38 */
    /* 38:51fa */     gb_push16(ctx, 0x51fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fb:
    /* INC H */
    /* 38:51fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51fc */     gb_push16(ctx, 0x51fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fd:
    /* LD B,D */
    /* 38:51fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51fe */     gb_push16(ctx, 0x51ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ff:
    /* NOP */
    /* 38:51ff */     /* NOP */
    /* NOP */
    /* 38:5200 */     /* NOP */
    /* NOP */
    /* 38:5201 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5202 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5203 */     /* NOP */
    /* RST $38 */
    /* 38:5204 */     gb_push16(ctx, 0x5205);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5205:
    /* INC A */
    /* 38:5205 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5206 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5207:
    /* LD H,(HL) */
    /* 38:5207 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5208 */     gb_push16(ctx, 0x5209);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5209:
    /* LD H,(HL) */
    /* 38:5209 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520a */     gb_push16(ctx, 0x520b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520b:
    /* LD H,(HL) */
    /* 38:520b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520c */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520d:
    /* LD H,(HL) */
    /* 38:520d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520e */     gb_push16(ctx, 0x520f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520f:
    /* LD H,(HL) */
    /* 38:520f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5210 */     /* NOP */
    /* NOP */
    /* 38:5211 */     /* NOP */
    /* CP $00 */
    /* 38:5212 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 38:5214 */     gb_push16(ctx, 0x5215);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5215:
    /* LD A,H */
    /* 38:5215 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 38:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* LD H,(HL) */
    /* 38:5217 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5218 */     gb_push16(ctx, 0x5219);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5219:
    /* LD H,(HL) */
    /* 38:5219 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521a */     gb_push16(ctx, 0x521b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521b:
    /* LD H,(HL) */
    /* 38:521b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521c */     gb_push16(ctx, 0x521d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521d:
    /* LD H,(HL) */
    /* 38:521d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $7c */
    /* 38:521e */     gb_cp8(ctx, 0x7c);
    /* NOP */
    /* 38:5220 */     /* NOP */
    /* NOP */
    /* 38:5221 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5222 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5223 */     /* NOP */
    /* RST $38 */
    /* 38:5224 */     gb_push16(ctx, 0x5225);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5225:
    /* INC A */
    /* 38:5225 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5226 */     gb_push16(ctx, 0x5227);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5227:
    /* LD H,(HL) */
    /* 38:5227 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5228 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5229:
    /* LD H,(HL) */
    /* 38:5229 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522a */     gb_push16(ctx, 0x522b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522b:
    /* LD H,(HL) */
    /* 38:522b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522c */     gb_push16(ctx, 0x522d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522d:
    /* LD H,B */
    /* 38:522d */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 38:522e */     ctx->a = gb_read8(ctx, 0xff60);
    /* NOP */
    /* 38:5230 */     /* NOP */
    /* NOP */
    /* 38:5231 */     /* NOP */
    ctx->pc = 0x5232;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5232 in bank 56 */
    return;
}

/* Function at 38:51c2 */
void func_38_51c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51c2: goto loc_51c2;
        case 0x51c5: goto loc_51c5;
        case 0x51c9: goto loc_51c9;
        case 0x51cb: goto loc_51cb;
        case 0x51d5: goto loc_51d5;
        case 0x51d9: goto loc_51d9;
        case 0x51db: goto loc_51db;
        case 0x51e1: goto loc_51e1;
        case 0x51e3: goto loc_51e3;
        case 0x51e5: goto loc_51e5;
        case 0x51e7: goto loc_51e7;
        case 0x51e8: goto loc_51e8;
        case 0x51e9: goto loc_51e9;
        case 0x51ea: goto loc_51ea;
        case 0x51eb: goto loc_51eb;
        case 0x51ed: goto loc_51ed;
        case 0x51ef: goto loc_51ef;
        case 0x51f1: goto loc_51f1;
        case 0x51f3: goto loc_51f3;
        case 0x51f5: goto loc_51f5;
        case 0x51f7: goto loc_51f7;
        case 0x51f8: goto loc_51f8;
        case 0x51f9: goto loc_51f9;
        case 0x51fa: goto loc_51fa;
        case 0x51fb: goto loc_51fb;
        case 0x51fd: goto loc_51fd;
        case 0x51ff: goto loc_51ff;
        case 0x5205: goto loc_5205;
        case 0x5207: goto loc_5207;
        case 0x5209: goto loc_5209;
        case 0x520b: goto loc_520b;
        case 0x520d: goto loc_520d;
        case 0x520f: goto loc_520f;
        case 0x5215: goto loc_5215;
        case 0x5217: goto loc_5217;
        case 0x5219: goto loc_5219;
        case 0x521b: goto loc_521b;
        case 0x521d: goto loc_521d;
        case 0x5225: goto loc_5225;
        case 0x5227: goto loc_5227;
        case 0x5229: goto loc_5229;
        case 0x522b: goto loc_522b;
        case 0x522d: goto loc_522d;
        default: break;
    }

loc_51c2:
    /* LD A,(HL) */
    /* 38:51c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51c3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51c4 */     gb_push16(ctx, 0x51c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51c5:
    /* LD B,(HL) */
    /* 38:51c5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC E */
    /* 38:51c7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 38:51c8 */     ctx->a = ctx->a;
    ctx->pc = 0x51c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51c9:
    /* LD B,$ff */
    /* 38:51c9 */     ctx->b = 0xff;
    ctx->pc = 0x51cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51cb:
    /* LD H,(HL) */
    /* 38:51cb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51cd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51cf */     /* NOP */
    /* INC A */
    /* 38:51d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51d1 */     /* NOP */
    /* LD A,(HL) */
    /* 38:51d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d4 */     gb_push16(ctx, 0x51d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d5:
    /* LD H,(HL) */
    /* 38:51d5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51d7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:51d8 */     gb_push16(ctx, 0x51d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51d9:
    /* LD H,(HL) */
    /* 38:51d9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:51da */     gb_push16(ctx, 0x51db);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51db:
    /* LD H,(HL) */
    /* 38:51db */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:51dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:51dd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:51de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:51df */     /* NOP */
    /* RST $38 */
    /* 38:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* NOP */
    /* 38:51e1 */     /* NOP */
    /* RST $38 */
    /* 38:51e2 */     gb_push16(ctx, 0x51e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e3:
    /* LD B,D */
    /* 38:51e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51e4 */     gb_push16(ctx, 0x51e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e5:
    /* INC H */
    /* 38:51e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51e6 */     gb_push16(ctx, 0x51e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e7:
    /* JR -1 */
    /* 38:51e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51e8; return;
loc_51e8:
    /* RST $38 */
    /* 38:51e8 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e9:
    /* JR -1 */
    /* 38:51e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51ea; return;
loc_51ea:
    /* RST $38 */
    /* 38:51ea */     gb_push16(ctx, 0x51eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51eb:
    /* INC H */
    /* 38:51eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51ec */     gb_push16(ctx, 0x51ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ed:
    /* LD B,D */
    /* 38:51ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51ee */     gb_push16(ctx, 0x51ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ef:
    /* NOP */
    /* 38:51ef */     /* NOP */
    /* RST $38 */
    /* 38:51f0 */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f1:
    /* NOP */
    /* 38:51f1 */     /* NOP */
    /* RST $38 */
    /* 38:51f2 */     gb_push16(ctx, 0x51f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f3:
    /* LD B,D */
    /* 38:51f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51f4 */     gb_push16(ctx, 0x51f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f5:
    /* INC H */
    /* 38:51f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51f6 */     gb_push16(ctx, 0x51f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f7:
    /* JR -1 */
    /* 38:51f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x51f8; return;
loc_51f8:
    /* RST $38 */
    /* 38:51f8 */     gb_push16(ctx, 0x51f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51f9:
    /* JR -1 */
    /* 38:51f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x51fa; return;
loc_51fa:
    /* RST $38 */
    /* 38:51fa */     gb_push16(ctx, 0x51fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fb:
    /* INC H */
    /* 38:51fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:51fc */     gb_push16(ctx, 0x51fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51fd:
    /* LD B,D */
    /* 38:51fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:51fe */     gb_push16(ctx, 0x51ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51ff:
    /* NOP */
    /* 38:51ff */     /* NOP */
    /* NOP */
    /* 38:5200 */     /* NOP */
    /* NOP */
    /* 38:5201 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5202 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5203 */     /* NOP */
    /* RST $38 */
    /* 38:5204 */     gb_push16(ctx, 0x5205);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5205:
    /* INC A */
    /* 38:5205 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5206 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5207:
    /* LD H,(HL) */
    /* 38:5207 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5208 */     gb_push16(ctx, 0x5209);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5209:
    /* LD H,(HL) */
    /* 38:5209 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520a */     gb_push16(ctx, 0x520b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520b:
    /* LD H,(HL) */
    /* 38:520b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520c */     gb_push16(ctx, 0x520d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520d:
    /* LD H,(HL) */
    /* 38:520d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:520e */     gb_push16(ctx, 0x520f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_520f:
    /* LD H,(HL) */
    /* 38:520f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5210 */     /* NOP */
    /* NOP */
    /* 38:5211 */     /* NOP */
    /* CP $00 */
    /* 38:5212 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 38:5214 */     gb_push16(ctx, 0x5215);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5215:
    /* LD A,H */
    /* 38:5215 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 38:5216 */     gb_push16(ctx, 0x5217);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5217:
    /* LD H,(HL) */
    /* 38:5217 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5218 */     gb_push16(ctx, 0x5219);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5219:
    /* LD H,(HL) */
    /* 38:5219 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521a */     gb_push16(ctx, 0x521b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521b:
    /* LD H,(HL) */
    /* 38:521b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:521c */     gb_push16(ctx, 0x521d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_521d:
    /* LD H,(HL) */
    /* 38:521d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $7c */
    /* 38:521e */     gb_cp8(ctx, 0x7c);
    /* NOP */
    /* 38:5220 */     /* NOP */
    /* NOP */
    /* 38:5221 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5222 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5223 */     /* NOP */
    /* RST $38 */
    /* 38:5224 */     gb_push16(ctx, 0x5225);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5225:
    /* INC A */
    /* 38:5225 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5226 */     gb_push16(ctx, 0x5227);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5227:
    /* LD H,(HL) */
    /* 38:5227 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5228 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5229:
    /* LD H,(HL) */
    /* 38:5229 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522a */     gb_push16(ctx, 0x522b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522b:
    /* LD H,(HL) */
    /* 38:522b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:522c */     gb_push16(ctx, 0x522d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522d:
    /* LD H,B */
    /* 38:522d */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 38:522e */     ctx->a = gb_read8(ctx, 0xff60);
    /* NOP */
    /* 38:5230 */     /* NOP */
    /* NOP */
    /* 38:5231 */     /* NOP */
    ctx->pc = 0x5232;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5232 in bank 56 */
    return;
}

/* Function at 38:523f */
void func_38_523f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x523f: goto loc_523f;
        case 0x5243: goto loc_5243;
        case 0x5245: goto loc_5245;
        case 0x5247: goto loc_5247;
        case 0x5251: goto loc_5251;
        case 0x5291: goto loc_5291;
        case 0x5293: goto loc_5293;
        case 0x5295: goto loc_5295;
        case 0x5297: goto loc_5297;
        default: break;
    }

loc_523f:
    /* LD H,(HL) */
    /* 38:523f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5240 */     /* NOP */
    /* NOP */
    /* 38:5241 */     /* NOP */
    /* RST $38 */
    /* 38:5242 */     gb_push16(ctx, 0x5243);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5243:
    /* NOP */
    /* 38:5243 */     /* NOP */
    /* RST $38 */
    /* 38:5244 */     gb_push16(ctx, 0x5245);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5245:
    /* LD A,(HL) */
    /* 38:5245 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5246 */     gb_push16(ctx, 0x5247);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5247:
    /* LD H,B */
    /* 38:5247 */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 38:5248 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 38:524a */     ctx->a = gb_read8(ctx, 0xff60);
    /* CP $60 */
    /* 38:524c */     gb_cp8(ctx, 0x60);
    /* CP $7c */
    /* 38:524e */     gb_cp8(ctx, 0x7c);
    /* RST $38 */
    /* 38:5250 */     gb_push16(ctx, 0x5251);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5251:
    /* INC A */
    /* 38:5251 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 38:5252 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 60 */
    /* 38:5253 */     gb_tick(ctx, 12);
    ctx->pc = 0x5291; return;
loc_5291:
    /* NOP */
    /* 38:5291 */     /* NOP */
    /* RST $38 */
    /* 38:5292 */     gb_push16(ctx, 0x5293);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5293:
    /* NOP */
    /* 38:5293 */     /* NOP */
    /* RST $38 */
    /* 38:5294 */     gb_push16(ctx, 0x5295);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5295:
    /* LD H,(HL) */
    /* 38:5295 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5296 */     gb_push16(ctx, 0x5297);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5297:
    /* LD H,(HL) */
    /* 38:5297 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $6c */
    /* 38:5298 */     gb_cp8(ctx, 0x6c);
    ctx->pc = 0x529a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x529a in bank 56 */
    return;
}

/* Function at 38:5272 */
void func_38_5272(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5272: goto loc_5272;
        case 0x52b5: goto loc_52b5;
        case 0x52b7: goto loc_52b7;
        case 0x52b9: goto loc_52b9;
        case 0x52bb: goto loc_52bb;
        case 0x52bd: goto loc_52bd;
        case 0x52bf: goto loc_52bf;
        case 0x52c2: goto loc_52c2;
        case 0x52c5: goto loc_52c5;
        case 0x52c7: goto loc_52c7;
        case 0x52c9: goto loc_52c9;
        case 0x52cb: goto loc_52cb;
        case 0x52cd: goto loc_52cd;
        case 0x52d3: goto loc_52d3;
        case 0x52d5: goto loc_52d5;
        case 0x52d7: goto loc_52d7;
        case 0x5315: goto loc_5315;
        case 0x5317: goto loc_5317;
        case 0x5319: goto loc_5319;
        case 0x531b: goto loc_531b;
        case 0x5321: goto loc_5321;
        case 0x5323: goto loc_5323;
        case 0x5325: goto loc_5325;
        case 0x5327: goto loc_5327;
        case 0x5329: goto loc_5329;
        case 0x532b: goto loc_532b;
        case 0x5331: goto loc_5331;
        case 0x5333: goto loc_5333;
        case 0x5335: goto loc_5335;
        case 0x5337: goto loc_5337;
        case 0x5339: goto loc_5339;
        default: break;
    }

loc_5272:
    /* LD A,(HL) */
    /* 38:5272 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5273 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5274 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5275 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:5276 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 38:5277 */     gb_tick(ctx, 12);
    ctx->pc = 0x52b5; return;
loc_52b5:
    /* LD H,D */
    /* 38:52b5 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 38:52b6 */     gb_push16(ctx, 0x52b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b7:
    /* LD H,D */
    /* 38:52b7 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 38:52b8 */     gb_push16(ctx, 0x52b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b9:
    /* LD (HL),D */
    /* 38:52b9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 38:52ba */     gb_push16(ctx, 0x52bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bb:
    /* LD (HL),D */
    /* 38:52bb */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 38:52bc */     gb_push16(ctx, 0x52bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bd:
    /* LD A,D */
    /* 38:52bd */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:52be */     gb_push16(ctx, 0x52bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bf:
    /* LD A,D */
    /* 38:52bf */     ctx->a = ctx->d;
    /* NOP */
    /* 38:52c0 */     /* NOP */
    /* NOP */
    /* 38:52c1 */     /* NOP */
    ctx->pc = 0x52c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52c2:
    /* LD A,(HL) */
    /* 38:52c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:52c3 */     /* NOP */
    /* RST $38 */
    /* 38:52c4 */     gb_push16(ctx, 0x52c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c5:
    /* INC A */
    /* 38:52c5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:52c6 */     gb_push16(ctx, 0x52c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c7:
    /* LD H,(HL) */
    /* 38:52c7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:52c8 */     gb_push16(ctx, 0x52c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c9:
    /* LD H,(HL) */
    /* 38:52c9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:52ca */     gb_push16(ctx, 0x52cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cb:
    /* LD H,(HL) */
    /* 38:52cb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:52cc */     gb_push16(ctx, 0x52cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cd:
    /* LD H,B */
    /* 38:52cd */     ctx->h = ctx->b;
    /* LD A,(HL) */
    /* 38:52ce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:52cf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:52d0 */     /* NOP */
    /* NOP */
    /* 38:52d1 */     /* NOP */
    /* RST $38 */
    /* 38:52d2 */     gb_push16(ctx, 0x52d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d3:
    /* NOP */
    /* 38:52d3 */     /* NOP */
    /* RST $38 */
    /* 38:52d4 */     gb_push16(ctx, 0x52d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d5:
    /* LD A,(HL) */
    /* 38:52d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:52d6 */     gb_push16(ctx, 0x52d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d7:
    /* JR 60 */
    /* 38:52d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x5315; return;
loc_5315:
    /* LD H,(HL) */
    /* 38:5315 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5316 */     gb_push16(ctx, 0x5317);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5317:
    /* LD H,(HL) */
    /* 38:5317 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5318 */     gb_push16(ctx, 0x5319);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5319:
    /* LD H,(HL) */
    /* 38:5319 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:531a */     gb_push16(ctx, 0x531b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_531b:
    /* LD A,H */
    /* 38:531b */     ctx->a = ctx->h;
    /* CP $00 */
    /* 38:531c */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 38:531e */     /* NOP */
    /* NOP */
    /* 38:531f */     /* NOP */
    /* RST $38 */
    /* 38:5320 */     gb_push16(ctx, 0x5321);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5321:
    /* LD H,B */
    /* 38:5321 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 38:5322 */     gb_push16(ctx, 0x5323);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5323:
    /* LD L,(HL) */
    /* 38:5323 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5324 */     gb_push16(ctx, 0x5325);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5325:
    /* LD H,(HL) */
    /* 38:5325 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5326 */     gb_push16(ctx, 0x5327);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5327:
    /* LD H,(HL) */
    /* 38:5327 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5328 */     gb_push16(ctx, 0x5329);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5329:
    /* LD H,(HL) */
    /* 38:5329 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:532a */     gb_push16(ctx, 0x532b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_532b:
    /* LD A,(HL-) */
    /* 38:532b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:532b */     ctx->hl--;
    /* LD A,(HL) */
    /* 38:532c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:532d */     /* NOP */
    /* NOP */
    /* 38:532e */     /* NOP */
    /* NOP */
    /* 38:532f */     /* NOP */
    /* RST $38 */
    /* 38:5330 */     gb_push16(ctx, 0x5331);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5331:
    /* LD H,(HL) */
    /* 38:5331 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5332 */     gb_push16(ctx, 0x5333);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5333:
    /* LD H,(HL) */
    /* 38:5333 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5334 */     gb_push16(ctx, 0x5335);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5335:
    /* LD H,(HL) */
    /* 38:5335 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5336 */     gb_push16(ctx, 0x5337);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5337:
    /* LD H,(HL) */
    /* 38:5337 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5338 */     gb_push16(ctx, 0x5339);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5339:
    /* LD H,H */
    /* 38:5339 */     ctx->h = ctx->h;
    /* CP $78 */
    /* 38:533a */     gb_cp8(ctx, 0x78);
    ctx->pc = 0x533c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x533c in bank 56 */
    return;
}

/* Function at 38:53c1 */
void func_38_53c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53c1: goto loc_53c1;
        case 0x53c5: goto loc_53c5;
        case 0x53c7: goto loc_53c7;
        case 0x53c9: goto loc_53c9;
        case 0x53cb: goto loc_53cb;
        case 0x540f: goto loc_540f;
        case 0x5415: goto loc_5415;
        case 0x5417: goto loc_5417;
        case 0x5419: goto loc_5419;
        case 0x541b: goto loc_541b;
        default: break;
    }

loc_53c1:
    /* LD B,$ff */
    /* 38:53c1 */     ctx->b = 0xff;
    /* LD H,(HL) */
    /* 38:53c3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:53c4 */     gb_push16(ctx, 0x53c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c5:
    /* LD H,(HL) */
    /* 38:53c5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:53c6 */     gb_push16(ctx, 0x53c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c7:
    /* LD H,(HL) */
    /* 38:53c7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:53c8 */     gb_push16(ctx, 0x53c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c9:
    /* LD H,(HL) */
    /* 38:53c9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:53ca */     gb_push16(ctx, 0x53cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53cb:
    /* INC A */
    /* 38:53cb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 38:53cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:53cd */     /* NOP */
    /* NOP */
    /* 38:53ce */     /* NOP */
    /* NOP */
    /* 38:53cf */     /* NOP */
    /* INC A */
    /* 38:53d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 38:53d1 */     gb_tick(ctx, 12);
    ctx->pc = 0x540f; return;
loc_540f:
    /* NOP */
    /* 38:540f */     /* NOP */
    /* INC A */
    /* 38:5410 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:5411 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5412 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5413 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5414 */     gb_push16(ctx, 0x5415);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5415:
    /* LD H,(HL) */
    /* 38:5415 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5416 */     gb_push16(ctx, 0x5417);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5417:
    /* LD H,B */
    /* 38:5417 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 38:5418 */     gb_push16(ctx, 0x5419);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5419:
    /* LD H,B */
    /* 38:5419 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 38:541a */     gb_push16(ctx, 0x541b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_541b:
    /* LD H,(HL) */
    /* 38:541b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:541c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:541d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:541e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:541f */     /* NOP */
    /* LD HL,SP+0 */
    /* 38:5420 */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x5422;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5422 in bank 56 */
    return;
}

/* Function at 38:53e9 */
void func_38_53e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53e9: goto loc_53e9;
        case 0x53f1: goto loc_53f1;
        case 0x53f3: goto loc_53f3;
        case 0x53f5: goto loc_53f5;
        case 0x53fb: goto loc_53fb;
        case 0x53ff: goto loc_53ff;
        case 0x5402: goto loc_5402;
        case 0x5483: goto loc_5483;
        case 0x548b: goto loc_548b;
        case 0x548d: goto loc_548d;
        case 0x548f: goto loc_548f;
        default: break;
    }

loc_53e9:
    /* LD A,$7f */
    /* 38:53e9 */     ctx->a = 0x7f;
    /* INC D */
    /* 38:53eb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$00 */
    /* 38:53ec */     ctx->a = 0x00;
    /* NOP */
    /* 38:53ee */     /* NOP */
    /* NOP */
    /* 38:53ef */     /* NOP */
    /* RST $30 */
    /* 38:53f0 */     gb_push16(ctx, 0x53f1);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53f1:
    /* NOP */
    /* 38:53f1 */     /* NOP */
    /* RST $38 */
    /* 38:53f2 */     gb_push16(ctx, 0x53f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53f3:
    /* LD H,D */
    /* 38:53f3 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 38:53f4 */     gb_push16(ctx, 0x53f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53f5:
    /* LD (HL),H */
    /* 38:53f5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CP $38 */
    /* 38:53f6 */     gb_cp8(ctx, 0x38);
    /* LD A,A */
    /* 38:53f8 */     ctx->a = ctx->a;
    /* INC E */
    /* 38:53f9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 38:53fa */     gb_push16(ctx, 0x53fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53fb:
    /* LD L,$ff */
    /* 38:53fb */     ctx->l = 0xff;
    /* LD B,(HL) */
    /* 38:53fd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $28 */
    /* 38:53fe */     gb_push16(ctx, 0x53ff);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ff:
    /* NOP */
    /* 38:53ff */     /* NOP */
    /* JR 0 */
    /* 38:5400 */     gb_tick(ctx, 12);
    ctx->pc = 0x5402; return;
loc_5402:
    /* INC A */
    /* 38:5402 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 126 */
    /* 38:5403 */     gb_tick(ctx, 12);
    ctx->pc = 0x5483; return;
loc_5483:
    /* LD H,B */
    /* 38:5483 */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 38:5484 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 38:5486 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 38:5488 */     ctx->a = gb_read8(ctx, 0xff60);
    /* RST $38 */
    /* 38:548a */     gb_push16(ctx, 0x548b);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_548b:
    /* LD H,B */
    /* 38:548b */     ctx->h = ctx->b;
    /* RST $38 */
    /* 38:548c */     gb_push16(ctx, 0x548d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_548d:
    /* LD A,(HL) */
    /* 38:548d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:548e */     gb_push16(ctx, 0x548f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_548f:
    /* NOP */
    /* 38:548f */     /* NOP */
    ctx->pc = 0x5490;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5490 in bank 56 */
    return;
}

/* Function at 38:544d */
void func_38_544d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x544d: goto loc_544d;
        case 0x5451: goto loc_5451;
        case 0x5453: goto loc_5453;
        case 0x5455: goto loc_5455;
        case 0x5457: goto loc_5457;
        case 0x5459: goto loc_5459;
        case 0x545b: goto loc_545b;
        case 0x545d: goto loc_545d;
        case 0x545f: goto loc_545f;
        case 0x54a3: goto loc_54a3;
        case 0x54a5: goto loc_54a5;
        case 0x54a7: goto loc_54a7;
        case 0x54a9: goto loc_54a9;
        case 0x54ab: goto loc_54ab;
        case 0x54ad: goto loc_54ad;
        case 0x54b5: goto loc_54b5;
        case 0x54b7: goto loc_54b7;
        case 0x54b9: goto loc_54b9;
        case 0x54bb: goto loc_54bb;
        case 0x54c1: goto loc_54c1;
        case 0x54c3: goto loc_54c3;
        case 0x54c5: goto loc_54c5;
        case 0x54c7: goto loc_54c7;
        case 0x54c8: goto loc_54c8;
        case 0x54c9: goto loc_54c9;
        case 0x54ca: goto loc_54ca;
        case 0x54cb: goto loc_54cb;
        case 0x54cd: goto loc_54cd;
        case 0x54cf: goto loc_54cf;
        case 0x54d1: goto loc_54d1;
        case 0x54d3: goto loc_54d3;
        case 0x54d5: goto loc_54d5;
        case 0x54d7: goto loc_54d7;
        case 0x54d8: goto loc_54d8;
        case 0x54d9: goto loc_54d9;
        case 0x54da: goto loc_54da;
        case 0x54db: goto loc_54db;
        case 0x54dd: goto loc_54dd;
        case 0x54df: goto loc_54df;
        case 0x54e1: goto loc_54e1;
        case 0x54e3: goto loc_54e3;
        case 0x54e5: goto loc_54e5;
        case 0x54e7: goto loc_54e7;
        case 0x54e8: goto loc_54e8;
        case 0x54e9: goto loc_54e9;
        case 0x54ea: goto loc_54ea;
        case 0x54eb: goto loc_54eb;
        case 0x54ed: goto loc_54ed;
        case 0x54ef: goto loc_54ef;
        case 0x54f1: goto loc_54f1;
        case 0x54f3: goto loc_54f3;
        case 0x54f5: goto loc_54f5;
        case 0x54f7: goto loc_54f7;
        case 0x54f8: goto loc_54f8;
        case 0x54f9: goto loc_54f9;
        case 0x54fa: goto loc_54fa;
        case 0x54fb: goto loc_54fb;
        case 0x54fd: goto loc_54fd;
        case 0x54ff: goto loc_54ff;
        default: break;
    }

loc_544d:
    /* LD A,$7e */
    /* 38:544d */     ctx->a = 0x7e;
    /* NOP */
    /* 38:544f */     /* NOP */
    /* RST $38 */
    /* 38:5450 */     gb_push16(ctx, 0x5451);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5451:
    /* NOP */
    /* 38:5451 */     /* NOP */
    /* RST $38 */
    /* 38:5452 */     gb_push16(ctx, 0x5453);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5453:
    /* LD H,(HL) */
    /* 38:5453 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5454 */     gb_push16(ctx, 0x5455);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5455:
    /* LD H,(HL) */
    /* 38:5455 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5456 */     gb_push16(ctx, 0x5457);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5457:
    /* LD A,(HL) */
    /* 38:5457 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5458 */     gb_push16(ctx, 0x5459);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5459:
    /* LD H,(HL) */
    /* 38:5459 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:545a */     gb_push16(ctx, 0x545b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545b:
    /* LD H,(HL) */
    /* 38:545b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:545c */     gb_push16(ctx, 0x545d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545d:
    /* LD H,(HL) */
    /* 38:545d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:545e */     gb_push16(ctx, 0x545f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545f:
    /* NOP */
    /* 38:545f */     /* NOP */
    /* LD A,(HL) */
    /* 38:5460 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5461 */     /* NOP */
    /* LD A,(HL) */
    /* 38:5462 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5463 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:5464 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 38:5465 */     gb_tick(ctx, 12);
    ctx->pc = 0x54a3; return;
loc_54a3:
    /* LD H,D */
    /* 38:54a3 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 38:54a4 */     gb_push16(ctx, 0x54a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a5:
    /* LD (HL),D */
    /* 38:54a5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 38:54a6 */     gb_push16(ctx, 0x54a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a7:
    /* LD A,D */
    /* 38:54a7 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:54a8 */     gb_push16(ctx, 0x54a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a9:
    /* LD L,(HL) */
    /* 38:54a9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54aa */     gb_push16(ctx, 0x54ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ab:
    /* LD H,(HL) */
    /* 38:54ab */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $30 */
    /* 38:54ac */     gb_push16(ctx, 0x54ad);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ad:
    /* LD H,D */
    /* 38:54ad */     ctx->h = ctx->d;
    /* DI */
    /* 38:54ae */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 38:54af */     /* NOP */
    /* INC A */
    /* 38:54b0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:54b1 */     /* NOP */
    /* LD A,(HL) */
    /* 38:54b2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:54b3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:54b4 */     gb_push16(ctx, 0x54b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b5:
    /* LD H,(HL) */
    /* 38:54b5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54b6 */     gb_push16(ctx, 0x54b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b7:
    /* LD H,(HL) */
    /* 38:54b7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54b8 */     gb_push16(ctx, 0x54b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b9:
    /* LD H,(HL) */
    /* 38:54b9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54ba */     gb_push16(ctx, 0x54bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54bb:
    /* LD H,(HL) */
    /* 38:54bb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:54bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:54bd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:54be */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:54bf */     /* NOP */
    /* RST $38 */
    /* 38:54c0 */     gb_push16(ctx, 0x54c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c1:
    /* NOP */
    /* 38:54c1 */     /* NOP */
    /* RST $38 */
    /* 38:54c2 */     gb_push16(ctx, 0x54c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c3:
    /* LD B,D */
    /* 38:54c3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54c4 */     gb_push16(ctx, 0x54c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c5:
    /* INC H */
    /* 38:54c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54c6 */     gb_push16(ctx, 0x54c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c7:
    /* JR -1 */
    /* 38:54c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54c8; return;
loc_54c8:
    /* RST $38 */
    /* 38:54c8 */     gb_push16(ctx, 0x54c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c9:
    /* JR -1 */
    /* 38:54c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54ca; return;
loc_54ca:
    /* RST $38 */
    /* 38:54ca */     gb_push16(ctx, 0x54cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cb:
    /* INC H */
    /* 38:54cb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54cc */     gb_push16(ctx, 0x54cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cd:
    /* LD B,D */
    /* 38:54cd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54ce */     gb_push16(ctx, 0x54cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cf:
    /* NOP */
    /* 38:54cf */     /* NOP */
    /* RST $38 */
    /* 38:54d0 */     gb_push16(ctx, 0x54d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d1:
    /* NOP */
    /* 38:54d1 */     /* NOP */
    /* RST $38 */
    /* 38:54d2 */     gb_push16(ctx, 0x54d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d3:
    /* LD B,D */
    /* 38:54d3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54d4 */     gb_push16(ctx, 0x54d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d5:
    /* INC H */
    /* 38:54d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54d6 */     gb_push16(ctx, 0x54d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d7:
    /* JR -1 */
    /* 38:54d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54d8; return;
loc_54d8:
    /* RST $38 */
    /* 38:54d8 */     gb_push16(ctx, 0x54d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d9:
    /* JR -1 */
    /* 38:54d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54da; return;
loc_54da:
    /* RST $38 */
    /* 38:54da */     gb_push16(ctx, 0x54db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54db:
    /* INC H */
    /* 38:54db */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54dc */     gb_push16(ctx, 0x54dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54dd:
    /* LD B,D */
    /* 38:54dd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54de */     gb_push16(ctx, 0x54df);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54df:
    /* NOP */
    /* 38:54df */     /* NOP */
    /* RST $38 */
    /* 38:54e0 */     gb_push16(ctx, 0x54e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e1:
    /* NOP */
    /* 38:54e1 */     /* NOP */
    /* RST $38 */
    /* 38:54e2 */     gb_push16(ctx, 0x54e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e3:
    /* LD B,D */
    /* 38:54e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54e4 */     gb_push16(ctx, 0x54e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e5:
    /* INC H */
    /* 38:54e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54e6 */     gb_push16(ctx, 0x54e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e7:
    /* JR -1 */
    /* 38:54e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54e8; return;
loc_54e8:
    /* RST $38 */
    /* 38:54e8 */     gb_push16(ctx, 0x54e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e9:
    /* JR -1 */
    /* 38:54e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54ea; return;
loc_54ea:
    /* RST $38 */
    /* 38:54ea */     gb_push16(ctx, 0x54eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54eb:
    /* INC H */
    /* 38:54eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54ec */     gb_push16(ctx, 0x54ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ed:
    /* LD B,D */
    /* 38:54ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54ee */     gb_push16(ctx, 0x54ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ef:
    /* NOP */
    /* 38:54ef */     /* NOP */
    /* RST $38 */
    /* 38:54f0 */     gb_push16(ctx, 0x54f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f1:
    /* NOP */
    /* 38:54f1 */     /* NOP */
    /* RST $38 */
    /* 38:54f2 */     gb_push16(ctx, 0x54f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f3:
    /* LD B,D */
    /* 38:54f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54f4 */     gb_push16(ctx, 0x54f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f5:
    /* INC H */
    /* 38:54f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54f6 */     gb_push16(ctx, 0x54f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f7:
    /* JR -1 */
    /* 38:54f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54f8; return;
loc_54f8:
    /* RST $38 */
    /* 38:54f8 */     gb_push16(ctx, 0x54f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f9:
    /* JR -1 */
    /* 38:54f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54fa; return;
loc_54fa:
    /* RST $38 */
    /* 38:54fa */     gb_push16(ctx, 0x54fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54fb:
    /* INC H */
    /* 38:54fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54fc */     gb_push16(ctx, 0x54fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54fd:
    /* LD B,D */
    /* 38:54fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54fe */     gb_push16(ctx, 0x54ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ff:
    /* NOP */
    /* 38:54ff */     /* NOP */
    ctx->pc = 0x5500;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5500 in bank 56 */
    return;
}

/* Function at 38:54a2 */
void func_38_54a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54a2: goto loc_54a2;
        case 0x54a3: goto loc_54a3;
        case 0x54a5: goto loc_54a5;
        case 0x54a7: goto loc_54a7;
        case 0x54a9: goto loc_54a9;
        case 0x54ab: goto loc_54ab;
        case 0x54ad: goto loc_54ad;
        case 0x54b5: goto loc_54b5;
        case 0x54b7: goto loc_54b7;
        case 0x54b9: goto loc_54b9;
        case 0x54bb: goto loc_54bb;
        case 0x54c1: goto loc_54c1;
        case 0x54c3: goto loc_54c3;
        case 0x54c5: goto loc_54c5;
        case 0x54c7: goto loc_54c7;
        case 0x54c8: goto loc_54c8;
        case 0x54c9: goto loc_54c9;
        case 0x54ca: goto loc_54ca;
        case 0x54cb: goto loc_54cb;
        case 0x54cd: goto loc_54cd;
        case 0x54cf: goto loc_54cf;
        case 0x54d1: goto loc_54d1;
        case 0x54d3: goto loc_54d3;
        case 0x54d5: goto loc_54d5;
        case 0x54d7: goto loc_54d7;
        case 0x54d8: goto loc_54d8;
        case 0x54d9: goto loc_54d9;
        case 0x54da: goto loc_54da;
        case 0x54db: goto loc_54db;
        case 0x54dd: goto loc_54dd;
        case 0x54df: goto loc_54df;
        case 0x54e1: goto loc_54e1;
        case 0x54e3: goto loc_54e3;
        case 0x54e5: goto loc_54e5;
        case 0x54e7: goto loc_54e7;
        case 0x54e8: goto loc_54e8;
        case 0x54e9: goto loc_54e9;
        case 0x54ea: goto loc_54ea;
        case 0x54eb: goto loc_54eb;
        case 0x54ed: goto loc_54ed;
        case 0x54ef: goto loc_54ef;
        case 0x54f1: goto loc_54f1;
        case 0x54f3: goto loc_54f3;
        case 0x54f5: goto loc_54f5;
        case 0x54f7: goto loc_54f7;
        case 0x54f8: goto loc_54f8;
        case 0x54f9: goto loc_54f9;
        case 0x54fa: goto loc_54fa;
        case 0x54fb: goto loc_54fb;
        case 0x54fd: goto loc_54fd;
        case 0x54ff: goto loc_54ff;
        default: break;
    }

loc_54a2:
    /* RST $30 */
    /* 38:54a2 */     gb_push16(ctx, 0x54a3);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a3:
    /* LD H,D */
    /* 38:54a3 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 38:54a4 */     gb_push16(ctx, 0x54a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a5:
    /* LD (HL),D */
    /* 38:54a5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 38:54a6 */     gb_push16(ctx, 0x54a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a7:
    /* LD A,D */
    /* 38:54a7 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:54a8 */     gb_push16(ctx, 0x54a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54a9:
    /* LD L,(HL) */
    /* 38:54a9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54aa */     gb_push16(ctx, 0x54ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ab:
    /* LD H,(HL) */
    /* 38:54ab */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $30 */
    /* 38:54ac */     gb_push16(ctx, 0x54ad);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ad:
    /* LD H,D */
    /* 38:54ad */     ctx->h = ctx->d;
    /* DI */
    /* 38:54ae */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 38:54af */     /* NOP */
    /* INC A */
    /* 38:54b0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:54b1 */     /* NOP */
    /* LD A,(HL) */
    /* 38:54b2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:54b3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:54b4 */     gb_push16(ctx, 0x54b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b5:
    /* LD H,(HL) */
    /* 38:54b5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54b6 */     gb_push16(ctx, 0x54b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b7:
    /* LD H,(HL) */
    /* 38:54b7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54b8 */     gb_push16(ctx, 0x54b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54b9:
    /* LD H,(HL) */
    /* 38:54b9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:54ba */     gb_push16(ctx, 0x54bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54bb:
    /* LD H,(HL) */
    /* 38:54bb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:54bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:54bd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:54be */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:54bf */     /* NOP */
    /* RST $38 */
    /* 38:54c0 */     gb_push16(ctx, 0x54c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c1:
    /* NOP */
    /* 38:54c1 */     /* NOP */
    /* RST $38 */
    /* 38:54c2 */     gb_push16(ctx, 0x54c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c3:
    /* LD B,D */
    /* 38:54c3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54c4 */     gb_push16(ctx, 0x54c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c5:
    /* INC H */
    /* 38:54c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54c6 */     gb_push16(ctx, 0x54c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c7:
    /* JR -1 */
    /* 38:54c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54c8; return;
loc_54c8:
    /* RST $38 */
    /* 38:54c8 */     gb_push16(ctx, 0x54c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54c9:
    /* JR -1 */
    /* 38:54c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54ca; return;
loc_54ca:
    /* RST $38 */
    /* 38:54ca */     gb_push16(ctx, 0x54cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cb:
    /* INC H */
    /* 38:54cb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54cc */     gb_push16(ctx, 0x54cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cd:
    /* LD B,D */
    /* 38:54cd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54ce */     gb_push16(ctx, 0x54cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54cf:
    /* NOP */
    /* 38:54cf */     /* NOP */
    /* RST $38 */
    /* 38:54d0 */     gb_push16(ctx, 0x54d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d1:
    /* NOP */
    /* 38:54d1 */     /* NOP */
    /* RST $38 */
    /* 38:54d2 */     gb_push16(ctx, 0x54d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d3:
    /* LD B,D */
    /* 38:54d3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54d4 */     gb_push16(ctx, 0x54d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d5:
    /* INC H */
    /* 38:54d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54d6 */     gb_push16(ctx, 0x54d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d7:
    /* JR -1 */
    /* 38:54d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54d8; return;
loc_54d8:
    /* RST $38 */
    /* 38:54d8 */     gb_push16(ctx, 0x54d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54d9:
    /* JR -1 */
    /* 38:54d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54da; return;
loc_54da:
    /* RST $38 */
    /* 38:54da */     gb_push16(ctx, 0x54db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54db:
    /* INC H */
    /* 38:54db */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54dc */     gb_push16(ctx, 0x54dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54dd:
    /* LD B,D */
    /* 38:54dd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54de */     gb_push16(ctx, 0x54df);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54df:
    /* NOP */
    /* 38:54df */     /* NOP */
    /* RST $38 */
    /* 38:54e0 */     gb_push16(ctx, 0x54e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e1:
    /* NOP */
    /* 38:54e1 */     /* NOP */
    /* RST $38 */
    /* 38:54e2 */     gb_push16(ctx, 0x54e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e3:
    /* LD B,D */
    /* 38:54e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54e4 */     gb_push16(ctx, 0x54e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e5:
    /* INC H */
    /* 38:54e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54e6 */     gb_push16(ctx, 0x54e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e7:
    /* JR -1 */
    /* 38:54e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54e8; return;
loc_54e8:
    /* RST $38 */
    /* 38:54e8 */     gb_push16(ctx, 0x54e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54e9:
    /* JR -1 */
    /* 38:54e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54ea; return;
loc_54ea:
    /* RST $38 */
    /* 38:54ea */     gb_push16(ctx, 0x54eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54eb:
    /* INC H */
    /* 38:54eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54ec */     gb_push16(ctx, 0x54ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ed:
    /* LD B,D */
    /* 38:54ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54ee */     gb_push16(ctx, 0x54ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ef:
    /* NOP */
    /* 38:54ef */     /* NOP */
    /* RST $38 */
    /* 38:54f0 */     gb_push16(ctx, 0x54f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f1:
    /* NOP */
    /* 38:54f1 */     /* NOP */
    /* RST $38 */
    /* 38:54f2 */     gb_push16(ctx, 0x54f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f3:
    /* LD B,D */
    /* 38:54f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54f4 */     gb_push16(ctx, 0x54f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f5:
    /* INC H */
    /* 38:54f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54f6 */     gb_push16(ctx, 0x54f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f7:
    /* JR -1 */
    /* 38:54f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x54f8; return;
loc_54f8:
    /* RST $38 */
    /* 38:54f8 */     gb_push16(ctx, 0x54f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54f9:
    /* JR -1 */
    /* 38:54f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x54fa; return;
loc_54fa:
    /* RST $38 */
    /* 38:54fa */     gb_push16(ctx, 0x54fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54fb:
    /* INC H */
    /* 38:54fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:54fc */     gb_push16(ctx, 0x54fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54fd:
    /* LD B,D */
    /* 38:54fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:54fe */     gb_push16(ctx, 0x54ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_54ff:
    /* NOP */
    /* 38:54ff */     /* NOP */
    ctx->pc = 0x5500;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5500 in bank 56 */
    return;
}

/* Function at 38:5525 */
void func_38_5525(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5525: goto loc_5525;
        case 0x5529: goto loc_5529;
        case 0x5531: goto loc_5531;
        case 0x5533: goto loc_5533;
        case 0x5535: goto loc_5535;
        case 0x5573: goto loc_5573;
        case 0x5575: goto loc_5575;
        case 0x5577: goto loc_5577;
        case 0x5578: goto loc_5578;
        case 0x5579: goto loc_5579;
        case 0x557a: goto loc_557a;
        case 0x557b: goto loc_557b;
        case 0x557d: goto loc_557d;
        case 0x557f: goto loc_557f;
        case 0x5581: goto loc_5581;
        case 0x5583: goto loc_5583;
        case 0x5585: goto loc_5585;
        case 0x5587: goto loc_5587;
        case 0x5588: goto loc_5588;
        case 0x5589: goto loc_5589;
        case 0x558a: goto loc_558a;
        case 0x558b: goto loc_558b;
        case 0x558d: goto loc_558d;
        case 0x558f: goto loc_558f;
        case 0x559a: goto loc_559a;
        case 0x559b: goto loc_559b;
        case 0x559d: goto loc_559d;
        case 0x55a0: goto loc_55a0;
        case 0x55c6: goto loc_55c6;
        case 0x5643: goto loc_5643;
        case 0x5645: goto loc_5645;
        case 0x5647: goto loc_5647;
        case 0x5649: goto loc_5649;
        case 0x564b: goto loc_564b;
        case 0x564f: goto loc_564f;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x565b: goto loc_565b;
        case 0x565d: goto loc_565d;
        case 0x5666: goto loc_5666;
        case 0x5669: goto loc_5669;
        case 0x566e: goto loc_566e;
        case 0x566f: goto loc_566f;
        case 0x567a: goto loc_567a;
        case 0x567b: goto loc_567b;
        case 0x56a3: goto loc_56a3;
        case 0x56a5: goto loc_56a5;
        case 0x56b9: goto loc_56b9;
        case 0x56c3: goto loc_56c3;
        case 0x56d3: goto loc_56d3;
        case 0x56d5: goto loc_56d5;
        case 0x56d8: goto loc_56d8;
        case 0x56e2: goto loc_56e2;
        case 0x56e3: goto loc_56e3;
        case 0x56e9: goto loc_56e9;
        default: break;
    }

loc_5525:
    /* LD H,B */
    /* 38:5525 */     ctx->h = ctx->b;
    /* LD A,(HL) */
    /* 38:5526 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5527 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 38:5528 */     gb_push16(ctx, 0x5529);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5529:
    /* LD B,$ff */
    /* 38:5529 */     ctx->b = 0xff;
    /* LD H,(HL) */
    /* 38:552b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:552c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:552d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:552e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:552f */     /* NOP */
    /* RST $38 */
    /* 38:5530 */     gb_push16(ctx, 0x5531);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5531:
    /* NOP */
    /* 38:5531 */     /* NOP */
    /* RST $38 */
    /* 38:5532 */     gb_push16(ctx, 0x5533);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5533:
    /* LD A,(HL) */
    /* 38:5533 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5534 */     gb_push16(ctx, 0x5535);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5535:
    /* JR 60 */
    /* 38:5535 */     gb_tick(ctx, 12);
    ctx->pc = 0x5573; return;
loc_5573:
    /* LD B,D */
    /* 38:5573 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:5574 */     gb_push16(ctx, 0x5575);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5575:
    /* INC H */
    /* 38:5575 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:5576 */     gb_push16(ctx, 0x5577);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5577:
    /* JR -1 */
    /* 38:5577 */     gb_tick(ctx, 12);
    ctx->pc = 0x5578; return;
loc_5578:
    /* RST $38 */
    /* 38:5578 */     gb_push16(ctx, 0x5579);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5579:
    /* JR -1 */
    /* 38:5579 */     gb_tick(ctx, 12);
    ctx->pc = 0x557a; return;
loc_557a:
    /* RST $38 */
    /* 38:557a */     gb_push16(ctx, 0x557b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_557b:
    /* INC H */
    /* 38:557b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:557c */     gb_push16(ctx, 0x557d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_557d:
    /* LD B,D */
    /* 38:557d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:557e */     gb_push16(ctx, 0x557f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_557f:
    /* NOP */
    /* 38:557f */     /* NOP */
    /* RST $38 */
    /* 38:5580 */     gb_push16(ctx, 0x5581);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5581:
    /* NOP */
    /* 38:5581 */     /* NOP */
    /* RST $38 */
    /* 38:5582 */     gb_push16(ctx, 0x5583);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5583:
    /* LD B,D */
    /* 38:5583 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:5584 */     gb_push16(ctx, 0x5585);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5585:
    /* INC H */
    /* 38:5585 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:5586 */     gb_push16(ctx, 0x5587);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5587:
    /* JR -1 */
    /* 38:5587 */     gb_tick(ctx, 12);
    ctx->pc = 0x5588; return;
loc_5588:
    /* RST $38 */
    /* 38:5588 */     gb_push16(ctx, 0x5589);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5589:
    /* JR -1 */
    /* 38:5589 */     gb_tick(ctx, 12);
    ctx->pc = 0x558a; return;
loc_558a:
    /* RST $38 */
    /* 38:558a */     gb_push16(ctx, 0x558b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558b:
    /* INC H */
    /* 38:558b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:558c */     gb_push16(ctx, 0x558d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558d:
    /* LD B,D */
    /* 38:558d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 38:558e */     gb_push16(ctx, 0x558f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_558f:
    /* NOP */
    /* 38:558f */     /* NOP */
    /* RLCA */
    /* 38:5590 */     gb_rlca(ctx);
    /* RLCA */
    /* 38:5591 */     gb_rlca(ctx);
    /* NOP */
    /* 38:5592 */     /* NOP */
    /* NOP */
    /* 38:5593 */     /* NOP */
    /* NOP */
    /* 38:5594 */     /* NOP */
    /* INC BC */
    /* 38:5595 */     ctx->bc++;
    /* NOP */
    /* 38:5596 */     /* NOP */
    /* INC C */
    /* 38:5597 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR C,3 */
    /* 38:5598 */     if (ctx->f_c) {
        ctx->pc = 0x559d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x559a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_559a:
    /* LD A,H */
    /* 38:559a */     ctx->a = ctx->h;
    ctx->pc = 0x559b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_559b:
    /* NOP */
    /* 38:559b */     /* NOP */
    /* LD A,A */
    /* 38:559c */     ctx->a = ctx->a;
    ctx->pc = 0x559d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_559d:
    /* NOP */
    /* 38:559d */     /* NOP */
    /* JR NC,0 */
    /* 38:559e */     if (!ctx->f_c) {
        ctx->pc = 0x55a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x55a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55a0:
    /* NOP */
    /* 38:55a0 */     /* NOP */
    /* LD (BC),A */
    /* 38:55a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 38:55a2 */     /* NOP */
    /* LD A,(DE) */
    /* 38:55a3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 38:55a4 */     /* NOP */
    /* LD A,(HL-) */
    /* 38:55a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55a5 */     ctx->hl--;
    /* NOP */
    /* 38:55a6 */     /* NOP */
    /* LD H,H */
    /* 38:55a7 */     ctx->h = ctx->h;
    /* NOP */
    /* 38:55a8 */     /* NOP */
    /* SBC A,B */
    /* 38:55a9 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 38:55aa */     /* NOP */
    /* LD H,B */
    /* 38:55ab */     ctx->h = ctx->b;
    /* NOP */
    /* 38:55ac */     /* NOP */
    /* ADD A,B */
    /* 38:55ad */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 38:55ae */     ctx->b = ctx->b;
    /* LD B,B */
    /* 38:55af */     ctx->b = ctx->b;
    /* NOP */
    /* 38:55b0 */     /* NOP */
    /* NOP */
    /* 38:55b1 */     /* NOP */
    /* NOP */
    /* 38:55b2 */     /* NOP */
    /* RRCA */
    /* 38:55b3 */     gb_rrca(ctx);
    /* NOP */
    /* 38:55b4 */     /* NOP */
    /* CP $00 */
    /* 38:55b5 */     gb_cp8(ctx, 0x00);
    /* LD A,B */
    /* 38:55b7 */     ctx->a = ctx->b;
    /* NOP */
    /* 38:55b8 */     /* NOP */
    /* NOP */
    /* 38:55b9 */     /* NOP */
    /* NOP */
    /* 38:55ba */     /* NOP */
    /* NOP */
    /* 38:55bb */     /* NOP */
    /* NOP */
    /* 38:55bc */     /* NOP */
    /* NOP */
    /* 38:55bd */     /* NOP */
    /* NOP */
    /* 38:55be */     /* NOP */
    /* NOP */
    /* 38:55bf */     /* NOP */
    /* NOP */
    /* 38:55c0 */     /* NOP */
    /* NOP */
    /* 38:55c1 */     /* NOP */
    /* NOP */
    /* 38:55c2 */     /* NOP */
    /* NOP */
    /* 38:55c3 */     /* NOP */
    /* NOP */
    /* 38:55c4 */     /* NOP */
    /* NOP */
    /* 38:55c5 */     /* NOP */
    ctx->pc = 0x55c6;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_55c6:
    /* INC BC */
    /* 38:55c6 */     ctx->bc++;
    /* NOP */
    /* 38:55c7 */     /* NOP */
    /* RRCA */
    /* 38:55c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 38:55c9 */     ctx->bc++;
    /* RRA */
    /* 38:55ca */     gb_rra(ctx);
    /* RRCA */
    /* 38:55cb */     gb_rrca(ctx);
    /* LD A,A */
    /* 38:55cc */     ctx->a = ctx->a;
    /* RRA */
    /* 38:55cd */     gb_rra(ctx);
    /* XOR $77 */
    /* 38:55ce */     gb_xor8(ctx, 0x77);
    /* LD A,L */
    /* 38:55d0 */     ctx->a = ctx->l;
    /* LD B,$1d */
    /* 38:55d1 */     ctx->b = 0x1d;
    /* LD C,$1a */
    /* 38:55d3 */     ctx->c = 0x1a;
    /* INC C */
    /* 38:55d5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 38:55d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55d6 */     ctx->hl--;
    /* INC E */
    /* 38:55d7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 38:55d8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 38:55d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x5643; return;
loc_5643:
    /* JR NZ,116 */
    /* 38:5643 */     if (!ctx->f_z) {
        ctx->pc = 0x56b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5645;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5645:
    /* JR NZ,92 */
    /* 38:5645 */     if (!ctx->f_z) {
        ctx->pc = 0x56a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5647;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5647:
    /* JR NZ,-4 */
    /* 38:5647 */     if (!ctx->f_z) {
        ctx->pc = 0x5645;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5649;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5649:
    /* NOP */
    /* 38:5649 */     /* NOP */
    /* RST $38 */
    /* 38:564a */     gb_push16(ctx, 0x564b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564b:
    /* LDH A,($FF00+$ff) */
    /* 38:564b */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 38:564d */     /* NOP */
    /* RST $38 */
    /* 38:564e */     gb_push16(ctx, 0x564f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564f:
    /* RST $38 */
    /* 38:564f */     gb_push16(ctx, 0x5650);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5650:
    /* XOR $c4 */
    /* 38:5650 */     gb_xor8(ctx, 0xc4);
    /* XOR $04 */
    /* 38:5652 */     gb_xor8(ctx, 0x04);
    /* LD A,$04 */
    /* 38:5654 */     ctx->a = 0x04;
    /* LD A,D */
    /* 38:5656 */     ctx->a = ctx->d;
    /* INC B */
    /* 38:5657 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 38:5658 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5659:
    /* NOP */
    /* 38:5659 */     /* NOP */
    /* RST $38 */
    /* 38:565a */     gb_push16(ctx, 0x565b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565b:
    /* RLCA */
    /* 38:565b */     gb_rlca(ctx);
    /* RST $30 */
    /* 38:565c */     gb_push16(ctx, 0x565d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565d:
    /* LD ($ebff),SP */
    /* 38:565d */     gb_write16(ctx, 0xebff, ctx->sp);
    /* NOP */
    /* 38:5660 */     /* NOP */
    /* NOP */
    /* 38:5661 */     /* NOP */
    /* NOP */
    /* 38:5662 */     /* NOP */
    /* NOP */
    /* 38:5663 */     /* NOP */
    /* NOP */
    /* 38:5664 */     /* NOP */
    /* NOP */
    /* 38:5665 */     /* NOP */
    ctx->pc = 0x5666;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5666:
    /* INC E */
    /* 38:5666 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 38:5667 */     /* NOP */
    /* RST $28 */
    /* 38:5668 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5669:
    /* STOP */
    /* 38:5669 */     gb_stop(ctx);
    /* SUB $df */
    /* 38:566b */     gb_sub8(ctx, 0xdf);
    /* JR NZ,-1 */
    /* 38:566d */     if (!ctx->f_z) {
        ctx->pc = 0x566e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_566f; /* fallthrough */
loc_566e:
    /* RST $38 */
    /* 38:566e */     gb_push16(ctx, 0x566f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566f:
    /* XOR (HL) */
    /* 38:566f */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JR 8 */
    /* 38:5670 */     gb_tick(ctx, 12);
    ctx->pc = 0x567a; return;
loc_567a:
    /* NOP */
    /* 38:567a */     /* NOP */
    ctx->pc = 0x567b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_567b:
    goto loc_567b; /* fallthrough */
loc_56a3:
    /* NOP */
    /* 38:56a3 */     /* NOP */
    /* RST $38 */
    /* 38:56a4 */     gb_push16(ctx, 0x56a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a5:
    /* NOP */
    /* 38:56a5 */     /* NOP */
    /* POP AF */
    /* 38:56a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 38:56a7 */     /* NOP */
    /* LD E,H */
    /* 38:56a8 */     ctx->e = ctx->h;
    /* NOP */
    /* 38:56a9 */     /* NOP */
    /* NOP */
    /* 38:56aa */     /* NOP */
    /* NOP */
    /* 38:56ab */     /* NOP */
    /* NOP */
    /* 38:56ac */     /* NOP */
    /* NOP */
    /* 38:56ad */     /* NOP */
    /* NOP */
    /* 38:56ae */     /* NOP */
    /* NOP */
    /* 38:56af */     /* NOP */
    /* INC D */
    /* 38:56b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56b1 in bank 56 */
    return;
loc_56b9:
    /* NOP */
    /* 38:56b9 */     /* NOP */
    /* ADC A,B */
    /* 38:56ba */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 38:56bb */     /* NOP */
    /* NOP */
    /* 38:56bc */     /* NOP */
    /* NOP */
    /* 38:56bd */     /* NOP */
    /* NOP */
    /* 38:56be */     /* NOP */
    /* NOP */
    /* 38:56bf */     /* NOP */
    /* LD D,C */
    /* 38:56c0 */     ctx->d = ctx->c;
    /* XOR (HL) */
    /* 38:56c1 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 38:56c2 */     gb_push16(ctx, 0x56c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c3:
    /* NOP */
    /* 38:56c3 */     /* NOP */
    /* RRA */
    /* 38:56c4 */     gb_rra(ctx);
    /* NOP */
    /* 38:56c5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 38:56c6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH ($FF00+$00),A */
    /* 38:56c8 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD ($0000),SP */
    /* 38:56ca */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 38:56cd */     /* NOP */
    /* NOP */
    /* 38:56ce */     /* NOP */
    /* NOP */
    /* 38:56cf */     /* NOP */
    /* ADD A,L */
    /* 38:56d0 */     gb_add8(ctx, ctx->l);
    /* LD A,D */
    /* 38:56d1 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:56d2 */     gb_push16(ctx, 0x56d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d3:
    /* NOP */
    /* 38:56d3 */     /* NOP */
    /* RST $38 */
    /* 38:56d4 */     gb_push16(ctx, 0x56d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d5:
    /* NOP */
    /* 38:56d5 */     /* NOP */
    /* JR C,0 */
    /* 38:56d6 */     if (ctx->f_c) {
        ctx->pc = 0x56d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56d8:
    /* RLCA */
    /* 38:56d8 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56d9 */     /* NOP */
    /* NOP */
    /* 38:56da */     /* NOP */
    /* NOP */
    /* 38:56db */     /* NOP */
    /* NOP */
    /* 38:56dc */     /* NOP */
    /* NOP */
    /* 38:56dd */     /* NOP */
    /* NOP */
    /* 38:56de */     /* NOP */
    /* NOP */
    /* 38:56df */     /* NOP */
    /* NOP */
    /* 38:56e0 */     /* NOP */
    /* RST $38 */
    /* 38:56e1 */     gb_push16(ctx, 0x56e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e2:
    /* RST $38 */
    /* 38:56e2 */     gb_push16(ctx, 0x56e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e3:
    /* NOP */
    /* 38:56e3 */     /* NOP */
    /* RLCA */
    /* 38:56e4 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56e5 */     /* NOP */
    /* CP A */
    /* 38:56e6 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 38:56e7 */     /* NOP */
    /* RET NZ */
    /* 38:56e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56e9:
    /* NOP */
    /* 38:56e9 */     /* NOP */
    /* LD C,B */
    /* 38:56ea */     ctx->c = ctx->b;
    /* NOP */
    /* 38:56eb */     /* NOP */
    /* NOP */
    /* 38:56ec */     /* NOP */
    /* NOP */
    /* 38:56ed */     /* NOP */
    /* NOP */
    /* 38:56ee */     /* NOP */
    /* NOP */
    /* 38:56ef */     /* NOP */
    /* INC D */
    /* 38:56f0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56f1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56f1 in bank 56 */
    return;
}

/* Function at 38:553e */
void func_38_553e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x553e: goto loc_553e;
        case 0x5541: goto loc_5541;
        case 0x5543: goto loc_5543;
        case 0x5545: goto loc_5545;
        case 0x5547: goto loc_5547;
        case 0x5549: goto loc_5549;
        case 0x554b: goto loc_554b;
        case 0x5551: goto loc_5551;
        case 0x5553: goto loc_5553;
        case 0x5555: goto loc_5555;
        case 0x5557: goto loc_5557;
        case 0x5559: goto loc_5559;
        case 0x559b: goto loc_559b;
        case 0x559d: goto loc_559d;
        case 0x55a0: goto loc_55a0;
        case 0x55c6: goto loc_55c6;
        case 0x5643: goto loc_5643;
        case 0x5645: goto loc_5645;
        case 0x5647: goto loc_5647;
        case 0x5649: goto loc_5649;
        case 0x564b: goto loc_564b;
        case 0x564f: goto loc_564f;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x565b: goto loc_565b;
        case 0x565d: goto loc_565d;
        case 0x5666: goto loc_5666;
        case 0x5669: goto loc_5669;
        case 0x566e: goto loc_566e;
        case 0x566f: goto loc_566f;
        case 0x567a: goto loc_567a;
        case 0x567b: goto loc_567b;
        case 0x56a3: goto loc_56a3;
        case 0x56a5: goto loc_56a5;
        case 0x56b9: goto loc_56b9;
        case 0x56c3: goto loc_56c3;
        case 0x56d3: goto loc_56d3;
        case 0x56d5: goto loc_56d5;
        case 0x56d8: goto loc_56d8;
        case 0x56e2: goto loc_56e2;
        case 0x56e3: goto loc_56e3;
        case 0x56e9: goto loc_56e9;
        default: break;
    }

loc_553e:
    /* INC A */
    /* 38:553e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:553f */     /* NOP */
    /* RST $20 */
    /* 38:5540 */     gb_push16(ctx, 0x5541);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5541:
    /* NOP */
    /* 38:5541 */     /* NOP */
    /* RST $38 */
    /* 38:5542 */     gb_push16(ctx, 0x5543);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5543:
    /* LD H,(HL) */
    /* 38:5543 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5544 */     gb_push16(ctx, 0x5545);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5545:
    /* LD H,(HL) */
    /* 38:5545 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5546 */     gb_push16(ctx, 0x5547);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5547:
    /* LD H,(HL) */
    /* 38:5547 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5548 */     gb_push16(ctx, 0x5549);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5549:
    /* LD H,(HL) */
    /* 38:5549 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:554a */     gb_push16(ctx, 0x554b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_554b:
    /* LD H,(HL) */
    /* 38:554b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 38:554c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:554d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 38:554e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:554f */     /* NOP */
    /* RST $38 */
    /* 38:5550 */     gb_push16(ctx, 0x5551);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5551:
    /* NOP */
    /* 38:5551 */     /* NOP */
    /* RST $38 */
    /* 38:5552 */     gb_push16(ctx, 0x5553);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5553:
    /* LD H,(HL) */
    /* 38:5553 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5554 */     gb_push16(ctx, 0x5555);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5555:
    /* LD H,(HL) */
    /* 38:5555 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5556 */     gb_push16(ctx, 0x5557);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5557:
    /* LD H,(HL) */
    /* 38:5557 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 38:5558 */     gb_push16(ctx, 0x5559);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5559:
    /* INC H */
    /* 38:5559 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 38:555a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:555b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 38:555c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 60 */
    /* 38:555d */     gb_tick(ctx, 12);
    ctx->pc = 0x559b; return;
loc_559b:
    /* NOP */
    /* 38:559b */     /* NOP */
    /* LD A,A */
    /* 38:559c */     ctx->a = ctx->a;
    ctx->pc = 0x559d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_559d:
    /* NOP */
    /* 38:559d */     /* NOP */
    /* JR NC,0 */
    /* 38:559e */     if (!ctx->f_c) {
        ctx->pc = 0x55a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x55a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55a0:
    /* NOP */
    /* 38:55a0 */     /* NOP */
    /* LD (BC),A */
    /* 38:55a1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 38:55a2 */     /* NOP */
    /* LD A,(DE) */
    /* 38:55a3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 38:55a4 */     /* NOP */
    /* LD A,(HL-) */
    /* 38:55a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55a5 */     ctx->hl--;
    /* NOP */
    /* 38:55a6 */     /* NOP */
    /* LD H,H */
    /* 38:55a7 */     ctx->h = ctx->h;
    /* NOP */
    /* 38:55a8 */     /* NOP */
    /* SBC A,B */
    /* 38:55a9 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 38:55aa */     /* NOP */
    /* LD H,B */
    /* 38:55ab */     ctx->h = ctx->b;
    /* NOP */
    /* 38:55ac */     /* NOP */
    /* ADD A,B */
    /* 38:55ad */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 38:55ae */     ctx->b = ctx->b;
    /* LD B,B */
    /* 38:55af */     ctx->b = ctx->b;
    /* NOP */
    /* 38:55b0 */     /* NOP */
    /* NOP */
    /* 38:55b1 */     /* NOP */
    /* NOP */
    /* 38:55b2 */     /* NOP */
    /* RRCA */
    /* 38:55b3 */     gb_rrca(ctx);
    /* NOP */
    /* 38:55b4 */     /* NOP */
    /* CP $00 */
    /* 38:55b5 */     gb_cp8(ctx, 0x00);
    /* LD A,B */
    /* 38:55b7 */     ctx->a = ctx->b;
    /* NOP */
    /* 38:55b8 */     /* NOP */
    /* NOP */
    /* 38:55b9 */     /* NOP */
    /* NOP */
    /* 38:55ba */     /* NOP */
    /* NOP */
    /* 38:55bb */     /* NOP */
    /* NOP */
    /* 38:55bc */     /* NOP */
    /* NOP */
    /* 38:55bd */     /* NOP */
    /* NOP */
    /* 38:55be */     /* NOP */
    /* NOP */
    /* 38:55bf */     /* NOP */
    /* NOP */
    /* 38:55c0 */     /* NOP */
    /* NOP */
    /* 38:55c1 */     /* NOP */
    /* NOP */
    /* 38:55c2 */     /* NOP */
    /* NOP */
    /* 38:55c3 */     /* NOP */
    /* NOP */
    /* 38:55c4 */     /* NOP */
    /* NOP */
    /* 38:55c5 */     /* NOP */
    ctx->pc = 0x55c6;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
loc_55c6:
    /* INC BC */
    /* 38:55c6 */     ctx->bc++;
    /* NOP */
    /* 38:55c7 */     /* NOP */
    /* RRCA */
    /* 38:55c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 38:55c9 */     ctx->bc++;
    /* RRA */
    /* 38:55ca */     gb_rra(ctx);
    /* RRCA */
    /* 38:55cb */     gb_rrca(ctx);
    /* LD A,A */
    /* 38:55cc */     ctx->a = ctx->a;
    /* RRA */
    /* 38:55cd */     gb_rra(ctx);
    /* XOR $77 */
    /* 38:55ce */     gb_xor8(ctx, 0x77);
    /* LD A,L */
    /* 38:55d0 */     ctx->a = ctx->l;
    /* LD B,$1d */
    /* 38:55d1 */     ctx->b = 0x1d;
    /* LD C,$1a */
    /* 38:55d3 */     ctx->c = 0x1a;
    /* INC C */
    /* 38:55d5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 38:55d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55d6 */     ctx->hl--;
    /* INC E */
    /* 38:55d7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 38:55d8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 38:55d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x5643; return;
loc_5643:
    /* JR NZ,116 */
    /* 38:5643 */     if (!ctx->f_z) {
        ctx->pc = 0x56b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5645;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5645:
    /* JR NZ,92 */
    /* 38:5645 */     if (!ctx->f_z) {
        ctx->pc = 0x56a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5647;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5647:
    /* JR NZ,-4 */
    /* 38:5647 */     if (!ctx->f_z) {
        ctx->pc = 0x5645;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5649;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5649:
    /* NOP */
    /* 38:5649 */     /* NOP */
    /* RST $38 */
    /* 38:564a */     gb_push16(ctx, 0x564b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564b:
    /* LDH A,($FF00+$ff) */
    /* 38:564b */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 38:564d */     /* NOP */
    /* RST $38 */
    /* 38:564e */     gb_push16(ctx, 0x564f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564f:
    /* RST $38 */
    /* 38:564f */     gb_push16(ctx, 0x5650);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5650:
    /* XOR $c4 */
    /* 38:5650 */     gb_xor8(ctx, 0xc4);
    /* XOR $04 */
    /* 38:5652 */     gb_xor8(ctx, 0x04);
    /* LD A,$04 */
    /* 38:5654 */     ctx->a = 0x04;
    /* LD A,D */
    /* 38:5656 */     ctx->a = ctx->d;
    /* INC B */
    /* 38:5657 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 38:5658 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5659:
    /* NOP */
    /* 38:5659 */     /* NOP */
    /* RST $38 */
    /* 38:565a */     gb_push16(ctx, 0x565b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565b:
    /* RLCA */
    /* 38:565b */     gb_rlca(ctx);
    /* RST $30 */
    /* 38:565c */     gb_push16(ctx, 0x565d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565d:
    /* LD ($ebff),SP */
    /* 38:565d */     gb_write16(ctx, 0xebff, ctx->sp);
    /* NOP */
    /* 38:5660 */     /* NOP */
    /* NOP */
    /* 38:5661 */     /* NOP */
    /* NOP */
    /* 38:5662 */     /* NOP */
    /* NOP */
    /* 38:5663 */     /* NOP */
    /* NOP */
    /* 38:5664 */     /* NOP */
    /* NOP */
    /* 38:5665 */     /* NOP */
    ctx->pc = 0x5666;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5666:
    /* INC E */
    /* 38:5666 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 38:5667 */     /* NOP */
    /* RST $28 */
    /* 38:5668 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5669:
    /* STOP */
    /* 38:5669 */     gb_stop(ctx);
    /* SUB $df */
    /* 38:566b */     gb_sub8(ctx, 0xdf);
    /* JR NZ,-1 */
    /* 38:566d */     if (!ctx->f_z) {
        ctx->pc = 0x566e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_566f; /* fallthrough */
loc_566e:
    /* RST $38 */
    /* 38:566e */     gb_push16(ctx, 0x566f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566f:
    /* XOR (HL) */
    /* 38:566f */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JR 8 */
    /* 38:5670 */     gb_tick(ctx, 12);
    ctx->pc = 0x567a; return;
loc_567a:
    /* NOP */
    /* 38:567a */     /* NOP */
    ctx->pc = 0x567b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_567b:
    goto loc_567b; /* fallthrough */
loc_56a3:
    /* NOP */
    /* 38:56a3 */     /* NOP */
    /* RST $38 */
    /* 38:56a4 */     gb_push16(ctx, 0x56a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a5:
    /* NOP */
    /* 38:56a5 */     /* NOP */
    /* POP AF */
    /* 38:56a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 38:56a7 */     /* NOP */
    /* LD E,H */
    /* 38:56a8 */     ctx->e = ctx->h;
    /* NOP */
    /* 38:56a9 */     /* NOP */
    /* NOP */
    /* 38:56aa */     /* NOP */
    /* NOP */
    /* 38:56ab */     /* NOP */
    /* NOP */
    /* 38:56ac */     /* NOP */
    /* NOP */
    /* 38:56ad */     /* NOP */
    /* NOP */
    /* 38:56ae */     /* NOP */
    /* NOP */
    /* 38:56af */     /* NOP */
    /* INC D */
    /* 38:56b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56b1 in bank 56 */
    return;
loc_56b9:
    /* NOP */
    /* 38:56b9 */     /* NOP */
    /* ADC A,B */
    /* 38:56ba */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 38:56bb */     /* NOP */
    /* NOP */
    /* 38:56bc */     /* NOP */
    /* NOP */
    /* 38:56bd */     /* NOP */
    /* NOP */
    /* 38:56be */     /* NOP */
    /* NOP */
    /* 38:56bf */     /* NOP */
    /* LD D,C */
    /* 38:56c0 */     ctx->d = ctx->c;
    /* XOR (HL) */
    /* 38:56c1 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 38:56c2 */     gb_push16(ctx, 0x56c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c3:
    /* NOP */
    /* 38:56c3 */     /* NOP */
    /* RRA */
    /* 38:56c4 */     gb_rra(ctx);
    /* NOP */
    /* 38:56c5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 38:56c6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH ($FF00+$00),A */
    /* 38:56c8 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD ($0000),SP */
    /* 38:56ca */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 38:56cd */     /* NOP */
    /* NOP */
    /* 38:56ce */     /* NOP */
    /* NOP */
    /* 38:56cf */     /* NOP */
    /* ADD A,L */
    /* 38:56d0 */     gb_add8(ctx, ctx->l);
    /* LD A,D */
    /* 38:56d1 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:56d2 */     gb_push16(ctx, 0x56d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d3:
    /* NOP */
    /* 38:56d3 */     /* NOP */
    /* RST $38 */
    /* 38:56d4 */     gb_push16(ctx, 0x56d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d5:
    /* NOP */
    /* 38:56d5 */     /* NOP */
    /* JR C,0 */
    /* 38:56d6 */     if (ctx->f_c) {
        ctx->pc = 0x56d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56d8:
    /* RLCA */
    /* 38:56d8 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56d9 */     /* NOP */
    /* NOP */
    /* 38:56da */     /* NOP */
    /* NOP */
    /* 38:56db */     /* NOP */
    /* NOP */
    /* 38:56dc */     /* NOP */
    /* NOP */
    /* 38:56dd */     /* NOP */
    /* NOP */
    /* 38:56de */     /* NOP */
    /* NOP */
    /* 38:56df */     /* NOP */
    /* NOP */
    /* 38:56e0 */     /* NOP */
    /* RST $38 */
    /* 38:56e1 */     gb_push16(ctx, 0x56e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e2:
    /* RST $38 */
    /* 38:56e2 */     gb_push16(ctx, 0x56e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e3:
    /* NOP */
    /* 38:56e3 */     /* NOP */
    /* RLCA */
    /* 38:56e4 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56e5 */     /* NOP */
    /* CP A */
    /* 38:56e6 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 38:56e7 */     /* NOP */
    /* RET NZ */
    /* 38:56e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56e9:
    /* NOP */
    /* 38:56e9 */     /* NOP */
    /* LD C,B */
    /* 38:56ea */     ctx->c = ctx->b;
    /* NOP */
    /* 38:56eb */     /* NOP */
    /* NOP */
    /* 38:56ec */     /* NOP */
    /* NOP */
    /* 38:56ed */     /* NOP */
    /* NOP */
    /* 38:56ee */     /* NOP */
    /* NOP */
    /* 38:56ef */     /* NOP */
    /* INC D */
    /* 38:56f0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56f1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56f1 in bank 56 */
    return;
}

/* Function at 38:55ed */
void func_38_55ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55ed: goto loc_55ed;
        case 0x560d: goto loc_560d;
        case 0x5621: goto loc_5621;
        case 0x5624: goto loc_5624;
        case 0x5641: goto loc_5641;
        case 0x5643: goto loc_5643;
        case 0x5645: goto loc_5645;
        case 0x5647: goto loc_5647;
        case 0x5649: goto loc_5649;
        case 0x564b: goto loc_564b;
        case 0x564f: goto loc_564f;
        case 0x5650: goto loc_5650;
        case 0x5659: goto loc_5659;
        case 0x565b: goto loc_565b;
        case 0x565d: goto loc_565d;
        case 0x5666: goto loc_5666;
        case 0x5669: goto loc_5669;
        case 0x566e: goto loc_566e;
        case 0x566f: goto loc_566f;
        case 0x567a: goto loc_567a;
        case 0x567b: goto loc_567b;
        case 0x56a3: goto loc_56a3;
        case 0x56a5: goto loc_56a5;
        case 0x56b9: goto loc_56b9;
        case 0x56c3: goto loc_56c3;
        case 0x56d3: goto loc_56d3;
        case 0x56d5: goto loc_56d5;
        case 0x56d8: goto loc_56d8;
        case 0x56e2: goto loc_56e2;
        case 0x56e3: goto loc_56e3;
        case 0x56e9: goto loc_56e9;
        default: break;
    }

loc_55ed:
    /* LD B,A */
    /* 38:55ed */     ctx->b = ctx->a;
    /* LD E,L */
    /* 38:55ee */     ctx->e = ctx->l;
    /* LD C,$1e */
    /* 38:55ef */     ctx->c = 0x1e;
    /* INC C */
    /* 38:55f1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 38:55f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55f2 */     ctx->hl--;
    /* INC E */
    /* 38:55f3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL-) */
    /* 38:55f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:55f4 */     ctx->hl--;
    /* INC E */
    /* 38:55f5 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 38:55f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 20 */
    /* 38:55f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x560d; return;
loc_560d:
    /* NOP */
    /* 38:560d */     /* NOP */
    /* LD B,D */
    /* 38:560e */     ctx->b = ctx->d;
    /* NOP */
    /* 38:560f */     /* NOP */
    /* INC B */
    /* 38:5610 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 38:5611 */     /* NOP */
    /* INC B */
    /* 38:5612 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 38:5613 */     /* NOP */
    /* LD E,$00 */
    /* 38:5614 */     ctx->e = 0x00;
    /* LD (DE),A */
    /* 38:5616 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 38:5617 */     /* NOP */
    /* ADD HL,SP */
    /* 38:5618 */     gb_add16(ctx, ctx->sp);
    /* STOP */
    /* 38:5619 */     gb_stop(ctx);
    /* STOP */
    /* 38:561b */     gb_stop(ctx);
    /* STOP */
    /* 38:561d */     gb_stop(ctx);
    /* JR NC,32 */
    /* 38:561f */     if (!ctx->f_c) {
        ctx->pc = 0x5641;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5621;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5621:
    /* NOP */
    /* 38:5621 */     /* NOP */
    /* JR NZ,0 */
    /* 38:5622 */     if (!ctx->f_z) {
        ctx->pc = 0x5624;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5624;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5624:
    /* LD A,B */
    /* 38:5624 */     ctx->a = ctx->b;
    /* NOP */
    /* 38:5625 */     /* NOP */
    /* LD C,B */
    /* 38:5626 */     ctx->c = ctx->b;
    /* NOP */
    /* 38:5627 */     /* NOP */
    /* LD A,H */
    /* 38:5628 */     ctx->a = ctx->h;
    /* LD ($08fc),SP */
    /* 38:5629 */     gb_write16(ctx, 0x08fc, ctx->sp);
    ctx->pc = 0x562c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x562c in bank 56 */
    return;
loc_5641:
    /* INC HL */
    /* 38:5641 */     ctx->hl++;
    /* LD (HL),E */
    /* 38:5642 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5643;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5643:
    /* JR NZ,116 */
    /* 38:5643 */     if (!ctx->f_z) {
        ctx->pc = 0x56b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5645;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5645:
    /* JR NZ,92 */
    /* 38:5645 */     if (!ctx->f_z) {
        ctx->pc = 0x56a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5647;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5647:
    /* JR NZ,-4 */
    /* 38:5647 */     if (!ctx->f_z) {
        ctx->pc = 0x5645;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5649;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5649:
    /* NOP */
    /* 38:5649 */     /* NOP */
    /* RST $38 */
    /* 38:564a */     gb_push16(ctx, 0x564b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564b:
    /* LDH A,($FF00+$ff) */
    /* 38:564b */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 38:564d */     /* NOP */
    /* RST $38 */
    /* 38:564e */     gb_push16(ctx, 0x564f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_564f:
    /* RST $38 */
    /* 38:564f */     gb_push16(ctx, 0x5650);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5650:
    /* XOR $c4 */
    /* 38:5650 */     gb_xor8(ctx, 0xc4);
    /* XOR $04 */
    /* 38:5652 */     gb_xor8(ctx, 0x04);
    /* LD A,$04 */
    /* 38:5654 */     ctx->a = 0x04;
    /* LD A,D */
    /* 38:5656 */     ctx->a = ctx->d;
    /* INC B */
    /* 38:5657 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 38:5658 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5659:
    /* NOP */
    /* 38:5659 */     /* NOP */
    /* RST $38 */
    /* 38:565a */     gb_push16(ctx, 0x565b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565b:
    /* RLCA */
    /* 38:565b */     gb_rlca(ctx);
    /* RST $30 */
    /* 38:565c */     gb_push16(ctx, 0x565d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565d:
    /* LD ($ebff),SP */
    /* 38:565d */     gb_write16(ctx, 0xebff, ctx->sp);
    /* NOP */
    /* 38:5660 */     /* NOP */
    /* NOP */
    /* 38:5661 */     /* NOP */
    /* NOP */
    /* 38:5662 */     /* NOP */
    /* NOP */
    /* 38:5663 */     /* NOP */
    /* NOP */
    /* 38:5664 */     /* NOP */
    /* NOP */
    /* 38:5665 */     /* NOP */
    ctx->pc = 0x5666;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5666:
    /* INC E */
    /* 38:5666 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 38:5667 */     /* NOP */
    /* RST $28 */
    /* 38:5668 */     gb_push16(ctx, 0x5669);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5669:
    /* STOP */
    /* 38:5669 */     gb_stop(ctx);
    /* SUB $df */
    /* 38:566b */     gb_sub8(ctx, 0xdf);
    /* JR NZ,-1 */
    /* 38:566d */     if (!ctx->f_z) {
        ctx->pc = 0x566e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x566f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_566f; /* fallthrough */
loc_566e:
    /* RST $38 */
    /* 38:566e */     gb_push16(ctx, 0x566f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_566f:
    /* XOR (HL) */
    /* 38:566f */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JR 8 */
    /* 38:5670 */     gb_tick(ctx, 12);
    ctx->pc = 0x567a; return;
loc_567a:
    /* NOP */
    /* 38:567a */     /* NOP */
    ctx->pc = 0x567b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_567b:
    goto loc_567b; /* fallthrough */
loc_56a3:
    /* NOP */
    /* 38:56a3 */     /* NOP */
    /* RST $38 */
    /* 38:56a4 */     gb_push16(ctx, 0x56a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a5:
    /* NOP */
    /* 38:56a5 */     /* NOP */
    /* POP AF */
    /* 38:56a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 38:56a7 */     /* NOP */
    /* LD E,H */
    /* 38:56a8 */     ctx->e = ctx->h;
    /* NOP */
    /* 38:56a9 */     /* NOP */
    /* NOP */
    /* 38:56aa */     /* NOP */
    /* NOP */
    /* 38:56ab */     /* NOP */
    /* NOP */
    /* 38:56ac */     /* NOP */
    /* NOP */
    /* 38:56ad */     /* NOP */
    /* NOP */
    /* 38:56ae */     /* NOP */
    /* NOP */
    /* 38:56af */     /* NOP */
    /* INC D */
    /* 38:56b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56b1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56b1 in bank 56 */
    return;
loc_56b9:
    /* NOP */
    /* 38:56b9 */     /* NOP */
    /* ADC A,B */
    /* 38:56ba */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 38:56bb */     /* NOP */
    /* NOP */
    /* 38:56bc */     /* NOP */
    /* NOP */
    /* 38:56bd */     /* NOP */
    /* NOP */
    /* 38:56be */     /* NOP */
    /* NOP */
    /* 38:56bf */     /* NOP */
    /* LD D,C */
    /* 38:56c0 */     ctx->d = ctx->c;
    /* XOR (HL) */
    /* 38:56c1 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 38:56c2 */     gb_push16(ctx, 0x56c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c3:
    /* NOP */
    /* 38:56c3 */     /* NOP */
    /* RRA */
    /* 38:56c4 */     gb_rra(ctx);
    /* NOP */
    /* 38:56c5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 38:56c6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH ($FF00+$00),A */
    /* 38:56c8 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD ($0000),SP */
    /* 38:56ca */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 38:56cd */     /* NOP */
    /* NOP */
    /* 38:56ce */     /* NOP */
    /* NOP */
    /* 38:56cf */     /* NOP */
    /* ADD A,L */
    /* 38:56d0 */     gb_add8(ctx, ctx->l);
    /* LD A,D */
    /* 38:56d1 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:56d2 */     gb_push16(ctx, 0x56d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d3:
    /* NOP */
    /* 38:56d3 */     /* NOP */
    /* RST $38 */
    /* 38:56d4 */     gb_push16(ctx, 0x56d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d5:
    /* NOP */
    /* 38:56d5 */     /* NOP */
    /* JR C,0 */
    /* 38:56d6 */     if (ctx->f_c) {
        ctx->pc = 0x56d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56d8:
    /* RLCA */
    /* 38:56d8 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56d9 */     /* NOP */
    /* NOP */
    /* 38:56da */     /* NOP */
    /* NOP */
    /* 38:56db */     /* NOP */
    /* NOP */
    /* 38:56dc */     /* NOP */
    /* NOP */
    /* 38:56dd */     /* NOP */
    /* NOP */
    /* 38:56de */     /* NOP */
    /* NOP */
    /* 38:56df */     /* NOP */
    /* NOP */
    /* 38:56e0 */     /* NOP */
    /* RST $38 */
    /* 38:56e1 */     gb_push16(ctx, 0x56e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e2:
    /* RST $38 */
    /* 38:56e2 */     gb_push16(ctx, 0x56e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e3:
    /* NOP */
    /* 38:56e3 */     /* NOP */
    /* RLCA */
    /* 38:56e4 */     gb_rlca(ctx);
    /* NOP */
    /* 38:56e5 */     /* NOP */
    /* CP A */
    /* 38:56e6 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 38:56e7 */     /* NOP */
    /* RET NZ */
    /* 38:56e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_56e9:
    /* NOP */
    /* 38:56e9 */     /* NOP */
    /* LD C,B */
    /* 38:56ea */     ctx->c = ctx->b;
    /* NOP */
    /* 38:56eb */     /* NOP */
    /* NOP */
    /* 38:56ec */     /* NOP */
    /* NOP */
    /* 38:56ed */     /* NOP */
    /* NOP */
    /* 38:56ee */     /* NOP */
    /* NOP */
    /* 38:56ef */     /* NOP */
    /* INC D */
    /* 38:56f0 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x56f1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x56f1 in bank 56 */
    return;
}

/* Function at 38:5672 */
void func_38_5672(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5672: goto loc_5672;
        case 0x567b: goto loc_567b;
        default: break;
    }

loc_5672:
    /* INC H */
    /* 38:5672 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC E */
    /* 38:5673 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 38:5674 */     /* NOP */
    /* INC A */
    /* 38:5675 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:5676 */     /* NOP */
    /* INC A */
    /* 38:5677 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:5678 */     /* NOP */
    /* JR 0 */
    /* 38:5679 */     gb_tick(ctx, 12);
    ctx->pc = 0x567b; return;
loc_567b:
    goto loc_567b; /* fallthrough */
}

/* Function at 38:5734 */
void func_38_5734(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5734: goto loc_5734;
        case 0x573a: goto loc_573a;
        case 0x5743: goto loc_5743;
        case 0x5753: goto loc_5753;
        case 0x5762: goto loc_5762;
        case 0x5763: goto loc_5763;
        default: break;
    }

loc_5734:
    /* ADD A,E */
    /* 38:5734 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 38:5735 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 38:5736 */     gb_write8(ctx, 0xff00, ctx->a);
    /* JR 0 */
    /* 38:5738 */     gb_tick(ctx, 12);
    ctx->pc = 0x573a; return;
loc_573a:
    /* LD B,B */
    /* 38:573a */     ctx->b = ctx->b;
    /* NOP */
    /* 38:573b */     /* NOP */
    /* NOP */
    /* 38:573c */     /* NOP */
    /* NOP */
    /* 38:573d */     /* NOP */
    /* NOP */
    /* 38:573e */     /* NOP */
    /* NOP */
    /* 38:573f */     /* NOP */
    /* LD D,C */
    /* 38:5740 */     ctx->d = ctx->c;
    /* XOR (HL) */
    /* 38:5741 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 38:5742 */     gb_push16(ctx, 0x5743);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5743:
    /* NOP */
    /* 38:5743 */     /* NOP */
    /* LD HL,SP+0 */
    /* 38:5744 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,(HL) */
    /* 38:5746 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:5747 */     /* NOP */
    /* INC B */
    /* 38:5748 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 38:5749 */     /* NOP */
    /* ADD A,B */
    /* 38:574a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 38:574b */     /* NOP */
    /* NOP */
    /* 38:574c */     /* NOP */
    /* NOP */
    /* 38:574d */     /* NOP */
    /* NOP */
    /* 38:574e */     /* NOP */
    /* NOP */
    /* 38:574f */     /* NOP */
    /* ADD A,L */
    /* 38:5750 */     gb_add8(ctx, ctx->l);
    /* LD A,D */
    /* 38:5751 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 38:5752 */     gb_push16(ctx, 0x5753);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5753:
    /* NOP */
    /* 38:5753 */     /* NOP */
    /* CCF */
    /* 38:5754 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 38:5755 */     /* NOP */
    /* LD BC,$1800 */
    /* 38:5756 */     ctx->bc = 0x1800;
    /* NOP */
    /* 38:5759 */     /* NOP */
    /* NOP */
    /* 38:575a */     /* NOP */
    /* NOP */
    /* 38:575b */     /* NOP */
    /* NOP */
    /* 38:575c */     /* NOP */
    /* NOP */
    /* 38:575d */     /* NOP */
    /* NOP */
    /* 38:575e */     /* NOP */
    /* NOP */
    /* 38:575f */     /* NOP */
    /* NOP */
    /* 38:5760 */     /* NOP */
    /* RST $38 */
    /* 38:5761 */     gb_push16(ctx, 0x5762);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5762:
    /* RST $38 */
    /* 38:5762 */     gb_push16(ctx, 0x5763);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5763:
    /* NOP */
    /* 38:5763 */     /* NOP */
    /* EI */
    /* 38:5764 */     ctx->ime_pending = 1;
    /* NOP */
    /* 38:5765 */     /* NOP */
    /* LD A,$00 */
    /* 38:5766 */     ctx->a = 0x00;
    /* LD BC,$1200 */
    /* 38:5768 */     ctx->bc = 0x1200;
    /* NOP */
    /* 38:576b */     /* NOP */
    /* NOP */
    /* 38:576c */     /* NOP */
    /* NOP */
    /* 38:576d */     /* NOP */
    /* NOP */
    /* 38:576e */     /* NOP */
    /* NOP */
    /* 38:576f */     /* NOP */
    /* INC D */
    /* 38:5770 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5771;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5771 in bank 56 */
    return;
}

/* Function at 38:5844 */
void func_38_5844(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5844: goto loc_5844;
        default: break;
    }

loc_5844:
    /* DI */
    /* 38:5844 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* POP BC */
    /* 38:5845 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 38:5846 */     ctx->a = ctx->c;
    /* LDH A,($FF00+$bc) */
    /* 38:5847 */     ctx->a = gb_read8(ctx, 0xffbc);
    /* LD A,B */
    /* 38:5849 */     ctx->a = ctx->b;
    /* LD E,D */
    /* 38:584a */     ctx->e = ctx->d;
    /* INC A */
    /* 38:584b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,(HL) */
    /* 38:584c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:584d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,$1c */
    /* 38:584e */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5850 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5852 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5854 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5856 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5858 */     ctx->a = 0x1c;
    /* LD E,(HL) */
    /* 38:585a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:585b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 38:585c */     ctx->e = ctx->d;
    /* INC A */
    /* 38:585d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP H */
    /* 38:585e */     gb_cp8(ctx, ctx->h);
    /* LD A,B */
    /* 38:585f */     ctx->a = ctx->b;
    /* LD A,C */
    /* 38:5860 */     ctx->a = ctx->c;
    /* LDH A,($FF00+$f3) */
    /* 38:5861 */     ctx->a = gb_read8(ctx, 0xfff3);
    /* POP BC */
    /* 38:5863 */     ctx->bc = gb_pop16(ctx);
    /* JP $0000 */
    /* 38:5864 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 38:5c44 */
void func_38_5c44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c44: goto loc_5c44;
        default: break;
    }

loc_5c44:
    /* DI */
    /* 38:5c44 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* POP BC */
    /* 38:5c45 */     ctx->bc = gb_pop16(ctx);
    /* LD A,C */
    /* 38:5c46 */     ctx->a = ctx->c;
    /* LDH A,($FF00+$bc) */
    /* 38:5c47 */     ctx->a = gb_read8(ctx, 0xffbc);
    /* LD A,B */
    /* 38:5c49 */     ctx->a = ctx->b;
    /* LD E,D */
    /* 38:5c4a */     ctx->e = ctx->d;
    /* INC A */
    /* 38:5c4b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,(HL) */
    /* 38:5c4c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5c4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,$1c */
    /* 38:5c4e */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5c50 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5c52 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5c54 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5c56 */     ctx->a = 0x1c;
    /* LD A,$1c */
    /* 38:5c58 */     ctx->a = 0x1c;
    /* LD E,(HL) */
    /* 38:5c5a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 38:5c5b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 38:5c5c */     ctx->e = ctx->d;
    /* INC A */
    /* 38:5c5d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP H */
    /* 38:5c5e */     gb_cp8(ctx, ctx->h);
    /* LD A,B */
    /* 38:5c5f */     ctx->a = ctx->b;
    /* LD A,C */
    /* 38:5c60 */     ctx->a = ctx->c;
    /* LDH A,($FF00+$f3) */
    /* 38:5c61 */     ctx->a = gb_read8(ctx, 0xfff3);
    /* POP BC */
    /* 38:5c63 */     ctx->bc = gb_pop16(ctx);
    /* JP $0000 */
    /* 38:5c64 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 38:5ff7 */
void func_38_5ff7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff7: goto loc_5ff7;
        case 0x5ff8: goto loc_5ff8;
        case 0x5ff9: goto loc_5ff9;
        case 0x5ffc: goto loc_5ffc;
        case 0x5ffd: goto loc_5ffd;
        case 0x5fff: goto loc_5fff;
        case 0x6019: goto loc_6019;
        case 0x6026: goto loc_6026;
        case 0x6028: goto loc_6028;
        case 0x602a: goto loc_602a;
        case 0x602e: goto loc_602e;
        default: break;
    }

loc_5ff7:
    /* JR Z,-1 */
    /* 38:5ff7 */     if (ctx->f_z) {
        ctx->pc = 0x5ff8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ff9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5ff9; /* fallthrough */
loc_5ff8:
    /* RST $38 */
    /* 38:5ff8 */     gb_push16(ctx, 0x5ff9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ff9:
    /* STOP */
    /* 38:5ff9 */     gb_stop(ctx);
    /* JR Z,-1 */
    /* 38:5ffb */     if (ctx->f_z) {
        ctx->pc = 0x5ffc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ffd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5ffd; /* fallthrough */
loc_5ffc:
    /* RST $38 */
    /* 38:5ffc */     gb_push16(ctx, 0x5ffd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ffd:
    /* LD B,H */
    /* 38:5ffd */     ctx->b = ctx->h;
    /* RST $38 */
    /* 38:5ffe */     gb_push16(ctx, 0x5fff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fff:
    /* NOP */
    /* 38:5fff */     /* NOP */
    /* NOP */
    /* 38:6000 */     /* NOP */
    /* NOP */
    /* 38:6001 */     /* NOP */
    /* LD BC,$0700 */
    /* 38:6002 */     ctx->bc = 0x0700;
    /* LD BC,$070c */
    /* 38:6005 */     ctx->bc = 0x070c;
    /* JR 15 */
    /* 38:6008 */     gb_tick(ctx, 12);
    ctx->pc = 0x6019; return;
loc_6019:
    /* DEC BC */
    /* 38:6019 */     ctx->bc--;
    /* DEC (HL) */
    /* 38:601a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC DE */
    /* 38:601b */     ctx->de--;
    /* DEC (HL) */
    /* 38:601c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(DE) */
    /* 38:601d */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC H */
    /* 38:601e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(DE) */
    /* 38:601f */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(HL) */
    /* 38:6020 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:6021 */     /* NOP */
    /* POP BC */
    /* 38:6022 */     ctx->bc = gb_pop16(ctx);
    /* LD A,(HL) */
    /* 38:6023 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 38:6024 */     /* NOP */
    /* RST $38 */
    /* 38:6025 */     gb_push16(ctx, 0x6026);
    ctx->pc = 0x38;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6026:
    /* NOP */
    /* 38:6026 */     /* NOP */
    /* RST $38 */
    /* 38:6027 */     gb_push16(ctx, 0x6028);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6028:
    /* NOP */
    /* 38:6028 */     /* NOP */
    /* RST $38 */
    /* 38:6029 */     gb_push16(ctx, 0x602a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_602a:
    /* ADC A,H */
    /* 38:602a */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 38:602b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR NC,-49 */
    /* 38:602c */     if (!ctx->f_c) {
        ctx->pc = 0x5ffd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x602e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_602e:
    /* LD B,B */
    /* 38:602e */     ctx->b = ctx->b;
    /* CP A */
    /* 38:602f */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 38:6030 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 38:6031 */     ctx->a = ctx->a;
    /* LD C,$ff */
    /* 38:6032 */     ctx->c = 0xff;
    /* CCF */
    /* 38:6034 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD SP,HL */
    /* 38:6035 */     ctx->sp = ctx->hl;
    /* LD A,C */
    /* 38:6036 */     ctx->a = ctx->c;
    ctx->pc = 0x6037;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6037 in bank 56 */
    return;
}

/* Function at 38:604e */
void func_38_604e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x604e: goto loc_604e;
        case 0x6051: goto loc_6051;
        case 0x605d: goto loc_605d;
        case 0x6066: goto loc_6066;
        case 0x6068: goto loc_6068;
        default: break;
    }

loc_604e:
    /* LD B,B */
    /* 38:604e */     ctx->b = ctx->b;
    /* CP A */
    /* 38:604f */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 38:6050 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6051;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6051:
    /* CP A */
    /* 38:6051 */     gb_cp8(ctx, ctx->a);
    /* SBC A,$61 */
    /* 38:6052 */     gb_sbc8(ctx, 0x61);
    /* POP HL */
    /* 38:6054 */     ctx->hl = gb_pop16(ctx);
    /* LD (BC),A */
    /* 38:6055 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 38:6056 */     gb_add8(ctx, ctx->b);
    /* LD BC,$0000 */
    /* 38:6057 */     ctx->bc = 0x0000;
    /* NOP */
    /* 38:605a */     /* NOP */
    /* NOP */
    /* 38:605b */     /* NOP */
    /* NOP */
    /* 38:605c */     /* NOP */
    ctx->pc = 0x605d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_605d:
    /* INC BC */
    /* 38:605d */     ctx->bc++;
    /* RLCA */
    /* 38:605e */     gb_rlca(ctx);
    /* INC B */
    /* 38:605f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP $00 */
    /* 38:6060 */     gb_cp8(ctx, 0x00);
    /* INC BC */
    /* 38:6062 */     ctx->bc++;
    /* CP $00 */
    /* 38:6063 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 38:6065 */     gb_push16(ctx, 0x6066);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6066:
    /* NOP */
    /* 38:6066 */     /* NOP */
    /* RST $38 */
    /* 38:6067 */     gb_push16(ctx, 0x6068);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6068:
    /* ADD A,B */
    /* 38:6068 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 38:6069 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 38:606a */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 38:606b */     gb_sbc8(ctx, ctx->a);
    /* JR -17 */
    /* 38:606c */     gb_tick(ctx, 12);
    ctx->pc = 0x605d; return;
}

/* Function at 38:613e */
void func_38_613e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x613e: goto loc_613e;
        default: break;
    }

loc_613e:
    /* LD A,(DE) */
    /* 38:613e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 38:613f */     ctx->l = ctx->a;
    /* ADD A,D */
    /* 38:6140 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 38:6141 */     /* NOP */
    /* LD B,D */
    /* 38:6142 */     ctx->b = ctx->d;
    /* ADD A,B */
    /* 38:6143 */     gb_add8(ctx, ctx->b);
    /* LD B,D */
    /* 38:6144 */     ctx->b = ctx->d;
    /* ADD A,B */
    /* 38:6145 */     gb_add8(ctx, ctx->b);
    /* LD H,$c0 */
    /* 38:6146 */     ctx->h = 0xc0;
    /* INC E */
    /* 38:6148 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH ($FF00+$08),A */
    /* 38:6149 */     gb_write8(ctx, 0xff08, ctx->a);
    /* LDH A,($FF00+$84) */
    /* 38:614b */     ctx->a = gb_read8(ctx, 0xff84);
    /* LD HL,SP+-124 */
    /* 38:614d */     gb_ld_hl_sp_n(ctx, -124);
    /* LD HL,SP+-125 */
    /* 38:614f */     gb_ld_hl_sp_n(ctx, -125);
    /* LD A,H */
    /* 38:6151 */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 38:6152 */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 38:6153 */     ctx->a = ctx->a;
    /* JP $c17f */
    /* 38:6154 */     gb_tick(ctx, 16);
    ctx->pc = 0xc17f; return;
}

/* Function at 38:61a3 */
void func_38_61a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61a3: goto loc_61a3;
        case 0x61a6: goto loc_61a6;
        default: break;
    }

loc_61a3:
    /* AND B */
    /* 38:61a3 */     gb_and8(ctx, ctx->b);
    /* LD (HL),B */
    /* 38:61a4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NC */
    /* 38:61a5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x61a6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61a6:
    /* LD A,B */
    /* 38:61a6 */     ctx->a = ctx->b;
    /* RET */
    /* 38:61a7 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 38:61a8 */
void func_38_61a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61a8: goto loc_61a8;
        case 0x61ac: goto loc_61ac;
        case 0x61b0: goto loc_61b0;
        default: break;
    }

loc_61a8:
    /* LD A,H */
    /* 38:61a8 */     ctx->a = ctx->h;
    /* CALL NC,$da7e */
    /* 38:61a9 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x61ac);
        ctx->pc = 0xda7e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61ac:
    /* LD A,A */
    /* 38:61ac */     ctx->a = ctx->a;
    /* CALL C,$de7f */
    /* 38:61ad */     if (ctx->f_c) {
        gb_push16(ctx, 0x61b0);
        ctx->pc = 0xde7f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x61b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61b0:
    /* LD A,A */
    /* 38:61b0 */     ctx->a = ctx->a;
    /* SBC A,$7f */
    /* 38:61b1 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 38:61b3 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7f */
    /* 38:61b5 */     gb_sbc8(ctx, 0x7f);
    /* SBC A,$7e */
    /* 38:61b7 */     gb_sbc8(ctx, 0x7e);
    /* RETI */
    /* 38:61b9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* warning: fallthrough to unanalyzed code at 0x61ba in bank 56 */
    return;
}

/* Function at 38:61f7 */
void func_38_61f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61f7: goto loc_61f7;
        case 0x61f9: goto loc_61f9;
        case 0x61fb: goto loc_61fb;
        default: break;
    }

loc_61f7:
    /* LD (HL),D */
    /* 38:61f7 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RET C */
    /* 38:61f8 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x61f9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61f9:
    /* LD (HL),A */
    /* 38:61f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET C */
    /* 38:61fa */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x61fb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61fb:
    /* LD (HL),A */
    /* 38:61fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RETI */
    /* 38:61fc */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* fallthrough to function */
    func_38_61fd(ctx);
    return;
}

/* Function at 38:61fd */
void func_38_61fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61fd: goto loc_61fd;
        case 0x6202: goto loc_6202;
        case 0x6204: goto loc_6204;
        case 0x6206: goto loc_6206;
        case 0x620a: goto loc_620a;
        case 0x620c: goto loc_620c;
        case 0x620e: goto loc_620e;
        case 0x6210: goto loc_6210;
        case 0x6212: goto loc_6212;
        case 0x6214: goto loc_6214;
        default: break;
    }

loc_61fd:
    /* LD H,(HL) */
    /* 38:61fd */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP (HL) */
    /* 38:61fe */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,B */
    /* 38:61ff */     ctx->l = ctx->b;
    /* INC BC */
    /* 38:6200 */     ctx->bc++;
    /* RST $38 */
    /* 38:6201 */     gb_push16(ctx, 0x6202);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6202:
    /* INC BC */
    /* 38:6202 */     ctx->bc++;
    /* RST $38 */
    /* 38:6203 */     gb_push16(ctx, 0x6204);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6204:
    /* INC DE */
    /* 38:6204 */     ctx->de++;
    /* RST $38 */
    /* 38:6205 */     gb_push16(ctx, 0x6206);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6206:
    /* LD SP,$31df */
    /* 38:6206 */     ctx->sp = 0x31df;
    /* RST $18 */
    /* 38:6209 */     gb_push16(ctx, 0x620a);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620a:
    /* ADD HL,SP */
    /* 38:620a */     gb_add16(ctx, ctx->sp);
    /* RST $18 */
    /* 38:620b */     gb_push16(ctx, 0x620c);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620c:
    /* ADD HL,SP */
    /* 38:620c */     gb_add16(ctx, ctx->sp);
    /* RST $28 */
    /* 38:620d */     gb_push16(ctx, 0x620e);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_620e:
    /* DEC A */
    /* 38:620e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $28 */
    /* 38:620f */     gb_push16(ctx, 0x6210);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6210:
    /* RRA */
    /* 38:6210 */     gb_rra(ctx);
    /* RST $28 */
    /* 38:6211 */     gb_push16(ctx, 0x6212);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6212:
    /* RRA */
    /* 38:6212 */     gb_rra(ctx);
    /* RST $28 */
    /* 38:6213 */     gb_push16(ctx, 0x6214);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6214:
    /* CCF */
    /* 38:6214 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP $00e3 */
    /* 38:6215 */     gb_tick(ctx, 16);
    ctx->pc = 0x00e3; return;
}

/* Function at 38:6260 */
void func_38_6260(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x623f: goto loc_623f;
        case 0x6260: goto loc_6260;
        case 0x6268: goto loc_6268;
        default: break;
    }

loc_623f:
    /* NOP */
    /* 38:623f */     /* NOP */
    /* LD A,(BC) */
    /* 38:6240 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 38:6241 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$0d */
    /* 38:6242 */     ctx->d = 0x0d;
    /* RRA */
    /* 38:6244 */     gb_rra(ctx);
    /* LD C,$2f */
    /* 38:6245 */     ctx->c = 0x2f;
    /* LD E,$3f */
    /* 38:6247 */     ctx->e = 0x3f;
    /* RRA */
    /* 38:6249 */     gb_rra(ctx);
    /* LD E,A */
    /* 38:624a */     ctx->e = ctx->a;
    /* CCF */
    /* 38:624b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 38:624c */     ctx->a = ctx->a;
    /* CCF */
    /* 38:624d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:624e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:624f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:6250 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 38:6251 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 38:6252 */     gb_rra(ctx);
    /* RRA */
    /* 38:6253 */     gb_rra(ctx);
    /* CPL */
    /* 38:6254 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 38:6255 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RRA */
    /* 38:6256 */     gb_rra(ctx);
    /* RRA */
    /* 38:6257 */     gb_rra(ctx);
    /* LD A,(BC) */
    /* 38:6258 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 38:6259 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 38:625a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 38:625b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 38:625c */     /* NOP */
    /* NOP */
    /* 38:625d */     /* NOP */
    /* NOP */
    /* 38:625e */     /* NOP */
    /* NOP */
    /* 38:625f */     /* NOP */
    ctx->pc = 0x6260;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6260:
    /* XOR B */
    /* 38:6260 */     gb_xor8(ctx, ctx->b);
    /* NOP */
    /* 38:6261 */     /* NOP */
    /* CP B */
    /* 38:6262 */     gb_cp8(ctx, ctx->b);
    /* NOP */
    /* 38:6263 */     /* NOP */
    /* LD L,A */
    /* 38:6264 */     ctx->l = ctx->a;
    /* SUB B */
    /* 38:6265 */     gb_sub8(ctx, ctx->b);
    /* JR Z,-41 */
    /* 38:6266 */     if (ctx->f_z) {
        ctx->pc = 0x623f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6268;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6268:
    /* AND H */
    /* 38:6268 */     gb_and8(ctx, ctx->h);
    /* LD E,E */
    /* 38:6269 */     ctx->e = ctx->e;
    /* ADD A,H */
    /* 38:626a */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 38:626b */     ctx->a = ctx->e;
    /* JP $ffbc */
    /* 38:626c */     gb_tick(ctx, 16);
    ctx->pc = 0xffbc; return;
}

/* Function at 38:7008 */
void func_38_7008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7008: goto loc_7008;
        case 0x700a: goto loc_700a;
        case 0x7012: goto loc_7012;
        case 0x7014: goto loc_7014;
        case 0x7017: goto loc_7017;
        default: break;
    }

loc_7008:
    /* HALT */
    /* 38:7008 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7009;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7009;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $28 */
    /* 38:7009 */     gb_push16(ctx, 0x700a);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700a:
    /* OR L */
    /* 38:700a */     gb_or8(ctx, ctx->l);
    /* ADC A,$7b */
    /* 38:700b */     gb_adc8(ctx, 0x7b);
    /* ADC A,H */
    /* 38:700d */     gb_adc8(ctx, ctx->h);
    /* LD (HL),A */
    /* 38:700e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 38:700f */     gb_adc8(ctx, ctx->b);
    /* INC E */
    /* 38:7010 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 38:7011 */     gb_push16(ctx, 0x7012);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7012:
    /* INC H */
    /* 38:7012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:7013 */     gb_push16(ctx, 0x7014);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7014:
    /* CALL C,$74e7 */
    /* 38:7014 */     if (ctx->f_c) {
        gb_push16(ctx, 0x7017);
        ctx->pc = 0x74e7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7017;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7017:
    /* ADC A,A */
    /* 38:7017 */     gb_adc8(ctx, ctx->a);
    /* JP HL */
    /* 38:7018 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:707d */
void func_38_707d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x707d: goto loc_707d;
        case 0x7082: goto loc_7082;
        case 0x7084: goto loc_7084;
        case 0x7086: goto loc_7086;
        case 0x708b: goto loc_708b;
        case 0x708d: goto loc_708d;
        default: break;
    }

loc_707d:
    /* INC BC */
    /* 38:707d */     ctx->bc++;
    /* CP $01 */
    /* 38:707e */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 38:7080 */     /* NOP */
    /* RST $38 */
    /* 38:7081 */     gb_push16(ctx, 0x7082);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7082:
    /* NOP */
    /* 38:7082 */     /* NOP */
    /* RST $38 */
    /* 38:7083 */     gb_push16(ctx, 0x7084);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7084:
    /* LD SP,$53ff */
    /* 38:7084 */     ctx->sp = 0x53ff;
    /* CP $d7 */
    /* 38:7087 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 38:7089 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 38:708a */     gb_push16(ctx, 0x708b);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_708b; /* fallthrough */
loc_7086:
    /* LD D,E */
    /* 38:7086 */     ctx->d = ctx->e;
    /* CP $d7 */
    /* 38:7087 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 38:7089 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 38:708a */     gb_push16(ctx, 0x708b);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708b:
    /* INC A */
    /* 38:708b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 38:708c */     gb_push16(ctx, 0x708d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708d:
    /* JR -9 */
    /* 38:708d */     gb_tick(ctx, 12);
    ctx->pc = 0x7086; return;
}

/* Function at 38:708f */
void func_38_708f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x708f: goto loc_708f;
        case 0x7094: goto loc_7094;
        default: break;
    }

loc_708f:
    /* LD ($ff38),SP */
    /* 38:708f */     gb_write16(ctx, 0xff38, ctx->sp);
    /* LD E,B */
    /* 38:7092 */     ctx->e = ctx->b;
    /* RST $28 */
    /* 38:7093 */     gb_push16(ctx, 0x7094);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7094:
    /* ADD SP,-97 */
    /* 38:7094 */     gb_add_sp(ctx, -97);
    /* ADD SP,31 */
    /* 38:7096 */     gb_add_sp(ctx, 31);
    /* JP HL */
    /* 38:7098 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:7129 */
void func_38_7129(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7129: goto loc_7129;
        case 0x712f: goto loc_712f;
        case 0x7132: goto loc_7132;
        case 0x713e: goto loc_713e;
        case 0x7140: goto loc_7140;
        case 0x7141: goto loc_7141;
        case 0x7142: goto loc_7142;
        case 0x7144: goto loc_7144;
        case 0x716b: goto loc_716b;
        case 0x716c: goto loc_716c;
        case 0x7170: goto loc_7170;
        case 0x7183: goto loc_7183;
        case 0x7188: goto loc_7188;
        case 0x718a: goto loc_718a;
        case 0x718b: goto loc_718b;
        case 0x718c: goto loc_718c;
        case 0x718e: goto loc_718e;
        case 0x7190: goto loc_7190;
        default: break;
    }

loc_7129:
    /* LD A,B */
    /* 38:7129 */     ctx->a = ctx->b;
    /* EI */
    /* 38:712a */     ctx->ime_pending = 1;
    /* STOP */
    /* 38:712b */     gb_stop(ctx);
    /* NOP */
    /* 38:712d */     /* NOP */
    /* RST $30 */
    /* 38:712e */     gb_push16(ctx, 0x712f);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_712f:
    /* NOP */
    /* 38:712f */     /* NOP */
    /* RRCA */
    /* 38:7130 */     gb_rrca(ctx);
    /* RST $38 */
    /* 38:7131 */     gb_push16(ctx, 0x7132);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7132:
    /* LD (HL),B */
    /* 38:7132 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$84) */
    /* 38:7133 */     ctx->a = gb_read8(ctx, 0xff84);
    /* ADD A,H */
    /* 38:7135 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7136 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 38:7137 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 38:7138 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 38:7139 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 38:713a */     ctx->h = ctx->b;
    /* LDH ($FF00+$1f),A */
    /* 38:713b */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 38:713d */     gb_push16(ctx, 0x713e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713e:
    /* NOP */
    /* 38:713e */     /* NOP */
    /* RST $38 */
    /* 38:713f */     gb_push16(ctx, 0x7140);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7140:
    /* RET NZ */
    /* 38:7140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7141:
    /* RST $38 */
    /* 38:7141 */     gb_push16(ctx, 0x7142);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7142:
    /* JR C,63 */
    /* 38:7142 */     if (ctx->f_c) {
        ctx->pc = 0x7183;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7144;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7144:
    /* ADD A,H */
    /* 38:7144 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7145 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 38:7146 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7147 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 38:7148 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 38:7149 */     gb_rlca(ctx);
    /* JR 31 */
    /* 38:714a */     gb_tick(ctx, 12);
    ctx->pc = 0x716b; return;
loc_716b:
    /* RRA */
    /* 38:716b */     gb_rra(ctx);
    ctx->pc = 0x716c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_716c:
    /* LDH ($FF00+$ff),A */
    /* 38:716c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 38:716e */     /* NOP */
    /* RST $38 */
    /* 38:716f */     gb_push16(ctx, 0x7170);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7170:
    /* INC A */
    /* 38:7170 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:7171 */     /* NOP */
    /* JP $1800 */
    /* 38:7172 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
loc_7183:
    /* NOP */
    /* 38:7183 */     /* NOP */
    /* LD B,$f9 */
    /* 38:7184 */     ctx->b = 0xf9;
    /* NOP */
    /* 38:7186 */     /* NOP */
    /* RST $38 */
    /* 38:7187 */     gb_push16(ctx, 0x7188);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7188:
    /* NOP */
    /* 38:7188 */     /* NOP */
    /* RST $38 */
    /* 38:7189 */     gb_push16(ctx, 0x718a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_718a:
    /* NOP */
    /* 38:718a */     /* NOP */
    ctx->pc = 0x718b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_718b:
    /* RST $38 */
    /* 38:718b */     gb_push16(ctx, 0x718c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_718c:
    /* NOP */
    /* 38:718c */     /* NOP */
    /* RST $38 */
    /* 38:718d */     gb_push16(ctx, 0x718e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_718e:
    /* NOP */
    /* 38:718e */     /* NOP */
    /* RST $38 */
    /* 38:718f */     gb_push16(ctx, 0x7190);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7190:
    /* JP $3c00 */
    /* 38:7190 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c00; return;
}

/* Function at 38:714c */
void func_38_714c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x714c: goto loc_714c;
        case 0x7150: goto loc_7150;
        case 0x7152: goto loc_7152;
        case 0x715e: goto loc_715e;
        case 0x7160: goto loc_7160;
        case 0x7161: goto loc_7161;
        case 0x7162: goto loc_7162;
        case 0x7164: goto loc_7164;
        case 0x718b: goto loc_718b;
        case 0x718c: goto loc_718c;
        case 0x718e: goto loc_718e;
        case 0x7190: goto loc_7190;
        case 0x71a3: goto loc_71a3;
        case 0x71a8: goto loc_71a8;
        case 0x71aa: goto loc_71aa;
        case 0x71ac: goto loc_71ac;
        case 0x71ae: goto loc_71ae;
        case 0x71b0: goto loc_71b0;
        case 0x7201: goto loc_7201;
        case 0x7202: goto loc_7202;
        default: break;
    }

loc_714c:
    /* LDH ($FF00+$ff),A */
    /* 38:714c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 38:714e */     /* NOP */
    /* RST $38 */
    /* 38:714f */     gb_push16(ctx, 0x7150);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7150:
    /* RRCA */
    /* 38:7150 */     gb_rrca(ctx);
    /* RST $38 */
    /* 38:7151 */     gb_push16(ctx, 0x7152);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7152:
    /* LD (HL),B */
    /* 38:7152 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$84) */
    /* 38:7153 */     ctx->a = gb_read8(ctx, 0xff84);
    /* ADD A,H */
    /* 38:7155 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7156 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 38:7157 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 38:7158 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 38:7159 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 38:715a */     ctx->h = ctx->b;
    /* LDH ($FF00+$1f),A */
    /* 38:715b */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 38:715d */     gb_push16(ctx, 0x715e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715e:
    /* NOP */
    /* 38:715e */     /* NOP */
    /* RST $38 */
    /* 38:715f */     gb_push16(ctx, 0x7160);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7160:
    /* RET NZ */
    /* 38:7160 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7161;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7161:
    /* RST $38 */
    /* 38:7161 */     gb_push16(ctx, 0x7162);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7162:
    /* JR C,63 */
    /* 38:7162 */     if (ctx->f_c) {
        ctx->pc = 0x71a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7164;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7164:
    /* ADD A,H */
    /* 38:7164 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7165 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 38:7166 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7167 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 38:7168 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 38:7169 */     gb_rlca(ctx);
    /* JR 31 */
    /* 38:716a */     gb_tick(ctx, 12);
    ctx->pc = 0x718b; return;
loc_718b:
    /* RST $38 */
    /* 38:718b */     gb_push16(ctx, 0x718c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_718c:
    /* NOP */
    /* 38:718c */     /* NOP */
    /* RST $38 */
    /* 38:718d */     gb_push16(ctx, 0x718e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_718e:
    /* NOP */
    /* 38:718e */     /* NOP */
    /* RST $38 */
    /* 38:718f */     gb_push16(ctx, 0x7190);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7190:
    /* JP $3c00 */
    /* 38:7190 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c00; return;
loc_71a3:
    /* NOP */
    /* 38:71a3 */     /* NOP */
    /* LD H,B */
    /* 38:71a4 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 38:71a5 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 38:71a6 */     /* NOP */
    /* RST $38 */
    /* 38:71a7 */     gb_push16(ctx, 0x71a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a8:
    /* NOP */
    /* 38:71a8 */     /* NOP */
    /* RST $38 */
    /* 38:71a9 */     gb_push16(ctx, 0x71aa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71aa:
    /* NOP */
    /* 38:71aa */     /* NOP */
    /* RST $38 */
    /* 38:71ab */     gb_push16(ctx, 0x71ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ac:
    /* NOP */
    /* 38:71ac */     /* NOP */
    /* RST $38 */
    /* 38:71ad */     gb_push16(ctx, 0x71ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71ae:
    /* NOP */
    /* 38:71ae */     /* NOP */
    /* RST $38 */
    /* 38:71af */     gb_push16(ctx, 0x71b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b0:
    /* NOP */
    /* 38:71b0 */     /* NOP */
    /* NOP */
    /* 38:71b1 */     /* NOP */
    /* NOP */
    /* 38:71b2 */     /* NOP */
    /* NOP */
    /* 38:71b3 */     /* NOP */
    /* NOP */
    /* 38:71b4 */     /* NOP */
    /* NOP */
    /* 38:71b5 */     /* NOP */
    /* NOP */
    /* 38:71b6 */     /* NOP */
    /* NOP */
    /* 38:71b7 */     /* NOP */
    /* NOP */
    /* 38:71b8 */     /* NOP */
    /* NOP */
    /* 38:71b9 */     /* NOP */
    /* NOP */
    /* 38:71ba */     /* NOP */
    /* NOP */
    /* 38:71bb */     /* NOP */
    /* NOP */
    /* 38:71bc */     /* NOP */
    /* NOP */
    /* 38:71bd */     /* NOP */
    /* NOP */
    /* 38:71be */     /* NOP */
    /* NOP */
    /* 38:71bf */     /* NOP */
    /* NOP */
    /* 38:71c0 */     /* NOP */
    /* NOP */
    /* 38:71c1 */     /* NOP */
    /* NOP */
    /* 38:71c2 */     /* NOP */
    /* NOP */
    /* 38:71c3 */     /* NOP */
    /* NOP */
    /* 38:71c4 */     /* NOP */
    /* NOP */
    /* 38:71c5 */     /* NOP */
    /* NOP */
    /* 38:71c6 */     /* NOP */
    /* NOP */
    /* 38:71c7 */     /* NOP */
    /* NOP */
    /* 38:71c8 */     /* NOP */
    /* NOP */
    /* 38:71c9 */     /* NOP */
    /* NOP */
    /* 38:71ca */     /* NOP */
    /* NOP */
    /* 38:71cb */     /* NOP */
    /* NOP */
    /* 38:71cc */     /* NOP */
    /* NOP */
    /* 38:71cd */     /* NOP */
    /* NOP */
    /* 38:71ce */     /* NOP */
    /* NOP */
    /* 38:71cf */     /* NOP */
    /* NOP */
    /* 38:71d0 */     /* NOP */
    /* NOP */
    /* 38:71d1 */     /* NOP */
    /* NOP */
    /* 38:71d2 */     /* NOP */
    /* NOP */
    /* 38:71d3 */     /* NOP */
    /* NOP */
    /* 38:71d4 */     /* NOP */
    /* NOP */
    /* 38:71d5 */     /* NOP */
    /* NOP */
    /* 38:71d6 */     /* NOP */
    /* NOP */
    /* 38:71d7 */     /* NOP */
    /* NOP */
    /* 38:71d8 */     /* NOP */
    /* NOP */
    /* 38:71d9 */     /* NOP */
    /* NOP */
    /* 38:71da */     /* NOP */
    /* NOP */
    /* 38:71db */     /* NOP */
    /* NOP */
    /* 38:71dc */     /* NOP */
    /* NOP */
    /* 38:71dd */     /* NOP */
    /* NOP */
    /* 38:71de */     /* NOP */
    /* NOP */
    /* 38:71df */     /* NOP */
    /* NOP */
    /* 38:71e0 */     /* NOP */
    /* NOP */
    /* 38:71e1 */     /* NOP */
    /* NOP */
    /* 38:71e2 */     /* NOP */
    /* NOP */
    /* 38:71e3 */     /* NOP */
    /* NOP */
    /* 38:71e4 */     /* NOP */
    /* NOP */
    /* 38:71e5 */     /* NOP */
    /* NOP */
    /* 38:71e6 */     /* NOP */
    /* NOP */
    /* 38:71e7 */     /* NOP */
    /* NOP */
    /* 38:71e8 */     /* NOP */
    /* NOP */
    /* 38:71e9 */     /* NOP */
    /* NOP */
    /* 38:71ea */     /* NOP */
    /* NOP */
    /* 38:71eb */     /* NOP */
    /* NOP */
    /* 38:71ec */     /* NOP */
    /* NOP */
    /* 38:71ed */     /* NOP */
    /* NOP */
    /* 38:71ee */     /* NOP */
    /* NOP */
    /* 38:71ef */     /* NOP */
    /* NOP */
    /* 38:71f0 */     /* NOP */
    /* NOP */
    /* 38:71f1 */     /* NOP */
    /* NOP */
    /* 38:71f2 */     /* NOP */
    /* NOP */
    /* 38:71f3 */     /* NOP */
    /* NOP */
    /* 38:71f4 */     /* NOP */
    /* NOP */
    /* 38:71f5 */     /* NOP */
    /* NOP */
    /* 38:71f6 */     /* NOP */
    /* NOP */
    /* 38:71f7 */     /* NOP */
    /* NOP */
    /* 38:71f8 */     /* NOP */
    /* NOP */
    /* 38:71f9 */     /* NOP */
    /* NOP */
    /* 38:71fa */     /* NOP */
    /* NOP */
    /* 38:71fb */     /* NOP */
    /* NOP */
    /* 38:71fc */     /* NOP */
    /* NOP */
    /* 38:71fd */     /* NOP */
    /* NOP */
    /* 38:71fe */     /* NOP */
    /* NOP */
    /* 38:71ff */     /* NOP */
    /* RST $38 */
    /* 38:7200 */     gb_push16(ctx, 0x7201);
    ctx->pc = 0x38;
    gb_tick(ctx, 336);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7201:
    /* RST $38 */
    /* 38:7201 */     gb_push16(ctx, 0x7202);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7202:
    /* POP HL */
    /* 38:7202 */     ctx->hl = gb_pop16(ctx);
    /* CP A */
    /* 38:7203 */     gb_cp8(ctx, ctx->a);
    /* OR E */
    /* 38:7204 */     gb_or8(ctx, ctx->e);
    /* LD E,$72 */
    /* 38:7205 */     ctx->e = 0x72;
    /* LD E,$fa */
    /* 38:7207 */     ctx->e = 0xfa;
    /* LD C,$fe */
    /* 38:7209 */     ctx->c = 0xfe;
    /* INC B */
    /* 38:720b */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x720c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x720c in bank 56 */
    return;
}

/* Function at 38:7334 */
void func_38_7334(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x731a: goto loc_731a;
        case 0x7334: goto loc_7334;
        case 0x733a: goto loc_733a;
        default: break;
    }

loc_731a:
    /* warning: fallthrough to unanalyzed code at 0x720c in bank 56 */
    return;
loc_7334:
    /* LD HL,$21e1 */
    /* 38:7334 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 38:7337 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 38:7338 */     if (!ctx->f_z) {
        ctx->pc = 0x731a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_733a:
    /* JR -8 */
    /* 38:733a */     ctx->pc = 0x7334;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7334;
}

/* Function at 38:7354 */
void func_38_7354(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x731a: goto loc_731a;
        case 0x7334: goto loc_7334;
        case 0x733a: goto loc_733a;
        case 0x7354: goto loc_7354;
        case 0x735a: goto loc_735a;
        default: break;
    }

loc_731a:
    /* warning: fallthrough to unanalyzed code at 0x720c in bank 56 */
    return;
loc_7334:
    /* LD HL,$21e1 */
    /* 38:7334 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 38:7337 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 38:7338 */     if (!ctx->f_z) {
        ctx->pc = 0x731a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x733a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_733a:
    /* JR -8 */
    /* 38:733a */     gb_tick(ctx, 12);
    ctx->pc = 0x7334;
    func_38_7334(ctx);
    return;
loc_7354:
    /* LD HL,$21e1 */
    /* 38:7354 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 38:7357 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 38:7358 */     if (!ctx->f_z) {
        ctx->pc = 0x733a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x735a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_735a:
    /* JR -8 */
    /* 38:735a */     ctx->pc = 0x7354;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7354;
}

/* Function at 38:7408 */
void func_38_7408(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7408: goto loc_7408;
        case 0x740a: goto loc_740a;
        case 0x7412: goto loc_7412;
        case 0x7414: goto loc_7414;
        case 0x7417: goto loc_7417;
        default: break;
    }

loc_7408:
    /* HALT */
    /* 38:7408 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7409;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7409;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $28 */
    /* 38:7409 */     gb_push16(ctx, 0x740a);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_740a:
    /* OR L */
    /* 38:740a */     gb_or8(ctx, ctx->l);
    /* ADC A,$7b */
    /* 38:740b */     gb_adc8(ctx, 0x7b);
    /* ADC A,H */
    /* 38:740d */     gb_adc8(ctx, ctx->h);
    /* LD (HL),A */
    /* 38:740e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 38:740f */     gb_adc8(ctx, ctx->b);
    /* INC E */
    /* 38:7410 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 38:7411 */     gb_push16(ctx, 0x7412);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7412:
    /* INC H */
    /* 38:7412 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 38:7413 */     gb_push16(ctx, 0x7414);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7414:
    /* CALL C,$74e7 */
    /* 38:7414 */     if (ctx->f_c) {
        gb_push16(ctx, 0x7417);
        ctx->pc = 0x74e7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7417;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7417:
    /* ADC A,A */
    /* 38:7417 */     gb_adc8(ctx, ctx->a);
    /* JP HL */
    /* 38:7418 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:747d */
void func_38_747d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x747d: goto loc_747d;
        case 0x7482: goto loc_7482;
        case 0x7484: goto loc_7484;
        case 0x7486: goto loc_7486;
        case 0x748b: goto loc_748b;
        case 0x748d: goto loc_748d;
        default: break;
    }

loc_747d:
    /* INC BC */
    /* 38:747d */     ctx->bc++;
    /* CP $01 */
    /* 38:747e */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 38:7480 */     /* NOP */
    /* RST $38 */
    /* 38:7481 */     gb_push16(ctx, 0x7482);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7482:
    /* NOP */
    /* 38:7482 */     /* NOP */
    /* RST $38 */
    /* 38:7483 */     gb_push16(ctx, 0x7484);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7484:
    /* LD SP,$53ff */
    /* 38:7484 */     ctx->sp = 0x53ff;
    /* CP $d7 */
    /* 38:7487 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 38:7489 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 38:748a */     gb_push16(ctx, 0x748b);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_748b; /* fallthrough */
loc_7486:
    /* LD D,E */
    /* 38:7486 */     ctx->d = ctx->e;
    /* CP $d7 */
    /* 38:7487 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 38:7489 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 38:748a */     gb_push16(ctx, 0x748b);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748b:
    /* INC A */
    /* 38:748b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 38:748c */     gb_push16(ctx, 0x748d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748d:
    /* JR -9 */
    /* 38:748d */     gb_tick(ctx, 12);
    ctx->pc = 0x7486; return;
}

/* Function at 38:748f */
void func_38_748f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x748f: goto loc_748f;
        case 0x7494: goto loc_7494;
        default: break;
    }

loc_748f:
    /* LD ($ff38),SP */
    /* 38:748f */     gb_write16(ctx, 0xff38, ctx->sp);
    /* LD E,B */
    /* 38:7492 */     ctx->e = ctx->b;
    /* RST $28 */
    /* 38:7493 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7494:
    /* ADD SP,-97 */
    /* 38:7494 */     gb_add_sp(ctx, -97);
    /* ADD SP,31 */
    /* 38:7496 */     gb_add_sp(ctx, 31);
    /* JP HL */
    /* 38:7498 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:74e7 */
void func_38_74e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e7: goto loc_74e7;
        case 0x7501: goto loc_7501;
        case 0x7502: goto loc_7502;
        case 0x7503: goto loc_7503;
        case 0x7508: goto loc_7508;
        default: break;
    }

loc_74e7:
    /* NOP */
    /* 38:74e7 */     /* NOP */
    /* NOP */
    /* 38:74e8 */     /* NOP */
    /* NOP */
    /* 38:74e9 */     /* NOP */
    /* NOP */
    /* 38:74ea */     /* NOP */
    /* NOP */
    /* 38:74eb */     /* NOP */
    /* NOP */
    /* 38:74ec */     /* NOP */
    /* NOP */
    /* 38:74ed */     /* NOP */
    /* NOP */
    /* 38:74ee */     /* NOP */
    /* NOP */
    /* 38:74ef */     /* NOP */
    /* NOP */
    /* 38:74f0 */     /* NOP */
    /* NOP */
    /* 38:74f1 */     /* NOP */
    /* NOP */
    /* 38:74f2 */     /* NOP */
    /* NOP */
    /* 38:74f3 */     /* NOP */
    /* NOP */
    /* 38:74f4 */     /* NOP */
    /* NOP */
    /* 38:74f5 */     /* NOP */
    /* NOP */
    /* 38:74f6 */     /* NOP */
    /* NOP */
    /* 38:74f7 */     /* NOP */
    /* NOP */
    /* 38:74f8 */     /* NOP */
    /* NOP */
    /* 38:74f9 */     /* NOP */
    /* NOP */
    /* 38:74fa */     /* NOP */
    /* NOP */
    /* 38:74fb */     /* NOP */
    /* NOP */
    /* 38:74fc */     /* NOP */
    /* NOP */
    /* 38:74fd */     /* NOP */
    /* NOP */
    /* 38:74fe */     /* NOP */
    /* NOP */
    /* 38:74ff */     /* NOP */
    /* RST $38 */
    /* 38:7500 */     gb_push16(ctx, 0x7501);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7501:
    /* RST $38 */
    /* 38:7501 */     gb_push16(ctx, 0x7502);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7502:
    /* RST $38 */
    /* 38:7502 */     gb_push16(ctx, 0x7503);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7503:
    /* ADD A,E */
    /* 38:7503 */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 38:7504 */     ctx->a = ctx->a;
    /* CALL NZ,$e43e */
    /* 38:7505 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7508);
        ctx->pc = 0xe43e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7508;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7508:
    /* LD E,$f2 */
    /* 38:7508 */     ctx->e = 0xf2;
    /* LD C,$fc */
    /* 38:750a */     ctx->c = 0xfc;
    /* INC B */
    /* 38:750c */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x750d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x750d in bank 56 */
    return;
}

/* Function at 38:7523 */
void func_38_7523(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7523: goto loc_7523;
        default: break;
    }

loc_7523:
    /* LD BC,$02ff */
    /* 38:7523 */     ctx->bc = 0x02ff;
    /* CP $84 */
    /* 38:7526 */     gb_cp8(ctx, 0x84);
    /* LD A,H */
    /* 38:7528 */     ctx->a = ctx->h;
    /* JP HL */
    /* 38:7529 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 38:752b */
void func_38_752b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x752b: goto loc_752b;
        case 0x752e: goto loc_752e;
        case 0x7530: goto loc_7530;
        case 0x7532: goto loc_7532;
        case 0x753e: goto loc_753e;
        case 0x7540: goto loc_7540;
        case 0x7541: goto loc_7541;
        case 0x7542: goto loc_7542;
        case 0x7544: goto loc_7544;
        case 0x756b: goto loc_756b;
        case 0x7570: goto loc_7570;
        case 0x7583: goto loc_7583;
        case 0x7588: goto loc_7588;
        case 0x758a: goto loc_758a;
        case 0x758c: goto loc_758c;
        case 0x758e: goto loc_758e;
        case 0x7590: goto loc_7590;
        default: break;
    }

loc_752b:
    /* DI */
    /* 38:752b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 38:752c */     /* NOP */
    /* RST $30 */
    /* 38:752d */     gb_push16(ctx, 0x752e);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_752e:
    /* NOP */
    /* 38:752e */     /* NOP */
    /* RST $30 */
    /* 38:752f */     gb_push16(ctx, 0x7530);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7530:
    /* RRCA */
    /* 38:7530 */     gb_rrca(ctx);
    /* RST $38 */
    /* 38:7531 */     gb_push16(ctx, 0x7532);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7532:
    /* LD (HL),B */
    /* 38:7532 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$84) */
    /* 38:7533 */     ctx->a = gb_read8(ctx, 0xff84);
    /* ADD A,H */
    /* 38:7535 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7536 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 38:7537 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 38:7538 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 38:7539 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 38:753a */     ctx->h = ctx->b;
    /* LDH ($FF00+$1f),A */
    /* 38:753b */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 38:753d */     gb_push16(ctx, 0x753e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_753e:
    /* NOP */
    /* 38:753e */     /* NOP */
    /* RST $38 */
    /* 38:753f */     gb_push16(ctx, 0x7540);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7540:
    /* RET NZ */
    /* 38:7540 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7541;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7541:
    /* RST $38 */
    /* 38:7541 */     gb_push16(ctx, 0x7542);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7542:
    /* JR C,63 */
    /* 38:7542 */     if (ctx->f_c) {
        ctx->pc = 0x7583;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7544;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7544:
    /* ADD A,H */
    /* 38:7544 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7545 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 38:7546 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 38:7547 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 38:7548 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 38:7549 */     gb_rlca(ctx);
    /* JR 31 */
    /* 38:754a */     gb_tick(ctx, 12);
    ctx->pc = 0x756b; return;
loc_756b:
    /* RRA */
    /* 38:756b */     gb_rra(ctx);
    /* LDH ($FF00+$ff),A */
    /* 38:756c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 38:756e */     /* NOP */
    /* RST $38 */
    /* 38:756f */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7570:
    /* INC A */
    /* 38:7570 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:7571 */     /* NOP */
    /* JP $1800 */
    /* 38:7572 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
loc_7583:
    /* NOP */
    /* 38:7583 */     /* NOP */
    /* LD B,$f9 */
    /* 38:7584 */     ctx->b = 0xf9;
    /* NOP */
    /* 38:7586 */     /* NOP */
    /* RST $38 */
    /* 38:7587 */     gb_push16(ctx, 0x7588);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7588:
    /* NOP */
    /* 38:7588 */     /* NOP */
    /* RST $38 */
    /* 38:7589 */     gb_push16(ctx, 0x758a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_758a:
    /* NOP */
    /* 38:758a */     /* NOP */
    /* RST $38 */
    /* 38:758b */     gb_push16(ctx, 0x758c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_758c:
    /* NOP */
    /* 38:758c */     /* NOP */
    /* RST $38 */
    /* 38:758d */     gb_push16(ctx, 0x758e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_758e:
    /* NOP */
    /* 38:758e */     /* NOP */
    /* RST $38 */
    /* 38:758f */     gb_push16(ctx, 0x7590);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7590:
    /* JP $3c00 */
    /* 38:7590 */     gb_tick(ctx, 16);
    ctx->pc = 0x3c00; return;
}

/* Function at 38:7569 */
void func_38_7569(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7569: goto loc_7569;
        case 0x7570: goto loc_7570;
        default: break;
    }

loc_7569:
    /* RLCA */
    /* 38:7569 */     gb_rlca(ctx);
    /* LD HL,SP+31 */
    /* 38:756a */     gb_ld_hl_sp_n(ctx, 31);
    /* LDH ($FF00+$ff),A */
    /* 38:756c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 38:756e */     /* NOP */
    /* RST $38 */
    /* 38:756f */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7570:
    /* INC A */
    /* 38:7570 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 38:7571 */     /* NOP */
    /* JP $1800 */
    /* 38:7572 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
}

/* Function at 38:7617 */
void func_38_7617(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7611: goto loc_7611;
        case 0x7612: goto loc_7612;
        case 0x7613: goto loc_7613;
        case 0x7617: goto loc_7617;
        default: break;
    }

loc_7611:
    /* RST $38 */
    /* 38:7611 */     gb_push16(ctx, 0x7612);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7612:
    /* RST $38 */
    /* 38:7612 */     gb_push16(ctx, 0x7613);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7613:
    /* ADD A,B */
    /* 38:7613 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 38:7614 */     ctx->a = ctx->a;
    /* POP BC */
    /* 38:7615 */     ctx->bc = gb_pop16(ctx);
    /* CCF */
    /* 38:7616 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x7617;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7617:
    /* LDH (C),A */
    /* 38:7617 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$e4 */
    /* 38:7618 */     ctx->a = 0xe4;
    /* INC E */
    /* 38:761a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD SP,HL */
    /* 38:761b */     ctx->sp = ctx->hl;
    /* JR -13 */
    /* 38:761c */     gb_tick(ctx, 12);
    ctx->pc = 0x7611; return;
}

/* Function at 38:7625 */
void func_38_7625(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7611: goto loc_7611;
        case 0x7612: goto loc_7612;
        case 0x7613: goto loc_7613;
        case 0x7617: goto loc_7617;
        case 0x761d: goto loc_761d;
        case 0x7625: goto loc_7625;
        default: break;
    }

loc_7611:
    /* RST $38 */
    /* 38:7611 */     gb_push16(ctx, 0x7612);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7612:
    /* RST $38 */
    /* 38:7612 */     gb_push16(ctx, 0x7613);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7613:
    /* ADD A,B */
    /* 38:7613 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 38:7614 */     ctx->a = ctx->a;
    /* POP BC */
    /* 38:7615 */     ctx->bc = gb_pop16(ctx);
    /* CCF */
    /* 38:7616 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x7617;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7617:
    /* LDH (C),A */
    /* 38:7617 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$e4 */
    /* 38:7618 */     ctx->a = 0xe4;
    /* INC E */
    /* 38:761a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD SP,HL */
    /* 38:761b */     ctx->sp = ctx->hl;
    /* JR -13 */
    /* 38:761c */     gb_tick(ctx, 12);
    ctx->pc = 0x7611; return;
loc_761d:
    /* DI */
    /* 38:761d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -13 */
    /* 38:761e */     gb_tick(ctx, 12);
    ctx->pc = 0x7613; return;
loc_7625:
    /* ADD A,C */
    /* 38:7625 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 38:7626 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 38:7627 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$e8 */
    /* 38:7628 */     ctx->a = 0xe8;
    /* JR -15 */
    /* 38:762a */     gb_tick(ctx, 12);
    ctx->pc = 0x761d; return;
}

/* Function at 38:7734 */
void func_38_7734(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x771a: goto loc_771a;
        case 0x7734: goto loc_7734;
        case 0x773a: goto loc_773a;
        default: break;
    }

loc_771a:
    /* INC E */
    /* 38:771a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x771b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x771b in bank 56 */
    return;
loc_7734:
    /* LD HL,$21e1 */
    /* 38:7734 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 38:7737 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 38:7738 */     if (!ctx->f_z) {
        ctx->pc = 0x771a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x773a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_773a:
    /* JR -8 */
    /* 38:773a */     ctx->pc = 0x7734;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7734;
}

/* Function at 38:7809 */
void func_38_7809(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7809: goto loc_7809;
        case 0x780f: goto loc_780f;
        case 0x7817: goto loc_7817;
        case 0x781f: goto loc_781f;
        case 0x7827: goto loc_7827;
        case 0x782f: goto loc_782f;
        case 0x7830: goto loc_7830;
        case 0x7839: goto loc_7839;
        case 0x783c: goto loc_783c;
        case 0x7859: goto loc_7859;
        default: break;
    }

loc_7809:
    /* LD B,C */
    /* 38:7809 */     ctx->b = ctx->c;
    /* LD B,B */
    /* 38:780a */     ctx->b = ctx->b;
    /* LD B,C */
    /* 38:780b */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 38:780c */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 38:780d */     ctx->b = ctx->c;
    /* RET NZ */
    /* 38:780e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x780f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780f:
    /* LD B,C */
    /* 38:780f */     ctx->b = ctx->c;
    /* NOP */
    /* 38:7810 */     /* NOP */
    /* ADD A,H */
    /* 38:7811 */     gb_add8(ctx, ctx->h);
    /* LD B,B */
    /* 38:7812 */     ctx->b = ctx->b;
    /* ADD A,H */
    /* 38:7813 */     gb_add8(ctx, ctx->h);
    /* ADD A,B */
    /* 38:7814 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 38:7815 */     gb_add8(ctx, ctx->h);
    /* RET NZ */
    /* 38:7816 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7817;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7817:
    /* ADD A,H */
    /* 38:7817 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 38:7818 */     /* NOP */
    /* ADD A,A */
    /* 38:7819 */     gb_add8(ctx, ctx->a);
    /* LD B,B */
    /* 38:781a */     ctx->b = ctx->b;
    /* ADD A,A */
    /* 38:781b */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 38:781c */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 38:781d */     gb_add8(ctx, ctx->a);
    /* RET NZ */
    /* 38:781e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x781f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_781f:
    /* ADD A,A */
    /* 38:781f */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 38:7820 */     /* NOP */
    /* ADD A,H */
    /* 38:7821 */     gb_add8(ctx, ctx->h);
    /* LD B,B */
    /* 38:7822 */     ctx->b = ctx->b;
    /* ADD A,H */
    /* 38:7823 */     gb_add8(ctx, ctx->h);
    /* ADD A,B */
    /* 38:7824 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 38:7825 */     gb_add8(ctx, ctx->h);
    /* RET NZ */
    /* 38:7826 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7827;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7827:
    /* ADD A,H */
    /* 38:7827 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 38:7828 */     /* NOP */
    /* ADD A,(HL) */
    /* 38:7829 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,B */
    /* 38:782a */     ctx->b = ctx->b;
    /* ADD A,(HL) */
    /* 38:782b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 38:782c */     gb_add8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 38:782d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 38:782e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x782f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_782f:
    /* ADD A,(HL) */
    /* 38:782f */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x7830;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7830:
    /* LD HL,$7810 */
    /* 38:7830 */     ctx->hl = 0x7810;
    /* LDH A,($FF00+$f6) */
    /* 38:7833 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0d */
    /* 38:7835 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 38:7837 */     if (!ctx->f_z) {
        ctx->pc = 0x783c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7839;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7839:
    /* LD HL,$7820 */
    /* 38:7839 */     ctx->hl = 0x7820;
    ctx->pc = 0x783c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_783c:
    /* LDH A,($FF00+$a6) */
    /* 38:783c */     ctx->a = gb_read8(ctx, 0xffa6);
    /* DEC A */
    /* 38:783e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $07 */
    /* 38:783f */     gb_and8(ctx, 0x07);
    /* SLA r */
    /* 38:7841 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 38:7843 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 38:7844 */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 38:7846 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 38:7847 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:7847 */     ctx->hl++;
    /* LD D,(HL) */
    /* 38:7848 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 38:7849 */     ctx->e = ctx->a;
    /* LD HL,$7800 */
    /* 38:784a */     ctx->hl = 0x7800;
    /* ADD HL,BC */
    /* 38:784d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 38:784e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:784e */     ctx->hl++;
    /* LD H,(HL) */
    /* 38:784f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 38:7850 */     ctx->l = ctx->a;
    /* LD BC,$0040 */
    /* 38:7851 */     ctx->bc = 0x0040;
    /* LD A,$38 */
    /* 38:7854 */     ctx->a = 0x38;
    /* CALL $290b */
    /* 38:7856 */     gb_push16(ctx, 0x7859);
    ctx->pc = 0x290b;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    return;
loc_7859:
    /* RET */
    /* 38:7859 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 38:785a */
void func_38_785a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x785a: goto loc_785a;
        case 0x785f: goto loc_785f;
        case 0x7864: goto loc_7864;
        case 0x7867: goto loc_7867;
        case 0x7870: goto loc_7870;
        case 0x7890: goto loc_7890;
        case 0x7897: goto loc_7897;
        default: break;
    }

loc_785a:
    /* LD A,($c19f) */
    /* 38:785a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 38:785d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 38:785e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x785f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_785f:
    /* LD A,($ddd1) */
    /* 38:785f */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND A */
    /* 38:7862 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 38:7863 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7864;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7864:
    /* LD BC,$0000 */
    /* 38:7864 */     ctx->bc = 0x0000;
    ctx->pc = 0x7867;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7867:
    /* PUSH BC */
    /* 38:7867 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c242 */
    /* 38:7868 */     ctx->hl = 0xc242;
    /* ADD HL,BC */
    /* 38:786b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 38:786c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 38:786d */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 38:786e */     if (ctx->f_z) {
        ctx->pc = 0x7890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7870;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7870:
    /* PUSH BC */
    /* 38:7870 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 38:7871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$c23a */
    /* 38:7873 */     ctx->hl = 0xc23a;
    /* ADD HL,BC */
    /* 38:7876 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 38:7877 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 38:7878 */     ctx->hl++;
    /* LD D,(HL) */
    /* 38:7879 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c232 */
    /* 38:787a */     ctx->hl = 0xc232;
    /* ADD HL,BC */
    /* 38:787d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 38:787e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:787e */     ctx->hl++;
    /* LD H,(HL) */
    /* 38:787f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 38:7880 */     ctx->l = ctx->a;
    /* POP BC */
    /* 38:7881 */     ctx->bc = gb_pop16(ctx);
    /* PUSH HL */
    /* 38:7882 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c22a */
    /* 38:7883 */     ctx->hl = 0xc22a;
    /* ADD HL,BC */
    /* 38:7886 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 38:7887 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,$00 */
    /* 38:7888 */     ctx->b = 0x00;
    /* POP HL */
    /* 38:788a */     ctx->hl = gb_pop16(ctx);
    /* LD A,$38 */
    /* 38:788b */     ctx->a = 0x38;
    /* CALL $290b */
    /* 38:788d */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x290b;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_7890:
    /* POP BC */
    /* 38:7890 */     ctx->bc = gb_pop16(ctx);
    /* INC BC */
    /* 38:7891 */     ctx->bc++;
    /* LD A,C */
    /* 38:7892 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 38:7893 */     gb_and8(ctx, 0x03);
    /* JR NZ,-48 */
    /* 38:7895 */     if (!ctx->f_z) {
        ctx->pc = 0x7867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7897;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7897:
    /* RET */
    /* 38:7897 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 38:785b */
void func_38_785b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x785b: goto loc_785b;
        case 0x785f: goto loc_785f;
        case 0x7864: goto loc_7864;
        case 0x7867: goto loc_7867;
        case 0x7870: goto loc_7870;
        case 0x7890: goto loc_7890;
        case 0x7897: goto loc_7897;
        default: break;
    }

loc_785b:
    /* SBC A,A */
    /* 38:785b */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 38:785c */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 38:785d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 38:785e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x785f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_785f:
    /* LD A,($ddd1) */
    /* 38:785f */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND A */
    /* 38:7862 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 38:7863 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7864;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7864:
    /* LD BC,$0000 */
    /* 38:7864 */     ctx->bc = 0x0000;
    ctx->pc = 0x7867;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7867:
    /* PUSH BC */
    /* 38:7867 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c242 */
    /* 38:7868 */     ctx->hl = 0xc242;
    /* ADD HL,BC */
    /* 38:786b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 38:786c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 38:786d */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 38:786e */     if (ctx->f_z) {
        ctx->pc = 0x7890;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7870;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7870:
    /* PUSH BC */
    /* 38:7870 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 38:7871 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$c23a */
    /* 38:7873 */     ctx->hl = 0xc23a;
    /* ADD HL,BC */
    /* 38:7876 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 38:7877 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 38:7878 */     ctx->hl++;
    /* LD D,(HL) */
    /* 38:7879 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c232 */
    /* 38:787a */     ctx->hl = 0xc232;
    /* ADD HL,BC */
    /* 38:787d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 38:787e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 38:787e */     ctx->hl++;
    /* LD H,(HL) */
    /* 38:787f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 38:7880 */     ctx->l = ctx->a;
    /* POP BC */
    /* 38:7881 */     ctx->bc = gb_pop16(ctx);
    /* PUSH HL */
    /* 38:7882 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c22a */
    /* 38:7883 */     ctx->hl = 0xc22a;
    /* ADD HL,BC */
    /* 38:7886 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 38:7887 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD B,$00 */
    /* 38:7888 */     ctx->b = 0x00;
    /* POP HL */
    /* 38:788a */     ctx->hl = gb_pop16(ctx);
    /* LD A,$38 */
    /* 38:788b */     ctx->a = 0x38;
    /* CALL $290b */
    /* 38:788d */     gb_push16(ctx, 0x7890);
    ctx->pc = 0x290b;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    return;
loc_7890:
    /* POP BC */
    /* 38:7890 */     ctx->bc = gb_pop16(ctx);
    /* INC BC */
    /* 38:7891 */     ctx->bc++;
    /* LD A,C */
    /* 38:7892 */     ctx->a = ctx->c;
    /* AND $03 */
    /* 38:7893 */     gb_and8(ctx, 0x03);
    /* JR NZ,-48 */
    /* 38:7895 */     if (!ctx->f_z) {
        ctx->pc = 0x7867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7897;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7897:
    /* RET */
    /* 38:7897 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 38ac */
void func_38ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38ac: goto loc_38ac;
        case 0x38bb: goto loc_38bb;
        case 0x38c3: goto loc_38c3;
        case 0x38cb: goto loc_38cb;
        case 0x38cd: goto loc_38cd;
        default: break;
    }

loc_38ac:
    /* INC B */
    /* 38ac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 38ad */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $f0 */
    /* 38ae */     gb_and8(ctx, 0xf0);
    /* LD HL,$c210 */
    /* 38b0 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 38b3 */     gb_add16(ctx, ctx->de);
    /* ADD A,$10 */
    /* 38b4 */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 38b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,(BC) */
    /* 38b7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38b8 */     ctx->bc++;
    /* SWAP r */
    /* 38b9 */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x38bb;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_38bb:
    /* AND $f0 */
    /* 38bb */     gb_and8(ctx, 0xf0);
    /* LD HL,$c200 */
    /* 38bd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 38c0 */     gb_add16(ctx, ctx->de);
    /* ADD A,$08 */
    /* 38c1 */     gb_add8(ctx, 0x08);
    ctx->pc = 0x38c3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_38c3:
    /* LD (HL),A */
    /* 38c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3a0 */
    /* 38c4 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 38c7 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 38c8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 38c9 */     ctx->bc++;
    /* LD (HL),A */
    /* 38ca */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x38cb;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_38cb:
    /* LD A,$03 */
    /* 38cb */     ctx->a = 0x03;
    ctx->pc = 0x38cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_38cd:
    /* LD ($2100),A */
    /* 38cd */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6520 */
    /* 38d0 */     gb_push16(ctx, 0x38d3);
    ctx->pc = 0x6520;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x38d3 in bank 0 */
    return;
}

/* Function at 38be */
void func_38be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0a19: goto loc_0a19;
        case 0x0a1d: goto loc_0a1d;
        case 0x38be: goto loc_38be;
        case 0x38c2: goto loc_38c2;
        default: break;
    }

loc_0a19:
    /* LD A,$0f */
    /* 0a19 */     ctx->a = 0x0f;
    /* LDH ($FF00+$55),A */
    /* 0a1b */     gb_write8(ctx, 0xff55, ctx->a);
    ctx->pc = 0xa1d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0a1d:
    /* LD A,H */
    /* 0a1d */     ctx->a = ctx->h;
    /* LD ($2100),A */
    /* 0a1e */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 0a21 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_38be:
    /* NOP */
    /* 38be */     /* NOP */
    /* JP NZ,$c619 */
    /* 38bf */     if (!ctx->f_z) {
        ctx->pc = 0xc619;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x38c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_38c2:
    /* LD ($2177),SP */
    /* 38c2 */     gb_write16(ctx, 0x2177, ctx->sp);
    /* AND B */
    /* 38c5 */     gb_and8(ctx, ctx->b);
    /* JP $0a19 */
    /* 38c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0a19; return;
}

/* Function at 38ce */
void func_38ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38ce: goto loc_38ce;
        case 0x38cf: goto loc_38cf;
        case 0x38db: goto loc_38db;
        default: break;
    }

loc_38ce:
    /* NOP */
    /* 38ce */     /* NOP */
    ctx->pc = 0x38cf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_38cf:
    /* LD HL,$20cd */
    /* 38cf */     ctx->hl = 0x20cd;
    /* LD H,L */
    /* 38d2 */     ctx->h = ctx->l;
    /* LD A,$01 */
    /* 38d3 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 38d5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5f6e */
    /* 38d8 */     gb_push16(ctx, 0x38db);
    ctx->pc = 0x5f6e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_38db:
    /* LD A,$16 */
    /* 38db */     ctx->a = 0x16;
    /* LD ($2100),A */
    /* 38dd */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 38e0 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 38d6 */
void func_38d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38d6: goto loc_38d6;
        case 0x38db: goto loc_38db;
        default: break;
    }

loc_38d6:
    /* NOP */
    /* 38d6 */     /* NOP */
    /* LD HL,$6ecd */
    /* 38d7 */     ctx->hl = 0x6ecd;
    /* LD E,A */
    /* 38da */     ctx->e = ctx->a;
    ctx->pc = 0x38db;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_38db:
    /* LD A,$16 */
    /* 38db */     ctx->a = 0x16;
    /* LD ($2100),A */
    /* 38dd */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 38e0 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 38e1 */
void func_38e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38e1: goto loc_38e1;
        case 0x38e7: goto loc_38e7;
        default: break;
    }

loc_38e1:
    /* LD E,A */
    /* 38e1 */     ctx->e = ctx->a;
    /* LD A,$14 */
    /* 38e2 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 38e4 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x38e7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_38e7:
    /* LD A,E */
    /* 38e7 */     ctx->a = ctx->e;
    /* PUSH BC */
    /* 38e8 */     gb_push16(ctx, ctx->bc);
    /* CALL $4880 */
    /* 38e9 */     gb_push16(ctx, 0x38ec);
    ctx->pc = 0x4880;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x38ec in bank 0 */
    return;
}

/* Function at 38e3 */
void func_38e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38e3: goto loc_38e3;
        case 0x38e7: goto loc_38e7;
        default: break;
    }

loc_38e3:
    /* INC D */
    /* 38e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($2100),A */
    /* 38e4 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x38e7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_38e7:
    /* LD A,E */
    /* 38e7 */     ctx->a = ctx->e;
    /* PUSH BC */
    /* 38e8 */     gb_push16(ctx, ctx->bc);
    /* CALL $4880 */
    /* 38e9 */     gb_push16(ctx, 0x38ec);
    ctx->pc = 0x4880;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x38ec in bank 0 */
    return;
}

/* Function at 38f3 */
void func_38f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38f3: goto loc_38f3;
        case 0x38f5: goto loc_38f5;
        case 0x38f8: goto loc_38f8;
        case 0x38fb: goto loc_38fb;
        default: break;
    }

loc_38f3:
    /* LD A,$20 */
    /* 38f3 */     ctx->a = 0x20;
    ctx->pc = 0x38f5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_38f5:
    /* LD ($2100),A */
    /* 38f5 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x38f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_38f8:
    /* CALL $5897 */
    /* 38f8 */     gb_push16(ctx, 0x38fb);
    ctx->pc = 0x5897;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_38fb:
    /* RET */
    /* 38fb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 38fc */
void func_38fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x38fc: goto loc_38fc;
        case 0x3902: goto loc_3902;
        case 0x3906: goto loc_3906;
        case 0x3908: goto loc_3908;
        default: break;
    }

loc_38fc:
    /* LD A,($dba5) */
    /* 38fc */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 38ff */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 3900 */     if (!ctx->f_z) {
        ctx->pc = 0x3906;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3902;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3902:
    /* LD A,$1a */
    /* 3902 */     ctx->a = 0x1a;
    /* JR 2 */
    /* 3904 */     gb_tick(ctx, 12);
    ctx->pc = 0x3908; return;
loc_3906:
    /* LD A,$08 */
    /* 3906 */     ctx->a = 0x08;
    ctx->pc = 0x3908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3908:
    /* LD ($2100),A */
    /* 3908 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 390b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3905 */
void func_3905(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3905: goto loc_3905;
        case 0x3906: goto loc_3906;
        case 0x3908: goto loc_3908;
        default: break;
    }

loc_3905:
    /* LD (BC),A */
    /* 3905 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x3906;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3906:
    /* LD A,$08 */
    /* 3906 */     ctx->a = 0x08;
    ctx->pc = 0x3908;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3908:
    /* LD ($2100),A */
    /* 3908 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 390b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3910 */
void func_3910(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3910: goto loc_3910;
        default: break;
    }

loc_3910:
    /* LD HL,$c5c3 */
    /* 3910 */     ctx->hl = 0xc5c3;
    /* LD A,A */
    /* 3913 */     ctx->a = ctx->a;
    /* LD A,$20 */
    /* 3914 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 3916 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $7dee */
    /* 3919 */     gb_tick(ctx, 16);
    ctx->pc = 0x7dee; return;
}

/* Function at 392c */
void func_392c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x392c: goto loc_392c;
        case 0x3931: goto loc_3931;
        default: break;
    }

loc_392c:
    /* LD A,$19 */
    /* 392c */     ctx->a = 0x19;
    /* CALL $0807 */
    /* 392e */     gb_push16(ctx, 0x3931);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3931:
    /* CALL $7c72 */
    /* 3931 */     gb_push16(ctx, 0x3934);
    ctx->pc = 0x7c72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3934 in bank 0 */
    return;
}

/* Function at 3939 */
void func_3939(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3939: goto loc_3939;
        case 0x3941: goto loc_3941;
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
loc_3939:
    /* LD A,$03 */
    /* 3939 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 393b */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53df */
    /* 393e */     gb_push16(ctx, 0x3941);
    ctx->pc = 0x53df;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3941:
    /* JP $0818 */
    /* 3941 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 393a */
void func_393a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x393a: goto loc_393a;
        case 0x3941: goto loc_3941;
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
loc_393a:
    /* INC BC */
    /* 393a */     ctx->bc++;
    /* LD ($2100),A */
    /* 393b */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53df */
    /* 393e */     gb_push16(ctx, 0x3941);
    ctx->pc = 0x53df;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3941:
    /* JP $0818 */
    /* 3941 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3944 */
void func_3944(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3944: goto loc_3944;
        case 0x394c: goto loc_394c;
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
loc_3944:
    /* LD A,$14 */
    /* 3944 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 3946 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $54a9 */
    /* 3949 */     gb_push16(ctx, 0x394c);
    ctx->pc = 0x54a9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_394c:
    /* JP $0818 */
    /* 394c */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3945 */
void func_3945(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3945: goto loc_3945;
        case 0x394c: goto loc_394c;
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
loc_3945:
    /* INC D */
    /* 3945 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($2100),A */
    /* 3946 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $54a9 */
    /* 3949 */     gb_push16(ctx, 0x394c);
    ctx->pc = 0x54a9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_394c:
    /* JP $0818 */
    /* 394c */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 394f */
void func_394f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x394f: goto loc_394f;
        case 0x3954: goto loc_3954;
        default: break;
    }

loc_394f:
    /* LD A,$01 */
    /* 394f */     ctx->a = 0x01;
    /* CALL $0807 */
    /* 3951 */     gb_push16(ctx, 0x3954);
    ctx->pc = 0x807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3954:
    /* CALL $6076 */
    /* 3954 */     gb_push16(ctx, 0x3957);
    ctx->pc = 0x6076;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3957 in bank 0 */
    return;
}

/* Function at 395c */
void func_395c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x395c: goto loc_395c;
        case 0x3964: goto loc_3964;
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
loc_395c:
    /* LD A,$03 */
    /* 395c */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 395e */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $485b */
    /* 3961 */     gb_push16(ctx, 0x3964);
    ctx->pc = 0x485b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3964:
    /* JP $0818 */
    /* 3964 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3967 */
void func_3967(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3967: goto loc_3967;
        case 0x396f: goto loc_396f;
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
loc_3967:
    /* LD A,$03 */
    /* 3967 */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 3969 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $7ef7 */
    /* 396c */     gb_push16(ctx, 0x396f);
    ctx->pc = 0x7ef7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_396f:
    /* JP $0818 */
    /* 396f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3972 */
void func_3972(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3972: goto loc_3972;
        case 0x397a: goto loc_397a;
        default: break;
    }

loc_3972:
    /* LD A,$14 */
    /* 3972 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 3974 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5344 */
    /* 3977 */     gb_push16(ctx, 0x397a);
    ctx->pc = 0x5344;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_397a:
    /* LD A,$03 */
    /* 397a */     ctx->a = 0x03;
    /* LD ($2100),A */
    /* 397c */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 397f */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 3981 */
void func_3981(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3981: goto loc_3981;
        case 0x3984: goto loc_3984;
        case 0x398b: goto loc_398b;
        case 0x398e: goto loc_398e;
        case 0x3992: goto loc_3992;
        case 0x3998: goto loc_3998;
        case 0x39a1: goto loc_39a1;
        case 0x39a5: goto loc_39a5;
        case 0x39ab: goto loc_39ab;
        case 0x39b7: goto loc_39b7;
        case 0x39b8: goto loc_39b8;
        case 0x39cd: goto loc_39cd;
        case 0x39d7: goto loc_39d7;
        case 0x39da: goto loc_39da;
        case 0x39e5: goto loc_39e5;
        case 0x39e9: goto loc_39e9;
        case 0x39f5: goto loc_39f5;
        case 0x39fa: goto loc_39fa;
        case 0x3a00: goto loc_3a00;
        default: break;
    }

loc_3981:
    /* LD ($1810),SP */
    /* 3981 */     gb_write16(ctx, 0x1810, ctx->sp);
    ctx->pc = 0x3984;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3984:
    /* LD HL,$c5a7 */
    /* 3984 */     ctx->hl = 0xc5a7;
    /* LD A,(HL) */
    /* 3987 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 3988 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 3989 */     if (ctx->f_z) {
        ctx->pc = 0x3992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x398b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_398b:
    /* DEC (HL) */
    /* 398b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,4 */
    /* 398c */     if (!ctx->f_z) {
        ctx->pc = 0x3992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x398e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_398e:
    /* LD A,$10 */
    /* 398e */     ctx->a = 0x10;
    /* LDH ($FF00+$f3),A */
    /* 3990 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x3992;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3992:
    /* LD A,($c19f) */
    /* 3992 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 3995 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 3996 */     if (!ctx->f_z) {
        ctx->pc = 0x39a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3998;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3998:
    /* LD A,($c111) */
    /* 3998 */     ctx->a = gb_read8(ctx, 0xc111);
    /* LD ($c1a8),A */
    /* 399b */     gb_write8(ctx, 0xc1a8, ctx->a);
    /* AND A */
    /* 399e */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 399f */     if (ctx->f_z) {
        ctx->pc = 0x39a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x39a1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_39a1:
    /* DEC A */
    /* 39a1 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c111),A */
    /* 39a2 */     gb_write8(ctx, 0xc111, ctx->a);
    ctx->pc = 0x39a5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_39a5:
    /* LD A,($c11c) */
    /* 39a5 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $07 */
    /* 39a8 */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 39aa */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x39ab;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_39ab:
    /* XOR A */
    /* 39ab */     gb_xor8(ctx, ctx->a);
    /* LD ($c3c1),A */
    /* 39ac */     gb_write8(ctx, 0xc3c1, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 39af */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 39b1 */     gb_cp8(ctx, 0x0a);
    /* LDH A,($FF00+$e7) */
    /* 39b3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* JR C,1 */
    /* 39b5 */     if (ctx->f_c) {
        ctx->pc = 0x39b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x39b7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_39b7:
    /* XOR A */
    /* 39b7 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x39b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_39b8:
    /* AND $03 */
    /* 39b8 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 39ba */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 39bb */     ctx->d = 0x00;
    /* LD HL,$3980 */
    /* 39bd */     ctx->hl = 0x3980;
    /* ADD HL,DE */
    /* 39c0 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 39c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c0),A */
    /* 39c2 */     gb_write8(ctx, 0xc3c0, ctx->a);
    /* LD A,$20 */
    /* 39c5 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 39c7 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4303 */
    /* 39ca */     gb_push16(ctx, 0x39cd);
    ctx->pc = 0x4303;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_39cd:
    /* XOR A */
    /* 39cd */     gb_xor8(ctx, ctx->a);
    /* LD ($2100),A */
    /* 39ce */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c19f) */
    /* 39d1 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 39d4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 39d5 */     if (!ctx->f_z) {
        ctx->pc = 0x39da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x39d7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_39d7:
    /* LD ($c1ad),A */
    /* 39d7 */     gb_write8(ctx, 0xc1ad, ctx->a);
    ctx->pc = 0x39da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_39da:
    /* LD A,$20 */
    /* 39da */     ctx->a = 0x20;
    /* LD ($dbaf),A */
    /* 39dc */     gb_write8(ctx, 0xdbaf, ctx->a);
    /* LD ($2100),A */
    /* 39df */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $635e */
    /* 39e2 */     gb_push16(ctx, 0x39e5);
    ctx->pc = 0x635e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_39e5:
    /* LD B,$00 */
    /* 39e5 */     ctx->b = 0x00;
    /* LD C,$0f */
    /* 39e7 */     ctx->c = 0x0f;
    ctx->pc = 0x39e9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_39e9:
    /* LD A,C */
    /* 39e9 */     ctx->a = ctx->c;
    /* LD ($c123),A */
    /* 39ea */     gb_write8(ctx, 0xc123, ctx->a);
    /* LD HL,$c280 */
    /* 39ed */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 39f0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 39f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 39f2 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 39f3 */     if (ctx->f_z) {
        ctx->pc = 0x39fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x39f5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_39f5:
    /* LDH ($FF00+$ea),A */
    /* 39f5 */     gb_write8(ctx, 0xffea, ctx->a);
    /* CALL $3a0f */
    /* 39f7 */     gb_push16(ctx, 0x39fa);
    ctx->pc = 0x3a0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_39fa:
    /* DEC C */
    /* 39fa */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,C */
    /* 39fb */     ctx->a = ctx->c;
    /* CP $ff */
    /* 39fc */     gb_cp8(ctx, 0xff);
    /* JR NZ,-23 */
    /* 39fe */     if (!ctx->f_z) {
        ctx->pc = 0x39e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3a00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3a00:
    /* RET */
    /* 3a00 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 39:40b0 */
void func_39_40b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40b0: goto loc_40b0;
        case 0x40b1: goto loc_40b1;
        case 0x40b3: goto loc_40b3;
        case 0x40b5: goto loc_40b5;
        case 0x40bc: goto loc_40bc;
        default: break;
    }

loc_40b0:
    /* RST $18 */
    /* 39:40b0 */     gb_push16(ctx, 0x40b1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b1:
    /* DEC HL */
    /* 39:40b1 */     ctx->hl--;
    /* RST $08 */
    /* 39:40b2 */     gb_push16(ctx, 0x40b3);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b3:
    /* OR A */
    /* 39:40b3 */     gb_or8(ctx, ctx->a);
    /* RST $28 */
    /* 39:40b4 */     gb_push16(ctx, 0x40b5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b5:
    /* SUB $ef */
    /* 39:40b5 */     gb_sub8(ctx, 0xef);
    /* SUB $ef */
    /* 39:40b7 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d02f */
    /* 39:40b9 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x40bc);
        ctx->pc = 0xd02f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40bc:
    /* JP HL */
    /* 39:40bc */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:4808 */
void func_39_4808(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4808: goto loc_4808;
        case 0x480a: goto loc_480a;
        case 0x4812: goto loc_4812;
        case 0x4814: goto loc_4814;
        case 0x4817: goto loc_4817;
        default: break;
    }

loc_4808:
    /* HALT */
    /* 39:4808 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4809;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4809;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $28 */
    /* 39:4809 */     gb_push16(ctx, 0x480a);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_480a:
    /* OR L */
    /* 39:480a */     gb_or8(ctx, ctx->l);
    /* ADC A,$7b */
    /* 39:480b */     gb_adc8(ctx, 0x7b);
    /* ADC A,H */
    /* 39:480d */     gb_adc8(ctx, ctx->h);
    /* LD (HL),A */
    /* 39:480e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 39:480f */     gb_adc8(ctx, ctx->b);
    /* INC E */
    /* 39:4810 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 39:4811 */     gb_push16(ctx, 0x4812);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4812:
    /* INC H */
    /* 39:4812 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 39:4813 */     gb_push16(ctx, 0x4814);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4814:
    /* CALL C,$74e7 */
    /* 39:4814 */     if (ctx->f_c) {
        gb_push16(ctx, 0x4817);
        ctx->pc = 0x74e7;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4817;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4817:
    /* ADC A,A */
    /* 39:4817 */     gb_adc8(ctx, ctx->a);
    /* JP HL */
    /* 39:4818 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:4904 */
void func_39_4904(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4904: goto loc_4904;
        case 0x4906: goto loc_4906;
        case 0x490b: goto loc_490b;
        case 0x490d: goto loc_490d;
        default: break;
    }

loc_4904:
    /* LD SP,$53ff */
    /* 39:4904 */     ctx->sp = 0x53ff;
    /* CP $d7 */
    /* 39:4907 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 39:4909 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 39:490a */     gb_push16(ctx, 0x490b);
    ctx->pc = 0x10;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_490b; /* fallthrough */
loc_4906:
    /* LD D,E */
    /* 39:4906 */     ctx->d = ctx->e;
    /* CP $d7 */
    /* 39:4907 */     gb_cp8(ctx, 0xd7);
    /* CP H */
    /* 39:4909 */     gb_cp8(ctx, ctx->h);
    /* RST $10 */
    /* 39:490a */     gb_push16(ctx, 0x490b);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_490b:
    /* INC A */
    /* 39:490b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 39:490c */     gb_push16(ctx, 0x490d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_490d:
    /* JR -9 */
    /* 39:490d */     gb_tick(ctx, 12);
    ctx->pc = 0x4906; return;
}

/* Function at 39:490f */
void func_39_490f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x490f: goto loc_490f;
        case 0x4914: goto loc_4914;
        default: break;
    }

loc_490f:
    /* LD ($ff38),SP */
    /* 39:490f */     gb_write16(ctx, 0xff38, ctx->sp);
    /* LD E,B */
    /* 39:4912 */     ctx->e = ctx->b;
    /* RST $28 */
    /* 39:4913 */     gb_push16(ctx, 0x4914);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4914:
    /* ADD SP,-97 */
    /* 39:4914 */     gb_add_sp(ctx, -97);
    /* ADD SP,31 */
    /* 39:4916 */     gb_add_sp(ctx, 31);
    /* JP HL */
    /* 39:4918 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:4971 */
void func_39_4971(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4957: goto loc_4957;
        case 0x4971: goto loc_4971;
        case 0x4973: goto loc_4973;
        default: break;
    }

loc_4957:
    /* NOP */
    /* 39:4957 */     /* NOP */
    /* NOP */
    /* 39:4958 */     /* NOP */
    /* NOP */
    /* 39:4959 */     /* NOP */
    /* NOP */
    /* 39:495a */     /* NOP */
    /* NOP */
    /* 39:495b */     /* NOP */
    /* NOP */
    /* 39:495c */     /* NOP */
    /* NOP */
    /* 39:495d */     /* NOP */
    /* NOP */
    /* 39:495e */     /* NOP */
    /* NOP */
    /* 39:495f */     /* NOP */
    /* LD HL,$4320 */
    /* 39:4960 */     ctx->hl = 0x4320;
    /* LD B,B */
    /* 39:4963 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 39:4964 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 39:4965 */     ctx->b = ctx->c;
    /* ADC A,(HL) */
    /* 39:4966 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,E */
    /* 39:4967 */     gb_add8(ctx, ctx->e);
    /* SBC A,H */
    /* 39:4968 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,A */
    /* 39:4969 */     gb_add8(ctx, ctx->a);
    /* CP B */
    /* 39:496a */     gb_cp8(ctx, ctx->b);
    /* ADC A,A */
    /* 39:496b */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 39:496c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 39:496d */     ctx->a = ctx->a;
    /* LD E,H */
    /* 39:496e */     ctx->e = ctx->h;
    /* LD C,A */
    /* 39:496f */     ctx->c = ctx->a;
    ctx->pc = 0x4970;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4970 in bank 57 */
    return;
loc_4971:
    /* INC A */
    /* 39:4971 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $08 */
    /* 39:4972 */     gb_push16(ctx, 0x4973);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4973:
    /* DI */
    /* 39:4973 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -31 */
    /* 39:4974 */     gb_tick(ctx, 12);
    ctx->pc = 0x4957; return;
}

/* Function at 39:499a */
void func_39_499a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x499a: goto loc_499a;
        case 0x49a4: goto loc_49a4;
        case 0x49c5: goto loc_49c5;
        case 0x49c6: goto loc_49c6;
        case 0x49c7: goto loc_49c7;
        case 0x49c8: goto loc_49c8;
        case 0x49c9: goto loc_49c9;
        case 0x49cc: goto loc_49cc;
        case 0x49dc: goto loc_49dc;
        default: break;
    }

loc_499a:
    /* DEC C */
    /* 39:499a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* PUSH AF */
    /* 39:499b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD HL,BC */
    /* 39:499c */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 39:499d */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 39:499e */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 39:499f */     ctx->sp = ctx->hl;
    /* LD BC,$0101 */
    /* 39:49a0 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 39:49a3 */     ctx->bc = 0x0101;
    /* RLCA */
    /* 39:49a6 */     gb_rlca(ctx);
    /* RLCA */
    /* 39:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 39:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 39:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 39:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49a4:
    /* LD BC,$0701 */
    /* 39:49a4 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 39:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 39:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 39:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 39:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49c5:
    /* NOP */
    /* 39:49c5 */     /* NOP */
    ctx->pc = 0x49c6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49c6:
    /* RST $38 */
    /* 39:49c6 */     gb_push16(ctx, 0x49c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c7:
    /* RST $38 */
    /* 39:49c7 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c8:
    /* RST $38 */
    /* 39:49c8 */     gb_push16(ctx, 0x49c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c9:
    /* NOP */
    /* 39:49c9 */     /* NOP */
    /* NOP */
    /* 39:49ca */     /* NOP */
    /* RST $38 */
    /* 39:49cb */     gb_push16(ctx, 0x49cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49cc:
    /* CP $ff */
    /* 39:49cc */     gb_cp8(ctx, 0xff);
    /* LD BC,$8001 */
    /* 39:49ce */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 39:49d1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 39:49d6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 39:49d8 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 39:49da */     if (ctx->f_c) {
        ctx->pc = 0x49a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_49dc:
    /* JR -24 */
    /* 39:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49c6; return;
}

/* Function at 39:49be */
void func_39_49be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x49a4: goto loc_49a4;
        case 0x49be: goto loc_49be;
        case 0x49c5: goto loc_49c5;
        case 0x49c6: goto loc_49c6;
        case 0x49c7: goto loc_49c7;
        case 0x49c8: goto loc_49c8;
        case 0x49c9: goto loc_49c9;
        case 0x49cc: goto loc_49cc;
        case 0x49dc: goto loc_49dc;
        default: break;
    }

loc_49a4:
    /* LD BC,$0701 */
    /* 39:49a4 */     ctx->bc = 0x0701;
    /* RLCA */
    /* 39:49a7 */     gb_rlca(ctx);
    /* RRCA */
    /* 39:49a8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 39:49a9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 39:49ac */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49be:
    /* ADD A,B */
    /* 39:49be */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49bf */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:49c0 */     /* NOP */
    /* NOP */
    /* 39:49c1 */     /* NOP */
    /* CP $00 */
    /* 39:49c2 */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 39:49c4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x49c6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_49c6; /* fallthrough */
loc_49c5:
    /* NOP */
    /* 39:49c5 */     /* NOP */
    ctx->pc = 0x49c6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_49c6:
    /* RST $38 */
    /* 39:49c6 */     gb_push16(ctx, 0x49c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c7:
    /* RST $38 */
    /* 39:49c7 */     gb_push16(ctx, 0x49c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c8:
    /* RST $38 */
    /* 39:49c8 */     gb_push16(ctx, 0x49c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49c9:
    /* NOP */
    /* 39:49c9 */     /* NOP */
    /* NOP */
    /* 39:49ca */     /* NOP */
    /* RST $38 */
    /* 39:49cb */     gb_push16(ctx, 0x49cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_49cc:
    /* CP $ff */
    /* 39:49cc */     gb_cp8(ctx, 0xff);
    /* LD BC,$8001 */
    /* 39:49ce */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 39:49d1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:49d5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$e0),A */
    /* 39:49d6 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 39:49d8 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 39:49da */     if (ctx->f_c) {
        ctx->pc = 0x49a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49dc;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_49dc:
    /* JR -24 */
    /* 39:49dc */     gb_tick(ctx, 12);
    ctx->pc = 0x49c6; return;
}

/* Function at 39:4c50 */
void func_39_4c50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c50: goto loc_4c50;
        case 0x4c70: goto loc_4c70;
        case 0x4c7f: goto loc_4c7f;
        case 0x4c80: goto loc_4c80;
        case 0x4c87: goto loc_4c87;
        case 0x4c88: goto loc_4c88;
        case 0x4c89: goto loc_4c89;
        case 0x4c8b: goto loc_4c8b;
        case 0x4c8d: goto loc_4c8d;
        case 0x4c8f: goto loc_4c8f;
        case 0x4c90: goto loc_4c90;
        case 0x4d01: goto loc_4d01;
        case 0x4d02: goto loc_4d02;
        case 0x4d03: goto loc_4d03;
        case 0x4d08: goto loc_4d08;
        default: break;
    }

loc_4c50:
    /* INC BC */
    /* 39:4c50 */     ctx->bc++;
    /* INC BC */
    /* 39:4c51 */     ctx->bc++;
    /* INC B */
    /* 39:4c52 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c53 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c54 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c55 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c56 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c57 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c58 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c59 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($0808),SP */
    /* 39:4c5a */     gb_write16(ctx, 0x0808, ctx->sp);
    /* JR 17 */
    /* 39:4c5d */     gb_tick(ctx, 12);
    ctx->pc = 0x4c70; return;
loc_4c70:
    /* DEC BC */
    /* 39:4c70 */     ctx->bc--;
    /* LD ($0808),SP */
    /* 39:4c71 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* INC B */
    /* 39:4c74 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 39:4c75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 39:4c76 */     ctx->bc++;
    /* INC BC */
    /* 39:4c77 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:4c78 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:4c79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:4c7a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:4c7b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:4c7c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:4c7d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 39:4c7e */     gb_push16(ctx, 0x4c7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c7f:
    /* RST $38 */
    /* 39:4c7f */     gb_push16(ctx, 0x4c80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c80:
    /* LDH A,($FF00+$10) */
    /* 39:4c80 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH A,($FF00+$10) */
    /* 39:4c82 */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH ($FF00+$20),A */
    /* 39:4c84 */     gb_write8(ctx, 0xff20, ctx->a);
    /* RET NZ */
    /* 39:4c86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c87;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c87:
    /* RET NZ */
    /* 39:4c87 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c88;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c88:
    /* RET NZ */
    /* 39:4c88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c89:
    /* LD B,B */
    /* 39:4c89 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 39:4c8a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c8b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8b:
    /* LD B,B */
    /* 39:4c8b */     ctx->b = ctx->b;
    /* RET NZ */
    /* 39:4c8c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4c8d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c8d:
    /* LD B,B */
    /* 39:4c8d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 39:4c8e */     gb_push16(ctx, 0x4c8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c8f:
    /* RST $38 */
    /* 39:4c8f */     gb_push16(ctx, 0x4c90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c90:
    /* NOP */
    /* 39:4c90 */     /* NOP */
    /* NOP */
    /* 39:4c91 */     /* NOP */
    /* NOP */
    /* 39:4c92 */     /* NOP */
    /* NOP */
    /* 39:4c93 */     /* NOP */
    /* NOP */
    /* 39:4c94 */     /* NOP */
    /* NOP */
    /* 39:4c95 */     /* NOP */
    /* NOP */
    /* 39:4c96 */     /* NOP */
    /* NOP */
    /* 39:4c97 */     /* NOP */
    /* NOP */
    /* 39:4c98 */     /* NOP */
    /* NOP */
    /* 39:4c99 */     /* NOP */
    /* NOP */
    /* 39:4c9a */     /* NOP */
    /* NOP */
    /* 39:4c9b */     /* NOP */
    /* NOP */
    /* 39:4c9c */     /* NOP */
    /* NOP */
    /* 39:4c9d */     /* NOP */
    /* NOP */
    /* 39:4c9e */     /* NOP */
    /* NOP */
    /* 39:4c9f */     /* NOP */
    /* NOP */
    /* 39:4ca0 */     /* NOP */
    /* NOP */
    /* 39:4ca1 */     /* NOP */
    /* NOP */
    /* 39:4ca2 */     /* NOP */
    /* NOP */
    /* 39:4ca3 */     /* NOP */
    /* NOP */
    /* 39:4ca4 */     /* NOP */
    /* NOP */
    /* 39:4ca5 */     /* NOP */
    /* NOP */
    /* 39:4ca6 */     /* NOP */
    /* NOP */
    /* 39:4ca7 */     /* NOP */
    /* NOP */
    /* 39:4ca8 */     /* NOP */
    /* NOP */
    /* 39:4ca9 */     /* NOP */
    /* NOP */
    /* 39:4caa */     /* NOP */
    /* NOP */
    /* 39:4cab */     /* NOP */
    /* NOP */
    /* 39:4cac */     /* NOP */
    /* NOP */
    /* 39:4cad */     /* NOP */
    /* NOP */
    /* 39:4cae */     /* NOP */
    /* NOP */
    /* 39:4caf */     /* NOP */
    /* NOP */
    /* 39:4cb0 */     /* NOP */
    /* NOP */
    /* 39:4cb1 */     /* NOP */
    /* NOP */
    /* 39:4cb2 */     /* NOP */
    /* NOP */
    /* 39:4cb3 */     /* NOP */
    /* NOP */
    /* 39:4cb4 */     /* NOP */
    /* NOP */
    /* 39:4cb5 */     /* NOP */
    /* NOP */
    /* 39:4cb6 */     /* NOP */
    /* NOP */
    /* 39:4cb7 */     /* NOP */
    /* NOP */
    /* 39:4cb8 */     /* NOP */
    /* NOP */
    /* 39:4cb9 */     /* NOP */
    /* NOP */
    /* 39:4cba */     /* NOP */
    /* NOP */
    /* 39:4cbb */     /* NOP */
    /* NOP */
    /* 39:4cbc */     /* NOP */
    /* NOP */
    /* 39:4cbd */     /* NOP */
    /* NOP */
    /* 39:4cbe */     /* NOP */
    /* NOP */
    /* 39:4cbf */     /* NOP */
    /* NOP */
    /* 39:4cc0 */     /* NOP */
    /* NOP */
    /* 39:4cc1 */     /* NOP */
    /* NOP */
    /* 39:4cc2 */     /* NOP */
    /* NOP */
    /* 39:4cc3 */     /* NOP */
    /* NOP */
    /* 39:4cc4 */     /* NOP */
    /* NOP */
    /* 39:4cc5 */     /* NOP */
    /* NOP */
    /* 39:4cc6 */     /* NOP */
    /* NOP */
    /* 39:4cc7 */     /* NOP */
    /* NOP */
    /* 39:4cc8 */     /* NOP */
    /* NOP */
    /* 39:4cc9 */     /* NOP */
    /* NOP */
    /* 39:4cca */     /* NOP */
    /* NOP */
    /* 39:4ccb */     /* NOP */
    /* NOP */
    /* 39:4ccc */     /* NOP */
    /* NOP */
    /* 39:4ccd */     /* NOP */
    /* NOP */
    /* 39:4cce */     /* NOP */
    /* NOP */
    /* 39:4ccf */     /* NOP */
    /* NOP */
    /* 39:4cd0 */     /* NOP */
    /* NOP */
    /* 39:4cd1 */     /* NOP */
    /* NOP */
    /* 39:4cd2 */     /* NOP */
    /* NOP */
    /* 39:4cd3 */     /* NOP */
    /* NOP */
    /* 39:4cd4 */     /* NOP */
    /* NOP */
    /* 39:4cd5 */     /* NOP */
    /* NOP */
    /* 39:4cd6 */     /* NOP */
    /* NOP */
    /* 39:4cd7 */     /* NOP */
    /* NOP */
    /* 39:4cd8 */     /* NOP */
    /* NOP */
    /* 39:4cd9 */     /* NOP */
    /* NOP */
    /* 39:4cda */     /* NOP */
    /* NOP */
    /* 39:4cdb */     /* NOP */
    /* NOP */
    /* 39:4cdc */     /* NOP */
    /* NOP */
    /* 39:4cdd */     /* NOP */
    /* NOP */
    /* 39:4cde */     /* NOP */
    /* NOP */
    /* 39:4cdf */     /* NOP */
    /* NOP */
    /* 39:4ce0 */     /* NOP */
    /* NOP */
    /* 39:4ce1 */     /* NOP */
    /* NOP */
    /* 39:4ce2 */     /* NOP */
    /* NOP */
    /* 39:4ce3 */     /* NOP */
    /* NOP */
    /* 39:4ce4 */     /* NOP */
    /* NOP */
    /* 39:4ce5 */     /* NOP */
    /* NOP */
    /* 39:4ce6 */     /* NOP */
    /* NOP */
    /* 39:4ce7 */     /* NOP */
    /* NOP */
    /* 39:4ce8 */     /* NOP */
    /* NOP */
    /* 39:4ce9 */     /* NOP */
    /* NOP */
    /* 39:4cea */     /* NOP */
    /* NOP */
    /* 39:4ceb */     /* NOP */
    /* NOP */
    /* 39:4cec */     /* NOP */
    /* NOP */
    /* 39:4ced */     /* NOP */
    /* NOP */
    /* 39:4cee */     /* NOP */
    /* NOP */
    /* 39:4cef */     /* NOP */
    /* NOP */
    /* 39:4cf0 */     /* NOP */
    /* NOP */
    /* 39:4cf1 */     /* NOP */
    /* NOP */
    /* 39:4cf2 */     /* NOP */
    /* NOP */
    /* 39:4cf3 */     /* NOP */
    /* NOP */
    /* 39:4cf4 */     /* NOP */
    /* NOP */
    /* 39:4cf5 */     /* NOP */
    /* NOP */
    /* 39:4cf6 */     /* NOP */
    /* NOP */
    /* 39:4cf7 */     /* NOP */
    /* NOP */
    /* 39:4cf8 */     /* NOP */
    /* NOP */
    /* 39:4cf9 */     /* NOP */
    /* NOP */
    /* 39:4cfa */     /* NOP */
    /* NOP */
    /* 39:4cfb */     /* NOP */
    /* NOP */
    /* 39:4cfc */     /* NOP */
    /* NOP */
    /* 39:4cfd */     /* NOP */
    /* NOP */
    /* 39:4cfe */     /* NOP */
    /* NOP */
    /* 39:4cff */     /* NOP */
    /* RST $38 */
    /* 39:4d00 */     gb_push16(ctx, 0x4d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 464);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d01:
    /* RST $38 */
    /* 39:4d01 */     gb_push16(ctx, 0x4d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d02:
    /* RST $38 */
    /* 39:4d02 */     gb_push16(ctx, 0x4d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d03:
    /* ADD A,E */
    /* 39:4d03 */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 39:4d04 */     ctx->a = ctx->a;
    /* CALL NZ,$e43e */
    /* 39:4d05 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4d08);
        ctx->pc = 0xe43e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d08:
    /* LD E,$f2 */
    /* 39:4d08 */     ctx->e = 0xf2;
    /* LD C,$fc */
    /* 39:4d0a */     ctx->c = 0xfc;
    /* INC B */
    /* 39:4d0c */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4d0d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d0d in bank 57 */
    return;
}

/* Function at 39:4d23 */
void func_39_4d23(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d23: goto loc_4d23;
        default: break;
    }

loc_4d23:
    /* LD BC,$02ff */
    /* 39:4d23 */     ctx->bc = 0x02ff;
    /* CP $84 */
    /* 39:4d26 */     gb_cp8(ctx, 0x84);
    /* LD A,H */
    /* 39:4d28 */     ctx->a = ctx->h;
    /* JP HL */
    /* 39:4d29 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:4d2b */
void func_39_4d2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d2b: goto loc_4d2b;
        case 0x4d2e: goto loc_4d2e;
        case 0x4d30: goto loc_4d30;
        case 0x4d32: goto loc_4d32;
        case 0x4d3e: goto loc_4d3e;
        case 0x4d40: goto loc_4d40;
        case 0x4d41: goto loc_4d41;
        case 0x4d42: goto loc_4d42;
        case 0x4d44: goto loc_4d44;
        case 0x4d6b: goto loc_4d6b;
        case 0x4d70: goto loc_4d70;
        case 0x4d83: goto loc_4d83;
        case 0x4e01: goto loc_4e01;
        case 0x4e02: goto loc_4e02;
        case 0x4e03: goto loc_4e03;
        default: break;
    }

loc_4d2b:
    /* DI */
    /* 39:4d2b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 39:4d2c */     /* NOP */
    /* RST $30 */
    /* 39:4d2d */     gb_push16(ctx, 0x4d2e);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d2e:
    /* NOP */
    /* 39:4d2e */     /* NOP */
    /* RST $30 */
    /* 39:4d2f */     gb_push16(ctx, 0x4d30);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d30:
    /* RRCA */
    /* 39:4d30 */     gb_rrca(ctx);
    /* RST $38 */
    /* 39:4d31 */     gb_push16(ctx, 0x4d32);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d32:
    /* LD (HL),B */
    /* 39:4d32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$84) */
    /* 39:4d33 */     ctx->a = gb_read8(ctx, 0xff84);
    /* ADD A,H */
    /* 39:4d35 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 39:4d36 */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 39:4d37 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:4d38 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:4d39 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 39:4d3a */     ctx->h = ctx->b;
    /* LDH ($FF00+$1f),A */
    /* 39:4d3b */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RST $38 */
    /* 39:4d3d */     gb_push16(ctx, 0x4d3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d3e:
    /* NOP */
    /* 39:4d3e */     /* NOP */
    /* RST $38 */
    /* 39:4d3f */     gb_push16(ctx, 0x4d40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d40:
    /* RET NZ */
    /* 39:4d40 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4d41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d41:
    /* RST $38 */
    /* 39:4d41 */     gb_push16(ctx, 0x4d42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d42:
    /* JR C,63 */
    /* 39:4d42 */     if (ctx->f_c) {
        ctx->pc = 0x4d83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d44:
    /* ADD A,H */
    /* 39:4d44 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 39:4d45 */     gb_add8(ctx, ctx->a);
    /* ADD A,H */
    /* 39:4d46 */     gb_add8(ctx, ctx->h);
    /* ADD A,A */
    /* 39:4d47 */     gb_add8(ctx, ctx->a);
    /* INC B */
    /* 39:4d48 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 39:4d49 */     gb_rlca(ctx);
    /* JR 31 */
    /* 39:4d4a */     gb_tick(ctx, 12);
    ctx->pc = 0x4d6b; return;
loc_4d6b:
    /* RRA */
    /* 39:4d6b */     gb_rra(ctx);
    /* LDH ($FF00+$ff),A */
    /* 39:4d6c */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 39:4d6e */     /* NOP */
    /* RST $38 */
    /* 39:4d6f */     gb_push16(ctx, 0x4d70);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d70:
    /* NOP */
    /* 39:4d70 */     /* NOP */
    /* NOP */
    /* 39:4d71 */     /* NOP */
    /* NOP */
    /* 39:4d72 */     /* NOP */
    /* NOP */
    /* 39:4d73 */     /* NOP */
    /* NOP */
    /* 39:4d74 */     /* NOP */
    /* NOP */
    /* 39:4d75 */     /* NOP */
    /* NOP */
    /* 39:4d76 */     /* NOP */
    /* NOP */
    /* 39:4d77 */     /* NOP */
    /* NOP */
    /* 39:4d78 */     /* NOP */
    /* NOP */
    /* 39:4d79 */     /* NOP */
    /* NOP */
    /* 39:4d7a */     /* NOP */
    /* NOP */
    /* 39:4d7b */     /* NOP */
    /* NOP */
    /* 39:4d7c */     /* NOP */
    /* NOP */
    /* 39:4d7d */     /* NOP */
    /* NOP */
    /* 39:4d7e */     /* NOP */
    /* NOP */
    /* 39:4d7f */     /* NOP */
    /* NOP */
    /* 39:4d80 */     /* NOP */
    /* NOP */
    /* 39:4d81 */     /* NOP */
    /* NOP */
    /* 39:4d82 */     /* NOP */
    ctx->pc = 0x4d83;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4d83:
    /* NOP */
    /* 39:4d83 */     /* NOP */
    /* NOP */
    /* 39:4d84 */     /* NOP */
    /* NOP */
    /* 39:4d85 */     /* NOP */
    /* NOP */
    /* 39:4d86 */     /* NOP */
    /* NOP */
    /* 39:4d87 */     /* NOP */
    /* NOP */
    /* 39:4d88 */     /* NOP */
    /* NOP */
    /* 39:4d89 */     /* NOP */
    /* NOP */
    /* 39:4d8a */     /* NOP */
    /* NOP */
    /* 39:4d8b */     /* NOP */
    /* NOP */
    /* 39:4d8c */     /* NOP */
    /* NOP */
    /* 39:4d8d */     /* NOP */
    /* NOP */
    /* 39:4d8e */     /* NOP */
    /* NOP */
    /* 39:4d8f */     /* NOP */
    /* NOP */
    /* 39:4d90 */     /* NOP */
    /* NOP */
    /* 39:4d91 */     /* NOP */
    /* NOP */
    /* 39:4d92 */     /* NOP */
    /* NOP */
    /* 39:4d93 */     /* NOP */
    /* NOP */
    /* 39:4d94 */     /* NOP */
    /* NOP */
    /* 39:4d95 */     /* NOP */
    /* NOP */
    /* 39:4d96 */     /* NOP */
    /* NOP */
    /* 39:4d97 */     /* NOP */
    /* NOP */
    /* 39:4d98 */     /* NOP */
    /* NOP */
    /* 39:4d99 */     /* NOP */
    /* NOP */
    /* 39:4d9a */     /* NOP */
    /* NOP */
    /* 39:4d9b */     /* NOP */
    /* NOP */
    /* 39:4d9c */     /* NOP */
    /* NOP */
    /* 39:4d9d */     /* NOP */
    /* NOP */
    /* 39:4d9e */     /* NOP */
    /* NOP */
    /* 39:4d9f */     /* NOP */
    /* NOP */
    /* 39:4da0 */     /* NOP */
    /* NOP */
    /* 39:4da1 */     /* NOP */
    /* NOP */
    /* 39:4da2 */     /* NOP */
    /* NOP */
    /* 39:4da3 */     /* NOP */
    /* NOP */
    /* 39:4da4 */     /* NOP */
    /* NOP */
    /* 39:4da5 */     /* NOP */
    /* NOP */
    /* 39:4da6 */     /* NOP */
    /* NOP */
    /* 39:4da7 */     /* NOP */
    /* NOP */
    /* 39:4da8 */     /* NOP */
    /* NOP */
    /* 39:4da9 */     /* NOP */
    /* NOP */
    /* 39:4daa */     /* NOP */
    /* NOP */
    /* 39:4dab */     /* NOP */
    /* NOP */
    /* 39:4dac */     /* NOP */
    /* NOP */
    /* 39:4dad */     /* NOP */
    /* NOP */
    /* 39:4dae */     /* NOP */
    /* NOP */
    /* 39:4daf */     /* NOP */
    /* NOP */
    /* 39:4db0 */     /* NOP */
    /* NOP */
    /* 39:4db1 */     /* NOP */
    /* NOP */
    /* 39:4db2 */     /* NOP */
    /* NOP */
    /* 39:4db3 */     /* NOP */
    /* NOP */
    /* 39:4db4 */     /* NOP */
    /* NOP */
    /* 39:4db5 */     /* NOP */
    /* NOP */
    /* 39:4db6 */     /* NOP */
    /* NOP */
    /* 39:4db7 */     /* NOP */
    /* NOP */
    /* 39:4db8 */     /* NOP */
    /* NOP */
    /* 39:4db9 */     /* NOP */
    /* NOP */
    /* 39:4dba */     /* NOP */
    /* NOP */
    /* 39:4dbb */     /* NOP */
    /* NOP */
    /* 39:4dbc */     /* NOP */
    /* NOP */
    /* 39:4dbd */     /* NOP */
    /* NOP */
    /* 39:4dbe */     /* NOP */
    /* NOP */
    /* 39:4dbf */     /* NOP */
    /* NOP */
    /* 39:4dc0 */     /* NOP */
    /* NOP */
    /* 39:4dc1 */     /* NOP */
    /* NOP */
    /* 39:4dc2 */     /* NOP */
    /* NOP */
    /* 39:4dc3 */     /* NOP */
    /* NOP */
    /* 39:4dc4 */     /* NOP */
    /* NOP */
    /* 39:4dc5 */     /* NOP */
    /* NOP */
    /* 39:4dc6 */     /* NOP */
    /* NOP */
    /* 39:4dc7 */     /* NOP */
    /* NOP */
    /* 39:4dc8 */     /* NOP */
    /* NOP */
    /* 39:4dc9 */     /* NOP */
    /* NOP */
    /* 39:4dca */     /* NOP */
    /* NOP */
    /* 39:4dcb */     /* NOP */
    /* NOP */
    /* 39:4dcc */     /* NOP */
    /* NOP */
    /* 39:4dcd */     /* NOP */
    /* NOP */
    /* 39:4dce */     /* NOP */
    /* NOP */
    /* 39:4dcf */     /* NOP */
    /* NOP */
    /* 39:4dd0 */     /* NOP */
    /* NOP */
    /* 39:4dd1 */     /* NOP */
    /* NOP */
    /* 39:4dd2 */     /* NOP */
    /* NOP */
    /* 39:4dd3 */     /* NOP */
    /* NOP */
    /* 39:4dd4 */     /* NOP */
    /* NOP */
    /* 39:4dd5 */     /* NOP */
    /* NOP */
    /* 39:4dd6 */     /* NOP */
    /* NOP */
    /* 39:4dd7 */     /* NOP */
    /* NOP */
    /* 39:4dd8 */     /* NOP */
    /* NOP */
    /* 39:4dd9 */     /* NOP */
    /* NOP */
    /* 39:4dda */     /* NOP */
    /* NOP */
    /* 39:4ddb */     /* NOP */
    /* NOP */
    /* 39:4ddc */     /* NOP */
    /* NOP */
    /* 39:4ddd */     /* NOP */
    /* NOP */
    /* 39:4dde */     /* NOP */
    /* NOP */
    /* 39:4ddf */     /* NOP */
    /* NOP */
    /* 39:4de0 */     /* NOP */
    /* NOP */
    /* 39:4de1 */     /* NOP */
    /* NOP */
    /* 39:4de2 */     /* NOP */
    /* NOP */
    /* 39:4de3 */     /* NOP */
    /* NOP */
    /* 39:4de4 */     /* NOP */
    /* NOP */
    /* 39:4de5 */     /* NOP */
    /* NOP */
    /* 39:4de6 */     /* NOP */
    /* NOP */
    /* 39:4de7 */     /* NOP */
    /* NOP */
    /* 39:4de8 */     /* NOP */
    /* NOP */
    /* 39:4de9 */     /* NOP */
    /* NOP */
    /* 39:4dea */     /* NOP */
    /* NOP */
    /* 39:4deb */     /* NOP */
    /* NOP */
    /* 39:4dec */     /* NOP */
    /* NOP */
    /* 39:4ded */     /* NOP */
    /* NOP */
    /* 39:4dee */     /* NOP */
    /* NOP */
    /* 39:4def */     /* NOP */
    /* NOP */
    /* 39:4df0 */     /* NOP */
    /* NOP */
    /* 39:4df1 */     /* NOP */
    /* NOP */
    /* 39:4df2 */     /* NOP */
    /* NOP */
    /* 39:4df3 */     /* NOP */
    /* NOP */
    /* 39:4df4 */     /* NOP */
    /* NOP */
    /* 39:4df5 */     /* NOP */
    /* NOP */
    /* 39:4df6 */     /* NOP */
    /* NOP */
    /* 39:4df7 */     /* NOP */
    /* NOP */
    /* 39:4df8 */     /* NOP */
    /* NOP */
    /* 39:4df9 */     /* NOP */
    /* NOP */
    /* 39:4dfa */     /* NOP */
    /* NOP */
    /* 39:4dfb */     /* NOP */
    /* NOP */
    /* 39:4dfc */     /* NOP */
    /* NOP */
    /* 39:4dfd */     /* NOP */
    /* NOP */
    /* 39:4dfe */     /* NOP */
    /* NOP */
    /* 39:4dff */     /* NOP */
    /* RST $38 */
    /* 39:4e00 */     gb_push16(ctx, 0x4e01);
    ctx->pc = 0x38;
    gb_tick(ctx, 516);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e01:
    /* RST $38 */
    /* 39:4e01 */     gb_push16(ctx, 0x4e02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e02:
    /* RST $38 */
    /* 39:4e02 */     gb_push16(ctx, 0x4e03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e03:
    /* AND C */
    /* 39:4e03 */     gb_and8(ctx, ctx->c);
    /* SBC A,(HL) */
    /* 39:4e04 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC SP */
    /* 39:4e05 */     ctx->sp++;
    /* LD E,$72 */
    /* 39:4e06 */     ctx->e = 0x72;
    /* LD C,$fa */
    /* 39:4e08 */     ctx->c = 0xfa;
    /* LD B,$fc */
    /* 39:4e0a */     ctx->b = 0xfc;
    /* INC B */
    /* 39:4e0c */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4e0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e0d in bank 57 */
    return;
}

/* Function at 39:4e17 */
void func_39_4e17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e11: goto loc_4e11;
        case 0x4e12: goto loc_4e12;
        case 0x4e13: goto loc_4e13;
        case 0x4e17: goto loc_4e17;
        default: break;
    }

loc_4e11:
    /* RST $38 */
    /* 39:4e11 */     gb_push16(ctx, 0x4e12);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e12:
    /* RST $38 */
    /* 39:4e12 */     gb_push16(ctx, 0x4e13);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e13:
    /* ADD A,B */
    /* 39:4e13 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 39:4e14 */     ctx->a = ctx->a;
    /* POP BC */
    /* 39:4e15 */     ctx->bc = gb_pop16(ctx);
    /* CCF */
    /* 39:4e16 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x4e17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e17:
    /* LDH (C),A */
    /* 39:4e17 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$e4 */
    /* 39:4e18 */     ctx->a = 0xe4;
    /* INC E */
    /* 39:4e1a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD SP,HL */
    /* 39:4e1b */     ctx->sp = ctx->hl;
    /* JR -13 */
    /* 39:4e1c */     gb_tick(ctx, 12);
    ctx->pc = 0x4e11; return;
}

/* Function at 39:4e25 */
void func_39_4e25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e11: goto loc_4e11;
        case 0x4e12: goto loc_4e12;
        case 0x4e13: goto loc_4e13;
        case 0x4e17: goto loc_4e17;
        case 0x4e1d: goto loc_4e1d;
        case 0x4e25: goto loc_4e25;
        default: break;
    }

loc_4e11:
    /* RST $38 */
    /* 39:4e11 */     gb_push16(ctx, 0x4e12);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e12:
    /* RST $38 */
    /* 39:4e12 */     gb_push16(ctx, 0x4e13);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e13:
    /* ADD A,B */
    /* 39:4e13 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 39:4e14 */     ctx->a = ctx->a;
    /* POP BC */
    /* 39:4e15 */     ctx->bc = gb_pop16(ctx);
    /* CCF */
    /* 39:4e16 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x4e17;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e17:
    /* LDH (C),A */
    /* 39:4e17 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$e4 */
    /* 39:4e18 */     ctx->a = 0xe4;
    /* INC E */
    /* 39:4e1a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD SP,HL */
    /* 39:4e1b */     ctx->sp = ctx->hl;
    /* JR -13 */
    /* 39:4e1c */     gb_tick(ctx, 12);
    ctx->pc = 0x4e11; return;
loc_4e1d:
    /* DI */
    /* 39:4e1d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -13 */
    /* 39:4e1e */     gb_tick(ctx, 12);
    ctx->pc = 0x4e13; return;
loc_4e25:
    /* ADD A,C */
    /* 39:4e25 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 39:4e26 */     ctx->a = ctx->a;
    /* LD B,(HL) */
    /* 39:4e27 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$e8 */
    /* 39:4e28 */     ctx->a = 0xe8;
    /* JR -15 */
    /* 39:4e2a */     gb_tick(ctx, 12);
    ctx->pc = 0x4e1d; return;
}

/* Function at 39:4f34 */
void func_39_4f34(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f1a: goto loc_4f1a;
        case 0x4f34: goto loc_4f34;
        case 0x4f3a: goto loc_4f3a;
        default: break;
    }

loc_4f1a:
    /* INC E */
    /* 39:4f1a */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4f1b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4f1b in bank 57 */
    return;
loc_4f34:
    /* LD HL,$21e1 */
    /* 39:4f34 */     ctx->hl = 0x21e1;
    /* POP HL */
    /* 39:4f37 */     ctx->hl = gb_pop16(ctx);
    /* JR NZ,-32 */
    /* 39:4f38 */     if (!ctx->f_z) {
        ctx->pc = 0x4f1a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f3a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f3a:
    /* JR -8 */
    /* 39:4f3a */     ctx->pc = 0x4f34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4f34;
}

/* Function at 39:5016 */
void func_39_5016(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5014: goto loc_5014;
        case 0x5016: goto loc_5016;
        case 0x501c: goto loc_501c;
        case 0x501e: goto loc_501e;
        case 0x5027: goto loc_5027;
        case 0x502b: goto loc_502b;
        case 0x5030: goto loc_5030;
        case 0x503d: goto loc_503d;
        case 0x5050: goto loc_5050;
        case 0x5051: goto loc_5051;
        case 0x5054: goto loc_5054;
        case 0x5060: goto loc_5060;
        case 0x507f: goto loc_507f;
        case 0x5082: goto loc_5082;
        case 0x5085: goto loc_5085;
        case 0x5089: goto loc_5089;
        case 0x508b: goto loc_508b;
        case 0x50c1: goto loc_50c1;
        case 0x50d0: goto loc_50d0;
        case 0x50e5: goto loc_50e5;
        case 0x50e7: goto loc_50e7;
        case 0x50e8: goto loc_50e8;
        case 0x50e9: goto loc_50e9;
        case 0x50ee: goto loc_50ee;
        case 0x50ef: goto loc_50ef;
        case 0x50f1: goto loc_50f1;
        case 0x50f9: goto loc_50f9;
        default: break;
    }

loc_5014:
    /* NOP */
    /* 39:5014 */     /* NOP */
    /* NOP */
    /* 39:5015 */     /* NOP */
    ctx->pc = 0x5016;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5016:
    /* INC BC */
    /* 39:5016 */     ctx->bc++;
    /* NOP */
    /* 39:5017 */     /* NOP */
    /* INC C */
    /* 39:5018 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 39:5019 */     ctx->bc++;
    /* JR NC,15 */
    /* 39:501a */     if (!ctx->f_c) {
        ctx->pc = 0x502b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x501c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_501c:
    /* JR NZ,31 */
    /* 39:501c */     if (!ctx->f_z) {
        ctx->pc = 0x503d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x501e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_501e:
    /* JR 7 */
    /* 39:501e */     gb_tick(ctx, 12);
    ctx->pc = 0x5027; return;
loc_5027:
    /* NOP */
    /* 39:5027 */     /* NOP */
    /* NOP */
    /* 39:5028 */     /* NOP */
    /* NOP */
    /* 39:5029 */     /* NOP */
    /* NOP */
    /* 39:502a */     /* NOP */
    ctx->pc = 0x502b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_502b:
    /* NOP */
    /* 39:502b */     /* NOP */
    /* NOP */
    /* 39:502c */     /* NOP */
    /* NOP */
    /* 39:502d */     /* NOP */
    /* NOP */
    /* 39:502e */     /* NOP */
    /* NOP */
    /* 39:502f */     /* NOP */
    ctx->pc = 0x5030;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5030:
    /* LD BC,$3f00 */
    /* 39:5030 */     ctx->bc = 0x3f00;
    /* NOP */
    /* 39:5033 */     /* NOP */
    /* RET */
    /* 39:5034 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_503d:
    /* OR $e9 */
    /* 39:503d */     gb_or8(ctx, 0xe9);
    /* LD D,$00 */
    /* 39:503f */     ctx->d = 0x00;
    /* NOP */
    /* 39:5041 */     /* NOP */
    /* NOP */
    /* 39:5042 */     /* NOP */
    /* NOP */
    /* 39:5043 */     /* NOP */
    /* NOP */
    /* 39:5044 */     /* NOP */
    /* NOP */
    /* 39:5045 */     /* NOP */
    /* NOP */
    /* 39:5046 */     /* NOP */
    /* NOP */
    /* 39:5047 */     /* NOP */
    /* NOP */
    /* 39:5048 */     /* NOP */
    /* NOP */
    /* 39:5049 */     /* NOP */
    /* NOP */
    /* 39:504a */     /* NOP */
    /* NOP */
    /* 39:504b */     /* NOP */
    /* NOP */
    /* 39:504c */     /* NOP */
    /* NOP */
    /* 39:504d */     /* NOP */
    /* NOP */
    /* 39:504e */     /* NOP */
    /* NOP */
    /* 39:504f */     /* NOP */
    ctx->pc = 0x5050;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5050:
    /* RET NZ */
    /* 39:5050 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5051;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5051:
    /* NOP */
    /* 39:5051 */     /* NOP */
    /* JR NZ,-64 */
    /* 39:5052 */     if (!ctx->f_z) {
        ctx->pc = 0x5014;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5054;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5054:
    /* STOP */
    /* 39:5054 */     gb_stop(ctx);
    /* SUB B */
    /* 39:5056 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 39:5057 */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 39:5058 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 39:5059 */     /* NOP */
    /* SBC A,B */
    /* 39:505a */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 39:505b */     ctx->h = ctx->b;
    /* INC D */
    /* 39:505c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD SP,36 */
    /* 39:505d */     gb_add_sp(ctx, 36);
    /* RET C */
    /* 39:505f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5060;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5060:
    /* LD DE,$610a */
    /* 39:5060 */     ctx->de = 0x610a;
    /* LD D,$43 */
    /* 39:5063 */     ctx->d = 0x43;
    /* DEC A */
    /* 39:5065 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CCF */
    /* 39:5066 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC BC */
    /* 39:5067 */     ctx->bc++;
    /* RLCA */
    /* 39:5068 */     gb_rlca(ctx);
    /* INC BC */
    /* 39:5069 */     ctx->bc++;
    /* RLCA */
    /* 39:506a */     gb_rlca(ctx);
    /* INC BC */
    /* 39:506b */     ctx->bc++;
    /* RRCA */
    /* 39:506c */     gb_rrca(ctx);
    /* RLCA */
    /* 39:506d */     gb_rlca(ctx);
    /* RRCA */
    /* 39:506e */     gb_rrca(ctx);
    /* RLCA */
    /* 39:506f */     gb_rlca(ctx);
    /* RLCA */
    /* 39:5070 */     gb_rlca(ctx);
    /* NOP */
    /* 39:5071 */     /* NOP */
    /* LD (BC),A */
    /* 39:5072 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0007 */
    /* 39:5073 */     ctx->bc = 0x0007;
    /* JR 7 */
    /* 39:5076 */     gb_tick(ctx, 12);
    ctx->pc = 0x507f; return;
loc_507f:
    /* NOP */
    /* 39:507f */     /* NOP */
    /* INC H */
    /* 39:5080 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 39:5081 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5082;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5082:
    /* CALL NZ,$0038 */
    /* 39:5082 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5085);
        ctx->pc = 0x38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5085;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5085:
    /* LD HL,SP+-128 */
    /* 39:5085 */     gb_ld_hl_sp_n(ctx, -128);
    /* LD (HL),B */
    /* 39:5087 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 39:5088 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5089;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5089:
    /* AND B */
    /* 39:5089 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 39:508a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x508b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_508b:
    /* ADD A,B */
    /* 39:508b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:508c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:508d */     /* NOP */
    /* NOP */
    /* 39:508e */     /* NOP */
    /* NOP */
    /* 39:508f */     /* NOP */
    /* NOP */
    /* 39:5090 */     /* NOP */
    /* NOP */
    /* 39:5091 */     /* NOP */
    /* NOP */
    /* 39:5092 */     /* NOP */
    /* NOP */
    /* 39:5093 */     /* NOP */
    /* NOP */
    /* 39:5094 */     /* NOP */
    /* NOP */
    /* 39:5095 */     /* NOP */
    /* NOP */
    /* 39:5096 */     /* NOP */
    /* NOP */
    /* 39:5097 */     /* NOP */
    /* NOP */
    /* 39:5098 */     /* NOP */
    /* NOP */
    /* 39:5099 */     /* NOP */
    /* NOP */
    /* 39:509a */     /* NOP */
    /* NOP */
    /* 39:509b */     /* NOP */
    /* NOP */
    /* 39:509c */     /* NOP */
    /* NOP */
    /* 39:509d */     /* NOP */
    /* NOP */
    /* 39:509e */     /* NOP */
    /* NOP */
    /* 39:509f */     /* NOP */
    /* NOP */
    /* 39:50a0 */     /* NOP */
    /* NOP */
    /* 39:50a1 */     /* NOP */
    /* NOP */
    /* 39:50a2 */     /* NOP */
    /* NOP */
    /* 39:50a3 */     /* NOP */
    /* NOP */
    /* 39:50a4 */     /* NOP */
    /* NOP */
    /* 39:50a5 */     /* NOP */
    /* RRCA */
    /* 39:50a6 */     gb_rrca(ctx);
    /* NOP */
    /* 39:50a7 */     /* NOP */
    /* LD ($0407),SP */
    /* 39:50a8 */     gb_write16(ctx, 0x0407, ctx->sp);
    /* INC BC */
    /* 39:50ab */     ctx->bc++;
    /* LD ($1007),SP */
    /* 39:50ac */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 39:50af */     gb_rrca(ctx);
    /* INC D */
    /* 39:50b0 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 39:50b1 */     ctx->bc--;
    /* INC C */
    /* 39:50b2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 39:50b3 */     ctx->bc++;
    /* LD ($0b07),SP */
    /* 39:50b4 */     gb_write16(ctx, 0x0b07, ctx->sp);
    /* INC B */
    /* 39:50b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 39:50b8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 39:50b9 */     /* NOP */
    /* LD BC,$0100 */
    /* 39:50ba */     ctx->bc = 0x0100;
    /* NOP */
    /* 39:50bd */     /* NOP */
    /* NOP */
    /* 39:50be */     /* NOP */
    /* NOP */
    /* 39:50bf */     /* NOP */
    /* RST $38 */
    /* 39:50c0 */     gb_push16(ctx, 0x50c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50c1:
    /* LD A,A */
    /* 39:50c1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 39:50c2 */     ctx->a = ctx->a;
    /* CCF */
    /* 39:50c3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 39:50c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 39:50c5 */     gb_rrca(ctx);
    /* CPL */
    /* 39:50c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 39:50c7 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 39:50c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 39:50c9 */     ctx->hl--;
    /* LD (HL),D */
    /* 39:50ca */     gb_write8(ctx, ctx->hl, ctx->d);
    /* DEC C */
    /* 39:50cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 39:50cc */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 39:50ce */     if (!ctx->f_z) {
        ctx->pc = 0x50ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50d0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50d0:
    /* NOP */
    /* 39:50d0 */     /* NOP */
    /* NOP */
    /* 39:50d1 */     /* NOP */
    /* NOP */
    /* 39:50d2 */     /* NOP */
    /* NOP */
    /* 39:50d3 */     /* NOP */
    /* NOP */
    /* 39:50d4 */     /* NOP */
    /* NOP */
    /* 39:50d5 */     /* NOP */
    /* NOP */
    /* 39:50d6 */     /* NOP */
    /* NOP */
    /* 39:50d7 */     /* NOP */
    /* NOP */
    /* 39:50d8 */     /* NOP */
    /* NOP */
    /* 39:50d9 */     /* NOP */
    /* NOP */
    /* 39:50da */     /* NOP */
    /* NOP */
    /* 39:50db */     /* NOP */
    /* NOP */
    /* 39:50dc */     /* NOP */
    /* NOP */
    /* 39:50dd */     /* NOP */
    /* NOP */
    /* 39:50de */     /* NOP */
    /* NOP */
    /* 39:50df */     /* NOP */
    /* SBC A,A */
    /* 39:50e0 */     gb_sbc8(ctx, ctx->a);
    /* LD H,H */
    /* 39:50e1 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 39:50e2 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 39:50e3 */     ctx->l = ctx->e;
    /* RST $18 */
    /* 39:50e4 */     gb_push16(ctx, 0x50e5);
    ctx->pc = 0x18;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e5:
    /* XOR E */
    /* 39:50e5 */     gb_xor8(ctx, ctx->e);
    /* RST $28 */
    /* 39:50e6 */     gb_push16(ctx, 0x50e7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e7:
    /* RST $10 */
    /* 39:50e7 */     gb_push16(ctx, 0x50e8);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e8:
    /* RST $28 */
    /* 39:50e8 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e9:
    /* SUB $ef */
    /* 39:50e9 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d0ee */
    /* 39:50eb */     if (!ctx->f_c) {
        gb_push16(ctx, 0x50ee);
        ctx->pc = 0xd0ee;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ee:
    /* JP Z,$c9b4 */
    /* 39:50ee */     if (ctx->f_z) {
        ctx->pc = 0xc9b4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x50f1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_50f1; /* fallthrough */
loc_50ef:
    /* OR H */
    /* 39:50ef */     gb_or8(ctx, ctx->h);
    /* RET */
    /* 39:50f0 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_50f1:
    /* OR (HL) */
    /* 39:50f1 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 39:50f2 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 39:50f3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 39:50f4 */     gb_sbc8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 39:50f5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,A */
    /* 39:50f6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 39:50f7 */     ctx->h = ctx->b;
    /* CP H */
    /* 39:50f8 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x50f9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_50f9:
    /* LD E,B */
    /* 39:50f9 */     ctx->e = ctx->b;
    ctx->pc = 0x50fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fa in bank 57 */
    return;
}

/* Function at 39:50fb */
void func_39_50fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50f9: goto loc_50f9;
        case 0x50fb: goto loc_50fb;
        case 0x50fd: goto loc_50fd;
        case 0x5103: goto loc_5103;
        case 0x5136: goto loc_5136;
        case 0x5138: goto loc_5138;
        case 0x5139: goto loc_5139;
        case 0x5140: goto loc_5140;
        case 0x514c: goto loc_514c;
        case 0x514e: goto loc_514e;
        case 0x5157: goto loc_5157;
        case 0x5176: goto loc_5176;
        case 0x5178: goto loc_5178;
        case 0x517c: goto loc_517c;
        case 0x517e: goto loc_517e;
        case 0x5180: goto loc_5180;
        case 0x5185: goto loc_5185;
        case 0x51a9: goto loc_51a9;
        case 0x51ab: goto loc_51ab;
        case 0x51d5: goto loc_51d5;
        case 0x51e1: goto loc_51e1;
        case 0x51e9: goto loc_51e9;
        case 0x51f0: goto loc_51f0;
        case 0x5205: goto loc_5205;
        case 0x5207: goto loc_5207;
        case 0x5208: goto loc_5208;
        case 0x5209: goto loc_5209;
        case 0x520f: goto loc_520f;
        default: break;
    }

loc_50f9:
    /* LD E,B */
    /* 39:50f9 */     ctx->e = ctx->b;
    ctx->pc = 0x50fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fa in bank 57 */
    return;
loc_50fb:
    /* JR C,-4 */
    /* 39:50fb */     if (ctx->f_c) {
        ctx->pc = 0x50f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50fd:
    /* LD A,B */
    /* 39:50fd */     ctx->a = ctx->b;
    /* LD A,H */
    /* 39:50fe */     ctx->a = ctx->h;
    /* CP B */
    /* 39:50ff */     gb_cp8(ctx, ctx->b);
    /* JP NZ,$c2bc */
    /* 39:5100 */     if (!ctx->f_z) {
        ctx->pc = 0xc2bc;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5103;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5103:
    /* CP H */
    /* 39:5103 */     gb_cp8(ctx, ctx->h);
    /* ADD A,C */
    /* 39:5104 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 39:5105 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 39:5106 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 39:5107 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP BC */
    /* 39:5108 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$41 */
    /* 39:5109 */     ctx->a = 0x41;
    /* LD A,$42 */
    /* 39:510b */     ctx->a = 0x42;
    /* INC A */
    /* 39:510d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 39:510e */     ctx->b = ctx->d;
    /* INC A */
    /* 39:510f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH (C),A */
    /* 39:5110 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC E */
    /* 39:5111 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 39:5112 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 36 */
    /* 39:5113 */     gb_tick(ctx, 12);
    ctx->pc = 0x5139; return;
loc_5136:
    /* LD A,B */
    /* 39:5136 */     ctx->a = ctx->b;
    /* RLCA */
    /* 39:5137 */     gb_rlca(ctx);
    ctx->pc = 0x5138;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5138:
    /* LD B,B */
    /* 39:5138 */     ctx->b = ctx->b;
    ctx->pc = 0x5139;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5139:
    /* LD A,$38 */
    /* 39:5139 */     ctx->a = 0x38;
    /* RLCA */
    /* 39:513b */     gb_rlca(ctx);
    /* STOP */
    /* 39:513c */     gb_stop(ctx);
    /* JR NZ,23 */
    /* 39:513e */     if (!ctx->f_z) {
        ctx->pc = 0x5157;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5140;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5140:
    /* NOP */
    /* 39:5140 */     /* NOP */
    /* NOP */
    /* 39:5141 */     /* NOP */
    /* NOP */
    /* 39:5142 */     /* NOP */
    /* NOP */
    /* 39:5143 */     /* NOP */
    /* NOP */
    /* 39:5144 */     /* NOP */
    /* NOP */
    /* 39:5145 */     /* NOP */
    /* NOP */
    /* 39:5146 */     /* NOP */
    /* NOP */
    /* 39:5147 */     /* NOP */
    /* NOP */
    /* 39:5148 */     /* NOP */
    /* NOP */
    /* 39:5149 */     /* NOP */
    /* NOP */
    /* 39:514a */     /* NOP */
    /* NOP */
    /* 39:514b */     /* NOP */
    ctx->pc = 0x514c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_514c:
    /* NOP */
    /* 39:514c */     /* NOP */
    /* NOP */
    /* 39:514d */     /* NOP */
    ctx->pc = 0x514e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_514e:
    /* NOP */
    /* 39:514e */     /* NOP */
    /* NOP */
    /* 39:514f */     /* NOP */
    /* INC BC */
    /* 39:5150 */     ctx->bc++;
    /* NOP */
    /* 39:5151 */     /* NOP */
    /* CP $01 */
    /* 39:5152 */     gb_cp8(ctx, 0x01);
    /* LD (DE),A */
    /* 39:5154 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC L */
    /* 39:5155 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD DE,$086e */
    /* 39:5156 */     ctx->de = 0x086e;
    ctx->pc = 0x5159;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5159 in bank 57 */
    return;
loc_5157:
    /* LD L,(HL) */
    /* 39:5157 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD ($15f4),SP */
    /* 39:5158 */     gb_write16(ctx, 0x15f4, ctx->sp);
    /* ADD SP,17 */
    /* 39:515b */     gb_add_sp(ctx, 17);
    /* XOR $fa */
    /* 39:515d */     gb_xor8(ctx, 0xfa);
    /* DEC D */
    /* 39:515f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 39:5160 */     /* NOP */
    /* NOP */
    /* 39:5161 */     /* NOP */
    /* NOP */
    /* 39:5162 */     /* NOP */
    /* NOP */
    /* 39:5163 */     /* NOP */
    /* NOP */
    /* 39:5164 */     /* NOP */
    /* NOP */
    /* 39:5165 */     /* NOP */
    /* NOP */
    /* 39:5166 */     /* NOP */
    /* NOP */
    /* 39:5167 */     /* NOP */
    /* NOP */
    /* 39:5168 */     /* NOP */
    /* NOP */
    /* 39:5169 */     /* NOP */
    /* NOP */
    /* 39:516a */     /* NOP */
    /* NOP */
    /* 39:516b */     /* NOP */
    /* NOP */
    /* 39:516c */     /* NOP */
    /* NOP */
    /* 39:516d */     /* NOP */
    /* NOP */
    /* 39:516e */     /* NOP */
    /* NOP */
    /* 39:516f */     /* NOP */
    /* ADD A,B */
    /* 39:5170 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:5171 */     /* NOP */
    /* LD B,B */
    /* 39:5172 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 39:5173 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 39:5174 */     if (!ctx->f_z) {
        ctx->pc = 0x5136;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5176;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_5176:
    /* JR NZ,-64 */
    /* 39:5176 */     if (!ctx->f_z) {
        ctx->pc = 0x5138;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5178;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5178:
    /* LDH A,($FF00+$00) */
    /* 39:5178 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR Z,-48 */
    /* 39:517a */     if (ctx->f_z) {
        ctx->pc = 0x514c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_517c:
    /* JR Z,-48 */
    /* 39:517c */     if (ctx->f_z) {
        ctx->pc = 0x514e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x517e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_517e:
    /* INC H */
    /* 39:517e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 39:517f */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5180;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5180:
    /* LD B,C */
    /* 39:5180 */     ctx->b = ctx->c;
    /* LD L,$87 */
    /* 39:5181 */     ctx->l = 0x87;
    /* LD A,C */
    /* 39:5183 */     ctx->a = ctx->c;
    /* RST $38 */
    /* 39:5184 */     gb_push16(ctx, 0x5185);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5185:
    /* INC BC */
    /* 39:5185 */     ctx->bc++;
    /* RLCA */
    /* 39:5186 */     gb_rlca(ctx);
    /* INC BC */
    /* 39:5187 */     ctx->bc++;
    /* RLCA */
    /* 39:5188 */     gb_rlca(ctx);
    /* INC BC */
    /* 39:5189 */     ctx->bc++;
    /* RLCA */
    /* 39:518a */     gb_rlca(ctx);
    /* INC BC */
    /* 39:518b */     ctx->bc++;
    /* RRCA */
    /* 39:518c */     gb_rrca(ctx);
    /* RLCA */
    /* 39:518d */     gb_rlca(ctx);
    /* RRCA */
    /* 39:518e */     gb_rrca(ctx);
    /* RLCA */
    /* 39:518f */     gb_rlca(ctx);
    /* RRA */
    /* 39:5190 */     gb_rra(ctx);
    /* NOP */
    /* 39:5191 */     /* NOP */
    /* LDH (C),A */
    /* 39:5192 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC E */
    /* 39:5193 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD A,C */
    /* 39:5194 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 39:5195 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 39:5196 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD HL,DE */
    /* 39:5197 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 39:5198 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 39:5199 */     ctx->bc--;
    /* INC HL */
    /* 39:519a */     ctx->hl++;
    /* INC E */
    /* 39:519b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD DE,$0f0e */
    /* 39:519c */     ctx->de = 0x0f0e;
    /* NOP */
    /* 39:519f */     /* NOP */
    /* LD B,H */
    /* 39:51a0 */     ctx->b = ctx->h;
    /* CP B */
    /* 39:51a1 */     gb_cp8(ctx, ctx->b);
    /* ADD A,H */
    /* 39:51a2 */     gb_add8(ctx, ctx->h);
    /* LD A,B */
    /* 39:51a3 */     ctx->a = ctx->b;
    /* LD ($80f0),SP */
    /* 39:51a4 */     gb_write16(ctx, 0x80f0, ctx->sp);
    /* LD (HL),B */
    /* 39:51a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 39:51a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51a9;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_51a9:
    /* AND B */
    /* 39:51a9 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 39:51aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x51ab;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51ab:
    /* ADD A,B */
    /* 39:51ab */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:51ac */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:51ad */     /* NOP */
    /* NOP */
    /* 39:51ae */     /* NOP */
    /* NOP */
    /* 39:51af */     /* NOP */
    /* NOP */
    /* 39:51b0 */     /* NOP */
    /* NOP */
    /* 39:51b1 */     /* NOP */
    /* NOP */
    /* 39:51b2 */     /* NOP */
    /* NOP */
    /* 39:51b3 */     /* NOP */
    /* NOP */
    /* 39:51b4 */     /* NOP */
    /* NOP */
    /* 39:51b5 */     /* NOP */
    /* NOP */
    /* 39:51b6 */     /* NOP */
    /* NOP */
    /* 39:51b7 */     /* NOP */
    /* NOP */
    /* 39:51b8 */     /* NOP */
    /* NOP */
    /* 39:51b9 */     /* NOP */
    /* NOP */
    /* 39:51ba */     /* NOP */
    /* NOP */
    /* 39:51bb */     /* NOP */
    /* NOP */
    /* 39:51bc */     /* NOP */
    /* NOP */
    /* 39:51bd */     /* NOP */
    /* NOP */
    /* 39:51be */     /* NOP */
    /* NOP */
    /* 39:51bf */     /* NOP */
    /* NOP */
    /* 39:51c0 */     /* NOP */
    /* NOP */
    /* 39:51c1 */     /* NOP */
    /* NOP */
    /* 39:51c2 */     /* NOP */
    /* NOP */
    /* 39:51c3 */     /* NOP */
    /* NOP */
    /* 39:51c4 */     /* NOP */
    /* NOP */
    /* 39:51c5 */     /* NOP */
    /* LD BC,$3e00 */
    /* 39:51c6 */     ctx->bc = 0x3e00;
    /* LD BC,$1f20 */
    /* 39:51c9 */     ctx->bc = 0x1f20;
    /* JR 7 */
    /* 39:51cc */     gb_tick(ctx, 12);
    ctx->pc = 0x51d5; return;
loc_51d5:
    /* LD E,$1f */
    /* 39:51d5 */     ctx->e = 0x1f;
    /* NOP */
    /* 39:51d7 */     /* NOP */
    /* NOP */
    /* 39:51d8 */     /* NOP */
    /* NOP */
    /* 39:51d9 */     /* NOP */
    /* LD BC,$0100 */
    /* 39:51da */     ctx->bc = 0x0100;
    /* NOP */
    /* 39:51dd */     /* NOP */
    /* NOP */
    /* 39:51de */     /* NOP */
    /* NOP */
    /* 39:51df */     /* NOP */
    /* RST $38 */
    /* 39:51e0 */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e1:
    /* LD A,(HL) */
    /* 39:51e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 39:51e2 */     ctx->a = ctx->a;
    /* LD A,$7e */
    /* 39:51e3 */     ctx->a = 0x7e;
    /* DEC C */
    /* 39:51e5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* SBC A,A */
    /* 39:51e6 */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 39:51e7 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 39:51e8 */     gb_push16(ctx, 0x51e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51e9:
    /* LD (BC),A */
    /* 39:51e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 39:51ea */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 39:51eb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 39:51ec */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 39:51ee */     if (!ctx->f_z) {
        ctx->pc = 0x520f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_51f0:
    /* NOP */
    /* 39:51f0 */     /* NOP */
    /* NOP */
    /* 39:51f1 */     /* NOP */
    /* NOP */
    /* 39:51f2 */     /* NOP */
    /* NOP */
    /* 39:51f3 */     /* NOP */
    /* NOP */
    /* 39:51f4 */     /* NOP */
    /* NOP */
    /* 39:51f5 */     /* NOP */
    /* NOP */
    /* 39:51f6 */     /* NOP */
    /* NOP */
    /* 39:51f7 */     /* NOP */
    /* NOP */
    /* 39:51f8 */     /* NOP */
    /* NOP */
    /* 39:51f9 */     /* NOP */
    /* NOP */
    /* 39:51fa */     /* NOP */
    /* NOP */
    /* 39:51fb */     /* NOP */
    /* NOP */
    /* 39:51fc */     /* NOP */
    /* NOP */
    /* 39:51fd */     /* NOP */
    /* NOP */
    /* 39:51fe */     /* NOP */
    /* NOP */
    /* 39:51ff */     /* NOP */
    /* SBC A,A */
    /* 39:5200 */     gb_sbc8(ctx, ctx->a);
    /* LD H,H */
    /* 39:5201 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 39:5202 */     gb_sbc8(ctx, ctx->a);
    /* LD L,E */
    /* 39:5203 */     ctx->l = ctx->e;
    /* RST $18 */
    /* 39:5204 */     gb_push16(ctx, 0x5205);
    ctx->pc = 0x18;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5205:
    /* XOR E */
    /* 39:5205 */     gb_xor8(ctx, ctx->e);
    /* RST $28 */
    /* 39:5206 */     gb_push16(ctx, 0x5207);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5207:
    /* RST $10 */
    /* 39:5207 */     gb_push16(ctx, 0x5208);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5208:
    /* RST $28 */
    /* 39:5208 */     gb_push16(ctx, 0x5209);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5209:
    /* SUB $cf */
    /* 39:5209 */     gb_sub8(ctx, 0xcf);
    /* OR H */
    /* 39:520b */     gb_or8(ctx, ctx->h);
    /* ADC A,(HL) */
    /* 39:520c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),B */
    /* 39:520d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,D */
    /* 39:520e */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x520f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_520f:
    /* LD H,H */
    /* 39:520f */     ctx->h = ctx->h;
    /* LD DE,$31ee */
    /* 39:5210 */     ctx->de = 0x31ee;
    /* ADC A,$73 */
    /* 39:5213 */     gb_adc8(ctx, 0x73);
    /* ADC A,H */
    /* 39:5215 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x5216;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5216 in bank 57 */
    return;
}

/* Function at 39:5810 */
void func_39_5810(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5810: goto loc_5810;
        case 0x581d: goto loc_581d;
        case 0x581f: goto loc_581f;
        case 0x5821: goto loc_5821;
        case 0x5823: goto loc_5823;
        case 0x582a: goto loc_582a;
        case 0x582b: goto loc_582b;
        case 0x5894: goto loc_5894;
        case 0x5895: goto loc_5895;
        case 0x5897: goto loc_5897;
        case 0x5899: goto loc_5899;
        case 0x589b: goto loc_589b;
        case 0x589d: goto loc_589d;
        case 0x589f: goto loc_589f;
        case 0x58a1: goto loc_58a1;
        case 0x58a3: goto loc_58a3;
        case 0x58a5: goto loc_58a5;
        case 0x58a7: goto loc_58a7;
        case 0x58a9: goto loc_58a9;
        case 0x58ab: goto loc_58ab;
        case 0x58ad: goto loc_58ad;
        case 0x58af: goto loc_58af;
        case 0x58b1: goto loc_58b1;
        case 0x58b3: goto loc_58b3;
        case 0x58b5: goto loc_58b5;
        case 0x58b7: goto loc_58b7;
        case 0x58b9: goto loc_58b9;
        case 0x58bb: goto loc_58bb;
        case 0x58bd: goto loc_58bd;
        case 0x58bf: goto loc_58bf;
        case 0x58c1: goto loc_58c1;
        case 0x58c3: goto loc_58c3;
        case 0x58c5: goto loc_58c5;
        default: break;
    }

loc_5810:
    /* LD BC,$0301 */
    /* 39:5810 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 39:5813 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 39:5814 */     gb_rlca(ctx);
    /* INC B */
    /* 39:5815 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 39:5816 */     gb_rrca(ctx);
    /* LD ($101b),SP */
    /* 39:5817 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* DEC (HL) */
    /* 39:581a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,119 */
    /* 39:581b */     if (!ctx->f_z) {
        ctx->pc = 0x5894;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x581d;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_581d:
    /* LD B,B */
    /* 39:581d */     ctx->b = ctx->b;
    /* RST $28 */
    /* 39:581e */     gb_push16(ctx, 0x581f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_581f:
    /* SUB B */
    /* 39:581f */     gb_sub8(ctx, ctx->b);
    /* RST $10 */
    /* 39:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* NOP */
    /* 39:5821 */     /* NOP */
    /* RST $08 */
    /* 39:5822 */     gb_push16(ctx, 0x5823);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5823:
    /* LD BC,$036f */
    /* 39:5823 */     ctx->bc = 0x036f;
    /* LD A,A */
    /* 39:5826 */     ctx->a = ctx->a;
    /* LD B,$fb */
    /* 39:5827 */     ctx->b = 0xfb;
    /* INC C */
    /* 39:5829 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x582a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_582a:
    /* RST $30 */
    /* 39:582a */     gb_push16(ctx, 0x582b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_582b:
    /* JR -3 */
    /* 39:582b */     gb_tick(ctx, 12);
    ctx->pc = 0x582a; return;
loc_5894:
    /* RST $38 */
    /* 39:5894 */     gb_push16(ctx, 0x5895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5895:
    /* NOP */
    /* 39:5895 */     /* NOP */
    /* RST $38 */
    /* 39:5896 */     gb_push16(ctx, 0x5897);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5897:
    /* NOP */
    /* 39:5897 */     /* NOP */
    /* RST $38 */
    /* 39:5898 */     gb_push16(ctx, 0x5899);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5899:
    /* NOP */
    /* 39:5899 */     /* NOP */
    /* RST $38 */
    /* 39:589a */     gb_push16(ctx, 0x589b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589b:
    /* NOP */
    /* 39:589b */     /* NOP */
    /* RST $38 */
    /* 39:589c */     gb_push16(ctx, 0x589d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589d:
    /* NOP */
    /* 39:589d */     /* NOP */
    /* RST $38 */
    /* 39:589e */     gb_push16(ctx, 0x589f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589f:
    /* NOP */
    /* 39:589f */     /* NOP */
    /* RST $38 */
    /* 39:58a0 */     gb_push16(ctx, 0x58a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a1:
    /* NOP */
    /* 39:58a1 */     /* NOP */
    /* RST $38 */
    /* 39:58a2 */     gb_push16(ctx, 0x58a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a3:
    /* NOP */
    /* 39:58a3 */     /* NOP */
    /* RST $38 */
    /* 39:58a4 */     gb_push16(ctx, 0x58a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a5:
    /* NOP */
    /* 39:58a5 */     /* NOP */
    /* RST $38 */
    /* 39:58a6 */     gb_push16(ctx, 0x58a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a7:
    /* NOP */
    /* 39:58a7 */     /* NOP */
    /* RST $38 */
    /* 39:58a8 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a9:
    /* NOP */
    /* 39:58a9 */     /* NOP */
    /* RST $38 */
    /* 39:58aa */     gb_push16(ctx, 0x58ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ab:
    /* NOP */
    /* 39:58ab */     /* NOP */
    /* RST $38 */
    /* 39:58ac */     gb_push16(ctx, 0x58ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ad:
    /* NOP */
    /* 39:58ad */     /* NOP */
    /* RST $38 */
    /* 39:58ae */     gb_push16(ctx, 0x58af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58af:
    /* NOP */
    /* 39:58af */     /* NOP */
    /* RST $38 */
    /* 39:58b0 */     gb_push16(ctx, 0x58b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b1:
    /* NOP */
    /* 39:58b1 */     /* NOP */
    /* RST $38 */
    /* 39:58b2 */     gb_push16(ctx, 0x58b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b3:
    /* NOP */
    /* 39:58b3 */     /* NOP */
    /* RST $38 */
    /* 39:58b4 */     gb_push16(ctx, 0x58b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b5:
    /* NOP */
    /* 39:58b5 */     /* NOP */
    /* RST $38 */
    /* 39:58b6 */     gb_push16(ctx, 0x58b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b7:
    /* NOP */
    /* 39:58b7 */     /* NOP */
    /* RST $38 */
    /* 39:58b8 */     gb_push16(ctx, 0x58b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b9:
    /* NOP */
    /* 39:58b9 */     /* NOP */
    /* RST $38 */
    /* 39:58ba */     gb_push16(ctx, 0x58bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bb:
    /* NOP */
    /* 39:58bb */     /* NOP */
    /* RST $38 */
    /* 39:58bc */     gb_push16(ctx, 0x58bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bd:
    /* NOP */
    /* 39:58bd */     /* NOP */
    /* RST $38 */
    /* 39:58be */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bf:
    /* NOP */
    /* 39:58bf */     /* NOP */
    /* RST $38 */
    /* 39:58c0 */     gb_push16(ctx, 0x58c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c1:
    /* NOP */
    /* 39:58c1 */     /* NOP */
    /* RST $38 */
    /* 39:58c2 */     gb_push16(ctx, 0x58c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c3:
    /* NOP */
    /* 39:58c3 */     /* NOP */
    /* RST $38 */
    /* 39:58c4 */     gb_push16(ctx, 0x58c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c5:
    /* LD BC,$02fe */
    /* 39:58c5 */     ctx->bc = 0x02fe;
    ctx->pc = 0x58c8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58c8 in bank 57 */
    return;
}

/* Function at 39:58f6 */
void func_39_58f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58f6: goto loc_58f6;
        case 0x5901: goto loc_5901;
        case 0x590b: goto loc_590b;
        case 0x5910: goto loc_5910;
        case 0x5911: goto loc_5911;
        case 0x5983: goto loc_5983;
        case 0x5984: goto loc_5984;
        case 0x5991: goto loc_5991;
        case 0x599c: goto loc_599c;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59a5: goto loc_59a5;
        case 0x59a7: goto loc_59a7;
        case 0x59ab: goto loc_59ab;
        case 0x59b1: goto loc_59b1;
        case 0x59b3: goto loc_59b3;
        case 0x59b5: goto loc_59b5;
        case 0x59b7: goto loc_59b7;
        case 0x59b8: goto loc_59b8;
        case 0x59bb: goto loc_59bb;
        case 0x59c2: goto loc_59c2;
        case 0x59c3: goto loc_59c3;
        case 0x59c5: goto loc_59c5;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f6:
    /* LD BC,$0201 */
    /* 39:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 39:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:58fc */     ctx->bc++;
    /* INC BC */
    /* 39:58fd */     ctx->bc++;
    /* NOP */
    /* 39:58fe */     /* NOP */
    /* NOP */
    /* 39:58ff */     /* NOP */
    /* INC BC */
    /* 39:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 39:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 39:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 39:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 39:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 39:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 39:5909 */     if (!ctx->f_z) {
        ctx->pc = 0x5984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_590b:
    /* LD B,D */
    /* 39:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 39:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 39:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 39:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 39:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 39:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5983:
    /* LD (HL),B */
    /* 39:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 39:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:5986 */     /* NOP */
    /* NOP */
    /* 39:5987 */     /* NOP */
    /* NOP */
    /* 39:5988 */     /* NOP */
    /* NOP */
    /* 39:5989 */     /* NOP */
    /* NOP */
    /* 39:598a */     /* NOP */
    /* NOP */
    /* 39:598b */     /* NOP */
    /* NOP */
    /* 39:598c */     /* NOP */
    /* NOP */
    /* 39:598d */     /* NOP */
    /* NOP */
    /* 39:598e */     /* NOP */
    /* NOP */
    /* 39:598f */     /* NOP */
    /* RST $38 */
    /* 39:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 39:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 39:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 39:599c */     /* NOP */
    /* NOP */
    /* 39:599d */     /* NOP */
    /* NOP */
    /* 39:599e */     /* NOP */
    /* NOP */
    /* 39:599f */     /* NOP */
    /* RST $38 */
    /* 39:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 39:59a1 */     /* NOP */
    /* RST $38 */
    /* 39:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 39:59a3 */     /* NOP */
    /* RST $38 */
    /* 39:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 39:59a5 */     /* NOP */
    /* RST $38 */
    /* 39:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 39:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 39:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 39:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 39:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 39:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 39:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 39:59b1 */     /* NOP */
    /* RST $38 */
    /* 39:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 39:59b3 */     /* NOP */
    /* RST $38 */
    /* 39:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 39:59b5 */     /* NOP */
    /* RST $38 */
    /* 39:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 39:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 39:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 39:59b9 */     if (ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59bb:
    /* INC B */
    /* 39:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 39:59bc */     ctx->bc++;
    /* INC BC */
    /* 39:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 39:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 39:59c1 */     if (!ctx->f_z) {
        ctx->pc = 0x5983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_59c3; /* fallthrough */
loc_59c2:
    /* RET NZ */
    /* 39:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 39:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 39:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 39:59c5 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 39:59c6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 39:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 39:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 39:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 39:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x59f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59d5:
    /* STOP */
    /* 39:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 39:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 39:59da */     gb_rlca(ctx);
    /* INC B */
    /* 39:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 39:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 39:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 39:59de */     gb_rlca(ctx);
    /* INC B */
    /* 39:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 39:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 39:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 39:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 39:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 39:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 39:59f2 */     /* NOP */
    /* NOP */
    /* 39:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 39:59f4 */     /* NOP */
    /* NOP */
    /* 39:59f5 */     /* NOP */
    /* NOP */
    /* 39:59f6 */     /* NOP */
    /* NOP */
    /* 39:59f7 */     /* NOP */
    /* NOP */
    /* 39:59f8 */     /* NOP */
    /* NOP */
    /* 39:59f9 */     /* NOP */
    /* NOP */
    /* 39:59fa */     /* NOP */
    /* NOP */
    /* 39:59fb */     /* NOP */
    /* NOP */
    /* 39:59fc */     /* NOP */
    /* NOP */
    /* 39:59fd */     /* NOP */
    /* NOP */
    /* 39:59fe */     /* NOP */
    /* NOP */
    /* 39:59ff */     /* NOP */
    /* RST $28 */
    /* 39:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 39:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 39:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 57 */
    return;
}

/* Function at 39:5913 */
void func_39_5913(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58f0: goto loc_58f0;
        case 0x58f6: goto loc_58f6;
        case 0x5901: goto loc_5901;
        case 0x590b: goto loc_590b;
        case 0x5910: goto loc_5910;
        case 0x5911: goto loc_5911;
        case 0x5913: goto loc_5913;
        case 0x5983: goto loc_5983;
        case 0x5984: goto loc_5984;
        case 0x5991: goto loc_5991;
        case 0x599c: goto loc_599c;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59a5: goto loc_59a5;
        case 0x59a7: goto loc_59a7;
        case 0x59ab: goto loc_59ab;
        case 0x59b1: goto loc_59b1;
        case 0x59b3: goto loc_59b3;
        case 0x59b5: goto loc_59b5;
        case 0x59b7: goto loc_59b7;
        case 0x59b8: goto loc_59b8;
        case 0x59bb: goto loc_59bb;
        case 0x59c2: goto loc_59c2;
        case 0x59c3: goto loc_59c3;
        case 0x59c5: goto loc_59c5;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f0:
    /* NOP */
    /* 39:58f0 */     /* NOP */
    /* NOP */
    /* 39:58f1 */     /* NOP */
    /* NOP */
    /* 39:58f2 */     /* NOP */
    /* NOP */
    /* 39:58f3 */     /* NOP */
    /* NOP */
    /* 39:58f4 */     /* NOP */
    /* NOP */
    /* 39:58f5 */     /* NOP */
    ctx->pc = 0x58f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58f6:
    /* LD BC,$0201 */
    /* 39:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 39:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 39:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:58fc */     ctx->bc++;
    /* INC BC */
    /* 39:58fd */     ctx->bc++;
    /* NOP */
    /* 39:58fe */     /* NOP */
    /* NOP */
    /* 39:58ff */     /* NOP */
    /* INC BC */
    /* 39:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 39:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 39:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 39:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 39:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 39:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 39:5909 */     if (!ctx->f_z) {
        ctx->pc = 0x5984;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_590b:
    /* LD B,D */
    /* 39:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 39:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 39:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 39:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 39:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 39:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5913:
    /* LD BC,$059b */
    /* 39:5913 */     ctx->bc = 0x059b;
    /* CP A */
    /* 39:5916 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 39:5917 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 39:5918 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD E,$ea */
    /* 39:5919 */     ctx->e = 0xea;
    /* JR -45 */
    /* 39:591b */     gb_tick(ctx, 12);
    ctx->pc = 0x58f0; return;
loc_5983:
    /* LD (HL),B */
    /* 39:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 39:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:5986 */     /* NOP */
    /* NOP */
    /* 39:5987 */     /* NOP */
    /* NOP */
    /* 39:5988 */     /* NOP */
    /* NOP */
    /* 39:5989 */     /* NOP */
    /* NOP */
    /* 39:598a */     /* NOP */
    /* NOP */
    /* 39:598b */     /* NOP */
    /* NOP */
    /* 39:598c */     /* NOP */
    /* NOP */
    /* 39:598d */     /* NOP */
    /* NOP */
    /* 39:598e */     /* NOP */
    /* NOP */
    /* 39:598f */     /* NOP */
    /* RST $38 */
    /* 39:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 39:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 39:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 39:599c */     /* NOP */
    /* NOP */
    /* 39:599d */     /* NOP */
    /* NOP */
    /* 39:599e */     /* NOP */
    /* NOP */
    /* 39:599f */     /* NOP */
    /* RST $38 */
    /* 39:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 39:59a1 */     /* NOP */
    /* RST $38 */
    /* 39:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 39:59a3 */     /* NOP */
    /* RST $38 */
    /* 39:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 39:59a5 */     /* NOP */
    /* RST $38 */
    /* 39:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 39:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 39:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 39:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 39:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 39:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 39:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 39:59b1 */     /* NOP */
    /* RST $38 */
    /* 39:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 39:59b3 */     /* NOP */
    /* RST $38 */
    /* 39:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 39:59b5 */     /* NOP */
    /* RST $38 */
    /* 39:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 39:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 39:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 39:59b9 */     if (ctx->f_c) {
        ctx->pc = 0x59c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59bb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59bb:
    /* INC B */
    /* 39:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 39:59bc */     ctx->bc++;
    /* INC BC */
    /* 39:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 39:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 39:59c1 */     if (!ctx->f_z) {
        ctx->pc = 0x5983;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_59c3; /* fallthrough */
loc_59c2:
    /* RET NZ */
    /* 39:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 39:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 39:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 39:59c5 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 39:59c6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 39:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 39:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 39:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 39:59d3 */     if (!ctx->f_z) {
        ctx->pc = 0x59f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59d5:
    /* STOP */
    /* 39:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 39:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 39:59da */     gb_rlca(ctx);
    /* INC B */
    /* 39:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 39:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 39:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 39:59de */     gb_rlca(ctx);
    /* INC B */
    /* 39:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 39:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 39:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 39:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 39:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 39:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 39:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 39:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 39:59f2 */     /* NOP */
    /* NOP */
    /* 39:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 39:59f4 */     /* NOP */
    /* NOP */
    /* 39:59f5 */     /* NOP */
    /* NOP */
    /* 39:59f6 */     /* NOP */
    /* NOP */
    /* 39:59f7 */     /* NOP */
    /* NOP */
    /* 39:59f8 */     /* NOP */
    /* NOP */
    /* 39:59f9 */     /* NOP */
    /* NOP */
    /* 39:59fa */     /* NOP */
    /* NOP */
    /* 39:59fb */     /* NOP */
    /* NOP */
    /* 39:59fc */     /* NOP */
    /* NOP */
    /* 39:59fd */     /* NOP */
    /* NOP */
    /* 39:59fe */     /* NOP */
    /* NOP */
    /* 39:59ff */     /* NOP */
    /* RST $28 */
    /* 39:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 39:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 39:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 57 */
    return;
}

/* Function at 39:5b66 */
void func_39_5b66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b66: goto loc_5b66;
        case 0x5b6a: goto loc_5b6a;
        case 0x5b6c: goto loc_5b6c;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b80: goto loc_5b80;
        default: break;
    }

loc_5b66:
    /* LDH ($FF00+$ff),A */
    /* 39:5b66 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 39:5b68 */     /* NOP */
    /* RST $38 */
    /* 39:5b69 */     gb_push16(ctx, 0x5b6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6a:
    /* INC B */
    /* 39:5b6a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 39:5b6b */     gb_push16(ctx, 0x5b6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6c:
    /* NOP */
    /* 39:5b6c */     /* NOP */
    /* RST $38 */
    /* 39:5b6d */     gb_push16(ctx, 0x5b6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6e:
    /* LD B,$ff */
    /* 39:5b6e */     ctx->b = 0xff;
    /* LD BC,$0301 */
    /* 39:5b70 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 39:5b73 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 39:5b74 */     gb_rlca(ctx);
    /* INC B */
    /* 39:5b75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 39:5b76 */     ctx->bc--;
    /* INC C */
    /* 39:5b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 39:5b78 */     gb_rra(ctx);
    /* STOP */
    /* 39:5b79 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 39:5b7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 39:5b7b */     ctx->hl--;
    /* LD L,E */
    /* 39:5b7c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 39:5b7d */     ctx->d = ctx->b;
    /* LD A,A */
    /* 39:5b7e */     ctx->a = ctx->a;
    /* RET NZ */
    /* 39:5b7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5b80:
    /* ADD A,$19 */
    /* 39:5b80 */     gb_add8(ctx, 0x19);
    /* SBC A,$01 */
    /* 39:5b82 */     gb_sbc8(ctx, 0x01);
    /* CP E */
    /* 39:5b84 */     gb_cp8(ctx, ctx->e);
    /* INC B */
    /* 39:5b85 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP L */
    /* 39:5b86 */     gb_cp8(ctx, ctx->l);
    /* INC BC */
    /* 39:5b87 */     ctx->bc++;
    /* JP HL */
    /* 39:5b88 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:5c00 */
void func_39_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c00: goto loc_5c00;
        case 0x5c03: goto loc_5c03;
        default: break;
    }

loc_5c00:
    /* LD A,A */
    /* 39:5c00 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 39:5c01 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 39:5c02 */     gb_push16(ctx, 0x5c03);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c03:
    /* ADD A,B */
    /* 39:5c03 */     gb_add8(ctx, ctx->b);
    /* JP $cf8d */
    /* 39:5c04 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf8d; return;
}

/* Function at 39:5e2c */
void func_39_5e2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e2c: goto loc_5e2c;
        case 0x5e34: goto loc_5e34;
        case 0x5e38: goto loc_5e38;
        case 0x5e3c: goto loc_5e3c;
        default: break;
    }

loc_5e2c:
    /* SBC A,(HL) */
    /* 39:5e2c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 39:5e2d */     /* NOP */
    /* LD (HL),E */
    /* 39:5e2e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* DEC C */
    /* 39:5e2f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,A */
    /* 39:5e30 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 39:5e31 */     gb_add8(ctx, ctx->b);
    /* SCF */
    /* 39:5e32 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET NZ */
    /* 39:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5e34:
    /* LD SP,$0fc2 */
    /* 39:5e34 */     ctx->sp = 0x0fc2;
    /* RET NC */
    /* 39:5e37 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5e38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e38:
    /* LD D,A */
    /* 39:5e38 */     ctx->d = ctx->a;
    /* ADC A,C */
    /* 39:5e39 */     gb_adc8(ctx, ctx->c);
    /* CCF */
    /* 39:5e3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 39:5e3b */     gb_push16(ctx, 0x5e3c);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e3c:
    /* LD (HL),D */
    /* 39:5e3c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD L,L */
    /* 39:5e3d */     ctx->l = ctx->l;
    /* JP $a4fc */
    /* 39:5e3e */     gb_tick(ctx, 16);
    ctx->pc = 0xa4fc; return;
}

/* Function at 39:5e43 */
void func_39_5e43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e43: goto loc_5e43;
        case 0x5e4c: goto loc_5e4c;
        case 0x5e4e: goto loc_5e4e;
        case 0x5e52: goto loc_5e52;
        case 0x5e54: goto loc_5e54;
        case 0x5e55: goto loc_5e55;
        case 0x5e57: goto loc_5e57;
        case 0x5e58: goto loc_5e58;
        case 0x5e5b: goto loc_5e5b;
        case 0x5e5c: goto loc_5e5c;
        case 0x5e5e: goto loc_5e5e;
        case 0x5e60: goto loc_5e60;
        case 0x5e62: goto loc_5e62;
        case 0x5e64: goto loc_5e64;
        case 0x5e65: goto loc_5e65;
        case 0x5e66: goto loc_5e66;
        case 0x5e67: goto loc_5e67;
        case 0x5e68: goto loc_5e68;
        default: break;
    }

loc_5e43:
    /* DEC DE */
    /* 39:5e43 */     ctx->de--;
    /* OR B */
    /* 39:5e44 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 39:5e45 */     ctx->c = ctx->a;
    /* HALT */
    /* 39:5e46 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5e47;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5e47;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR A */
    /* 39:5e47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 39:5e48 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* NOP */
    /* 39:5e4a */     /* NOP */
    /* RST $38 */
    /* 39:5e4b */     gb_push16(ctx, 0x5e4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e4c:
    /* NOP */
    /* 39:5e4c */     /* NOP */
    /* RST $38 */
    /* 39:5e4d */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e4e:
    /* SUB D */
    /* 39:5e4e */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 39:5e4f */     ctx->l = ctx->l;
    /* LD B,B */
    /* 39:5e50 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 39:5e51 */     gb_push16(ctx, 0x5e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e52:
    /* LD D,B */
    /* 39:5e52 */     ctx->d = ctx->b;
    /* RST $38 */
    /* 39:5e53 */     gb_push16(ctx, 0x5e54);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e54:
    /* RST $38 */
    /* 39:5e54 */     gb_push16(ctx, 0x5e55);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e55:
    /* CP A */
    /* 39:5e55 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 39:5e56 */     gb_push16(ctx, 0x5e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e57:
    /* RST $38 */
    /* 39:5e57 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e58:
    /* SBC A,A */
    /* 39:5e58 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 39:5e59 */     ctx->a = ctx->a;
    /* JR -1 */
    /* 39:5e5a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e5b; return;
loc_5e5b:
    /* RST $38 */
    /* 39:5e5b */     gb_push16(ctx, 0x5e5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e5c:
    /* NOP */
    /* 39:5e5c */     /* NOP */
    /* RST $38 */
    /* 39:5e5d */     gb_push16(ctx, 0x5e5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e5e:
    /* NOP */
    /* 39:5e5e */     /* NOP */
    /* RST $38 */
    /* 39:5e5f */     gb_push16(ctx, 0x5e60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e60:
    /* LD (HL-),A */
    /* 39:5e60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 39:5e60 */     ctx->hl--;
    /* RST $38 */
    /* 39:5e61 */     gb_push16(ctx, 0x5e62);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e62:
    /* LD C,(HL) */
    /* 39:5e62 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 39:5e63 */     gb_push16(ctx, 0x5e64);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e64:
    /* RST $28 */
    /* 39:5e64 */     gb_push16(ctx, 0x5e65);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e65:
    /* RST $38 */
    /* 39:5e65 */     gb_push16(ctx, 0x5e66);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e66:
    /* RST $38 */
    /* 39:5e66 */     gb_push16(ctx, 0x5e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e67:
    /* RST $38 */
    /* 39:5e67 */     gb_push16(ctx, 0x5e68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e68:
    goto loc_5e68; /* fallthrough */
}

/* Function at 39:5f2b */
void func_39_5f2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f02: goto loc_5f02;
        case 0x5f03: goto loc_5f03;
        case 0x5f05: goto loc_5f05;
        case 0x5f0c: goto loc_5f0c;
        case 0x5f11: goto loc_5f11;
        case 0x5f12: goto loc_5f12;
        case 0x5f13: goto loc_5f13;
        case 0x5f19: goto loc_5f19;
        case 0x5f20: goto loc_5f20;
        case 0x5f21: goto loc_5f21;
        case 0x5f25: goto loc_5f25;
        case 0x5f2b: goto loc_5f2b;
        case 0x5f2d: goto loc_5f2d;
        case 0x5f31: goto loc_5f31;
        default: break;
    }

loc_5f02:
    /* RST $38 */
    /* 39:5f02 */     gb_push16(ctx, 0x5f03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f03:
    /* LD (HL),D */
    /* 39:5f03 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $28 */
    /* 39:5f04 */     gb_push16(ctx, 0x5f05);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f05:
    /* LD L,H */
    /* 39:5f05 */     ctx->l = ctx->h;
    /* CP $f4 */
    /* 39:5f06 */     gb_cp8(ctx, 0xf4);
    /* LD SP,HL */
    /* 39:5f08 */     ctx->sp = ctx->hl;
    /* LDH ($FF00+$7b),A */
    /* 39:5f09 */     gb_write8(ctx, 0xff7b, ctx->a);
    /* RET NZ */
    /* 39:5f0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f0c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f0c:
    /* LD A,C */
    /* 39:5f0c */     ctx->a = ctx->c;
    /* ADD A,$1d */
    /* 39:5f0d */     gb_add8(ctx, 0x1d);
    /* LDH (C),A */
    /* 39:5f0f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 39:5f10 */     gb_push16(ctx, 0x5f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f11:
    /* RET NZ */
    /* 39:5f11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f12:
    /* RST $18 */
    /* 39:5f12 */     gb_push16(ctx, 0x5f13);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f13:
    /* RRCA */
    /* 39:5f13 */     gb_rrca(ctx);
    /* SBC A,E */
    /* 39:5f14 */     gb_sbc8(ctx, ctx->e);
    /* DEC BC */
    /* 39:5f15 */     ctx->bc--;
    /* DEC SP */
    /* 39:5f16 */     ctx->sp--;
    /* DEC BC */
    /* 39:5f17 */     ctx->bc--;
    /* RST $38 */
    /* 39:5f18 */     gb_push16(ctx, 0x5f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f19:
    /* RLCA */
    /* 39:5f19 */     gb_rlca(ctx);
    /* LD E,A */
    /* 39:5f1a */     ctx->e = ctx->a;
    /* AND (HL) */
    /* 39:5f1b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CCF */
    /* 39:5f1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,SP+-1 */
    /* 39:5f1d */     gb_ld_hl_sp_n(ctx, -1);
    /* RET NZ */
    /* 39:5f1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f20:
    /* RST $18 */
    /* 39:5f20 */     gb_push16(ctx, 0x5f21);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f21:
    /* DAA */
    /* 39:5f21 */     gb_daa(ctx);
    /* JP C,$f92d */
    /* 39:5f22 */     if (ctx->f_c) {
        ctx->pc = 0xf92d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f25;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f25:
    /* LD (HL),$fd */
    /* 39:5f25 */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LDH (C),A */
    /* 39:5f27 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x5f28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f28 in bank 57 */
    return;
loc_5f2b:
    /* LD (BC),A */
    /* 39:5f2b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $28 */
    /* 39:5f2c */     gb_push16(ctx, 0x5f2d);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2d:
    /* STOP */
    /* 39:5f2d */     gb_stop(ctx);
    /* LD D,H */
    /* 39:5f2f */     ctx->d = ctx->h;
    /* RST $20 */
    /* 39:5f30 */     gb_push16(ctx, 0x5f31);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f31:
    /* JR -49 */
    /* 39:5f31 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f02; return;
}

/* Function at 39:60b0 */
void func_39_60b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60b0: goto loc_60b0;
        case 0x60b1: goto loc_60b1;
        case 0x60b3: goto loc_60b3;
        case 0x60b5: goto loc_60b5;
        case 0x60bc: goto loc_60bc;
        default: break;
    }

loc_60b0:
    /* RST $18 */
    /* 39:60b0 */     gb_push16(ctx, 0x60b1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60b1:
    /* DEC HL */
    /* 39:60b1 */     ctx->hl--;
    /* RST $08 */
    /* 39:60b2 */     gb_push16(ctx, 0x60b3);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60b3:
    /* OR A */
    /* 39:60b3 */     gb_or8(ctx, ctx->a);
    /* RST $28 */
    /* 39:60b4 */     gb_push16(ctx, 0x60b5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60b5:
    /* SUB $ef */
    /* 39:60b5 */     gb_sub8(ctx, 0xef);
    /* SUB $ef */
    /* 39:60b7 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d02f */
    /* 39:60b9 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x60bc);
        ctx->pc = 0xd02f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60bc:
    /* JP HL */
    /* 39:60bc */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:6695 */
void func_39_6695(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6695: goto loc_6695;
        case 0x669d: goto loc_669d;
        case 0x671e: goto loc_671e;
        case 0x671f: goto loc_671f;
        default: break;
    }

loc_6695:
    /* ADD A,B */
    /* 39:6695 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-64 */
    /* 39:6696 */     gb_ld_hl_sp_n(ctx, -64);
    /* LDH A,($FF00+$c0) */
    /* 39:6698 */     ctx->a = gb_read8(ctx, 0xffc0);
    /* LDH A,($FF00+$80) */
    /* 39:669a */     ctx->a = gb_read8(ctx, 0xff80);
    /* RET NZ */
    /* 39:669c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x669d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_669d:
    /* NOP */
    /* 39:669d */     /* NOP */
    /* ADD A,B */
    /* 39:669e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:669f */     /* NOP */
    /* SCF */
    /* 39:66a0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR 123 */
    /* 39:66a1 */     gb_tick(ctx, 12);
    ctx->pc = 0x671e; return;
loc_671e:
    /* RST $38 */
    /* 39:671e */     gb_push16(ctx, 0x671f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_671f:
    /* NOP */
    /* 39:671f */     /* NOP */
    /* NOP */
    /* 39:6720 */     /* NOP */
    /* NOP */
    /* 39:6721 */     /* NOP */
    /* NOP */
    /* 39:6722 */     /* NOP */
    /* NOP */
    /* 39:6723 */     /* NOP */
    /* ADD A,B */
    /* 39:6724 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:6725 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 39:6726 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+0 */
    /* 39:6728 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD HL,SP+0 */
    /* 39:672a */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x672c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x672c in bank 57 */
    return;
}

/* Function at 39:66e0 */
void func_39_66e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66e0: goto loc_66e0;
        case 0x66e1: goto loc_66e1;
        case 0x66e5: goto loc_66e5;
        case 0x66e7: goto loc_66e7;
        case 0x66e9: goto loc_66e9;
        case 0x66ed: goto loc_66ed;
        case 0x66ef: goto loc_66ef;
        case 0x672e: goto loc_672e;
        case 0x6730: goto loc_6730;
        case 0x676c: goto loc_676c;
        default: break;
    }

loc_66e0:
    /* RET NZ */
    /* 39:66e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66e1:
    /* NOP */
    /* 39:66e1 */     /* NOP */
    /* POP HL */
    /* 39:66e2 */     ctx->hl = gb_pop16(ctx);
    /* LD B,B */
    /* 39:66e3 */     ctx->b = ctx->b;
    /* RST $30 */
    /* 39:66e4 */     gb_push16(ctx, 0x66e5);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e5:
    /* LD H,B */
    /* 39:66e5 */     ctx->h = ctx->b;
    /* RST $30 */
    /* 39:66e6 */     gb_push16(ctx, 0x66e7);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e7:
    /* LD H,B */
    /* 39:66e7 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 39:66e8 */     gb_push16(ctx, 0x66e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e9:
    /* LD (HL),B */
    /* 39:66e9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 39:66ea */     ctx->a = ctx->a;
    /* JR NC,127 */
    /* 39:66eb */     if (!ctx->f_c) {
        ctx->pc = 0x676c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x66ed;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66ed:
    /* JR C,63 */
    /* 39:66ed */     if (ctx->f_c) {
        ctx->pc = 0x672e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x66ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66ef:
    /* JR 63 */
    /* 39:66ef */     gb_tick(ctx, 12);
    ctx->pc = 0x6730; return;
loc_672e:
    /* warning: fallthrough to unanalyzed code at 0x672c in bank 57 */
    return;
loc_6730:
    /* warning: fallthrough to unanalyzed code at 0x672c in bank 57 */
    return;
loc_676c:
    /* warning: fallthrough to unanalyzed code at 0x672c in bank 57 */
    return;
}

/* Function at 39:695a */
void func_39_695a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x695a: goto loc_695a;
        case 0x695d: goto loc_695d;
        case 0x6962: goto loc_6962;
        default: break;
    }

loc_695a:
    /* LD B,H */
    /* 39:695a */     ctx->b = ctx->h;
    /* CP E */
    /* 39:695b */     gb_cp8(ctx, ctx->e);
    /* RST $38 */
    /* 39:695c */     gb_push16(ctx, 0x695d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_695d:
    /* NOP */
    /* 39:695d */     /* NOP */
    /* LD DE,$ffee */
    /* 39:695e */     ctx->de = 0xffee;
    /* RST $38 */
    /* 39:6961 */     gb_push16(ctx, 0x6962);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6962:
    /* ADD A,C */
    /* 39:6962 */     gb_add8(ctx, ctx->c);
    /* JP $ffff */
    /* 39:6963 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 39:6a45 */
void func_39_6a45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a45: goto loc_6a45;
        case 0x6a49: goto loc_6a49;
        case 0x6a4c: goto loc_6a4c;
        case 0x6a4d: goto loc_6a4d;
        case 0x6a51: goto loc_6a51;
        case 0x6a55: goto loc_6a55;
        case 0x6a5d: goto loc_6a5d;
        default: break;
    }

loc_6a45:
    /* RRCA */
    /* 39:6a45 */     gb_rrca(ctx);
    /* ADC A,A */
    /* 39:6a46 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 39:6a47 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 39:6a48 */     gb_push16(ctx, 0x6a49);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a49:
    /* RRCA */
    /* 39:6a49 */     gb_rrca(ctx);
    /* CPL */
    /* 39:6a4a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $18 */
    /* 39:6a4b */     gb_push16(ctx, 0x6a4c);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a4c:
    /* RST $38 */
    /* 39:6a4c */     gb_push16(ctx, 0x6a4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a4d:
    /* RRCA */
    /* 39:6a4d */     gb_rrca(ctx);
    /* ADC A,A */
    /* 39:6a4e */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 39:6a4f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 39:6a50 */     gb_push16(ctx, 0x6a51);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a51:
    /* LDH A,($FF00+$f4) */
    /* 39:6a51 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 39:6a53 */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 39:6a54 */     gb_push16(ctx, 0x6a55);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a55:
    /* LDH A,($FF00+$f1) */
    /* 39:6a55 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $ff */
    /* 39:6a57 */     gb_cp8(ctx, 0xff);
    /* LDH A,($FF00+$f4) */
    /* 39:6a59 */     ctx->a = gb_read8(ctx, 0xfff4);
    /* EI */
    /* 39:6a5b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 39:6a5c */     gb_push16(ctx, 0x6a5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a5d:
    /* LDH A,($FF00+$f1) */
    /* 39:6a5d */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $bd */
    /* 39:6a5f */     gb_cp8(ctx, 0xbd);
    /* JP $dfa1 */
    /* 39:6a61 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 39:6a66 */
void func_39_6a66(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a66: goto loc_6a66;
        default: break;
    }

loc_6a66:
    /* ADD A,L */
    /* 39:6a66 */     gb_add8(ctx, ctx->l);
    /* EI */
    /* 39:6a67 */     ctx->ime_pending = 1;
    /* CP L */
    /* 39:6a68 */     gb_cp8(ctx, ctx->l);
    /* JP $dfa1 */
    /* 39:6a69 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfa1; return;
}

/* Function at 39:6d84 */
void func_39_6d84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d84: goto loc_6d84;
        case 0x6d87: goto loc_6d87;
        case 0x6d88: goto loc_6d88;
        case 0x6d89: goto loc_6d89;
        case 0x6d8a: goto loc_6d8a;
        default: break;
    }

loc_6d84:
    /* LDH A,($FF00+$ff) */
    /* 39:6d84 */     ctx->a = gb_read8(ctx, 0xffff);
    /* RET NZ */
    /* 39:6d86 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d87;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d87:
    /* RST $38 */
    /* 39:6d87 */     gb_push16(ctx, 0x6d88);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d88:
    /* RET NZ */
    /* 39:6d88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d89;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d89:
    /* RST $38 */
    /* 39:6d89 */     gb_push16(ctx, 0x6d8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d8a:
    /* JP $ceff */
    /* 39:6d8a */     gb_tick(ctx, 16);
    ctx->pc = 0xceff; return;
}

/* Function at 39:6e16 */
void func_39_6e16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e16: goto loc_6e16;
        case 0x6e18: goto loc_6e18;
        case 0x6e1a: goto loc_6e1a;
        case 0x6e1c: goto loc_6e1c;
        case 0x6e1e: goto loc_6e1e;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e20: goto loc_6e20;
        case 0x6e21: goto loc_6e21;
        case 0x6e23: goto loc_6e23;
        case 0x6e24: goto loc_6e24;
        case 0x6e26: goto loc_6e26;
        case 0x6e28: goto loc_6e28;
        case 0x6e2a: goto loc_6e2a;
        case 0x6e2c: goto loc_6e2c;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e52: goto loc_6e52;
        case 0x6e54: goto loc_6e54;
        case 0x6e56: goto loc_6e56;
        case 0x6e58: goto loc_6e58;
        case 0x6e5a: goto loc_6e5a;
        case 0x6e5c: goto loc_6e5c;
        case 0x6e5e: goto loc_6e5e;
        case 0x6e60: goto loc_6e60;
        case 0x6e67: goto loc_6e67;
        case 0x6e69: goto loc_6e69;
        case 0x6e6b: goto loc_6e6b;
        case 0x6e6d: goto loc_6e6d;
        case 0x6e6f: goto loc_6e6f;
        case 0x6e71: goto loc_6e71;
        case 0x6e72: goto loc_6e72;
        case 0x6e76: goto loc_6e76;
        case 0x6e7a: goto loc_6e7a;
        case 0x6e7e: goto loc_6e7e;
        case 0x6e7f: goto loc_6e7f;
        case 0x6e80: goto loc_6e80;
        default: break;
    }

loc_6e16:
    /* INC (HL) */
    /* 39:6e16 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 39:6e17 */     gb_push16(ctx, 0x6e18);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e18:
    /* INC (HL) */
    /* 39:6e18 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 39:6e19 */     gb_push16(ctx, 0x6e1a);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e1a:
    /* INC A */
    /* 39:6e1a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 39:6e1b */     gb_push16(ctx, 0x6e1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e1c:
    /* NOP */
    /* 39:6e1c */     /* NOP */
    /* RST $38 */
    /* 39:6e1d */     gb_push16(ctx, 0x6e1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e1e:
    /* RST $38 */
    /* 39:6e1e */     gb_push16(ctx, 0x6e1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e1f:
    /* RST $38 */
    /* 39:6e1f */     gb_push16(ctx, 0x6e20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e20:
    /* RST $38 */
    /* 39:6e20 */     gb_push16(ctx, 0x6e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e21:
    /* NOP */
    /* 39:6e21 */     /* NOP */
    /* JR -1 */
    /* 39:6e22 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e23; return;
loc_6e23:
    /* RST $38 */
    /* 39:6e23 */     gb_push16(ctx, 0x6e24);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e24:
    /* INC (HL) */
    /* 39:6e24 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 39:6e25 */     gb_push16(ctx, 0x6e26);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e26:
    /* INC (HL) */
    /* 39:6e26 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RST $20 */
    /* 39:6e27 */     gb_push16(ctx, 0x6e28);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e28:
    /* INC E */
    /* 39:6e28 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 39:6e29 */     gb_push16(ctx, 0x6e2a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2a:
    /* NOP */
    /* 39:6e2a */     /* NOP */
    /* RST $38 */
    /* 39:6e2b */     gb_push16(ctx, 0x6e2c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2c:
    /* NOP */
    /* 39:6e2c */     /* NOP */
    /* RST $38 */
    /* 39:6e2d */     gb_push16(ctx, 0x6e2e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2e:
    /* CP $ff */
    /* 39:6e2e */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 39:6e30 */     /* NOP */
    /* NOP */
    /* 39:6e31 */     /* NOP */
    /* NOP */
    /* 39:6e32 */     /* NOP */
    /* NOP */
    /* 39:6e33 */     /* NOP */
    /* NOP */
    /* 39:6e34 */     /* NOP */
    /* NOP */
    /* 39:6e35 */     /* NOP */
    /* NOP */
    /* 39:6e36 */     /* NOP */
    /* NOP */
    /* 39:6e37 */     /* NOP */
    /* NOP */
    /* 39:6e38 */     /* NOP */
    /* NOP */
    /* 39:6e39 */     /* NOP */
    /* NOP */
    /* 39:6e3a */     /* NOP */
    /* NOP */
    /* 39:6e3b */     /* NOP */
    /* NOP */
    /* 39:6e3c */     /* NOP */
    /* NOP */
    /* 39:6e3d */     /* NOP */
    /* NOP */
    /* 39:6e3e */     /* NOP */
    /* NOP */
    /* 39:6e3f */     /* NOP */
    /* NOP */
    /* 39:6e40 */     /* NOP */
    /* NOP */
    /* 39:6e41 */     /* NOP */
    /* NOP */
    /* 39:6e42 */     /* NOP */
    /* NOP */
    /* 39:6e43 */     /* NOP */
    /* NOP */
    /* 39:6e44 */     /* NOP */
    /* NOP */
    /* 39:6e45 */     /* NOP */
    /* NOP */
    /* 39:6e46 */     /* NOP */
    /* NOP */
    /* 39:6e47 */     /* NOP */
    /* NOP */
    /* 39:6e48 */     /* NOP */
    /* NOP */
    /* 39:6e49 */     /* NOP */
    /* NOP */
    /* 39:6e4a */     /* NOP */
    /* NOP */
    /* 39:6e4b */     /* NOP */
    /* NOP */
    /* 39:6e4c */     /* NOP */
    /* NOP */
    /* 39:6e4d */     /* NOP */
    /* NOP */
    /* 39:6e4e */     /* NOP */
    /* NOP */
    /* 39:6e4f */     /* NOP */
    /* OR C */
    /* 39:6e50 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 39:6e51 */     gb_push16(ctx, 0x6e52);
    ctx->pc = 0x08;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e52:
    /* CP A */
    /* 39:6e52 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e53 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e54;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e54:
    /* CP A */
    /* 39:6e54 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e55 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e56;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e56:
    /* CP A */
    /* 39:6e56 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e57 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e58;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e58:
    /* CP A */
    /* 39:6e58 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e59 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e5a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e5a:
    /* CP A */
    /* 39:6e5a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e5c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e5c:
    /* CP A */
    /* 39:6e5c */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e5d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e5e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e5e:
    /* CP A */
    /* 39:6e5e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:6e5f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e60;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e60:
    /* LD HL,SP+-32 */
    /* 39:6e60 */     gb_ld_hl_sp_n(ctx, -32);
    /* ADC A,A */
    /* 39:6e62 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 39:6e63 */     ctx->a = ctx->a;
    /* LD HL,SP+7 */
    /* 39:6e64 */     gb_ld_hl_sp_n(ctx, 7);
    /* RST $38 */
    /* 39:6e66 */     gb_push16(ctx, 0x6e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e67:
    /* NOP */
    /* 39:6e67 */     /* NOP */
    /* RST $38 */
    /* 39:6e68 */     gb_push16(ctx, 0x6e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e69:
    /* NOP */
    /* 39:6e69 */     /* NOP */
    /* RST $38 */
    /* 39:6e6a */     gb_push16(ctx, 0x6e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e6b:
    /* NOP */
    /* 39:6e6b */     /* NOP */
    /* RST $38 */
    /* 39:6e6c */     gb_push16(ctx, 0x6e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e6d:
    /* NOP */
    /* 39:6e6d */     /* NOP */
    /* RST $38 */
    /* 39:6e6e */     gb_push16(ctx, 0x6e6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e6f:
    /* NOP */
    /* 39:6e6f */     /* NOP */
    /* RST $38 */
    /* 39:6e70 */     gb_push16(ctx, 0x6e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e71:
    /* RST $38 */
    /* 39:6e71 */     gb_push16(ctx, 0x6e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e72:
    /* LD BC,$01ff */
    /* 39:6e72 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 39:6e75 */     gb_push16(ctx, 0x6e76);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e76:
    /* LD BC,$01ff */
    /* 39:6e76 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 39:6e79 */     gb_push16(ctx, 0x6e7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e7a:
    /* LD BC,$01ff */
    /* 39:6e7a */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 39:6e7d */     gb_push16(ctx, 0x6e7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e7e:
    /* RST $38 */
    /* 39:6e7e */     gb_push16(ctx, 0x6e7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e7f:
    /* RST $38 */
    /* 39:6e7f */     gb_push16(ctx, 0x6e80);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e80:
    /* ADD SP,-1 */
    /* 39:6e80 */     gb_add_sp(ctx, -1);
    /* RET */
    /* 39:6e82 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 39:7134 */
void func_39_7134(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7134: goto loc_7134;
        case 0x7141: goto loc_7141;
        case 0x7143: goto loc_7143;
        case 0x7145: goto loc_7145;
        case 0x714c: goto loc_714c;
        default: break;
    }

loc_7134:
    /* RRA */
    /* 39:7134 */     gb_rra(ctx);
    /* INC BC */
    /* 39:7135 */     ctx->bc++;
    /* RRCA */
    /* 39:7136 */     gb_rrca(ctx);
    /* INC BC */
    /* 39:7137 */     ctx->bc++;
    /* RLCA */
    /* 39:7138 */     gb_rlca(ctx);
    /* NOP */
    /* 39:7139 */     /* NOP */
    /* LD ($0607),SP */
    /* 39:713a */     gb_write16(ctx, 0x0607, ctx->sp);
    /* LD BC,$0001 */
    /* 39:713d */     ctx->bc = 0x0001;
    /* RST $18 */
    /* 39:7140 */     gb_push16(ctx, 0x7141);
    ctx->pc = 0x18;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7141:
    /* DEC HL */
    /* 39:7141 */     ctx->hl--;
    /* RST $08 */
    /* 39:7142 */     gb_push16(ctx, 0x7143);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7143:
    /* OR A */
    /* 39:7143 */     gb_or8(ctx, ctx->a);
    /* RST $28 */
    /* 39:7144 */     gb_push16(ctx, 0x7145);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7145:
    /* SUB $ef */
    /* 39:7145 */     gb_sub8(ctx, 0xef);
    /* SUB $ef */
    /* 39:7147 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d02f */
    /* 39:7149 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x714c);
        ctx->pc = 0xd02f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x714c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_714c:
    /* JP HL */
    /* 39:714c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:7180 */
void func_39_7180(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7180: goto loc_7180;
        case 0x71a1: goto loc_71a1;
        case 0x71a3: goto loc_71a3;
        case 0x71a5: goto loc_71a5;
        case 0x71ac: goto loc_71ac;
        default: break;
    }

loc_7180:
    /* ADD HL,DE */
    /* 39:7180 */     gb_add16(ctx, ctx->de);
    /* LD B,$07 */
    /* 39:7181 */     ctx->b = 0x07;
    /* LD BC,$0207 */
    /* 39:7183 */     ctx->bc = 0x0207;
    /* RRA */
    /* 39:7186 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 39:7187 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 39:7188 */     gb_rra(ctx);
    /* LD C,$0f */
    /* 39:7189 */     ctx->c = 0x0f;
    /* INC BC */
    /* 39:718b */     ctx->bc++;
    /* RLCA */
    /* 39:718c */     gb_rlca(ctx);
    /* INC BC */
    /* 39:718d */     ctx->bc++;
    /* INC BC */
    /* 39:718e */     ctx->bc++;
    /* NOP */
    /* 39:718f */     /* NOP */
    /* LD BC,$0200 */
    /* 39:7190 */     ctx->bc = 0x0200;
    /* LD BC,$000f */
    /* 39:7193 */     ctx->bc = 0x000f;
    /* RRA */
    /* 39:7196 */     gb_rra(ctx);
    /* RRCA */
    /* 39:7197 */     gb_rrca(ctx);
    /* RRCA */
    /* 39:7198 */     gb_rrca(ctx);
    /* NOP */
    /* 39:7199 */     /* NOP */
    /* LD ($0607),SP */
    /* 39:719a */     gb_write16(ctx, 0x0607, ctx->sp);
    /* LD BC,$0001 */
    /* 39:719d */     ctx->bc = 0x0001;
    /* RST $18 */
    /* 39:71a0 */     gb_push16(ctx, 0x71a1);
    ctx->pc = 0x18;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a1:
    /* DEC HL */
    /* 39:71a1 */     ctx->hl--;
    /* RST $08 */
    /* 39:71a2 */     gb_push16(ctx, 0x71a3);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a3:
    /* OR A */
    /* 39:71a3 */     gb_or8(ctx, ctx->a);
    /* RST $28 */
    /* 39:71a4 */     gb_push16(ctx, 0x71a5);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71a5:
    /* SUB $ef */
    /* 39:71a5 */     gb_sub8(ctx, 0xef);
    /* SUB $ef */
    /* 39:71a7 */     gb_sub8(ctx, 0xef);
    /* CALL NC,$d02f */
    /* 39:71a9 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x71ac);
        ctx->pc = 0xd02f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x71ac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71ac:
    /* JP HL */
    /* 39:71ac */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:75a0 */
void func_39_75a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75a0: goto loc_75a0;
        case 0x75a5: goto loc_75a5;
        case 0x75a7: goto loc_75a7;
        case 0x75a9: goto loc_75a9;
        case 0x75ab: goto loc_75ab;
        case 0x75e4: goto loc_75e4;
        case 0x75e9: goto loc_75e9;
        case 0x75eb: goto loc_75eb;
        case 0x75ed: goto loc_75ed;
        case 0x75f5: goto loc_75f5;
        case 0x75f7: goto loc_75f7;
        case 0x760f: goto loc_760f;
        case 0x7611: goto loc_7611;
        case 0x7612: goto loc_7612;
        case 0x7618: goto loc_7618;
        case 0x761b: goto loc_761b;
        case 0x7637: goto loc_7637;
        case 0x7698: goto loc_7698;
        case 0x77c3: goto loc_77c3;
        case 0x77e6: goto loc_77e6;
        case 0x77e9: goto loc_77e9;
        case 0x77eb: goto loc_77eb;
        case 0x77ed: goto loc_77ed;
        case 0x7825: goto loc_7825;
        case 0x7865: goto loc_7865;
        case 0x7867: goto loc_7867;
        case 0x7902: goto loc_7902;
        case 0x7904: goto loc_7904;
        case 0x7906: goto loc_7906;
        case 0x7908: goto loc_7908;
        case 0x790a: goto loc_790a;
        case 0x790c: goto loc_790c;
        case 0x790e: goto loc_790e;
        case 0x7910: goto loc_7910;
        case 0x7922: goto loc_7922;
        case 0x7924: goto loc_7924;
        case 0x7926: goto loc_7926;
        case 0x7932: goto loc_7932;
        case 0x7934: goto loc_7934;
        case 0x7936: goto loc_7936;
        default: break;
    }

loc_75a0:
    /* EI */
    /* 39:75a0 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 39:75a1 */     gb_rlca(ctx);
    /* DI */
    /* 39:75a2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 39:75a3 */     gb_rrca(ctx);
    /* RST $38 */
    /* 39:75a4 */     gb_push16(ctx, 0x75a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a5:
    /* RRCA */
    /* 39:75a5 */     gb_rrca(ctx);
    /* RST $28 */
    /* 39:75a6 */     gb_push16(ctx, 0x75a7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a7:
    /* RRA */
    /* 39:75a7 */     gb_rra(ctx);
    /* RST $08 */
    /* 39:75a8 */     gb_push16(ctx, 0x75a9);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75a9:
    /* SCF */
    /* 39:75a9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $08 */
    /* 39:75aa */     gb_push16(ctx, 0x75ab);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_75ab:
    /* INC SP */
    /* 39:75ab */     ctx->sp++;
    /* LD L,A */
    /* 39:75ac */     ctx->l = ctx->a;
    /* STOP */
    /* 39:75ad */     gb_stop(ctx);
    /* JR 51 */
    /* 39:75af */     gb_tick(ctx, 12);
    ctx->pc = 0x75e4; return;
loc_75e4:
    /* ADD A,B */
    /* 39:75e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75e5 */     /* NOP */
    /* ADD A,B */
    /* 39:75e6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75e7 */     /* NOP */
    /* RET NZ */
    /* 39:75e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75e9:
    /* ADD A,B */
    /* 39:75e9 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 39:75ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75eb:
    /* ADD A,B */
    /* 39:75eb */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 39:75ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75ed:
    /* ADD A,B */
    /* 39:75ed */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 39:75ee */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+-32 */
    /* 39:75f0 */     gb_ld_hl_sp_n(ctx, -32);
    /* LDH ($FF00+$c0),A */
    /* 39:75f2 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 39:75f4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75f5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_75f5:
    /* ADD A,B */
    /* 39:75f5 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 39:75f6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x75f7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75f7:
    /* ADD A,B */
    /* 39:75f7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 39:75f8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75f9 */     /* NOP */
    /* ADD A,B */
    /* 39:75fa */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75fb */     /* NOP */
    /* ADD A,B */
    /* 39:75fc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75fd */     /* NOP */
    /* ADD A,B */
    /* 39:75fe */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 39:75ff */     /* NOP */
    /* LD A,A */
    /* 39:7600 */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 39:7601 */     gb_add8(ctx, ctx->e);
    /* LD A,A */
    /* 39:7602 */     ctx->a = ctx->a;
    /* OR A */
    /* 39:7603 */     gb_or8(ctx, ctx->a);
    /* LD A,A */
    /* 39:7604 */     ctx->a = ctx->a;
    /* OR A */
    /* 39:7605 */     gb_or8(ctx, ctx->a);
    /* LD A,A */
    /* 39:7606 */     ctx->a = ctx->a;
    /* OR A */
    /* 39:7607 */     gb_or8(ctx, ctx->a);
    /* LD C,A */
    /* 39:7608 */     ctx->c = ctx->a;
    /* CP A */
    /* 39:7609 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 39:760a */     ctx->a = ctx->a;
    /* OR B */
    /* 39:760b */     gb_or8(ctx, ctx->b);
    /* CP A */
    /* 39:760c */     gb_cp8(ctx, ctx->a);
    /* RRA */
    /* 39:760d */     gb_rra(ctx);
    /* RST $18 */
    /* 39:760e */     gb_push16(ctx, 0x760f);
    ctx->pc = 0x18;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_760f:
    /* JR NZ,0 */
    /* 39:760f */     if (!ctx->f_z) {
        ctx->pc = 0x7611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7611;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7611:
    /* RST $38 */
    /* 39:7611 */     gb_push16(ctx, 0x7612);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7612:
    /* LD H,B */
    /* 39:7612 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 39:7613 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 39:7614 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 39:7615 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JR NZ,31 */
    /* 39:7616 */     if (!ctx->f_z) {
        ctx->pc = 0x7637;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7618;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7618:
    /* LD A,A */
    /* 39:7618 */     ctx->a = ctx->a;
    /* JR C,125 */
    /* 39:7619 */     if (ctx->f_c) {
        ctx->pc = 0x7698;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x761b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_761b:
    /* NOP */
    /* 39:761b */     /* NOP */
    /* ADD A,L */
    /* 39:761c */     gb_add8(ctx, ctx->l);
    /* LD A,B */
    /* 39:761d */     ctx->a = ctx->b;
    ctx->pc = 0x761e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x761e in bank 57 */
    return;
loc_7637:
    /* NOP */
    /* 39:7637 */     /* NOP */
    /* NOP */
    /* 39:7638 */     /* NOP */
    /* NOP */
    /* 39:7639 */     /* NOP */
    /* NOP */
    /* 39:763a */     /* NOP */
    /* NOP */
    /* 39:763b */     /* NOP */
    /* NOP */
    /* 39:763c */     /* NOP */
    /* NOP */
    /* 39:763d */     /* NOP */
    /* NOP */
    /* 39:763e */     /* NOP */
    /* NOP */
    /* 39:763f */     /* NOP */
    /* NOP */
    /* 39:7640 */     /* NOP */
    /* NOP */
    /* 39:7641 */     /* NOP */
    /* NOP */
    /* 39:7642 */     /* NOP */
    /* NOP */
    /* 39:7643 */     /* NOP */
    /* NOP */
    /* 39:7644 */     /* NOP */
    /* NOP */
    /* 39:7645 */     /* NOP */
    /* NOP */
    /* 39:7646 */     /* NOP */
    /* NOP */
    /* 39:7647 */     /* NOP */
    /* NOP */
    /* 39:7648 */     /* NOP */
    /* NOP */
    /* 39:7649 */     /* NOP */
    /* NOP */
    /* 39:764a */     /* NOP */
    /* NOP */
    /* 39:764b */     /* NOP */
    /* NOP */
    /* 39:764c */     /* NOP */
    /* NOP */
    /* 39:764d */     /* NOP */
    /* NOP */
    /* 39:764e */     /* NOP */
    /* NOP */
    /* 39:764f */     /* NOP */
    /* NOP */
    /* 39:7650 */     /* NOP */
    /* NOP */
    /* 39:7651 */     /* NOP */
    /* NOP */
    /* 39:7652 */     /* NOP */
    /* NOP */
    /* 39:7653 */     /* NOP */
    /* NOP */
    /* 39:7654 */     /* NOP */
    /* NOP */
    /* 39:7655 */     /* NOP */
    /* NOP */
    /* 39:7656 */     /* NOP */
    /* NOP */
    /* 39:7657 */     /* NOP */
    /* NOP */
    /* 39:7658 */     /* NOP */
    /* NOP */
    /* 39:7659 */     /* NOP */
    /* NOP */
    /* 39:765a */     /* NOP */
    /* NOP */
    /* 39:765b */     /* NOP */
    /* NOP */
    /* 39:765c */     /* NOP */
    /* NOP */
    /* 39:765d */     /* NOP */
    /* NOP */
    /* 39:765e */     /* NOP */
    /* NOP */
    /* 39:765f */     /* NOP */
    /* NOP */
    /* 39:7660 */     /* NOP */
    /* NOP */
    /* 39:7661 */     /* NOP */
    /* NOP */
    /* 39:7662 */     /* NOP */
    /* NOP */
    /* 39:7663 */     /* NOP */
    /* NOP */
    /* 39:7664 */     /* NOP */
    /* NOP */
    /* 39:7665 */     /* NOP */
    /* NOP */
    /* 39:7666 */     /* NOP */
    /* NOP */
    /* 39:7667 */     /* NOP */
    /* NOP */
    /* 39:7668 */     /* NOP */
    /* NOP */
    /* 39:7669 */     /* NOP */
    /* NOP */
    /* 39:766a */     /* NOP */
    /* NOP */
    /* 39:766b */     /* NOP */
    /* NOP */
    /* 39:766c */     /* NOP */
    /* NOP */
    /* 39:766d */     /* NOP */
    /* NOP */
    /* 39:766e */     /* NOP */
    /* NOP */
    /* 39:766f */     /* NOP */
    /* NOP */
    /* 39:7670 */     /* NOP */
    /* NOP */
    /* 39:7671 */     /* NOP */
    /* NOP */
    /* 39:7672 */     /* NOP */
    /* NOP */
    /* 39:7673 */     /* NOP */
    /* NOP */
    /* 39:7674 */     /* NOP */
    /* NOP */
    /* 39:7675 */     /* NOP */
    /* NOP */
    /* 39:7676 */     /* NOP */
    /* NOP */
    /* 39:7677 */     /* NOP */
    /* NOP */
    /* 39:7678 */     /* NOP */
    /* NOP */
    /* 39:7679 */     /* NOP */
    /* NOP */
    /* 39:767a */     /* NOP */
    /* NOP */
    /* 39:767b */     /* NOP */
    /* NOP */
    /* 39:767c */     /* NOP */
    /* NOP */
    /* 39:767d */     /* NOP */
    /* NOP */
    /* 39:767e */     /* NOP */
    /* NOP */
    /* 39:767f */     /* NOP */
    /* NOP */
    /* 39:7680 */     /* NOP */
    /* NOP */
    /* 39:7681 */     /* NOP */
    /* NOP */
    /* 39:7682 */     /* NOP */
    /* NOP */
    /* 39:7683 */     /* NOP */
    /* NOP */
    /* 39:7684 */     /* NOP */
    /* NOP */
    /* 39:7685 */     /* NOP */
    /* NOP */
    /* 39:7686 */     /* NOP */
    /* NOP */
    /* 39:7687 */     /* NOP */
    /* NOP */
    /* 39:7688 */     /* NOP */
    /* NOP */
    /* 39:7689 */     /* NOP */
    /* NOP */
    /* 39:768a */     /* NOP */
    /* NOP */
    /* 39:768b */     /* NOP */
    /* NOP */
    /* 39:768c */     /* NOP */
    /* NOP */
    /* 39:768d */     /* NOP */
    /* NOP */
    /* 39:768e */     /* NOP */
    /* NOP */
    /* 39:768f */     /* NOP */
    /* NOP */
    /* 39:7690 */     /* NOP */
    /* NOP */
    /* 39:7691 */     /* NOP */
    /* NOP */
    /* 39:7692 */     /* NOP */
    /* NOP */
    /* 39:7693 */     /* NOP */
    /* NOP */
    /* 39:7694 */     /* NOP */
    /* NOP */
    /* 39:7695 */     /* NOP */
    /* NOP */
    /* 39:7696 */     /* NOP */
    /* NOP */
    /* 39:7697 */     /* NOP */
    ctx->pc = 0x7698;
    gb_tick(ctx, 388);
    if (ctx->stopped) return;
loc_7698:
    /* NOP */
    /* 39:7698 */     /* NOP */
    /* NOP */
    /* 39:7699 */     /* NOP */
    /* NOP */
    /* 39:769a */     /* NOP */
    /* NOP */
    /* 39:769b */     /* NOP */
    /* NOP */
    /* 39:769c */     /* NOP */
    /* NOP */
    /* 39:769d */     /* NOP */
    /* NOP */
    /* 39:769e */     /* NOP */
    /* NOP */
    /* 39:769f */     /* NOP */
    /* NOP */
    /* 39:76a0 */     /* NOP */
    /* NOP */
    /* 39:76a1 */     /* NOP */
    /* NOP */
    /* 39:76a2 */     /* NOP */
    /* NOP */
    /* 39:76a3 */     /* NOP */
    /* NOP */
    /* 39:76a4 */     /* NOP */
    /* NOP */
    /* 39:76a5 */     /* NOP */
    /* NOP */
    /* 39:76a6 */     /* NOP */
    /* NOP */
    /* 39:76a7 */     /* NOP */
    /* NOP */
    /* 39:76a8 */     /* NOP */
    /* NOP */
    /* 39:76a9 */     /* NOP */
    /* NOP */
    /* 39:76aa */     /* NOP */
    /* NOP */
    /* 39:76ab */     /* NOP */
    /* NOP */
    /* 39:76ac */     /* NOP */
    /* NOP */
    /* 39:76ad */     /* NOP */
    /* NOP */
    /* 39:76ae */     /* NOP */
    /* NOP */
    /* 39:76af */     /* NOP */
    /* NOP */
    /* 39:76b0 */     /* NOP */
    /* NOP */
    /* 39:76b1 */     /* NOP */
    /* NOP */
    /* 39:76b2 */     /* NOP */
    /* NOP */
    /* 39:76b3 */     /* NOP */
    /* NOP */
    /* 39:76b4 */     /* NOP */
    /* NOP */
    /* 39:76b5 */     /* NOP */
    /* NOP */
    /* 39:76b6 */     /* NOP */
    /* NOP */
    /* 39:76b7 */     /* NOP */
    /* NOP */
    /* 39:76b8 */     /* NOP */
    /* NOP */
    /* 39:76b9 */     /* NOP */
    /* NOP */
    /* 39:76ba */     /* NOP */
    /* NOP */
    /* 39:76bb */     /* NOP */
    /* NOP */
    /* 39:76bc */     /* NOP */
    /* NOP */
    /* 39:76bd */     /* NOP */
    /* NOP */
    /* 39:76be */     /* NOP */
    /* NOP */
    /* 39:76bf */     /* NOP */
    /* NOP */
    /* 39:76c0 */     /* NOP */
    /* NOP */
    /* 39:76c1 */     /* NOP */
    /* NOP */
    /* 39:76c2 */     /* NOP */
    /* NOP */
    /* 39:76c3 */     /* NOP */
    /* NOP */
    /* 39:76c4 */     /* NOP */
    /* NOP */
    /* 39:76c5 */     /* NOP */
    /* NOP */
    /* 39:76c6 */     /* NOP */
    /* NOP */
    /* 39:76c7 */     /* NOP */
    /* NOP */
    /* 39:76c8 */     /* NOP */
    /* NOP */
    /* 39:76c9 */     /* NOP */
    /* NOP */
    /* 39:76ca */     /* NOP */
    /* NOP */
    /* 39:76cb */     /* NOP */
    /* NOP */
    /* 39:76cc */     /* NOP */
    /* NOP */
    /* 39:76cd */     /* NOP */
    /* NOP */
    /* 39:76ce */     /* NOP */
    /* NOP */
    /* 39:76cf */     /* NOP */
    /* NOP */
    /* 39:76d0 */     /* NOP */
    /* NOP */
    /* 39:76d1 */     /* NOP */
    /* NOP */
    /* 39:76d2 */     /* NOP */
    /* NOP */
    /* 39:76d3 */     /* NOP */
    /* NOP */
    /* 39:76d4 */     /* NOP */
    /* NOP */
    /* 39:76d5 */     /* NOP */
    /* NOP */
    /* 39:76d6 */     /* NOP */
    /* NOP */
    /* 39:76d7 */     /* NOP */
    /* NOP */
    /* 39:76d8 */     /* NOP */
    /* NOP */
    /* 39:76d9 */     /* NOP */
    /* NOP */
    /* 39:76da */     /* NOP */
    /* NOP */
    /* 39:76db */     /* NOP */
    /* NOP */
    /* 39:76dc */     /* NOP */
    /* NOP */
    /* 39:76dd */     /* NOP */
    /* NOP */
    /* 39:76de */     /* NOP */
    /* NOP */
    /* 39:76df */     /* NOP */
    /* NOP */
    /* 39:76e0 */     /* NOP */
    /* NOP */
    /* 39:76e1 */     /* NOP */
    /* NOP */
    /* 39:76e2 */     /* NOP */
    /* NOP */
    /* 39:76e3 */     /* NOP */
    /* NOP */
    /* 39:76e4 */     /* NOP */
    /* NOP */
    /* 39:76e5 */     /* NOP */
    /* NOP */
    /* 39:76e6 */     /* NOP */
    /* NOP */
    /* 39:76e7 */     /* NOP */
    /* NOP */
    /* 39:76e8 */     /* NOP */
    /* NOP */
    /* 39:76e9 */     /* NOP */
    /* NOP */
    /* 39:76ea */     /* NOP */
    /* NOP */
    /* 39:76eb */     /* NOP */
    /* NOP */
    /* 39:76ec */     /* NOP */
    /* NOP */
    /* 39:76ed */     /* NOP */
    /* NOP */
    /* 39:76ee */     /* NOP */
    /* NOP */
    /* 39:76ef */     /* NOP */
    /* NOP */
    /* 39:76f0 */     /* NOP */
    /* NOP */
    /* 39:76f1 */     /* NOP */
    /* NOP */
    /* 39:76f2 */     /* NOP */
    /* NOP */
    /* 39:76f3 */     /* NOP */
    /* NOP */
    /* 39:76f4 */     /* NOP */
    /* NOP */
    /* 39:76f5 */     /* NOP */
    /* NOP */
    /* 39:76f6 */     /* NOP */
    /* NOP */
    /* 39:76f7 */     /* NOP */
    /* NOP */
    /* 39:76f8 */     /* NOP */
    /* NOP */
    /* 39:76f9 */     /* NOP */
    /* NOP */
    /* 39:76fa */     /* NOP */
    /* NOP */
    /* 39:76fb */     /* NOP */
    /* NOP */
    /* 39:76fc */     /* NOP */
    /* NOP */
    /* 39:76fd */     /* NOP */
    /* NOP */
    /* 39:76fe */     /* NOP */
    /* NOP */
    /* 39:76ff */     /* NOP */
    /* NOP */
    /* 39:7700 */     /* NOP */
    /* NOP */
    /* 39:7701 */     /* NOP */
    /* NOP */
    /* 39:7702 */     /* NOP */
    /* NOP */
    /* 39:7703 */     /* NOP */
    /* NOP */
    /* 39:7704 */     /* NOP */
    /* NOP */
    /* 39:7705 */     /* NOP */
    /* NOP */
    /* 39:7706 */     /* NOP */
    /* NOP */
    /* 39:7707 */     /* NOP */
    /* NOP */
    /* 39:7708 */     /* NOP */
    /* NOP */
    /* 39:7709 */     /* NOP */
    /* NOP */
    /* 39:770a */     /* NOP */
    /* NOP */
    /* 39:770b */     /* NOP */
    /* NOP */
    /* 39:770c */     /* NOP */
    /* NOP */
    /* 39:770d */     /* NOP */
    /* NOP */
    /* 39:770e */     /* NOP */
    /* NOP */
    /* 39:770f */     /* NOP */
    /* NOP */
    /* 39:7710 */     /* NOP */
    /* NOP */
    /* 39:7711 */     /* NOP */
    /* NOP */
    /* 39:7712 */     /* NOP */
    /* NOP */
    /* 39:7713 */     /* NOP */
    /* NOP */
    /* 39:7714 */     /* NOP */
    /* NOP */
    /* 39:7715 */     /* NOP */
    /* NOP */
    /* 39:7716 */     /* NOP */
    /* NOP */
    /* 39:7717 */     /* NOP */
    /* NOP */
    /* 39:7718 */     /* NOP */
    /* NOP */
    /* 39:7719 */     /* NOP */
    /* NOP */
    /* 39:771a */     /* NOP */
    /* NOP */
    /* 39:771b */     /* NOP */
    /* NOP */
    /* 39:771c */     /* NOP */
    /* NOP */
    /* 39:771d */     /* NOP */
    /* NOP */
    /* 39:771e */     /* NOP */
    /* NOP */
    /* 39:771f */     /* NOP */
    /* NOP */
    /* 39:7720 */     /* NOP */
    /* NOP */
    /* 39:7721 */     /* NOP */
    /* NOP */
    /* 39:7722 */     /* NOP */
    /* NOP */
    /* 39:7723 */     /* NOP */
    /* NOP */
    /* 39:7724 */     /* NOP */
    /* NOP */
    /* 39:7725 */     /* NOP */
    /* NOP */
    /* 39:7726 */     /* NOP */
    /* NOP */
    /* 39:7727 */     /* NOP */
    /* NOP */
    /* 39:7728 */     /* NOP */
    /* NOP */
    /* 39:7729 */     /* NOP */
    /* NOP */
    /* 39:772a */     /* NOP */
    /* NOP */
    /* 39:772b */     /* NOP */
    /* NOP */
    /* 39:772c */     /* NOP */
    /* NOP */
    /* 39:772d */     /* NOP */
    /* NOP */
    /* 39:772e */     /* NOP */
    /* NOP */
    /* 39:772f */     /* NOP */
    /* NOP */
    /* 39:7730 */     /* NOP */
    /* NOP */
    /* 39:7731 */     /* NOP */
    /* NOP */
    /* 39:7732 */     /* NOP */
    /* NOP */
    /* 39:7733 */     /* NOP */
    /* NOP */
    /* 39:7734 */     /* NOP */
    /* NOP */
    /* 39:7735 */     /* NOP */
    /* NOP */
    /* 39:7736 */     /* NOP */
    /* NOP */
    /* 39:7737 */     /* NOP */
    /* NOP */
    /* 39:7738 */     /* NOP */
    /* NOP */
    /* 39:7739 */     /* NOP */
    /* NOP */
    /* 39:773a */     /* NOP */
    /* NOP */
    /* 39:773b */     /* NOP */
    /* NOP */
    /* 39:773c */     /* NOP */
    /* NOP */
    /* 39:773d */     /* NOP */
    /* NOP */
    /* 39:773e */     /* NOP */
    /* NOP */
    /* 39:773f */     /* NOP */
    /* NOP */
    /* 39:7740 */     /* NOP */
    /* NOP */
    /* 39:7741 */     /* NOP */
    /* NOP */
    /* 39:7742 */     /* NOP */
    /* NOP */
    /* 39:7743 */     /* NOP */
    /* NOP */
    /* 39:7744 */     /* NOP */
    /* NOP */
    /* 39:7745 */     /* NOP */
    /* NOP */
    /* 39:7746 */     /* NOP */
    /* NOP */
    /* 39:7747 */     /* NOP */
    /* NOP */
    /* 39:7748 */     /* NOP */
    /* NOP */
    /* 39:7749 */     /* NOP */
    /* NOP */
    /* 39:774a */     /* NOP */
    /* NOP */
    /* 39:774b */     /* NOP */
    /* NOP */
    /* 39:774c */     /* NOP */
    /* NOP */
    /* 39:774d */     /* NOP */
    /* NOP */
    /* 39:774e */     /* NOP */
    /* NOP */
    /* 39:774f */     /* NOP */
    /* NOP */
    /* 39:7750 */     /* NOP */
    /* NOP */
    /* 39:7751 */     /* NOP */
    /* NOP */
    /* 39:7752 */     /* NOP */
    /* NOP */
    /* 39:7753 */     /* NOP */
    /* NOP */
    /* 39:7754 */     /* NOP */
    /* NOP */
    /* 39:7755 */     /* NOP */
    /* NOP */
    /* 39:7756 */     /* NOP */
    /* NOP */
    /* 39:7757 */     /* NOP */
    /* NOP */
    /* 39:7758 */     /* NOP */
    /* NOP */
    /* 39:7759 */     /* NOP */
    /* NOP */
    /* 39:775a */     /* NOP */
    /* NOP */
    /* 39:775b */     /* NOP */
    /* NOP */
    /* 39:775c */     /* NOP */
    /* NOP */
    /* 39:775d */     /* NOP */
    /* NOP */
    /* 39:775e */     /* NOP */
    /* NOP */
    /* 39:775f */     /* NOP */
    /* NOP */
    /* 39:7760 */     /* NOP */
    /* NOP */
    /* 39:7761 */     /* NOP */
    /* NOP */
    /* 39:7762 */     /* NOP */
    /* NOP */
    /* 39:7763 */     /* NOP */
    /* NOP */
    /* 39:7764 */     /* NOP */
    /* NOP */
    /* 39:7765 */     /* NOP */
    /* NOP */
    /* 39:7766 */     /* NOP */
    /* NOP */
    /* 39:7767 */     /* NOP */
    /* NOP */
    /* 39:7768 */     /* NOP */
    /* NOP */
    /* 39:7769 */     /* NOP */
    /* NOP */
    /* 39:776a */     /* NOP */
    /* NOP */
    /* 39:776b */     /* NOP */
    /* NOP */
    /* 39:776c */     /* NOP */
    /* NOP */
    /* 39:776d */     /* NOP */
    /* NOP */
    /* 39:776e */     /* NOP */
    /* NOP */
    /* 39:776f */     /* NOP */
    /* NOP */
    /* 39:7770 */     /* NOP */
    /* NOP */
    /* 39:7771 */     /* NOP */
    /* NOP */
    /* 39:7772 */     /* NOP */
    /* NOP */
    /* 39:7773 */     /* NOP */
    /* NOP */
    /* 39:7774 */     /* NOP */
    /* NOP */
    /* 39:7775 */     /* NOP */
    /* NOP */
    /* 39:7776 */     /* NOP */
    /* NOP */
    /* 39:7777 */     /* NOP */
    /* NOP */
    /* 39:7778 */     /* NOP */
    /* NOP */
    /* 39:7779 */     /* NOP */
    /* NOP */
    /* 39:777a */     /* NOP */
    /* NOP */
    /* 39:777b */     /* NOP */
    /* NOP */
    /* 39:777c */     /* NOP */
    /* NOP */
    /* 39:777d */     /* NOP */
    /* NOP */
    /* 39:777e */     /* NOP */
    /* NOP */
    /* 39:777f */     /* NOP */
    /* NOP */
    /* 39:7780 */     /* NOP */
    /* NOP */
    /* 39:7781 */     /* NOP */
    /* NOP */
    /* 39:7782 */     /* NOP */
    /* NOP */
    /* 39:7783 */     /* NOP */
    /* NOP */
    /* 39:7784 */     /* NOP */
    /* NOP */
    /* 39:7785 */     /* NOP */
    /* NOP */
    /* 39:7786 */     /* NOP */
    /* NOP */
    /* 39:7787 */     /* NOP */
    /* NOP */
    /* 39:7788 */     /* NOP */
    /* NOP */
    /* 39:7789 */     /* NOP */
    /* NOP */
    /* 39:778a */     /* NOP */
    /* NOP */
    /* 39:778b */     /* NOP */
    /* NOP */
    /* 39:778c */     /* NOP */
    /* NOP */
    /* 39:778d */     /* NOP */
    /* NOP */
    /* 39:778e */     /* NOP */
    /* NOP */
    /* 39:778f */     /* NOP */
    /* NOP */
    /* 39:7790 */     /* NOP */
    /* NOP */
    /* 39:7791 */     /* NOP */
    /* NOP */
    /* 39:7792 */     /* NOP */
    /* NOP */
    /* 39:7793 */     /* NOP */
    /* NOP */
    /* 39:7794 */     /* NOP */
    /* NOP */
    /* 39:7795 */     /* NOP */
    /* NOP */
    /* 39:7796 */     /* NOP */
    /* NOP */
    /* 39:7797 */     /* NOP */
    /* NOP */
    /* 39:7798 */     /* NOP */
    /* NOP */
    /* 39:7799 */     /* NOP */
    /* NOP */
    /* 39:779a */     /* NOP */
    /* NOP */
    /* 39:779b */     /* NOP */
    /* NOP */
    /* 39:779c */     /* NOP */
    /* NOP */
    /* 39:779d */     /* NOP */
    /* NOP */
    /* 39:779e */     /* NOP */
    /* NOP */
    /* 39:779f */     /* NOP */
    /* INC BC */
    /* 39:77a0 */     ctx->bc++;
    /* NOP */
    /* 39:77a1 */     /* NOP */
    /* LD (BC),A */
    /* 39:77a2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$033d */
    /* 39:77a3 */     ctx->bc = 0x033d;
    /* LD A,L */
    /* 39:77a6 */     ctx->a = ctx->l;
    /* DEC SP */
    /* 39:77a7 */     ctx->sp--;
    /* CP L */
    /* 39:77a8 */     gb_cp8(ctx, ctx->l);
    /* LD A,A */
    /* 39:77a9 */     ctx->a = ctx->a;
    /* CP A */
    /* 39:77aa */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 39:77ab */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 39:77ac */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 39:77ad */     ctx->a = ctx->a;
    /* LD L,A */
    /* 39:77ae */     ctx->l = ctx->a;
    /* RRA */
    /* 39:77af */     gb_rra(ctx);
    /* DEC D */
    /* 39:77b0 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RRCA */
    /* 39:77b1 */     gb_rrca(ctx);
    /* LD DE,$0d0f */
    /* 39:77b2 */     ctx->de = 0x0d0f;
    /* INC BC */
    /* 39:77b5 */     ctx->bc++;
    /* DEC B */
    /* 39:77b6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 39:77b7 */     ctx->bc++;
    /* DEC B */
    /* 39:77b8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 39:77b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$00 */
    /* 39:77ba */     ctx->b = 0x00;
    /* LD B,$00 */
    /* 39:77bc */     ctx->b = 0x00;
    /* INC B */
    /* 39:77be */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 39:77bf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 39:77c0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET C */
    /* 39:77c2 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x77c3;
    gb_tick(ctx, 1228);
    if (ctx->stopped) return;
loc_77c3:
    /* LDH ($FF00+$e8),A */
    /* 39:77c3 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 39:77c5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH A,($FF00+$de) */
    /* 39:77c7 */     ctx->a = gb_read8(ctx, 0xffde);
    /* LDH ($FF00+$91),A */
    /* 39:77c9 */     gb_write8(ctx, 0xff91, ctx->a);
    /* XOR $fd */
    /* 39:77cb */     gb_xor8(ctx, 0xfd);
    /* CP $fd */
    /* 39:77cd */     gb_cp8(ctx, 0xfd);
    /* CP $9d */
    /* 39:77cf */     gb_cp8(ctx, 0x9d);
    /* CP $b9 */
    /* 39:77d1 */     gb_cp8(ctx, 0xb9);
    /* CP $82 */
    /* 39:77d3 */     gb_cp8(ctx, 0x82);
    /* LD A,H */
    /* 39:77d5 */     ctx->a = ctx->h;
    /* CP $00 */
    /* 39:77d6 */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 39:77d8 */     /* NOP */
    /* NOP */
    /* 39:77d9 */     /* NOP */
    /* NOP */
    /* 39:77da */     /* NOP */
    /* NOP */
    /* 39:77db */     /* NOP */
    /* NOP */
    /* 39:77dc */     /* NOP */
    /* NOP */
    /* 39:77dd */     /* NOP */
    /* NOP */
    /* 39:77de */     /* NOP */
    /* NOP */
    /* 39:77df */     /* NOP */
    /* NOP */
    /* 39:77e0 */     /* NOP */
    /* NOP */
    /* 39:77e1 */     /* NOP */
    /* NOP */
    /* 39:77e2 */     /* NOP */
    /* NOP */
    /* 39:77e3 */     /* NOP */
    /* JR C,0 */
    /* 39:77e4 */     if (ctx->f_c) {
        ctx->pc = 0x77e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x77e6;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_77e6:
    /* LD A,H */
    /* 39:77e6 */     ctx->a = ctx->h;
    /* JR C,124 */
    /* 39:77e7 */     if (ctx->f_c) {
        ctx->pc = 0x7865;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77e9:
    /* JR Z,124 */
    /* 39:77e9 */     if (ctx->f_z) {
        ctx->pc = 0x7867;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77eb:
    /* JR C,56 */
    /* 39:77eb */     if (ctx->f_c) {
        ctx->pc = 0x7825;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x77ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77ed:
    /* NOP */
    /* 39:77ed */     /* NOP */
    /* NOP */
    /* 39:77ee */     /* NOP */
    /* NOP */
    /* 39:77ef */     /* NOP */
    /* NOP */
    /* 39:77f0 */     /* NOP */
    /* NOP */
    /* 39:77f1 */     /* NOP */
    /* NOP */
    /* 39:77f2 */     /* NOP */
    /* NOP */
    /* 39:77f3 */     /* NOP */
    /* NOP */
    /* 39:77f4 */     /* NOP */
    /* NOP */
    /* 39:77f5 */     /* NOP */
    /* NOP */
    /* 39:77f6 */     /* NOP */
    /* NOP */
    /* 39:77f7 */     /* NOP */
    /* NOP */
    /* 39:77f8 */     /* NOP */
    /* NOP */
    /* 39:77f9 */     /* NOP */
    /* NOP */
    /* 39:77fa */     /* NOP */
    /* NOP */
    /* 39:77fb */     /* NOP */
    /* NOP */
    /* 39:77fc */     /* NOP */
    /* NOP */
    /* 39:77fd */     /* NOP */
    /* NOP */
    /* 39:77fe */     /* NOP */
    /* NOP */
    /* 39:77ff */     /* NOP */
    /* NOP */
    /* 39:7800 */     /* NOP */
    /* NOP */
    /* 39:7801 */     /* NOP */
    /* NOP */
    /* 39:7802 */     /* NOP */
    /* NOP */
    /* 39:7803 */     /* NOP */
    /* NOP */
    /* 39:7804 */     /* NOP */
    /* NOP */
    /* 39:7805 */     /* NOP */
    /* NOP */
    /* 39:7806 */     /* NOP */
    /* NOP */
    /* 39:7807 */     /* NOP */
    /* NOP */
    /* 39:7808 */     /* NOP */
    /* NOP */
    /* 39:7809 */     /* NOP */
    /* NOP */
    /* 39:780a */     /* NOP */
    /* NOP */
    /* 39:780b */     /* NOP */
    /* NOP */
    /* 39:780c */     /* NOP */
    /* NOP */
    /* 39:780d */     /* NOP */
    /* NOP */
    /* 39:780e */     /* NOP */
    /* NOP */
    /* 39:780f */     /* NOP */
    /* NOP */
    /* 39:7810 */     /* NOP */
    /* NOP */
    /* 39:7811 */     /* NOP */
    /* NOP */
    /* 39:7812 */     /* NOP */
    /* NOP */
    /* 39:7813 */     /* NOP */
    /* NOP */
    /* 39:7814 */     /* NOP */
    /* NOP */
    /* 39:7815 */     /* NOP */
    /* NOP */
    /* 39:7816 */     /* NOP */
    /* NOP */
    /* 39:7817 */     /* NOP */
    /* NOP */
    /* 39:7818 */     /* NOP */
    /* NOP */
    /* 39:7819 */     /* NOP */
    /* NOP */
    /* 39:781a */     /* NOP */
    /* NOP */
    /* 39:781b */     /* NOP */
    /* NOP */
    /* 39:781c */     /* NOP */
    /* NOP */
    /* 39:781d */     /* NOP */
    /* NOP */
    /* 39:781e */     /* NOP */
    /* NOP */
    /* 39:781f */     /* NOP */
    /* NOP */
    /* 39:7820 */     /* NOP */
    /* NOP */
    /* 39:7821 */     /* NOP */
    /* NOP */
    /* 39:7822 */     /* NOP */
    /* NOP */
    /* 39:7823 */     /* NOP */
    /* NOP */
    /* 39:7824 */     /* NOP */
    ctx->pc = 0x7825;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_7825:
    /* NOP */
    /* 39:7825 */     /* NOP */
    /* NOP */
    /* 39:7826 */     /* NOP */
    /* NOP */
    /* 39:7827 */     /* NOP */
    /* NOP */
    /* 39:7828 */     /* NOP */
    /* NOP */
    /* 39:7829 */     /* NOP */
    /* NOP */
    /* 39:782a */     /* NOP */
    /* NOP */
    /* 39:782b */     /* NOP */
    /* NOP */
    /* 39:782c */     /* NOP */
    /* NOP */
    /* 39:782d */     /* NOP */
    /* NOP */
    /* 39:782e */     /* NOP */
    /* NOP */
    /* 39:782f */     /* NOP */
    /* NOP */
    /* 39:7830 */     /* NOP */
    /* NOP */
    /* 39:7831 */     /* NOP */
    /* NOP */
    /* 39:7832 */     /* NOP */
    /* NOP */
    /* 39:7833 */     /* NOP */
    /* NOP */
    /* 39:7834 */     /* NOP */
    /* NOP */
    /* 39:7835 */     /* NOP */
    /* NOP */
    /* 39:7836 */     /* NOP */
    /* NOP */
    /* 39:7837 */     /* NOP */
    /* NOP */
    /* 39:7838 */     /* NOP */
    /* NOP */
    /* 39:7839 */     /* NOP */
    /* NOP */
    /* 39:783a */     /* NOP */
    /* NOP */
    /* 39:783b */     /* NOP */
    /* NOP */
    /* 39:783c */     /* NOP */
    /* NOP */
    /* 39:783d */     /* NOP */
    /* NOP */
    /* 39:783e */     /* NOP */
    /* NOP */
    /* 39:783f */     /* NOP */
    /* NOP */
    /* 39:7840 */     /* NOP */
    /* NOP */
    /* 39:7841 */     /* NOP */
    /* NOP */
    /* 39:7842 */     /* NOP */
    /* NOP */
    /* 39:7843 */     /* NOP */
    /* NOP */
    /* 39:7844 */     /* NOP */
    /* NOP */
    /* 39:7845 */     /* NOP */
    /* NOP */
    /* 39:7846 */     /* NOP */
    /* NOP */
    /* 39:7847 */     /* NOP */
    /* NOP */
    /* 39:7848 */     /* NOP */
    /* NOP */
    /* 39:7849 */     /* NOP */
    /* NOP */
    /* 39:784a */     /* NOP */
    /* NOP */
    /* 39:784b */     /* NOP */
    /* NOP */
    /* 39:784c */     /* NOP */
    /* NOP */
    /* 39:784d */     /* NOP */
    /* NOP */
    /* 39:784e */     /* NOP */
    /* NOP */
    /* 39:784f */     /* NOP */
    /* NOP */
    /* 39:7850 */     /* NOP */
    /* NOP */
    /* 39:7851 */     /* NOP */
    /* NOP */
    /* 39:7852 */     /* NOP */
    /* NOP */
    /* 39:7853 */     /* NOP */
    /* NOP */
    /* 39:7854 */     /* NOP */
    /* NOP */
    /* 39:7855 */     /* NOP */
    /* NOP */
    /* 39:7856 */     /* NOP */
    /* NOP */
    /* 39:7857 */     /* NOP */
    /* NOP */
    /* 39:7858 */     /* NOP */
    /* NOP */
    /* 39:7859 */     /* NOP */
    /* NOP */
    /* 39:785a */     /* NOP */
    /* NOP */
    /* 39:785b */     /* NOP */
    /* NOP */
    /* 39:785c */     /* NOP */
    /* NOP */
    /* 39:785d */     /* NOP */
    /* NOP */
    /* 39:785e */     /* NOP */
    /* NOP */
    /* 39:785f */     /* NOP */
    /* NOP */
    /* 39:7860 */     /* NOP */
    /* NOP */
    /* 39:7861 */     /* NOP */
    /* NOP */
    /* 39:7862 */     /* NOP */
    /* NOP */
    /* 39:7863 */     /* NOP */
    /* NOP */
    /* 39:7864 */     /* NOP */
    ctx->pc = 0x7865;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_7865:
    /* NOP */
    /* 39:7865 */     /* NOP */
    /* NOP */
    /* 39:7866 */     /* NOP */
    ctx->pc = 0x7867;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7867:
    /* NOP */
    /* 39:7867 */     /* NOP */
    /* NOP */
    /* 39:7868 */     /* NOP */
    /* NOP */
    /* 39:7869 */     /* NOP */
    /* NOP */
    /* 39:786a */     /* NOP */
    /* NOP */
    /* 39:786b */     /* NOP */
    /* NOP */
    /* 39:786c */     /* NOP */
    /* NOP */
    /* 39:786d */     /* NOP */
    /* NOP */
    /* 39:786e */     /* NOP */
    /* NOP */
    /* 39:786f */     /* NOP */
    /* NOP */
    /* 39:7870 */     /* NOP */
    /* NOP */
    /* 39:7871 */     /* NOP */
    /* NOP */
    /* 39:7872 */     /* NOP */
    /* NOP */
    /* 39:7873 */     /* NOP */
    /* NOP */
    /* 39:7874 */     /* NOP */
    /* NOP */
    /* 39:7875 */     /* NOP */
    /* NOP */
    /* 39:7876 */     /* NOP */
    /* NOP */
    /* 39:7877 */     /* NOP */
    /* NOP */
    /* 39:7878 */     /* NOP */
    /* NOP */
    /* 39:7879 */     /* NOP */
    /* NOP */
    /* 39:787a */     /* NOP */
    /* NOP */
    /* 39:787b */     /* NOP */
    /* NOP */
    /* 39:787c */     /* NOP */
    /* NOP */
    /* 39:787d */     /* NOP */
    /* NOP */
    /* 39:787e */     /* NOP */
    /* NOP */
    /* 39:787f */     /* NOP */
    /* NOP */
    /* 39:7880 */     /* NOP */
    /* NOP */
    /* 39:7881 */     /* NOP */
    /* NOP */
    /* 39:7882 */     /* NOP */
    /* NOP */
    /* 39:7883 */     /* NOP */
    /* NOP */
    /* 39:7884 */     /* NOP */
    /* NOP */
    /* 39:7885 */     /* NOP */
    /* NOP */
    /* 39:7886 */     /* NOP */
    /* NOP */
    /* 39:7887 */     /* NOP */
    /* NOP */
    /* 39:7888 */     /* NOP */
    /* NOP */
    /* 39:7889 */     /* NOP */
    /* NOP */
    /* 39:788a */     /* NOP */
    /* NOP */
    /* 39:788b */     /* NOP */
    /* NOP */
    /* 39:788c */     /* NOP */
    /* NOP */
    /* 39:788d */     /* NOP */
    /* NOP */
    /* 39:788e */     /* NOP */
    /* NOP */
    /* 39:788f */     /* NOP */
    /* NOP */
    /* 39:7890 */     /* NOP */
    /* NOP */
    /* 39:7891 */     /* NOP */
    /* NOP */
    /* 39:7892 */     /* NOP */
    /* NOP */
    /* 39:7893 */     /* NOP */
    /* NOP */
    /* 39:7894 */     /* NOP */
    /* NOP */
    /* 39:7895 */     /* NOP */
    /* NOP */
    /* 39:7896 */     /* NOP */
    /* NOP */
    /* 39:7897 */     /* NOP */
    /* NOP */
    /* 39:7898 */     /* NOP */
    /* NOP */
    /* 39:7899 */     /* NOP */
    /* NOP */
    /* 39:789a */     /* NOP */
    /* NOP */
    /* 39:789b */     /* NOP */
    /* NOP */
    /* 39:789c */     /* NOP */
    /* NOP */
    /* 39:789d */     /* NOP */
    /* NOP */
    /* 39:789e */     /* NOP */
    /* NOP */
    /* 39:789f */     /* NOP */
    /* NOP */
    /* 39:78a0 */     /* NOP */
    /* NOP */
    /* 39:78a1 */     /* NOP */
    /* NOP */
    /* 39:78a2 */     /* NOP */
    /* NOP */
    /* 39:78a3 */     /* NOP */
    /* NOP */
    /* 39:78a4 */     /* NOP */
    /* NOP */
    /* 39:78a5 */     /* NOP */
    /* NOP */
    /* 39:78a6 */     /* NOP */
    /* NOP */
    /* 39:78a7 */     /* NOP */
    /* NOP */
    /* 39:78a8 */     /* NOP */
    /* NOP */
    /* 39:78a9 */     /* NOP */
    /* NOP */
    /* 39:78aa */     /* NOP */
    /* NOP */
    /* 39:78ab */     /* NOP */
    /* NOP */
    /* 39:78ac */     /* NOP */
    /* NOP */
    /* 39:78ad */     /* NOP */
    /* NOP */
    /* 39:78ae */     /* NOP */
    /* NOP */
    /* 39:78af */     /* NOP */
    /* NOP */
    /* 39:78b0 */     /* NOP */
    /* NOP */
    /* 39:78b1 */     /* NOP */
    /* NOP */
    /* 39:78b2 */     /* NOP */
    /* NOP */
    /* 39:78b3 */     /* NOP */
    /* NOP */
    /* 39:78b4 */     /* NOP */
    /* NOP */
    /* 39:78b5 */     /* NOP */
    /* NOP */
    /* 39:78b6 */     /* NOP */
    /* NOP */
    /* 39:78b7 */     /* NOP */
    /* NOP */
    /* 39:78b8 */     /* NOP */
    /* NOP */
    /* 39:78b9 */     /* NOP */
    /* NOP */
    /* 39:78ba */     /* NOP */
    /* NOP */
    /* 39:78bb */     /* NOP */
    /* NOP */
    /* 39:78bc */     /* NOP */
    /* NOP */
    /* 39:78bd */     /* NOP */
    /* NOP */
    /* 39:78be */     /* NOP */
    /* NOP */
    /* 39:78bf */     /* NOP */
    /* NOP */
    /* 39:78c0 */     /* NOP */
    /* NOP */
    /* 39:78c1 */     /* NOP */
    /* NOP */
    /* 39:78c2 */     /* NOP */
    /* NOP */
    /* 39:78c3 */     /* NOP */
    /* NOP */
    /* 39:78c4 */     /* NOP */
    /* NOP */
    /* 39:78c5 */     /* NOP */
    /* NOP */
    /* 39:78c6 */     /* NOP */
    /* NOP */
    /* 39:78c7 */     /* NOP */
    /* NOP */
    /* 39:78c8 */     /* NOP */
    /* NOP */
    /* 39:78c9 */     /* NOP */
    /* NOP */
    /* 39:78ca */     /* NOP */
    /* NOP */
    /* 39:78cb */     /* NOP */
    /* NOP */
    /* 39:78cc */     /* NOP */
    /* NOP */
    /* 39:78cd */     /* NOP */
    /* NOP */
    /* 39:78ce */     /* NOP */
    /* NOP */
    /* 39:78cf */     /* NOP */
    /* NOP */
    /* 39:78d0 */     /* NOP */
    /* NOP */
    /* 39:78d1 */     /* NOP */
    /* NOP */
    /* 39:78d2 */     /* NOP */
    /* NOP */
    /* 39:78d3 */     /* NOP */
    /* NOP */
    /* 39:78d4 */     /* NOP */
    /* NOP */
    /* 39:78d5 */     /* NOP */
    /* NOP */
    /* 39:78d6 */     /* NOP */
    /* NOP */
    /* 39:78d7 */     /* NOP */
    /* NOP */
    /* 39:78d8 */     /* NOP */
    /* NOP */
    /* 39:78d9 */     /* NOP */
    /* NOP */
    /* 39:78da */     /* NOP */
    /* NOP */
    /* 39:78db */     /* NOP */
    /* NOP */
    /* 39:78dc */     /* NOP */
    /* NOP */
    /* 39:78dd */     /* NOP */
    /* NOP */
    /* 39:78de */     /* NOP */
    /* NOP */
    /* 39:78df */     /* NOP */
    /* NOP */
    /* 39:78e0 */     /* NOP */
    /* NOP */
    /* 39:78e1 */     /* NOP */
    /* NOP */
    /* 39:78e2 */     /* NOP */
    /* NOP */
    /* 39:78e3 */     /* NOP */
    /* NOP */
    /* 39:78e4 */     /* NOP */
    /* NOP */
    /* 39:78e5 */     /* NOP */
    /* LD A,(BC) */
    /* 39:78e6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 39:78e7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC DE */
    /* 39:78e8 */     ctx->de--;
    /* DEC DE */
    /* 39:78e9 */     ctx->de--;
    /* NOP */
    /* 39:78ea */     /* NOP */
    /* NOP */
    /* 39:78eb */     /* NOP */
    /* DEC DE */
    /* 39:78ec */     ctx->de--;
    /* DEC DE */
    /* 39:78ed */     ctx->de--;
    /* LD A,(BC) */
    /* 39:78ee */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 39:78ef */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 39:78f0 */     /* NOP */
    /* NOP */
    /* 39:78f1 */     /* NOP */
    /* NOP */
    /* 39:78f2 */     /* NOP */
    /* NOP */
    /* 39:78f3 */     /* NOP */
    /* NOP */
    /* 39:78f4 */     /* NOP */
    /* NOP */
    /* 39:78f5 */     /* NOP */
    /* NOP */
    /* 39:78f6 */     /* NOP */
    /* NOP */
    /* 39:78f7 */     /* NOP */
    /* NOP */
    /* 39:78f8 */     /* NOP */
    /* NOP */
    /* 39:78f9 */     /* NOP */
    /* NOP */
    /* 39:78fa */     /* NOP */
    /* NOP */
    /* 39:78fb */     /* NOP */
    /* NOP */
    /* 39:78fc */     /* NOP */
    /* NOP */
    /* 39:78fd */     /* NOP */
    /* NOP */
    /* 39:78fe */     /* NOP */
    /* NOP */
    /* 39:78ff */     /* NOP */
    /* NOP */
    /* 39:7900 */     /* NOP */
    /* RST $38 */
    /* 39:7901 */     gb_push16(ctx, 0x7902);
    ctx->pc = 0x38;
    gb_tick(ctx, 664);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7902:
    /* NOP */
    /* 39:7902 */     /* NOP */
    /* RST $38 */
    /* 39:7903 */     gb_push16(ctx, 0x7904);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7904:
    /* NOP */
    /* 39:7904 */     /* NOP */
    /* RST $38 */
    /* 39:7905 */     gb_push16(ctx, 0x7906);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7906:
    /* NOP */
    /* 39:7906 */     /* NOP */
    /* RST $38 */
    /* 39:7907 */     gb_push16(ctx, 0x7908);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7908:
    /* NOP */
    /* 39:7908 */     /* NOP */
    /* RST $38 */
    /* 39:7909 */     gb_push16(ctx, 0x790a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790a:
    /* NOP */
    /* 39:790a */     /* NOP */
    /* RST $38 */
    /* 39:790b */     gb_push16(ctx, 0x790c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790c:
    /* NOP */
    /* 39:790c */     /* NOP */
    /* RST $38 */
    /* 39:790d */     gb_push16(ctx, 0x790e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790e:
    /* NOP */
    /* 39:790e */     /* NOP */
    /* RST $38 */
    /* 39:790f */     gb_push16(ctx, 0x7910);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7910:
    /* NOP */
    /* 39:7910 */     /* NOP */
    /* RRA */
    /* 39:7911 */     gb_rra(ctx);
    /* NOP */
    /* 39:7912 */     /* NOP */
    /* INC BC */
    /* 39:7913 */     ctx->bc++;
    /* NOP */
    /* 39:7914 */     /* NOP */
    /* NOP */
    /* 39:7915 */     /* NOP */
    /* NOP */
    /* 39:7916 */     /* NOP */
    /* NOP */
    /* 39:7917 */     /* NOP */
    /* NOP */
    /* 39:7918 */     /* NOP */
    /* NOP */
    /* 39:7919 */     /* NOP */
    /* NOP */
    /* 39:791a */     /* NOP */
    /* NOP */
    /* 39:791b */     /* NOP */
    /* NOP */
    /* 39:791c */     /* NOP */
    /* NOP */
    /* 39:791d */     /* NOP */
    /* NOP */
    /* 39:791e */     /* NOP */
    /* NOP */
    /* 39:791f */     /* NOP */
    /* NOP */
    /* 39:7920 */     /* NOP */
    /* RST $38 */
    /* 39:7921 */     gb_push16(ctx, 0x7922);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7922:
    /* NOP */
    /* 39:7922 */     /* NOP */
    /* RST $38 */
    /* 39:7923 */     gb_push16(ctx, 0x7924);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7924:
    /* NOP */
    /* 39:7924 */     /* NOP */
    /* RST $38 */
    /* 39:7925 */     gb_push16(ctx, 0x7926);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7926:
    /* NOP */
    /* 39:7926 */     /* NOP */
    /* CCF */
    /* 39:7927 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 39:7928 */     /* NOP */
    /* RRA */
    /* 39:7929 */     gb_rra(ctx);
    /* NOP */
    /* 39:792a */     /* NOP */
    /* RRCA */
    /* 39:792b */     gb_rrca(ctx);
    /* NOP */
    /* 39:792c */     /* NOP */
    /* RRCA */
    /* 39:792d */     gb_rrca(ctx);
    /* NOP */
    /* 39:792e */     /* NOP */
    /* RLCA */
    /* 39:792f */     gb_rlca(ctx);
    /* NOP */
    /* 39:7930 */     /* NOP */
    /* RST $38 */
    /* 39:7931 */     gb_push16(ctx, 0x7932);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7932:
    /* NOP */
    /* 39:7932 */     /* NOP */
    /* RST $38 */
    /* 39:7933 */     gb_push16(ctx, 0x7934);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7934:
    /* NOP */
    /* 39:7934 */     /* NOP */
    /* RST $38 */
    /* 39:7935 */     gb_push16(ctx, 0x7936);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7936:
    /* NOP */
    /* 39:7936 */     /* NOP */
    ctx->pc = 0x7937;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7937 in bank 57 */
    return;
}

/* Function at 39:79f2 */
void func_39_79f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79f2: goto loc_79f2;
        default: break;
    }

loc_79f2:
    /* LD B,D */
    /* 39:79f2 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 39:79f3 */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 39:79f4 */     gb_and8(ctx, ctx->l);
    /* LD B,D */
    /* 39:79f5 */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 39:79f6 */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 39:7bd0 */
void func_39_7bd0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bd0: goto loc_7bd0;
        default: break;
    }

loc_7bd0:
    /* POP AF */
    /* 39:7bd0 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 39:7bd1 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 39:7bd2 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 39:7bd3 */     gb_rlca(ctx);
    /* JP HL */
    /* 39:7bd4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 39:7c3f */
void func_39_7c3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c3f: goto loc_7c3f;
        case 0x7c42: goto loc_7c42;
        case 0x7c44: goto loc_7c44;
        case 0x7c4d: goto loc_7c4d;
        case 0x7c4e: goto loc_7c4e;
        case 0x7c50: goto loc_7c50;
        default: break;
    }

loc_7c3f:
    /* EI */
    /* 39:7c3f */     ctx->ime_pending = 1;
    /* CP A */
    /* 39:7c40 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:7c41 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c42;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c42:
    /* CP A */
    /* 39:7c42 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:7c43 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c44;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c44:
    /* SBC A,A */
    /* 39:7c44 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$5f),A */
    /* 39:7c45 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 39:7c47 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH A,($FF00+$a3) */
    /* 39:7c49 */     ctx->a = gb_read8(ctx, 0xffa3);
    /* LD A,H */
    /* 39:7c4b */     ctx->a = ctx->h;
    /* JR -1 */
    /* 39:7c4c */     gb_tick(ctx, 12);
    ctx->pc = 0x7c4d; return;
loc_7c4d:
    /* RST $38 */
    /* 39:7c4d */     gb_push16(ctx, 0x7c4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c4e:
    /* RLCA */
    /* 39:7c4e */     gb_rlca(ctx);
    /* RST $38 */
    /* 39:7c4f */     gb_push16(ctx, 0x7c50);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c50:
    goto loc_7c50; /* fallthrough */
}

/* Function at 39:7c60 */
void func_39_7c60(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7c60: goto loc_7c60;
        case 0x7ce4: goto loc_7ce4;
        case 0x7ce5: goto loc_7ce5;
        case 0x7cef: goto loc_7cef;
        case 0x7cf0: goto loc_7cf0;
        case 0x7cf3: goto loc_7cf3;
        default: break;
    }

loc_7c60:
    /* RLCA */
    /* 39:7c60 */     gb_rlca(ctx);
    /* RLCA */
    /* 39:7c61 */     gb_rlca(ctx);
    /* RRA */
    /* 39:7c62 */     gb_rra(ctx);
    /* JR 127 */
    /* 39:7c63 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ce4; return;
loc_7ce4:
    /* CCF */
    /* 39:7ce4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x7ce5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ce5:
    /* DI */
    /* 39:7ce5 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* CP $c6 */
    /* 39:7ce6 */     gb_cp8(ctx, 0xc6);
    /* LD A,B */
    /* 39:7ce8 */     ctx->a = ctx->b;
    /* LD ($0818),SP */
    /* 39:7ce9 */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC E */
    /* 39:7cec */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 39:7ced */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 39:7cee */     gb_push16(ctx, 0x7cef);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cef:
    /* RST $30 */
    /* 39:7cef */     gb_push16(ctx, 0x7cf0);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf0:
    /* CP $7f */
    /* 39:7cf0 */     gb_cp8(ctx, 0x7f);
    /* RST $20 */
    /* 39:7cf2 */     gb_push16(ctx, 0x7cf3);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf3:
    /* JP $bfbd */
    /* 39:7cf3 */     gb_tick(ctx, 16);
    ctx->pc = 0xbfbd; return;
}

/* Function at 39:7cc7 */
void func_39_7cc7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cc7: goto loc_7cc7;
        case 0x7ccf: goto loc_7ccf;
        case 0x7cd0: goto loc_7cd0;
        case 0x7cd4: goto loc_7cd4;
        case 0x7cd5: goto loc_7cd5;
        case 0x7cd6: goto loc_7cd6;
        case 0x7ce1: goto loc_7ce1;
        case 0x7ce2: goto loc_7ce2;
        case 0x7ce4: goto loc_7ce4;
        case 0x7ce5: goto loc_7ce5;
        case 0x7cef: goto loc_7cef;
        case 0x7cf0: goto loc_7cf0;
        case 0x7cf3: goto loc_7cf3;
        default: break;
    }

loc_7cc7:
    /* LDH ($FF00+$0e),A */
    /* 39:7cc7 */     gb_write8(ctx, 0xff0e, ctx->a);
    /* NOP */
    /* 39:7cc9 */     /* NOP */
    /* LD E,$00 */
    /* 39:7cca */     ctx->e = 0x00;
    /* INC A */
    /* 39:7ccc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC E */
    /* 39:7ccd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 39:7cce */     gb_push16(ctx, 0x7ccf);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ccf:
    /* RST $38 */
    /* 39:7ccf */     gb_push16(ctx, 0x7cd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd0:
    /* STOP */
    /* 39:7cd0 */     gb_stop(ctx);
    /* LD H,B */
    /* 39:7cd2 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 39:7cd3 */     gb_push16(ctx, 0x7cd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd4:
    /* RET NZ */
    /* 39:7cd4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7cd5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7cd5:
    /* RST $18 */
    /* 39:7cd5 */     gb_push16(ctx, 0x7cd6);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd6:
    /* LD H,B */
    /* 39:7cd6 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 39:7cd7 */     ctx->l = ctx->a;
    /* STOP */
    /* 39:7cd8 */     gb_stop(ctx);
    /* STOP */
    /* 39:7cda */     gb_stop(ctx);
    /* STOP */
    /* 39:7cdc */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 39:7cde */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR -1 */
    /* 39:7ce0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ce1; return;
loc_7ce1:
    /* RST $38 */
    /* 39:7ce1 */     gb_push16(ctx, 0x7ce2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce2:
    /* LD C,$fb */
    /* 39:7ce2 */     ctx->c = 0xfb;
    ctx->pc = 0x7ce4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ce4:
    /* CCF */
    /* 39:7ce4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x7ce5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ce5:
    /* DI */
    /* 39:7ce5 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* CP $c6 */
    /* 39:7ce6 */     gb_cp8(ctx, 0xc6);
    /* LD A,B */
    /* 39:7ce8 */     ctx->a = ctx->b;
    /* LD ($0818),SP */
    /* 39:7ce9 */     gb_write16(ctx, 0x0818, ctx->sp);
    /* INC E */
    /* 39:7cec */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC C */
    /* 39:7ced */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 39:7cee */     gb_push16(ctx, 0x7cef);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cef:
    /* RST $30 */
    /* 39:7cef */     gb_push16(ctx, 0x7cf0);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf0:
    /* CP $7f */
    /* 39:7cf0 */     gb_cp8(ctx, 0x7f);
    /* RST $20 */
    /* 39:7cf2 */     gb_push16(ctx, 0x7cf3);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf3:
    /* JP $bfbd */
    /* 39:7cf3 */     gb_tick(ctx, 16);
    ctx->pc = 0xbfbd; return;
}

/* Function at 39:7df0 */
void func_39_7df0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7df0: goto loc_7df0;
        case 0x7df3: goto loc_7df3;
        default: break;
    }

loc_7df0:
    /* LD A,(HL) */
    /* 39:7df0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 39:7df1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $20 */
    /* 39:7df2 */     gb_push16(ctx, 0x7df3);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7df3:
    /* JP $bfbd */
    /* 39:7df3 */     gb_tick(ctx, 16);
    ctx->pc = 0xbfbd; return;
}

/* Function at 39:7e2a */
void func_39_7e2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e2a: goto loc_7e2a;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        default: break;
    }

loc_7e2a:
    /* LD SP,HL */
    /* 39:7e2a */     ctx->sp = ctx->hl;
    /* NOP */
    /* 39:7e2b */     /* NOP */
    /* RST $38 */
    /* 39:7e2c */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2d:
    /* NOP */
    /* 39:7e2d */     /* NOP */
    /* RST $28 */
    /* 39:7e2e */     gb_push16(ctx, 0x7e2f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e2f:
    /* STOP */
    /* 39:7e2f */     gb_stop(ctx);
    /* NOP */
    /* 39:7e31 */     /* NOP */
    /* RST $38 */
    /* 39:7e32 */     gb_push16(ctx, 0x7e33);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e33:
    /* NOP */
    /* 39:7e33 */     /* NOP */
    /* LD A,$c1 */
    /* 39:7e34 */     ctx->a = 0xc1;
    /* SBC A,L */
    /* 39:7e36 */     gb_sbc8(ctx, ctx->l);
    /* LD H,D */
    /* 39:7e37 */     ctx->h = ctx->d;
    /* SBC A,L */
    /* 39:7e38 */     gb_sbc8(ctx, ctx->l);
    /* LD H,D */
    /* 39:7e39 */     ctx->h = ctx->d;
    /* ADC A,C */
    /* 39:7e3a */     gb_adc8(ctx, ctx->c);
    /* HALT */
    /* 39:7e3b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7e3c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7e3c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RET */
    /* 39:7e3c */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 39:7e50 */
void func_39_7e50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e50: goto loc_7e50;
        default: break;
    }

loc_7e50:
    /* RRCA */
    /* 39:7e50 */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 39:7e51 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 39:7e52 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 39:7e53 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 39:7e54 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 39:7e55 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 39:7e56 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 39:7e57 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 39:7e58 */     ctx->sp = ctx->hl;
    /* ADD HL,BC */
    /* 39:7e59 */     gb_add16(ctx, ctx->bc);
    /* RETI */
    /* 39:7e5a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7e5b in bank 57 */
    return;
}

/* Function at 39:7e80 */
void func_39_7e80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e66: goto loc_7e66;
        case 0x7e67: goto loc_7e67;
        case 0x7e68: goto loc_7e68;
        case 0x7e69: goto loc_7e69;
        case 0x7e6a: goto loc_7e6a;
        case 0x7e6b: goto loc_7e6b;
        case 0x7e6c: goto loc_7e6c;
        case 0x7e6d: goto loc_7e6d;
        case 0x7e6e: goto loc_7e6e;
        case 0x7e71: goto loc_7e71;
        case 0x7e72: goto loc_7e72;
        case 0x7e73: goto loc_7e73;
        case 0x7e74: goto loc_7e74;
        case 0x7e75: goto loc_7e75;
        case 0x7e76: goto loc_7e76;
        case 0x7e77: goto loc_7e77;
        case 0x7e78: goto loc_7e78;
        case 0x7e79: goto loc_7e79;
        case 0x7e7a: goto loc_7e7a;
        case 0x7e7b: goto loc_7e7b;
        case 0x7e7c: goto loc_7e7c;
        case 0x7e7d: goto loc_7e7d;
        case 0x7e7e: goto loc_7e7e;
        case 0x7e80: goto loc_7e80;
        case 0x7eac: goto loc_7eac;
        case 0x7ead: goto loc_7ead;
        case 0x7eaf: goto loc_7eaf;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eb3: goto loc_7eb3;
        case 0x7ebd: goto loc_7ebd;
        case 0x7ebe: goto loc_7ebe;
        case 0x7ebf: goto loc_7ebf;
        case 0x7ec1: goto loc_7ec1;
        case 0x7ec2: goto loc_7ec2;
        case 0x7ec3: goto loc_7ec3;
        case 0x7ec7: goto loc_7ec7;
        case 0x7ecd: goto loc_7ecd;
        case 0x7ece: goto loc_7ece;
        case 0x7ecf: goto loc_7ecf;
        default: break;
    }

loc_7e66:
    /* RST $38 */
    /* 39:7e66 */     gb_push16(ctx, 0x7e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e67:
    /* RST $38 */
    /* 39:7e67 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e68:
    /* RST $38 */
    /* 39:7e68 */     gb_push16(ctx, 0x7e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e69:
    /* RST $38 */
    /* 39:7e69 */     gb_push16(ctx, 0x7e6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6a:
    /* RST $38 */
    /* 39:7e6a */     gb_push16(ctx, 0x7e6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6b:
    /* RST $38 */
    /* 39:7e6b */     gb_push16(ctx, 0x7e6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6c:
    /* RST $38 */
    /* 39:7e6c */     gb_push16(ctx, 0x7e6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6d:
    /* RST $38 */
    /* 39:7e6d */     gb_push16(ctx, 0x7e6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e6e:
    /* NOP */
    /* 39:7e6e */     /* NOP */
    /* NOP */
    /* 39:7e6f */     /* NOP */
    /* RST $38 */
    /* 39:7e70 */     gb_push16(ctx, 0x7e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e71:
    /* RST $38 */
    /* 39:7e71 */     gb_push16(ctx, 0x7e72);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e72:
    /* RST $38 */
    /* 39:7e72 */     gb_push16(ctx, 0x7e73);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e73:
    /* RST $38 */
    /* 39:7e73 */     gb_push16(ctx, 0x7e74);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e74:
    /* RST $38 */
    /* 39:7e74 */     gb_push16(ctx, 0x7e75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e75:
    /* RST $38 */
    /* 39:7e75 */     gb_push16(ctx, 0x7e76);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e76:
    /* RST $38 */
    /* 39:7e76 */     gb_push16(ctx, 0x7e77);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e77:
    /* RST $38 */
    /* 39:7e77 */     gb_push16(ctx, 0x7e78);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e78:
    /* RST $38 */
    /* 39:7e78 */     gb_push16(ctx, 0x7e79);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e79:
    /* RST $38 */
    /* 39:7e79 */     gb_push16(ctx, 0x7e7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7a:
    /* RST $38 */
    /* 39:7e7a */     gb_push16(ctx, 0x7e7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7b:
    /* RST $38 */
    /* 39:7e7b */     gb_push16(ctx, 0x7e7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7c:
    /* RST $38 */
    /* 39:7e7c */     gb_push16(ctx, 0x7e7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7d:
    /* RST $38 */
    /* 39:7e7d */     gb_push16(ctx, 0x7e7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e7e:
    /* NOP */
    /* 39:7e7e */     /* NOP */
    /* NOP */
    /* 39:7e7f */     /* NOP */
    ctx->pc = 0x7e80;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e80:
    /* LDH A,($FF00+$9f) */
    /* 39:7e80 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* SBC A,A */
    /* 39:7e82 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 39:7e83 */     gb_sub8(ctx, ctx->b);
    /* SBC A,E */
    /* 39:7e84 */     gb_sbc8(ctx, ctx->e);
    /* SUB H */
    /* 39:7e85 */     gb_sub8(ctx, ctx->h);
    /* SBC A,A */
    /* 39:7e86 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 39:7e87 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7e88 */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 39:7e89 */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7e8a */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 39:7e8b */     gb_sub8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7e8c */     gb_sbc8(ctx, ctx->a);
    /* SUB B */
    /* 39:7e8d */     gb_sub8(ctx, ctx->b);
    /* DEC DE */
    /* 39:7e8e */     ctx->de--;
    /* INC D */
    /* 39:7e8f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RLCA */
    /* 39:7e90 */     gb_rlca(ctx);
    /* LD SP,HL */
    /* 39:7e91 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 39:7e92 */     ctx->sp = ctx->hl;
    /* LD BC,$01f9 */
    /* 39:7e93 */     ctx->bc = 0x01f9;
    /* LD SP,HL */
    /* 39:7e96 */     ctx->sp = ctx->hl;
    /* LD BC,$8179 */
    /* 39:7e97 */     ctx->bc = 0x8179;
    /* POP HL */
    /* 39:7e9a */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,DE */
    /* 39:7e9b */     gb_add16(ctx, ctx->de);
    /* LD SP,HL */
    /* 39:7e9c */     ctx->sp = ctx->hl;
    /* LD BC,$01f9 */
    /* 39:7e9d */     ctx->bc = 0x01f9;
    /* CP A */
    /* 39:7ea0 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7ea1 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 39:7ea2 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7ea3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 39:7ea4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7ea5 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 39:7ea6 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7ea7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 39:7ea8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7ea9 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 39:7eaa */     ctx->a = ctx->a;
    /* RST $38 */
    /* 39:7eab */     gb_push16(ctx, 0x7eac);
    ctx->pc = 0x38;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eac:
    /* RET NZ */
    /* 39:7eac */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7ead;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ead:
    /* CP A */
    /* 39:7ead */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 39:7eae */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7eaf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eaf:
    /* CP A */
    /* 39:7eaf */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 39:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* NOP */
    /* 39:7eb1 */     /* NOP */
    /* RST $30 */
    /* 39:7eb2 */     gb_push16(ctx, 0x7eb3);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb3:
    /* LD ($04fb),SP */
    /* 39:7eb3 */     gb_write16(ctx, 0x04fb, ctx->sp);
    /* LD SP,HL */
    /* 39:7eb6 */     ctx->sp = ctx->hl;
    /* LD B,$89 */
    /* 39:7eb7 */     ctx->b = 0x89;
    /* HALT */
    /* 39:7eb9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7eba;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7eba;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* PUSH BC */
    /* 39:7eba */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 39:7ebb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 39:7ebb */     ctx->hl--;
    /* RST $20 */
    /* 39:7ebc */     gb_push16(ctx, 0x7ebd);
    ctx->pc = 0x20;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ebd:
    /* JR -1 */
    /* 39:7ebd */     gb_tick(ctx, 12);
    ctx->pc = 0x7ebe; return;
loc_7ebe:
    /* RST $38 */
    /* 39:7ebe */     gb_push16(ctx, 0x7ebf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ebf:
    /* NOP */
    /* 39:7ebf */     /* NOP */
    /* RST $38 */
    /* 39:7ec0 */     gb_push16(ctx, 0x7ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec1:
    /* NOP */
    /* 39:7ec1 */     /* NOP */
    ctx->pc = 0x7ec2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ec2:
    /* RST $28 */
    /* 39:7ec2 */     gb_push16(ctx, 0x7ec3);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ec3:
    /* STOP */
    /* 39:7ec3 */     gb_stop(ctx);
    /* JR NZ,-97 */
    /* 39:7ec5 */     if (!ctx->f_z) {
        ctx->pc = 0x7e66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ec7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ec7:
    /* LD H,B */
    /* 39:7ec7 */     ctx->h = ctx->b;
    /* SUB C */
    /* 39:7ec8 */     gb_sub8(ctx, ctx->c);
    /* LD L,(HL) */
    /* 39:7ec9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* AND E */
    /* 39:7eca */     gb_and8(ctx, ctx->e);
    /* LD E,H */
    /* 39:7ecb */     ctx->e = ctx->h;
    /* RST $20 */
    /* 39:7ecc */     gb_push16(ctx, 0x7ecd);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ecd:
    /* JR -1 */
    /* 39:7ecd */     gb_tick(ctx, 12);
    ctx->pc = 0x7ece; return;
loc_7ece:
    /* RST $38 */
    /* 39:7ece */     gb_push16(ctx, 0x7ecf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ecf:
    /* NOP */
    /* 39:7ecf */     /* NOP */
    ctx->pc = 0x7ed0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ed0 in bank 57 */
    return;
}

/* Function at 39:7f00 */
void func_39_7f00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f00: goto loc_7f00;
        case 0x7f0f: goto loc_7f0f;
        case 0x7f10: goto loc_7f10;
        case 0x7f1f: goto loc_7f1f;
        case 0x7f20: goto loc_7f20;
        case 0x7f21: goto loc_7f21;
        case 0x7f23: goto loc_7f23;
        default: break;
    }

loc_7f00:
    /* SBC A,L */
    /* 39:7f00 */     gb_sbc8(ctx, ctx->l);
    /* ADD A,D */
    /* 39:7f01 */     gb_add8(ctx, ctx->d);
    /* SBC A,A */
    /* 39:7f02 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f03 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7f04 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f05 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7f06 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f07 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7f08 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f09 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7f0a */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f0b */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 39:7f0c */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 39:7f0d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 39:7f0e */     gb_push16(ctx, 0x7f0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0f:
    /* RST $38 */
    /* 39:7f0f */     gb_push16(ctx, 0x7f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f10:
    /* CP (HL) */
    /* 39:7f10 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f11 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f12 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f13 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f14 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f15 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f16 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f17 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f18 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f19 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f1a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f1b */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 39:7f1c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,C */
    /* 39:7f1d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 39:7f1e */     gb_push16(ctx, 0x7f1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1f:
    /* RST $38 */
    /* 39:7f1f */     gb_push16(ctx, 0x7f20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f20:
    /* RST $38 */
    /* 39:7f20 */     gb_push16(ctx, 0x7f21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f21:
    /* NOP */
    /* 39:7f21 */     /* NOP */
    /* RST $38 */
    /* 39:7f22 */     gb_push16(ctx, 0x7f23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f23:
    /* NOP */
    /* 39:7f23 */     /* NOP */
    /* RETI */
    /* 39:7f24 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7f25 in bank 57 */
    return;
}

/* Function at 39:7f26 */
void func_39_7f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f26: goto loc_7f26;
        case 0x7f29: goto loc_7f29;
        default: break;
    }

loc_7f26:
    /* LD SP,HL */
    /* 39:7f26 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 39:7f27 */     /* NOP */
    /* RST $38 */
    /* 39:7f28 */     gb_push16(ctx, 0x7f29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f29:
    /* NOP */
    /* 39:7f29 */     /* NOP */
    /* DI */
    /* 39:7f2a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 39:7f2b */     /* NOP */
    /* LD BC,$0000 */
    /* 39:7f2c */     ctx->bc = 0x0000;
    /* NOP */
    /* 39:7f2f */     /* NOP */
    /* RET */
    /* 39:7f30 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 39:7fc2 */
