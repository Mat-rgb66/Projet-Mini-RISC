#include "prototypes.h"
#include "fast_wait.h"
void func_28_591b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x591b: goto loc_591b;
        case 0x591e: goto loc_591e;
        case 0x5926: goto loc_5926;
        case 0x592a: goto loc_592a;
        case 0x592e: goto loc_592e;
        default: break;
    }

loc_591b:
    /* JP Z,$9190 */
    /* 28:591b */     if (ctx->f_z) {
        ctx->pc = 0x9190;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x591e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_591e:
    /* SUB D */
    /* 28:591e */     gb_sub8(ctx, ctx->d);
    /* SBC A,L */
    /* 28:591f */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:5920 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:5921 */     gb_sbc8(ctx, ctx->a);
    /* LD H,D */
    /* 28:5922 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:5923 */     ctx->h = ctx->e;
    /* AND B */
    /* 28:5924 */     gb_and8(ctx, ctx->b);
    /* RET NC */
    /* 28:5925 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5926;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5926:
    /* POP DE */
    /* 28:5926 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 28:5927 */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x592a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_592a:
    /* PUSH DE */
    /* 28:592a */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 28:592b */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:592d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x592e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_592e:
    /* RETI */
    /* 28:592e */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x592f in bank 40 */
    return;
}

/* Function at 28:5dc5 */
void func_28_5dc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dc5: goto loc_5dc5;
        case 0x5dd0: goto loc_5dd0;
        case 0x5de2: goto loc_5de2;
        case 0x5df9: goto loc_5df9;
        case 0x5e13: goto loc_5e13;
        case 0x5e2a: goto loc_5e2a;
        case 0x5e39: goto loc_5e39;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e52: goto loc_5e52;
        case 0x5e61: goto loc_5e61;
        case 0x5e70: goto loc_5e70;
        case 0x5e73: goto loc_5e73;
        case 0x5e83: goto loc_5e83;
        case 0x5e8b: goto loc_5e8b;
        case 0x5e9c: goto loc_5e9c;
        case 0x5eac: goto loc_5eac;
        case 0x5eba: goto loc_5eba;
        case 0x5ebe: goto loc_5ebe;
        case 0x5ec4: goto loc_5ec4;
        case 0x5ecd: goto loc_5ecd;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed1: goto loc_5ed1;
        case 0x5ed5: goto loc_5ed5;
        default: break;
    }

loc_5dc5:
    /* INC C */
    /* 28:5dc5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 28:5dc6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 28:5dc7 */     ctx->bc--;
    /* INC C */
    /* 28:5dc8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC HL */
    /* 28:5dc9 */     ctx->hl++;
    /* INC H */
    /* 28:5dca */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 28:5dcb */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 28:5dcc */     ctx->h = 0x27;
    /* JR Z,41 */
    /* 28:5dce */     if (ctx->f_z) {
        ctx->pc = 0x5df9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dd0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5dd0:
    /* LD A,(HL+) */
    /* 28:5dd0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:5dd0 */     ctx->hl++;
    /* DEC HL */
    /* 28:5dd1 */     ctx->hl--;
    /* LD A,(BC) */
    /* 28:5dd2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 28:5dd3 */     ctx->bc--;
    /* DEC C */
    /* 28:5dd4 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 28:5dd5 */     ctx->c = 0x0f;
    /* DEC C */
    /* 28:5dd7 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 28:5dd8 */     ctx->c = 0x0f;
    /* DEC C */
    /* 28:5dda */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$2c */
    /* 28:5ddb */     ctx->c = 0x2c;
    /* DEC L */
    /* 28:5ddd */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 28:5dde */     ctx->l = 0x2f;
    /* JR NC,49 */
    /* 28:5de0 */     if (!ctx->f_c) {
        ctx->pc = 0x5e13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5de2;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5de2:
    /* LD (HL-),A */
    /* 28:5de2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:5de2 */     ctx->hl--;
    /* INC SP */
    /* 28:5de3 */     ctx->sp++;
    /* INC (HL) */
    /* 28:5de4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:5de5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC C */
    /* 28:5de6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$10 */
    /* 28:5de7 */     ctx->c = 0x10;
    /* LD DE,$1012 */
    /* 28:5de9 */     ctx->de = 0x1012;
    /* LD DE,$1012 */
    /* 28:5dec */     ctx->de = 0x1012;
    /* LD D,A */
    /* 28:5def */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:5df0 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:5df1 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:5df2 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 28:5df3 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:5df4 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:5df5 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:5df6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:5df7 */     ctx->e = ctx->a;
    /* LD H,B */
    /* 28:5df8 */     ctx->h = ctx->b;
    ctx->pc = 0x5df9;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_5df9:
    /* LD H,C */
    /* 28:5df9 */     ctx->h = ctx->c;
    /* STOP */
    /* 28:5dfa */     gb_stop(ctx);
    /* INC DE */
    /* 28:5dfc */     ctx->de++;
    /* INC D */
    /* 28:5dfd */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:5dfe */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC DE */
    /* 28:5dff */     ctx->de++;
    /* INC D */
    /* 28:5e00 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:5e01 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD H,D */
    /* 28:5e02 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:5e03 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 28:5e04 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:5e05 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:5e06 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:5e07 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:5e08 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:5e09 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:5e0a */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:5e0b */     ctx->l = ctx->e;
    /* INC D */
    /* 28:5e0c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:5e0d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC DE */
    /* 28:5e0e */     ctx->de++;
    /* INC D */
    /* 28:5e0f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD D,$17 */
    /* 28:5e10 */     ctx->d = 0x17;
    /* JR 22 */
    /* 28:5e12 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e2a; return;
loc_5e13:
    /* LD D,$17 */
    /* 28:5e13 */     ctx->d = 0x17;
    /* JR 108 */
    /* 28:5e15 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e83; return;
loc_5e2a:
    /* HALT */
    /* 28:5e2a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5e2b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5e2b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:5e2b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:5e2c */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:5e2d */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:5e2e */     ctx->a = ctx->d;
    /* LD E,D */
    /* 28:5e2f */     ctx->e = ctx->d;
    /* LD A,E */
    /* 28:5e30 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:5e31 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 28:5e32 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:5e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:5e34 */     ctx->a = ctx->a;
    /* DEC DE */
    /* 28:5e35 */     ctx->de--;
    /* ADD HL,DE */
    /* 28:5e36 */     gb_add16(ctx, ctx->de);
    /* LD A,(DE) */
    /* 28:5e37 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC E */
    /* 28:5e38 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5e39;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5e39:
    /* DEC E */
    /* 28:5e39 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1c */
    /* 28:5e3a */     ctx->e = 0x1c;
    /* DEC E */
    /* 28:5e3c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1c */
    /* 28:5e3d */     ctx->e = 0x1c;
    /* ADD A,B */
    /* 28:5e3f */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:5e40 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:5e41 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 28:5e42 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:5e43 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 28:5e44 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:5e45 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:5e46 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:5e47 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:5e48 */     gb_adc8(ctx, ctx->c);
    /* LD E,$1c */
    /* 28:5e49 */     ctx->e = 0x1c;
    /* DEC E */
    /* 28:5e4b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RRA */
    /* 28:5e4c */     gb_rra(ctx);
    /* JR NZ,33 */
    /* 28:5e4d */     if (!ctx->f_z) {
        ctx->pc = 0x5e70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5e4f:
    /* RRA */
    /* 28:5e4f */     gb_rra(ctx);
    /* JR NZ,33 */
    /* 28:5e50 */     if (!ctx->f_z) {
        ctx->pc = 0x5e73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e52;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e52:
    /* RRA */
    /* 28:5e52 */     gb_rra(ctx);
    /* ADC A,D */
    /* 28:5e53 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:5e54 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:5e55 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:5e56 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:5e57 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:5e58 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 28:5e59 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:5e5a */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:5e5b */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:5e5c */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:5e5d */     gb_sub8(ctx, ctx->h);
    /* RRA */
    /* 28:5e5e */     gb_rra(ctx);
    /* JR NZ,0 */
    /* 28:5e5f */     if (!ctx->f_z) {
        ctx->pc = 0x5e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e61;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5e61:
    /* NOP */
    /* 28:5e61 */     /* NOP */
    /* NOP */
    /* 28:5e62 */     /* NOP */
    /* NOP */
    /* 28:5e63 */     /* NOP */
    /* NOP */
    /* 28:5e64 */     /* NOP */
    /* NOP */
    /* 28:5e65 */     /* NOP */
    /* NOP */
    /* 28:5e66 */     /* NOP */
    /* SUB L */
    /* 28:5e67 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:5e68 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:5e69 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:5e6a */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:5e6b */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:5e6c */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:5e6d */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:5e6e */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:5e6f */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x5e70;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5e70:
    /* SBC A,(HL) */
    /* 28:5e70 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:5e71 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 28:5e72 */     /* NOP */
    ctx->pc = 0x5e73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e73:
    /* NOP */
    /* 28:5e73 */     /* NOP */
    /* NOP */
    /* 28:5e74 */     /* NOP */
    /* NOP */
    /* 28:5e75 */     /* NOP */
    /* NOP */
    /* 28:5e76 */     /* NOP */
    /* NOP */
    /* 28:5e77 */     /* NOP */
    /* NOP */
    /* 28:5e78 */     /* NOP */
    /* LD (HL),$a0 */
    /* 28:5e79 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* AND C */
    /* 28:5e7b */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:5e7c */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:5e7d */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:5e7e */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:5e7f */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:5e80 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:5e81 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:5e82 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x5e83;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5e83:
    /* XOR C */
    /* 28:5e83 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:5e84 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:5e85 */     gb_xor8(ctx, ctx->e);
    /* NOP */
    /* 28:5e86 */     /* NOP */
    /* NOP */
    /* 28:5e87 */     /* NOP */
    /* SCF */
    /* 28:5e88 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,57 */
    /* 28:5e89 */     if (ctx->f_c) {
        ctx->pc = 0x5ec4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e8b:
    /* LD A,(HL-) */
    /* 28:5e8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:5e8b */     ctx->hl--;
    /* DEC SP */
    /* 28:5e8c */     ctx->sp--;
    /* INC A */
    /* 28:5e8d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* XOR H */
    /* 28:5e8e */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:5e8f */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:5e90 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:5e91 */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 28:5e92 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:5e93 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5e94 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5e95 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:5e96 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:5e97 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:5e98 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 28:5e99 */     /* NOP */
    /* NOP */
    /* 28:5e9a */     /* NOP */
    /* NOP */
    /* 28:5e9b */     /* NOP */
    ctx->pc = 0x5e9c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5e9c:
    /* DEC A */
    /* 28:5e9c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:5e9d */     ctx->a = 0x3f;
    /* LD B,B */
    /* 28:5e9f */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:5ea0 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:5ea1 */     ctx->b = ctx->d;
    /* OR A */
    /* 28:5ea2 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:5ea3 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:5ea4 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:5ea5 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:5ea6 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:5ea7 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:5ea8 */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:5ea9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 28:5eaa */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 28:5eab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5eac;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5eac:
    /* NOP */
    /* 28:5eac */     /* NOP */
    /* NOP */
    /* 28:5ead */     /* NOP */
    /* NOP */
    /* 28:5eae */     /* NOP */
    /* NOP */
    /* 28:5eaf */     /* NOP */
    /* LD B,E */
    /* 28:5eb0 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:5eb1 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:5eb2 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:5eb3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:5eb4 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:5eb5 */     ctx->c = ctx->b;
    /* POP BC */
    /* 28:5eb6 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 28:5eb7 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5eba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5eba:
    /* PUSH BC */
    /* 28:5eba */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:5ebb */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:5ebd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5ebe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ebe:
    /* RET */
    /* 28:5ebe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5ec4:
    /* NOP */
    /* 28:5ec4 */     /* NOP */
    /* NOP */
    /* 28:5ec5 */     /* NOP */
    /* LD C,C */
    /* 28:5ec6 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:5ec7 */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:5ec8 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:5ec9 */     ctx->c = ctx->h;
    /* JP Z,$cccb */
    /* 28:5eca */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ecd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ecd:
    /* CALL $cfce */
    /* 28:5ecd */     gb_push16(ctx, 0x5ed0);
    ctx->pc = 0xcfce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ed0:
    /* RET NC */
    /* 28:5ed0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5ed1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ed1:
    /* POP DE */
    /* 28:5ed1 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$0000 */
    /* 28:5ed2 */     if (!ctx->f_c) {
        ctx->pc = 0x0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ed5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ed5:
    /* NOP */
    /* 28:5ed5 */     /* NOP */
    /* NOP */
    /* 28:5ed6 */     /* NOP */
    /* NOP */
    /* 28:5ed7 */     /* NOP */
    /* NOP */
    /* 28:5ed8 */     /* NOP */
    /* NOP */
    /* 28:5ed9 */     /* NOP */
    /* LD C,L */
    /* 28:5eda */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:5edb */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:5edc */     ctx->c = ctx->a;
    /* LD D,B */
    /* 28:5edd */     ctx->d = ctx->b;
    ctx->pc = 0x5ede;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 40 */
    return;
}

/* Function at 28:5e16 */
void func_28_5e16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e16: goto loc_5e16;
        case 0x5e39: goto loc_5e39;
        case 0x5e4f: goto loc_5e4f;
        case 0x5e52: goto loc_5e52;
        case 0x5e61: goto loc_5e61;
        case 0x5e70: goto loc_5e70;
        case 0x5e73: goto loc_5e73;
        case 0x5e83: goto loc_5e83;
        case 0x5e8b: goto loc_5e8b;
        case 0x5e9c: goto loc_5e9c;
        case 0x5eac: goto loc_5eac;
        case 0x5eba: goto loc_5eba;
        case 0x5ebe: goto loc_5ebe;
        case 0x5ec4: goto loc_5ec4;
        case 0x5ecd: goto loc_5ecd;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed1: goto loc_5ed1;
        case 0x5ed5: goto loc_5ed5;
        default: break;
    }

loc_5e16:
    /* LD L,H */
    /* 28:5e16 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:5e17 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:5e18 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:5e19 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 28:5e1a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:5e1b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:5e1c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 28:5e1d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:5e1e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:5e1f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* RLA */
    /* 28:5e20 */     gb_rla(ctx);
    /* JR 22 */
    /* 28:5e21 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e39; return;
loc_5e39:
    /* DEC E */
    /* 28:5e39 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1c */
    /* 28:5e3a */     ctx->e = 0x1c;
    /* DEC E */
    /* 28:5e3c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1c */
    /* 28:5e3d */     ctx->e = 0x1c;
    /* ADD A,B */
    /* 28:5e3f */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:5e40 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:5e41 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 28:5e42 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:5e43 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 28:5e44 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:5e45 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:5e46 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:5e47 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:5e48 */     gb_adc8(ctx, ctx->c);
    /* LD E,$1c */
    /* 28:5e49 */     ctx->e = 0x1c;
    /* DEC E */
    /* 28:5e4b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RRA */
    /* 28:5e4c */     gb_rra(ctx);
    /* JR NZ,33 */
    /* 28:5e4d */     if (!ctx->f_z) {
        ctx->pc = 0x5e70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e4f;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5e4f:
    /* RRA */
    /* 28:5e4f */     gb_rra(ctx);
    /* JR NZ,33 */
    /* 28:5e50 */     if (!ctx->f_z) {
        ctx->pc = 0x5e73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e52;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5e52:
    /* RRA */
    /* 28:5e52 */     gb_rra(ctx);
    /* ADC A,D */
    /* 28:5e53 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:5e54 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:5e55 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:5e56 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:5e57 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:5e58 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 28:5e59 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:5e5a */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:5e5b */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:5e5c */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:5e5d */     gb_sub8(ctx, ctx->h);
    /* RRA */
    /* 28:5e5e */     gb_rra(ctx);
    /* JR NZ,0 */
    /* 28:5e5f */     if (!ctx->f_z) {
        ctx->pc = 0x5e61;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e61;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5e61:
    /* NOP */
    /* 28:5e61 */     /* NOP */
    /* NOP */
    /* 28:5e62 */     /* NOP */
    /* NOP */
    /* 28:5e63 */     /* NOP */
    /* NOP */
    /* 28:5e64 */     /* NOP */
    /* NOP */
    /* 28:5e65 */     /* NOP */
    /* NOP */
    /* 28:5e66 */     /* NOP */
    /* SUB L */
    /* 28:5e67 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:5e68 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:5e69 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:5e6a */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:5e6b */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:5e6c */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:5e6d */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:5e6e */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:5e6f */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x5e70;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5e70:
    /* SBC A,(HL) */
    /* 28:5e70 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:5e71 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 28:5e72 */     /* NOP */
    ctx->pc = 0x5e73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e73:
    /* NOP */
    /* 28:5e73 */     /* NOP */
    /* NOP */
    /* 28:5e74 */     /* NOP */
    /* NOP */
    /* 28:5e75 */     /* NOP */
    /* NOP */
    /* 28:5e76 */     /* NOP */
    /* NOP */
    /* 28:5e77 */     /* NOP */
    /* NOP */
    /* 28:5e78 */     /* NOP */
    /* LD (HL),$a0 */
    /* 28:5e79 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* AND C */
    /* 28:5e7b */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:5e7c */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:5e7d */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:5e7e */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:5e7f */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:5e80 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:5e81 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:5e82 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x5e83;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5e83:
    /* XOR C */
    /* 28:5e83 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:5e84 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:5e85 */     gb_xor8(ctx, ctx->e);
    /* NOP */
    /* 28:5e86 */     /* NOP */
    /* NOP */
    /* 28:5e87 */     /* NOP */
    /* SCF */
    /* 28:5e88 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,57 */
    /* 28:5e89 */     if (ctx->f_c) {
        ctx->pc = 0x5ec4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e8b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e8b:
    /* LD A,(HL-) */
    /* 28:5e8b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:5e8b */     ctx->hl--;
    /* DEC SP */
    /* 28:5e8c */     ctx->sp--;
    /* INC A */
    /* 28:5e8d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* XOR H */
    /* 28:5e8e */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:5e8f */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:5e90 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:5e91 */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 28:5e92 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:5e93 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:5e94 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:5e95 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:5e96 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:5e97 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:5e98 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 28:5e99 */     /* NOP */
    /* NOP */
    /* 28:5e9a */     /* NOP */
    /* NOP */
    /* 28:5e9b */     /* NOP */
    ctx->pc = 0x5e9c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5e9c:
    /* DEC A */
    /* 28:5e9c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:5e9d */     ctx->a = 0x3f;
    /* LD B,B */
    /* 28:5e9f */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:5ea0 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:5ea1 */     ctx->b = ctx->d;
    /* OR A */
    /* 28:5ea2 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:5ea3 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:5ea4 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:5ea5 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:5ea6 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:5ea7 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:5ea8 */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:5ea9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 28:5eaa */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 28:5eab */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5eac;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5eac:
    /* NOP */
    /* 28:5eac */     /* NOP */
    /* NOP */
    /* 28:5ead */     /* NOP */
    /* NOP */
    /* 28:5eae */     /* NOP */
    /* NOP */
    /* 28:5eaf */     /* NOP */
    /* LD B,E */
    /* 28:5eb0 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:5eb1 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:5eb2 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:5eb3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:5eb4 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:5eb5 */     ctx->c = ctx->b;
    /* POP BC */
    /* 28:5eb6 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 28:5eb7 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5eba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5eba:
    /* PUSH BC */
    /* 28:5eba */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:5ebb */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:5ebd */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5ebe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ebe:
    /* RET */
    /* 28:5ebe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5ec4:
    /* NOP */
    /* 28:5ec4 */     /* NOP */
    /* NOP */
    /* 28:5ec5 */     /* NOP */
    /* LD C,C */
    /* 28:5ec6 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:5ec7 */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:5ec8 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:5ec9 */     ctx->c = ctx->h;
    /* JP Z,$cccb */
    /* 28:5eca */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ecd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ecd:
    /* CALL $cfce */
    /* 28:5ecd */     gb_push16(ctx, 0x5ed0);
    ctx->pc = 0xcfce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ed0:
    /* RET NC */
    /* 28:5ed0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5ed1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ed1:
    /* POP DE */
    /* 28:5ed1 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$0000 */
    /* 28:5ed2 */     if (!ctx->f_c) {
        ctx->pc = 0x0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ed5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ed5:
    /* NOP */
    /* 28:5ed5 */     /* NOP */
    /* NOP */
    /* 28:5ed6 */     /* NOP */
    /* NOP */
    /* 28:5ed7 */     /* NOP */
    /* NOP */
    /* 28:5ed8 */     /* NOP */
    /* NOP */
    /* 28:5ed9 */     /* NOP */
    /* LD C,L */
    /* 28:5eda */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:5edb */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:5edc */     ctx->c = ctx->a;
    /* LD D,B */
    /* 28:5edd */     ctx->d = ctx->b;
    ctx->pc = 0x5ede;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 40 */
    return;
}

/* Function at 28:5edf */
void func_28_5edf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5edf: goto loc_5edf;
        case 0x5ee2: goto loc_5ee2;
        case 0x5ee3: goto loc_5ee3;
        case 0x5ee4: goto loc_5ee4;
        default: break;
    }

loc_5edf:
    /* CALL NC,$d6d5 */
    /* 28:5edf */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5ee2);
        ctx->pc = 0xd6d5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5ee2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ee2:
    /* RST $10 */
    /* 28:5ee2 */     gb_push16(ctx, 0x5ee3);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ee3:
    /* RET C */
    /* 28:5ee3 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5ee4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ee4:
    /* RETI */
    /* 28:5ee4 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ee5 in bank 40 */
    return;
}

/* Function at 28:5ef8 */
void func_28_5ef8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ef8: goto loc_5ef8;
        default: break;
    }

loc_5ef8:
    /* PUSH HL */
    /* 28:5ef8 */     gb_push16(ctx, ctx->hl);
    /* AND $e7 */
    /* 28:5ef9 */     gb_and8(ctx, 0xe7);
    /* ADD SP,-24 */
    /* 28:5efb */     gb_add_sp(ctx, -24);
    /* JP HL */
    /* 28:5efd */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 28:6149 */
void func_28_6149(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6149: goto loc_6149;
        case 0x61a2: goto loc_61a2;
        case 0x61e5: goto loc_61e5;
        case 0x61e9: goto loc_61e9;
        case 0x61ed: goto loc_61ed;
        case 0x61f1: goto loc_61f1;
        case 0x61f5: goto loc_61f5;
        case 0x61f9: goto loc_61f9;
        case 0x6224: goto loc_6224;
        case 0x6230: goto loc_6230;
        case 0x6232: goto loc_6232;
        case 0x6236: goto loc_6236;
        case 0x6238: goto loc_6238;
        case 0x623a: goto loc_623a;
        case 0x6243: goto loc_6243;
        case 0x6244: goto loc_6244;
        case 0x6245: goto loc_6245;
        case 0x6246: goto loc_6246;
        case 0x6247: goto loc_6247;
        case 0x624a: goto loc_624a;
        case 0x624c: goto loc_624c;
        case 0x624e: goto loc_624e;
        case 0x6250: goto loc_6250;
        case 0x6252: goto loc_6252;
        case 0x6256: goto loc_6256;
        case 0x6258: goto loc_6258;
        case 0x625a: goto loc_625a;
        case 0x625c: goto loc_625c;
        case 0x625e: goto loc_625e;
        case 0x6260: goto loc_6260;
        case 0x6262: goto loc_6262;
        case 0x6263: goto loc_6263;
        case 0x6264: goto loc_6264;
        case 0x6265: goto loc_6265;
        case 0x6266: goto loc_6266;
        case 0x6267: goto loc_6267;
        case 0x6269: goto loc_6269;
        case 0x626a: goto loc_626a;
        case 0x626b: goto loc_626b;
        case 0x626c: goto loc_626c;
        case 0x626d: goto loc_626d;
        case 0x626e: goto loc_626e;
        case 0x6270: goto loc_6270;
        case 0x6272: goto loc_6272;
        case 0x6274: goto loc_6274;
        case 0x6276: goto loc_6276;
        case 0x6278: goto loc_6278;
        case 0x627c: goto loc_627c;
        case 0x627e: goto loc_627e;
        case 0x6280: goto loc_6280;
        case 0x6282: goto loc_6282;
        case 0x6284: goto loc_6284;
        case 0x6285: goto loc_6285;
        case 0x6286: goto loc_6286;
        case 0x6287: goto loc_6287;
        case 0x6288: goto loc_6288;
        case 0x6289: goto loc_6289;
        case 0x628a: goto loc_628a;
        case 0x628b: goto loc_628b;
        case 0x628c: goto loc_628c;
        case 0x628d: goto loc_628d;
        case 0x6292: goto loc_6292;
        case 0x6293: goto loc_6293;
        case 0x6294: goto loc_6294;
        case 0x6295: goto loc_6295;
        case 0x6296: goto loc_6296;
        case 0x6297: goto loc_6297;
        case 0x6298: goto loc_6298;
        case 0x6299: goto loc_6299;
        case 0x629a: goto loc_629a;
        case 0x629b: goto loc_629b;
        case 0x629c: goto loc_629c;
        case 0x629d: goto loc_629d;
        case 0x629e: goto loc_629e;
        case 0x629f: goto loc_629f;
        case 0x62a0: goto loc_62a0;
        case 0x62a1: goto loc_62a1;
        case 0x62a2: goto loc_62a2;
        case 0x62a4: goto loc_62a4;
        case 0x62a6: goto loc_62a6;
        case 0x62a7: goto loc_62a7;
        case 0x62a8: goto loc_62a8;
        case 0x62a9: goto loc_62a9;
        case 0x62aa: goto loc_62aa;
        case 0x62ab: goto loc_62ab;
        case 0x62ac: goto loc_62ac;
        case 0x62ad: goto loc_62ad;
        case 0x62ae: goto loc_62ae;
        case 0x62af: goto loc_62af;
        case 0x62b0: goto loc_62b0;
        case 0x62b1: goto loc_62b1;
        case 0x62b2: goto loc_62b2;
        case 0x62b3: goto loc_62b3;
        case 0x62b4: goto loc_62b4;
        case 0x62b5: goto loc_62b5;
        case 0x62b6: goto loc_62b6;
        case 0x62b7: goto loc_62b7;
        case 0x62b8: goto loc_62b8;
        case 0x62b9: goto loc_62b9;
        case 0x62ba: goto loc_62ba;
        case 0x62bb: goto loc_62bb;
        case 0x62bc: goto loc_62bc;
        case 0x62bd: goto loc_62bd;
        case 0x62be: goto loc_62be;
        case 0x62bf: goto loc_62bf;
        case 0x62c0: goto loc_62c0;
        case 0x62c1: goto loc_62c1;
        case 0x62c2: goto loc_62c2;
        case 0x62c3: goto loc_62c3;
        case 0x62c4: goto loc_62c4;
        case 0x62c5: goto loc_62c5;
        case 0x62c6: goto loc_62c6;
        case 0x62c7: goto loc_62c7;
        case 0x62c8: goto loc_62c8;
        case 0x62c9: goto loc_62c9;
        case 0x62ca: goto loc_62ca;
        case 0x62cb: goto loc_62cb;
        case 0x62cc: goto loc_62cc;
        case 0x62cd: goto loc_62cd;
        case 0x62ce: goto loc_62ce;
        case 0x62cf: goto loc_62cf;
        case 0x62d0: goto loc_62d0;
        case 0x62d1: goto loc_62d1;
        case 0x62d2: goto loc_62d2;
        case 0x62d3: goto loc_62d3;
        case 0x62d4: goto loc_62d4;
        case 0x62d5: goto loc_62d5;
        case 0x62d6: goto loc_62d6;
        case 0x62d7: goto loc_62d7;
        case 0x62d8: goto loc_62d8;
        case 0x62d9: goto loc_62d9;
        case 0x62da: goto loc_62da;
        case 0x62db: goto loc_62db;
        case 0x62dc: goto loc_62dc;
        case 0x62dd: goto loc_62dd;
        case 0x62de: goto loc_62de;
        case 0x62df: goto loc_62df;
        case 0x62e0: goto loc_62e0;
        case 0x62e1: goto loc_62e1;
        case 0x62e2: goto loc_62e2;
        case 0x62e3: goto loc_62e3;
        case 0x62e4: goto loc_62e4;
        case 0x62e5: goto loc_62e5;
        case 0x62e6: goto loc_62e6;
        case 0x62e7: goto loc_62e7;
        case 0x62e8: goto loc_62e8;
        case 0x62e9: goto loc_62e9;
        case 0x62ea: goto loc_62ea;
        case 0x62eb: goto loc_62eb;
        case 0x62ec: goto loc_62ec;
        case 0x62ed: goto loc_62ed;
        case 0x62ee: goto loc_62ee;
        case 0x62ef: goto loc_62ef;
        case 0x62f0: goto loc_62f0;
        case 0x62f1: goto loc_62f1;
        case 0x62f2: goto loc_62f2;
        case 0x62f3: goto loc_62f3;
        case 0x62f4: goto loc_62f4;
        case 0x62f5: goto loc_62f5;
        case 0x62f6: goto loc_62f6;
        case 0x62f7: goto loc_62f7;
        case 0x62f8: goto loc_62f8;
        case 0x62f9: goto loc_62f9;
        case 0x62fa: goto loc_62fa;
        case 0x62fb: goto loc_62fb;
        case 0x62fc: goto loc_62fc;
        case 0x62fd: goto loc_62fd;
        case 0x62fe: goto loc_62fe;
        case 0x62ff: goto loc_62ff;
        case 0x6300: goto loc_6300;
        case 0x6301: goto loc_6301;
        case 0x6302: goto loc_6302;
        case 0x6303: goto loc_6303;
        case 0x6304: goto loc_6304;
        case 0x6305: goto loc_6305;
        case 0x6306: goto loc_6306;
        case 0x6307: goto loc_6307;
        case 0x6308: goto loc_6308;
        case 0x6309: goto loc_6309;
        case 0x630a: goto loc_630a;
        case 0x630b: goto loc_630b;
        case 0x630c: goto loc_630c;
        case 0x630d: goto loc_630d;
        case 0x630e: goto loc_630e;
        case 0x630f: goto loc_630f;
        case 0x6310: goto loc_6310;
        case 0x6311: goto loc_6311;
        case 0x6319: goto loc_6319;
        case 0x631a: goto loc_631a;
        case 0x631b: goto loc_631b;
        case 0x631c: goto loc_631c;
        case 0x631d: goto loc_631d;
        case 0x631e: goto loc_631e;
        case 0x631f: goto loc_631f;
        case 0x6320: goto loc_6320;
        case 0x6321: goto loc_6321;
        case 0x6322: goto loc_6322;
        case 0x6323: goto loc_6323;
        case 0x632c: goto loc_632c;
        case 0x632d: goto loc_632d;
        case 0x632e: goto loc_632e;
        case 0x632f: goto loc_632f;
        case 0x6330: goto loc_6330;
        case 0x6368: goto loc_6368;
        case 0x63bf: goto loc_63bf;
        case 0x63c2: goto loc_63c2;
        case 0x63d0: goto loc_63d0;
        case 0x63d8: goto loc_63d8;
        case 0x63eb: goto loc_63eb;
        case 0x6401: goto loc_6401;
        case 0x6411: goto loc_6411;
        default: break;
    }

loc_6149:
    /* POP BC */
    /* 28:6149 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:614a */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:614b */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 28:614c */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:614d */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:614e */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:614f */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:6150 */     ctx->b = ctx->h;
    /* POP BC */
    /* 28:6151 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6152 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6153 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6154 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6155 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6156 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6157 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6158 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6159 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615a */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615b */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615c */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615d */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615e */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:615f */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6160 */     ctx->bc = gb_pop16(ctx);
    /* LD D,C */
    /* 28:6161 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 28:6162 */     ctx->d = ctx->d;
    /* POP BC */
    /* 28:6163 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6164 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6165 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6166 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6167 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6168 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6169 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616a */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616b */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616c */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616d */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616e */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:616f */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6170 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6171 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6172 */     ctx->bc = gb_pop16(ctx);
    /* LD ($0a09),SP */
    /* 28:6173 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 28:6176 */     ctx->bc--;
    /* INC C */
    /* 28:6177 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:6178 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$07 */
    /* 28:6179 */     ctx->c = 0x07;
    /* POP BC */
    /* 28:617b */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:617c */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:617d */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:617e */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:617f */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6180 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6181 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6182 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6183 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6184 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6185 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:6186 */     ctx->bc = gb_pop16(ctx);
    /* JR 25 */
    /* 28:6187 */     gb_tick(ctx, 12);
    ctx->pc = 0x61a2; return;
loc_61a2:
    /* POP BC */
    /* 28:61a2 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:61a3 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:61a4 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:61a5 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:61a6 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 28:61a7 */     ctx->bc = gb_pop16(ctx);
    /* SUB B */
    /* 28:61a8 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61a9 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61aa */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61ab */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61ac */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61ad */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61ae */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61af */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61b0 */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61b1 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61b2 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61b3 */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61b4 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61b5 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61b6 */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61b7 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61b8 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:61b9 */     gb_sub8(ctx, ctx->d);
    /* SUB B */
    /* 28:61ba */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:61bb */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 28:61bc */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61bd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61be */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61bf */     gb_write8(ctx, ctx->de, ctx->a);
    /* OR B */
    /* 28:61c0 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:61c1 */     gb_or8(ctx, ctx->c);
    /* LD (DE),A */
    /* 28:61c2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c7 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61c9 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61ca */     gb_write8(ctx, ctx->de, ctx->a);
    /* OR B */
    /* 28:61cb */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:61cc */     gb_or8(ctx, ctx->c);
    /* LD (DE),A */
    /* 28:61cd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61ce */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61cf */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* OR D */
    /* 28:61d1 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:61d2 */     gb_or8(ctx, ctx->e);
    /* LD (DE),A */
    /* 28:61d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d7 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d8 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61d9 */     gb_write8(ctx, ctx->de, ctx->a);
    /* OR B */
    /* 28:61da */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:61db */     gb_or8(ctx, ctx->c);
    /* LD (DE),A */
    /* 28:61dc */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61dd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61de */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61df */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61e0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 28:61e1 */     gb_write8(ctx, ctx->de, ctx->a);
    /* OR D */
    /* 28:61e2 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:61e3 */     gb_or8(ctx, ctx->e);
    /* RET NC */
    /* 28:61e4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x61e5;
    gb_tick(ctx, 440);
    if (ctx->stopped) return;
loc_61e5:
    /* POP DE */
    /* 28:61e5 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d0d3 */
    /* 28:61e6 */     if (!ctx->f_c) {
        ctx->pc = 0xd0d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61e9:
    /* POP DE */
    /* 28:61e9 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d0d3 */
    /* 28:61ea */     if (!ctx->f_c) {
        ctx->pc = 0xd0d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61ed:
    /* POP DE */
    /* 28:61ed */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d0d3 */
    /* 28:61ee */     if (!ctx->f_c) {
        ctx->pc = 0xd0d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61f1:
    /* POP DE */
    /* 28:61f1 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d0d3 */
    /* 28:61f2 */     if (!ctx->f_c) {
        ctx->pc = 0xd0d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61f5:
    /* POP DE */
    /* 28:61f5 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$00d3 */
    /* 28:61f6 */     if (!ctx->f_c) {
        ctx->pc = 0xd3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61f9:
    /* NOP */
    /* 28:61f9 */     /* NOP */
    /* NOP */
    /* 28:61fa */     /* NOP */
    /* NOP */
    /* 28:61fb */     /* NOP */
    /* NOP */
    /* 28:61fc */     /* NOP */
    /* NOP */
    /* 28:61fd */     /* NOP */
    /* NOP */
    /* 28:61fe */     /* NOP */
    /* NOP */
    /* 28:61ff */     /* NOP */
    /* NOP */
    /* 28:6200 */     /* NOP */
    /* NOP */
    /* 28:6201 */     /* NOP */
    /* NOP */
    /* 28:6202 */     /* NOP */
    /* NOP */
    /* 28:6203 */     /* NOP */
    /* NOP */
    /* 28:6204 */     /* NOP */
    /* NOP */
    /* 28:6205 */     /* NOP */
    /* NOP */
    /* 28:6206 */     /* NOP */
    /* NOP */
    /* 28:6207 */     /* NOP */
    /* NOP */
    /* 28:6208 */     /* NOP */
    /* NOP */
    /* 28:6209 */     /* NOP */
    /* NOP */
    /* 28:620a */     /* NOP */
    /* NOP */
    /* 28:620b */     /* NOP */
    /* NOP */
    /* 28:620c */     /* NOP */
    /* NOP */
    /* 28:620d */     /* NOP */
    /* NOP */
    /* 28:620e */     /* NOP */
    /* NOP */
    /* 28:620f */     /* NOP */
    /* NOP */
    /* 28:6210 */     /* NOP */
    /* NOP */
    /* 28:6211 */     /* NOP */
    /* NOP */
    /* 28:6212 */     /* NOP */
    /* NOP */
    /* 28:6213 */     /* NOP */
    /* NOP */
    /* 28:6214 */     /* NOP */
    /* NOP */
    /* 28:6215 */     /* NOP */
    /* NOP */
    /* 28:6216 */     /* NOP */
    /* NOP */
    /* 28:6217 */     /* NOP */
    /* NOP */
    /* 28:6218 */     /* NOP */
    /* NOP */
    /* 28:6219 */     /* NOP */
    /* NOP */
    /* 28:621a */     /* NOP */
    /* NOP */
    /* 28:621b */     /* NOP */
    /* NOP */
    /* 28:621c */     /* NOP */
    /* NOP */
    /* 28:621d */     /* NOP */
    /* NOP */
    /* 28:621e */     /* NOP */
    /* NOP */
    /* 28:621f */     /* NOP */
    /* NOP */
    /* 28:6220 */     /* NOP */
    /* NOP */
    /* 28:6221 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6222 */     if (!ctx->f_z) {
        ctx->pc = 0x6244;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6224;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_6224:
    /* NOP */
    /* 28:6224 */     /* NOP */
    /* NOP */
    /* 28:6225 */     /* NOP */
    /* NOP */
    /* 28:6226 */     /* NOP */
    /* NOP */
    /* 28:6227 */     /* NOP */
    /* NOP */
    /* 28:6228 */     /* NOP */
    /* NOP */
    /* 28:6229 */     /* NOP */
    /* NOP */
    /* 28:622a */     /* NOP */
    /* NOP */
    /* 28:622b */     /* NOP */
    /* NOP */
    /* 28:622c */     /* NOP */
    /* NOP */
    /* 28:622d */     /* NOP */
    /* JR NZ,32 */
    /* 28:622e */     if (!ctx->f_z) {
        ctx->pc = 0x6250;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6230;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6230:
    /* JR NZ,0 */
    /* 28:6230 */     if (!ctx->f_z) {
        ctx->pc = 0x6232;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6232;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6232:
    /* NOP */
    /* 28:6232 */     /* NOP */
    /* NOP */
    /* 28:6233 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6234 */     if (!ctx->f_z) {
        ctx->pc = 0x6256;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6236;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6236:
    /* JR NZ,32 */
    /* 28:6236 */     if (!ctx->f_z) {
        ctx->pc = 0x6258;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6238;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6238:
    /* JR NZ,0 */
    /* 28:6238 */     if (!ctx->f_z) {
        ctx->pc = 0x623a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x623a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_623a:
    /* NOP */
    /* 28:623a */     /* NOP */
    /* NOP */
    /* 28:623b */     /* NOP */
    /* NOP */
    /* 28:623c */     /* NOP */
    /* NOP */
    /* 28:623d */     /* NOP */
    /* NOP */
    /* 28:623e */     /* NOP */
    /* NOP */
    /* 28:623f */     /* NOP */
    /* NOP */
    /* 28:6240 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6241 */     if (!ctx->f_z) {
        ctx->pc = 0x6263;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6243;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6243:
    /* JR NZ,32 */
    /* 28:6243 */     if (!ctx->f_z) {
        ctx->pc = 0x6265;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6245;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6245; /* fallthrough */
loc_6244:
    /* JR NZ,32 */
    /* 28:6244 */     if (!ctx->f_z) {
        ctx->pc = 0x6266;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6246;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6246; /* fallthrough */
loc_6245:
    /* JR NZ,0 */
    /* 28:6245 */     if (!ctx->f_z) {
        ctx->pc = 0x6247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6247;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6247; /* fallthrough */
loc_6246:
    /* NOP */
    /* 28:6246 */     /* NOP */
    ctx->pc = 0x6247;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6247:
    /* NOP */
    /* 28:6247 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6248 */     if (!ctx->f_z) {
        ctx->pc = 0x626a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x624a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_624a:
    /* JR NZ,32 */
    /* 28:624a */     if (!ctx->f_z) {
        ctx->pc = 0x626c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x624c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_624c:
    /* JR NZ,0 */
    /* 28:624c */     if (!ctx->f_z) {
        ctx->pc = 0x624e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x624e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_624e:
    /* JR NZ,32 */
    /* 28:624e */     if (!ctx->f_z) {
        ctx->pc = 0x6270;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6250;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6250:
    /* JR NZ,0 */
    /* 28:6250 */     if (!ctx->f_z) {
        ctx->pc = 0x6252;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6252;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6252:
    /* NOP */
    /* 28:6252 */     /* NOP */
    /* NOP */
    /* 28:6253 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6254 */     if (!ctx->f_z) {
        ctx->pc = 0x6276;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6256;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6256:
    /* JR NZ,32 */
    /* 28:6256 */     if (!ctx->f_z) {
        ctx->pc = 0x6278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6258;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6258:
    /* JR NZ,0 */
    /* 28:6258 */     if (!ctx->f_z) {
        ctx->pc = 0x625a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x625a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_625a:
    /* JR NZ,32 */
    /* 28:625a */     if (!ctx->f_z) {
        ctx->pc = 0x627c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x625c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_625c:
    /* JR NZ,32 */
    /* 28:625c */     if (!ctx->f_z) {
        ctx->pc = 0x627e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x625e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_625e:
    /* JR NZ,32 */
    /* 28:625e */     if (!ctx->f_z) {
        ctx->pc = 0x6280;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6260;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6260:
    /* JR NZ,32 */
    /* 28:6260 */     if (!ctx->f_z) {
        ctx->pc = 0x6282;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6262;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6262:
    /* JR NZ,32 */
    /* 28:6262 */     if (!ctx->f_z) {
        ctx->pc = 0x6284;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6264;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6264; /* fallthrough */
loc_6263:
    /* JR NZ,32 */
    /* 28:6263 */     if (!ctx->f_z) {
        ctx->pc = 0x6285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6265;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6265; /* fallthrough */
loc_6264:
    /* JR NZ,32 */
    /* 28:6264 */     if (!ctx->f_z) {
        ctx->pc = 0x6286;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6266;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6266; /* fallthrough */
loc_6265:
    /* JR NZ,0 */
    /* 28:6265 */     if (!ctx->f_z) {
        ctx->pc = 0x6267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6267;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6267; /* fallthrough */
loc_6266:
    /* NOP */
    /* 28:6266 */     /* NOP */
    ctx->pc = 0x6267;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6267:
    /* JR NZ,32 */
    /* 28:6267 */     if (!ctx->f_z) {
        ctx->pc = 0x6289;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6269;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6269:
    /* JR NZ,32 */
    /* 28:6269 */     if (!ctx->f_z) {
        ctx->pc = 0x628b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_626b; /* fallthrough */
loc_626a:
    /* JR NZ,32 */
    /* 28:626a */     if (!ctx->f_z) {
        ctx->pc = 0x628c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_626c; /* fallthrough */
loc_626b:
    /* JR NZ,32 */
    /* 28:626b */     if (!ctx->f_z) {
        ctx->pc = 0x628d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_626d; /* fallthrough */
loc_626c:
    /* JR NZ,0 */
    /* 28:626c */     if (!ctx->f_z) {
        ctx->pc = 0x626e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_626e; /* fallthrough */
loc_626d:
    /* NOP */
    /* 28:626d */     /* NOP */
    ctx->pc = 0x626e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_626e:
    /* NOP */
    /* 28:626e */     /* NOP */
    /* NOP */
    /* 28:626f */     /* NOP */
    ctx->pc = 0x6270;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6270:
    /* JR NZ,32 */
    /* 28:6270 */     if (!ctx->f_z) {
        ctx->pc = 0x6292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6272;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6272:
    /* JR NZ,32 */
    /* 28:6272 */     if (!ctx->f_z) {
        ctx->pc = 0x6294;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6274;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6274:
    /* JR NZ,32 */
    /* 28:6274 */     if (!ctx->f_z) {
        ctx->pc = 0x6296;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6276;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6276:
    /* JR NZ,0 */
    /* 28:6276 */     if (!ctx->f_z) {
        ctx->pc = 0x6278;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6278;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6278:
    /* NOP */
    /* 28:6278 */     /* NOP */
    /* NOP */
    /* 28:6279 */     /* NOP */
    /* JR NZ,32 */
    /* 28:627a */     if (!ctx->f_z) {
        ctx->pc = 0x629c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x627c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_627c:
    /* JR NZ,32 */
    /* 28:627c */     if (!ctx->f_z) {
        ctx->pc = 0x629e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x627e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_627e:
    /* JR NZ,32 */
    /* 28:627e */     if (!ctx->f_z) {
        ctx->pc = 0x62a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6280;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6280:
    /* JR NZ,32 */
    /* 28:6280 */     if (!ctx->f_z) {
        ctx->pc = 0x62a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6282;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6282:
    /* JR NZ,32 */
    /* 28:6282 */     if (!ctx->f_z) {
        ctx->pc = 0x62a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6284;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6284:
    /* JR NZ,32 */
    /* 28:6284 */     if (!ctx->f_z) {
        ctx->pc = 0x62a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6286;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6286; /* fallthrough */
loc_6285:
    /* JR NZ,32 */
    /* 28:6285 */     if (!ctx->f_z) {
        ctx->pc = 0x62a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6287;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6287; /* fallthrough */
loc_6286:
    /* JR NZ,32 */
    /* 28:6286 */     if (!ctx->f_z) {
        ctx->pc = 0x62a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6288;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6288; /* fallthrough */
loc_6287:
    /* JR NZ,32 */
    /* 28:6287 */     if (!ctx->f_z) {
        ctx->pc = 0x62a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6289;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6289; /* fallthrough */
loc_6288:
    /* JR NZ,32 */
    /* 28:6288 */     if (!ctx->f_z) {
        ctx->pc = 0x62aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x628a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_628a; /* fallthrough */
loc_6289:
    /* JR NZ,32 */
    /* 28:6289 */     if (!ctx->f_z) {
        ctx->pc = 0x62ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x628b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_628b; /* fallthrough */
loc_628a:
    /* JR NZ,0 */
    /* 28:628a */     if (!ctx->f_z) {
        ctx->pc = 0x628c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x628c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_628c; /* fallthrough */
loc_628b:
    /* NOP */
    /* 28:628b */     /* NOP */
    ctx->pc = 0x628c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_628c:
    /* NOP */
    /* 28:628c */     /* NOP */
    ctx->pc = 0x628d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_628d:
    /* NOP */
    /* 28:628d */     /* NOP */
    /* NOP */
    /* 28:628e */     /* NOP */
    /* NOP */
    /* 28:628f */     /* NOP */
    /* NOP */
    /* 28:6290 */     /* NOP */
    /* JR NZ,32 */
    /* 28:6291 */     if (!ctx->f_z) {
        ctx->pc = 0x62b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6293;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_6293; /* fallthrough */
loc_6292:
    /* JR NZ,32 */
    /* 28:6292 */     if (!ctx->f_z) {
        ctx->pc = 0x62b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6294;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6294; /* fallthrough */
loc_6293:
    /* JR NZ,32 */
    /* 28:6293 */     if (!ctx->f_z) {
        ctx->pc = 0x62b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6295;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6295; /* fallthrough */
loc_6294:
    /* JR NZ,32 */
    /* 28:6294 */     if (!ctx->f_z) {
        ctx->pc = 0x62b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6296;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6296; /* fallthrough */
loc_6295:
    /* JR NZ,32 */
    /* 28:6295 */     if (!ctx->f_z) {
        ctx->pc = 0x62b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6297;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6297; /* fallthrough */
loc_6296:
    /* JR NZ,32 */
    /* 28:6296 */     if (!ctx->f_z) {
        ctx->pc = 0x62b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6298;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6298; /* fallthrough */
loc_6297:
    /* JR NZ,32 */
    /* 28:6297 */     if (!ctx->f_z) {
        ctx->pc = 0x62b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6299;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6299; /* fallthrough */
loc_6298:
    /* JR NZ,32 */
    /* 28:6298 */     if (!ctx->f_z) {
        ctx->pc = 0x62ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629a; /* fallthrough */
loc_6299:
    /* JR NZ,32 */
    /* 28:6299 */     if (!ctx->f_z) {
        ctx->pc = 0x62bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629b; /* fallthrough */
loc_629a:
    /* JR NZ,32 */
    /* 28:629a */     if (!ctx->f_z) {
        ctx->pc = 0x62bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629c; /* fallthrough */
loc_629b:
    /* JR NZ,32 */
    /* 28:629b */     if (!ctx->f_z) {
        ctx->pc = 0x62bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629d; /* fallthrough */
loc_629c:
    /* JR NZ,32 */
    /* 28:629c */     if (!ctx->f_z) {
        ctx->pc = 0x62be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629e; /* fallthrough */
loc_629d:
    /* JR NZ,32 */
    /* 28:629d */     if (!ctx->f_z) {
        ctx->pc = 0x62bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_629f; /* fallthrough */
loc_629e:
    /* JR NZ,32 */
    /* 28:629e */     if (!ctx->f_z) {
        ctx->pc = 0x62c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62a0; /* fallthrough */
loc_629f:
    /* JR NZ,0 */
    /* 28:629f */     if (!ctx->f_z) {
        ctx->pc = 0x62a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62a1; /* fallthrough */
loc_62a0:
    /* NOP */
    /* 28:62a0 */     /* NOP */
    ctx->pc = 0x62a1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62a1:
    /* NOP */
    /* 28:62a1 */     /* NOP */
    ctx->pc = 0x62a2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62a2:
    /* NOP */
    /* 28:62a2 */     /* NOP */
    /* NOP */
    /* 28:62a3 */     /* NOP */
    ctx->pc = 0x62a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62a4:
    /* NOP */
    /* 28:62a4 */     /* NOP */
    /* JR NZ,32 */
    /* 28:62a5 */     if (!ctx->f_z) {
        ctx->pc = 0x62c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_62a7; /* fallthrough */
loc_62a6:
    /* JR NZ,32 */
    /* 28:62a6 */     if (!ctx->f_z) {
        ctx->pc = 0x62c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62a8; /* fallthrough */
loc_62a7:
    /* JR NZ,32 */
    /* 28:62a7 */     if (!ctx->f_z) {
        ctx->pc = 0x62c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62a9; /* fallthrough */
loc_62a8:
    /* JR NZ,32 */
    /* 28:62a8 */     if (!ctx->f_z) {
        ctx->pc = 0x62ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62aa; /* fallthrough */
loc_62a9:
    /* JR NZ,32 */
    /* 28:62a9 */     if (!ctx->f_z) {
        ctx->pc = 0x62cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ab; /* fallthrough */
loc_62aa:
    /* JR NZ,32 */
    /* 28:62aa */     if (!ctx->f_z) {
        ctx->pc = 0x62cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ac; /* fallthrough */
loc_62ab:
    /* JR NZ,32 */
    /* 28:62ab */     if (!ctx->f_z) {
        ctx->pc = 0x62cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ad; /* fallthrough */
loc_62ac:
    /* JR NZ,32 */
    /* 28:62ac */     if (!ctx->f_z) {
        ctx->pc = 0x62ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ae; /* fallthrough */
loc_62ad:
    /* JR NZ,32 */
    /* 28:62ad */     if (!ctx->f_z) {
        ctx->pc = 0x62cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62af; /* fallthrough */
loc_62ae:
    /* JR NZ,32 */
    /* 28:62ae */     if (!ctx->f_z) {
        ctx->pc = 0x62d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b0; /* fallthrough */
loc_62af:
    /* JR NZ,32 */
    /* 28:62af */     if (!ctx->f_z) {
        ctx->pc = 0x62d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b1; /* fallthrough */
loc_62b0:
    /* JR NZ,32 */
    /* 28:62b0 */     if (!ctx->f_z) {
        ctx->pc = 0x62d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b2; /* fallthrough */
loc_62b1:
    /* JR NZ,32 */
    /* 28:62b1 */     if (!ctx->f_z) {
        ctx->pc = 0x62d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b3; /* fallthrough */
loc_62b2:
    /* JR NZ,32 */
    /* 28:62b2 */     if (!ctx->f_z) {
        ctx->pc = 0x62d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b4; /* fallthrough */
loc_62b3:
    /* JR NZ,0 */
    /* 28:62b3 */     if (!ctx->f_z) {
        ctx->pc = 0x62b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62b5; /* fallthrough */
loc_62b4:
    /* NOP */
    /* 28:62b4 */     /* NOP */
    ctx->pc = 0x62b5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62b5:
    /* NOP */
    /* 28:62b5 */     /* NOP */
    ctx->pc = 0x62b6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62b6:
    /* NOP */
    /* 28:62b6 */     /* NOP */
    ctx->pc = 0x62b7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62b7:
    /* NOP */
    /* 28:62b7 */     /* NOP */
    ctx->pc = 0x62b8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62b8:
    /* NOP */
    /* 28:62b8 */     /* NOP */
    ctx->pc = 0x62b9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62b9:
    /* JR NZ,32 */
    /* 28:62b9 */     if (!ctx->f_z) {
        ctx->pc = 0x62db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62bb; /* fallthrough */
loc_62ba:
    /* JR NZ,32 */
    /* 28:62ba */     if (!ctx->f_z) {
        ctx->pc = 0x62dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62bc; /* fallthrough */
loc_62bb:
    /* JR NZ,32 */
    /* 28:62bb */     if (!ctx->f_z) {
        ctx->pc = 0x62dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62bd; /* fallthrough */
loc_62bc:
    /* JR NZ,32 */
    /* 28:62bc */     if (!ctx->f_z) {
        ctx->pc = 0x62de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62be; /* fallthrough */
loc_62bd:
    /* JR NZ,32 */
    /* 28:62bd */     if (!ctx->f_z) {
        ctx->pc = 0x62df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62bf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62bf; /* fallthrough */
loc_62be:
    /* JR NZ,32 */
    /* 28:62be */     if (!ctx->f_z) {
        ctx->pc = 0x62e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c0; /* fallthrough */
loc_62bf:
    /* JR NZ,32 */
    /* 28:62bf */     if (!ctx->f_z) {
        ctx->pc = 0x62e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c1; /* fallthrough */
loc_62c0:
    /* JR NZ,32 */
    /* 28:62c0 */     if (!ctx->f_z) {
        ctx->pc = 0x62e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c2; /* fallthrough */
loc_62c1:
    /* JR NZ,32 */
    /* 28:62c1 */     if (!ctx->f_z) {
        ctx->pc = 0x62e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c3; /* fallthrough */
loc_62c2:
    /* JR NZ,32 */
    /* 28:62c2 */     if (!ctx->f_z) {
        ctx->pc = 0x62e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c4; /* fallthrough */
loc_62c3:
    /* JR NZ,32 */
    /* 28:62c3 */     if (!ctx->f_z) {
        ctx->pc = 0x62e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c5; /* fallthrough */
loc_62c4:
    /* JR NZ,32 */
    /* 28:62c4 */     if (!ctx->f_z) {
        ctx->pc = 0x62e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c6; /* fallthrough */
loc_62c5:
    /* JR NZ,32 */
    /* 28:62c5 */     if (!ctx->f_z) {
        ctx->pc = 0x62e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c7; /* fallthrough */
loc_62c6:
    /* JR NZ,32 */
    /* 28:62c6 */     if (!ctx->f_z) {
        ctx->pc = 0x62e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c8; /* fallthrough */
loc_62c7:
    /* JR NZ,32 */
    /* 28:62c7 */     if (!ctx->f_z) {
        ctx->pc = 0x62e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62c9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62c9; /* fallthrough */
loc_62c8:
    /* JR NZ,0 */
    /* 28:62c8 */     if (!ctx->f_z) {
        ctx->pc = 0x62ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ca; /* fallthrough */
loc_62c9:
    /* NOP */
    /* 28:62c9 */     /* NOP */
    ctx->pc = 0x62ca;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62ca:
    /* NOP */
    /* 28:62ca */     /* NOP */
    ctx->pc = 0x62cb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62cb:
    /* JR NZ,32 */
    /* 28:62cb */     if (!ctx->f_z) {
        ctx->pc = 0x62ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62cd; /* fallthrough */
loc_62cc:
    /* JR NZ,32 */
    /* 28:62cc */     if (!ctx->f_z) {
        ctx->pc = 0x62ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ce; /* fallthrough */
loc_62cd:
    /* JR NZ,32 */
    /* 28:62cd */     if (!ctx->f_z) {
        ctx->pc = 0x62ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62cf; /* fallthrough */
loc_62ce:
    /* JR NZ,32 */
    /* 28:62ce */     if (!ctx->f_z) {
        ctx->pc = 0x62f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d0; /* fallthrough */
loc_62cf:
    /* JR NZ,32 */
    /* 28:62cf */     if (!ctx->f_z) {
        ctx->pc = 0x62f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d1; /* fallthrough */
loc_62d0:
    /* JR NZ,32 */
    /* 28:62d0 */     if (!ctx->f_z) {
        ctx->pc = 0x62f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d2; /* fallthrough */
loc_62d1:
    /* JR NZ,32 */
    /* 28:62d1 */     if (!ctx->f_z) {
        ctx->pc = 0x62f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d3; /* fallthrough */
loc_62d2:
    /* JR NZ,32 */
    /* 28:62d2 */     if (!ctx->f_z) {
        ctx->pc = 0x62f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d4; /* fallthrough */
loc_62d3:
    /* JR NZ,32 */
    /* 28:62d3 */     if (!ctx->f_z) {
        ctx->pc = 0x62f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d5; /* fallthrough */
loc_62d4:
    /* JR NZ,32 */
    /* 28:62d4 */     if (!ctx->f_z) {
        ctx->pc = 0x62f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d6; /* fallthrough */
loc_62d5:
    /* JR NZ,32 */
    /* 28:62d5 */     if (!ctx->f_z) {
        ctx->pc = 0x62f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d7; /* fallthrough */
loc_62d6:
    /* JR NZ,32 */
    /* 28:62d6 */     if (!ctx->f_z) {
        ctx->pc = 0x62f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d8; /* fallthrough */
loc_62d7:
    /* JR NZ,32 */
    /* 28:62d7 */     if (!ctx->f_z) {
        ctx->pc = 0x62f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d9; /* fallthrough */
loc_62d8:
    /* JR NZ,32 */
    /* 28:62d8 */     if (!ctx->f_z) {
        ctx->pc = 0x62fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62da; /* fallthrough */
loc_62d9:
    /* JR NZ,32 */
    /* 28:62d9 */     if (!ctx->f_z) {
        ctx->pc = 0x62fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62db; /* fallthrough */
loc_62da:
    /* JR NZ,0 */
    /* 28:62da */     if (!ctx->f_z) {
        ctx->pc = 0x62dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62dc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62dc; /* fallthrough */
loc_62db:
    /* NOP */
    /* 28:62db */     /* NOP */
    ctx->pc = 0x62dc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62dc:
    /* NOP */
    /* 28:62dc */     /* NOP */
    ctx->pc = 0x62dd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62dd:
    /* NOP */
    /* 28:62dd */     /* NOP */
    ctx->pc = 0x62de;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62de:
    /* NOP */
    /* 28:62de */     /* NOP */
    ctx->pc = 0x62df;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62df:
    /* NOP */
    /* 28:62df */     /* NOP */
    ctx->pc = 0x62e0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62e0:
    /* NOP */
    /* 28:62e0 */     /* NOP */
    ctx->pc = 0x62e1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62e1:
    /* NOP */
    /* 28:62e1 */     /* NOP */
    ctx->pc = 0x62e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62e2:
    /* NOP */
    /* 28:62e2 */     /* NOP */
    ctx->pc = 0x62e3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62e3:
    /* JR NZ,32 */
    /* 28:62e3 */     if (!ctx->f_z) {
        ctx->pc = 0x6305;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62e5; /* fallthrough */
loc_62e4:
    /* JR NZ,32 */
    /* 28:62e4 */     if (!ctx->f_z) {
        ctx->pc = 0x6306;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62e6; /* fallthrough */
loc_62e5:
    /* JR NZ,32 */
    /* 28:62e5 */     if (!ctx->f_z) {
        ctx->pc = 0x6307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62e7; /* fallthrough */
loc_62e6:
    /* JR NZ,32 */
    /* 28:62e6 */     if (!ctx->f_z) {
        ctx->pc = 0x6308;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62e8; /* fallthrough */
loc_62e7:
    /* JR NZ,32 */
    /* 28:62e7 */     if (!ctx->f_z) {
        ctx->pc = 0x6309;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62e9; /* fallthrough */
loc_62e8:
    /* JR NZ,32 */
    /* 28:62e8 */     if (!ctx->f_z) {
        ctx->pc = 0x630a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ea; /* fallthrough */
loc_62e9:
    /* JR NZ,32 */
    /* 28:62e9 */     if (!ctx->f_z) {
        ctx->pc = 0x630b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62eb; /* fallthrough */
loc_62ea:
    /* JR NZ,32 */
    /* 28:62ea */     if (!ctx->f_z) {
        ctx->pc = 0x630c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ec; /* fallthrough */
loc_62eb:
    /* JR NZ,32 */
    /* 28:62eb */     if (!ctx->f_z) {
        ctx->pc = 0x630d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ed; /* fallthrough */
loc_62ec:
    /* JR NZ,32 */
    /* 28:62ec */     if (!ctx->f_z) {
        ctx->pc = 0x630e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ee; /* fallthrough */
loc_62ed:
    /* JR NZ,32 */
    /* 28:62ed */     if (!ctx->f_z) {
        ctx->pc = 0x630f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ef; /* fallthrough */
loc_62ee:
    /* JR NZ,0 */
    /* 28:62ee */     if (!ctx->f_z) {
        ctx->pc = 0x62f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62f0; /* fallthrough */
loc_62ef:
    /* NOP */
    /* 28:62ef */     /* NOP */
    ctx->pc = 0x62f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f0:
    /* NOP */
    /* 28:62f0 */     /* NOP */
    ctx->pc = 0x62f1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f1:
    /* NOP */
    /* 28:62f1 */     /* NOP */
    ctx->pc = 0x62f2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f2:
    /* NOP */
    /* 28:62f2 */     /* NOP */
    ctx->pc = 0x62f3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f3:
    /* NOP */
    /* 28:62f3 */     /* NOP */
    ctx->pc = 0x62f4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f4:
    /* NOP */
    /* 28:62f4 */     /* NOP */
    ctx->pc = 0x62f5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f5:
    /* NOP */
    /* 28:62f5 */     /* NOP */
    ctx->pc = 0x62f6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f6:
    /* NOP */
    /* 28:62f6 */     /* NOP */
    ctx->pc = 0x62f7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_62f7:
    /* JR NZ,32 */
    /* 28:62f7 */     if (!ctx->f_z) {
        ctx->pc = 0x6319;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62f9; /* fallthrough */
loc_62f8:
    /* JR NZ,32 */
    /* 28:62f8 */     if (!ctx->f_z) {
        ctx->pc = 0x631a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62fa; /* fallthrough */
loc_62f9:
    /* JR NZ,32 */
    /* 28:62f9 */     if (!ctx->f_z) {
        ctx->pc = 0x631b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62fb; /* fallthrough */
loc_62fa:
    /* JR NZ,32 */
    /* 28:62fa */     if (!ctx->f_z) {
        ctx->pc = 0x631c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62fc; /* fallthrough */
loc_62fb:
    /* JR NZ,32 */
    /* 28:62fb */     if (!ctx->f_z) {
        ctx->pc = 0x631d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62fd; /* fallthrough */
loc_62fc:
    /* JR NZ,32 */
    /* 28:62fc */     if (!ctx->f_z) {
        ctx->pc = 0x631e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62fe; /* fallthrough */
loc_62fd:
    /* JR NZ,32 */
    /* 28:62fd */     if (!ctx->f_z) {
        ctx->pc = 0x631f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62ff; /* fallthrough */
loc_62fe:
    /* JR NZ,32 */
    /* 28:62fe */     if (!ctx->f_z) {
        ctx->pc = 0x6320;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6300; /* fallthrough */
loc_62ff:
    /* JR NZ,32 */
    /* 28:62ff */     if (!ctx->f_z) {
        ctx->pc = 0x6321;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6301;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6301; /* fallthrough */
loc_6300:
    /* JR NZ,32 */
    /* 28:6300 */     if (!ctx->f_z) {
        ctx->pc = 0x6322;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6302;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6302; /* fallthrough */
loc_6301:
    /* JR NZ,32 */
    /* 28:6301 */     if (!ctx->f_z) {
        ctx->pc = 0x6323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6303; /* fallthrough */
loc_6302:
    /* JR NZ,0 */
    /* 28:6302 */     if (!ctx->f_z) {
        ctx->pc = 0x6304;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6304;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6304; /* fallthrough */
loc_6303:
    /* NOP */
    /* 28:6303 */     /* NOP */
    ctx->pc = 0x6304;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6304:
    /* NOP */
    /* 28:6304 */     /* NOP */
    ctx->pc = 0x6305;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6305:
    /* NOP */
    /* 28:6305 */     /* NOP */
    ctx->pc = 0x6306;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6306:
    /* NOP */
    /* 28:6306 */     /* NOP */
    ctx->pc = 0x6307;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6307:
    /* NOP */
    /* 28:6307 */     /* NOP */
    ctx->pc = 0x6308;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6308:
    /* NOP */
    /* 28:6308 */     /* NOP */
    ctx->pc = 0x6309;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6309:
    /* NOP */
    /* 28:6309 */     /* NOP */
    ctx->pc = 0x630a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_630a:
    /* JR NZ,32 */
    /* 28:630a */     if (!ctx->f_z) {
        ctx->pc = 0x632c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_630c; /* fallthrough */
loc_630b:
    /* JR NZ,32 */
    /* 28:630b */     if (!ctx->f_z) {
        ctx->pc = 0x632d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_630d; /* fallthrough */
loc_630c:
    /* JR NZ,32 */
    /* 28:630c */     if (!ctx->f_z) {
        ctx->pc = 0x632e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_630e; /* fallthrough */
loc_630d:
    /* JR NZ,32 */
    /* 28:630d */     if (!ctx->f_z) {
        ctx->pc = 0x632f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x630f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_630f; /* fallthrough */
loc_630e:
    /* JR NZ,32 */
    /* 28:630e */     if (!ctx->f_z) {
        ctx->pc = 0x6330;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6310;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6310; /* fallthrough */
loc_630f:
    /* JR NZ,0 */
    /* 28:630f */     if (!ctx->f_z) {
        ctx->pc = 0x6311;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6311;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6311; /* fallthrough */
loc_6310:
    /* NOP */
    /* 28:6310 */     /* NOP */
    ctx->pc = 0x6311;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6311:
    /* NOP */
    /* 28:6311 */     /* NOP */
    /* NOP */
    /* 28:6312 */     /* NOP */
    /* NOP */
    /* 28:6313 */     /* NOP */
    /* NOP */
    /* 28:6314 */     /* NOP */
    /* NOP */
    /* 28:6315 */     /* NOP */
    /* NOP */
    /* 28:6316 */     /* NOP */
    /* NOP */
    /* 28:6317 */     /* NOP */
    /* NOP */
    /* 28:6318 */     /* NOP */
    ctx->pc = 0x6319;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6319:
    /* NOP */
    /* 28:6319 */     /* NOP */
    ctx->pc = 0x631a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631a:
    /* NOP */
    /* 28:631a */     /* NOP */
    ctx->pc = 0x631b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631b:
    /* NOP */
    /* 28:631b */     /* NOP */
    ctx->pc = 0x631c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631c:
    /* NOP */
    /* 28:631c */     /* NOP */
    ctx->pc = 0x631d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631d:
    /* NOP */
    /* 28:631d */     /* NOP */
    ctx->pc = 0x631e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631e:
    /* NOP */
    /* 28:631e */     /* NOP */
    ctx->pc = 0x631f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_631f:
    /* NOP */
    /* 28:631f */     /* NOP */
    ctx->pc = 0x6320;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6320:
    /* NOP */
    /* 28:6320 */     /* NOP */
    ctx->pc = 0x6321;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6321:
    /* NOP */
    /* 28:6321 */     /* NOP */
    ctx->pc = 0x6322;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6322:
    /* NOP */
    /* 28:6322 */     /* NOP */
    ctx->pc = 0x6323;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6323:
    /* NOP */
    /* 28:6323 */     /* NOP */
    /* NOP */
    /* 28:6324 */     /* NOP */
    /* NOP */
    /* 28:6325 */     /* NOP */
    /* NOP */
    /* 28:6326 */     /* NOP */
    /* NOP */
    /* 28:6327 */     /* NOP */
    /* NOP */
    /* 28:6328 */     /* NOP */
    /* NOP */
    /* 28:6329 */     /* NOP */
    /* NOP */
    /* 28:632a */     /* NOP */
    /* NOP */
    /* 28:632b */     /* NOP */
    ctx->pc = 0x632c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_632c:
    /* NOP */
    /* 28:632c */     /* NOP */
    ctx->pc = 0x632d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_632d:
    /* NOP */
    /* 28:632d */     /* NOP */
    ctx->pc = 0x632e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_632e:
    /* NOP */
    /* 28:632e */     /* NOP */
    ctx->pc = 0x632f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_632f:
    /* NOP */
    /* 28:632f */     /* NOP */
    ctx->pc = 0x6330;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6330:
    /* NOP */
    /* 28:6330 */     /* NOP */
    /* NOP */
    /* 28:6331 */     /* NOP */
    /* NOP */
    /* 28:6332 */     /* NOP */
    /* NOP */
    /* 28:6333 */     /* NOP */
    /* NOP */
    /* 28:6334 */     /* NOP */
    /* NOP */
    /* 28:6335 */     /* NOP */
    /* NOP */
    /* 28:6336 */     /* NOP */
    /* NOP */
    /* 28:6337 */     /* NOP */
    /* NOP */
    /* 28:6338 */     /* NOP */
    /* NOP */
    /* 28:6339 */     /* NOP */
    /* NOP */
    /* 28:633a */     /* NOP */
    /* NOP */
    /* 28:633b */     /* NOP */
    /* NOP */
    /* 28:633c */     /* NOP */
    /* NOP */
    /* 28:633d */     /* NOP */
    /* NOP */
    /* 28:633e */     /* NOP */
    /* NOP */
    /* 28:633f */     /* NOP */
    /* NOP */
    /* 28:6340 */     /* NOP */
    /* NOP */
    /* 28:6341 */     /* NOP */
    /* NOP */
    /* 28:6342 */     /* NOP */
    /* NOP */
    /* 28:6343 */     /* NOP */
    /* NOP */
    /* 28:6344 */     /* NOP */
    /* NOP */
    /* 28:6345 */     /* NOP */
    /* NOP */
    /* 28:6346 */     /* NOP */
    /* NOP */
    /* 28:6347 */     /* NOP */
    /* NOP */
    /* 28:6348 */     /* NOP */
    /* NOP */
    /* 28:6349 */     /* NOP */
    /* NOP */
    /* 28:634a */     /* NOP */
    /* NOP */
    /* 28:634b */     /* NOP */
    /* NOP */
    /* 28:634c */     /* NOP */
    /* NOP */
    /* 28:634d */     /* NOP */
    /* NOP */
    /* 28:634e */     /* NOP */
    /* NOP */
    /* 28:634f */     /* NOP */
    /* NOP */
    /* 28:6350 */     /* NOP */
    /* NOP */
    /* 28:6351 */     /* NOP */
    /* NOP */
    /* 28:6352 */     /* NOP */
    /* NOP */
    /* 28:6353 */     /* NOP */
    /* NOP */
    /* 28:6354 */     /* NOP */
    /* NOP */
    /* 28:6355 */     /* NOP */
    /* NOP */
    /* 28:6356 */     /* NOP */
    /* NOP */
    /* 28:6357 */     /* NOP */
    /* NOP */
    /* 28:6358 */     /* NOP */
    /* NOP */
    /* 28:6359 */     /* NOP */
    /* NOP */
    /* 28:635a */     /* NOP */
    /* NOP */
    /* 28:635b */     /* NOP */
    /* NOP */
    /* 28:635c */     /* NOP */
    /* NOP */
    /* 28:635d */     /* NOP */
    /* NOP */
    /* 28:635e */     /* NOP */
    /* NOP */
    /* 28:635f */     /* NOP */
    /* NOP */
    /* 28:6360 */     /* NOP */
    /* NOP */
    /* 28:6361 */     /* NOP */
    /* NOP */
    /* 28:6362 */     /* NOP */
    /* NOP */
    /* 28:6363 */     /* NOP */
    /* NOP */
    /* 28:6364 */     /* NOP */
    /* NOP */
    /* 28:6365 */     /* NOP */
    /* NOP */
    /* 28:6366 */     /* NOP */
    /* NOP */
    /* 28:6367 */     /* NOP */
    ctx->pc = 0x6368;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_6368:
    /* LD BC,$0202 */
    /* 28:6368 */     ctx->bc = 0x0202;
    /* INC BC */
    /* 28:636b */     ctx->bc++;
    /* INC B */
    /* 28:636c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 28:636d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD BC,$0202 */
    /* 28:636e */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 28:6371 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 28:6372 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 28:6373 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$06 */
    /* 28:6374 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 28:6376 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 28:6378 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 28:637a */     ctx->b = 0x06;
    /* RLCA */
    /* 28:637c */     gb_rlca(ctx);
    /* LD ($0a09),SP */
    /* 28:637d */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* CP $0b */
    /* 28:6380 */     gb_cp8(ctx, 0x0b);
    /* RLCA */
    /* 28:6382 */     gb_rlca(ctx);
    /* CP $09 */
    /* 28:6383 */     gb_cp8(ctx, 0x09);
    /* LD A,(BC) */
    /* 28:6385 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $0b */
    /* 28:6386 */     gb_cp8(ctx, 0x0b);
    /* INC C */
    /* 28:6388 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:6389 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 28:638a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:638b */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 28:638c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:638d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 28:638e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:638f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$fe */
    /* 28:6390 */     ctx->c = 0xfe;
    /* CP $fe */
    /* 28:6392 */     gb_cp8(ctx, 0xfe);
    /* RRCA */
    /* 28:6394 */     gb_rrca(ctx);
    /* STOP */
    /* 28:6395 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 28:6397 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:6398 */     ctx->de++;
    /* CP $08 */
    /* 28:6399 */     gb_cp8(ctx, 0x08);
    /* INC D */
    /* 28:639b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:639c */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 28:639d */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 28:639f */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 28:63a1 */     ctx->d = 0x15;
    /* LD D,$17 */
    /* 28:63a3 */     ctx->d = 0x17;
    /* JR 24 */
    /* 28:63a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x63bf; return;
loc_63bf:
    /* DAA */
    /* 28:63bf */     gb_daa(ctx);
    /* JR Z,41 */
    /* 28:63c0 */     if (ctx->f_z) {
        ctx->pc = 0x63eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63c2:
    /* CP $0b */
    /* 28:63c2 */     gb_cp8(ctx, 0x0b);
    /* LD A,(HL+) */
    /* 28:63c4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:63c4 */     ctx->hl++;
    /* DEC HL */
    /* 28:63c5 */     ctx->hl--;
    /* INC L */
    /* 28:63c6 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD D,$15 */
    /* 28:63c7 */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 28:63c9 */     ctx->d = 0x15;
    /* LD D,$2e */
    /* 28:63cb */     ctx->d = 0x2e;
    /* CPL */
    /* 28:63cd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,49 */
    /* 28:63ce */     if (!ctx->f_c) {
        ctx->pc = 0x6401;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63d0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_63d0:
    /* LD (HL-),A */
    /* 28:63d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:63d0 */     ctx->hl--;
    /* INC SP */
    /* 28:63d1 */     ctx->sp++;
    /* INC (HL) */
    /* 28:63d2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:63d3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:63d4 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:63d6 */     if (ctx->f_c) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_63d8:
    /* LD A,(HL-) */
    /* 28:63d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:63d8 */     ctx->hl--;
    /* DEC SP */
    /* 28:63d9 */     ctx->sp--;
    /* INC A */
    /* 28:63da */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,$0c */
    /* 28:63db */     ctx->d = 0x0c;
    /* DEC C */
    /* 28:63dd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 28:63de */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC A */
    /* 28:63df */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC L */
    /* 28:63e0 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,$3f */
    /* 28:63e1 */     ctx->a = 0x3f;
    /* LD B,B */
    /* 28:63e3 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:63e4 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:63e5 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:63e6 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:63e7 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:63e8 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:63e9 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:63ea */     ctx->b = ctx->a;
    ctx->pc = 0x63eb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_63eb:
    /* LD C,B */
    /* 28:63eb */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:63ec */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:63ed */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:63ee */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:63ef */     ctx->c = ctx->h;
    /* DEC D */
    /* 28:63f0 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 28:63f1 */     ctx->d = 0x15;
    /* LD C,L */
    /* 28:63f3 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:63f4 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:63f5 */     ctx->c = ctx->a;
    /* LD D,B */
    /* 28:63f6 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 28:63f7 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 28:63f8 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 28:63f9 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 28:63fa */     ctx->d = ctx->h;
    /* LD D,L */
    /* 28:63fb */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 28:63fc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:63fd */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:63fe */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:63ff */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:6400 */     ctx->e = ctx->d;
    ctx->pc = 0x6401;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6401:
    /* LD E,E */
    /* 28:6401 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:6402 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:6403 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:6404 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:6405 */     ctx->e = ctx->a;
    /* LD H,B */
    /* 28:6406 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 28:6407 */     ctx->h = ctx->c;
    /* LD H,D */
    /* 28:6408 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:6409 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 28:640a */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:640b */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:640c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:640d */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:640e */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:640f */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:6410 */     ctx->l = ctx->d;
    ctx->pc = 0x6411;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6411:
    /* LD L,E */
    /* 28:6411 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:6412 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:6413 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:6414 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:6415 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 28:6416 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:6417 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:6418 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 28:6419 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:641a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:641b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 28:641c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x641d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x641d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:641d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:641e */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:641f */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:6420 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:6421 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:6422 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 28:6423 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:6424 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:6425 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 28:6426 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 28:6427 */     gb_rra(ctx);
    /* ADD A,C */
    /* 28:6428 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:6429 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 28:642a */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:642b */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 28:642c */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:642d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:642e */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:642f */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:6430 */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 28:6431 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:6432 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:6433 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:6434 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:6435 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:6436 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 28:6437 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:6438 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:6439 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:643a */     gb_sub8(ctx, ctx->e);
    /* DEC BC */
    /* 28:643b */     ctx->bc--;
    /* SUB H */
    /* 28:643c */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:643d */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:643e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:643f */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:6440 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:6441 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:6442 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:6443 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6444 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6445 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:6446 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:6447 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 28:6448 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 28:6449 */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:644a */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:644b */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:644c */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:644d */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:644e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 28:644f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* AND A */
    /* 28:6450 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:6451 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x6452;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6452 in bank 40 */
    return;
}

/* Function at 28:63a7 */
void func_28_63a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63a7: goto loc_63a7;
        case 0x63cf: goto loc_63cf;
        case 0x63d8: goto loc_63d8;
        case 0x63eb: goto loc_63eb;
        case 0x6401: goto loc_6401;
        case 0x6411: goto loc_6411;
        default: break;
    }

loc_63a7:
    /* ADD HL,DE */
    /* 28:63a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(DE) */
    /* 28:63a8 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC DE */
    /* 28:63a9 */     ctx->de--;
    /* INC E */
    /* 28:63aa */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC E */
    /* 28:63ab */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$18 */
    /* 28:63ac */     ctx->e = 0x18;
    /* JR 31 */
    /* 28:63ae */     gb_tick(ctx, 12);
    ctx->pc = 0x63cf; return;
loc_63cf:
    /* LD SP,$3332 */
    /* 28:63cf */     ctx->sp = 0x3332;
    /* INC (HL) */
    /* 28:63d2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:63d3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:63d4 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:63d6 */     if (ctx->f_c) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_63d8:
    /* LD A,(HL-) */
    /* 28:63d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:63d8 */     ctx->hl--;
    /* DEC SP */
    /* 28:63d9 */     ctx->sp--;
    /* INC A */
    /* 28:63da */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,$0c */
    /* 28:63db */     ctx->d = 0x0c;
    /* DEC C */
    /* 28:63dd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 28:63de */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC A */
    /* 28:63df */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC L */
    /* 28:63e0 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,$3f */
    /* 28:63e1 */     ctx->a = 0x3f;
    /* LD B,B */
    /* 28:63e3 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:63e4 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:63e5 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:63e6 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:63e7 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:63e8 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:63e9 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:63ea */     ctx->b = ctx->a;
    ctx->pc = 0x63eb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_63eb:
    /* LD C,B */
    /* 28:63eb */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:63ec */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:63ed */     ctx->c = ctx->d;
    /* LD C,E */
    /* 28:63ee */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:63ef */     ctx->c = ctx->h;
    /* DEC D */
    /* 28:63f0 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 28:63f1 */     ctx->d = 0x15;
    /* LD C,L */
    /* 28:63f3 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:63f4 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:63f5 */     ctx->c = ctx->a;
    /* LD D,B */
    /* 28:63f6 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 28:63f7 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 28:63f8 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 28:63f9 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 28:63fa */     ctx->d = ctx->h;
    /* LD D,L */
    /* 28:63fb */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 28:63fc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:63fd */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:63fe */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:63ff */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:6400 */     ctx->e = ctx->d;
    ctx->pc = 0x6401;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6401:
    /* LD E,E */
    /* 28:6401 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:6402 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:6403 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:6404 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:6405 */     ctx->e = ctx->a;
    /* LD H,B */
    /* 28:6406 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 28:6407 */     ctx->h = ctx->c;
    /* LD H,D */
    /* 28:6408 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:6409 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 28:640a */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:640b */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:640c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:640d */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:640e */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:640f */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:6410 */     ctx->l = ctx->d;
    ctx->pc = 0x6411;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6411:
    /* LD L,E */
    /* 28:6411 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:6412 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:6413 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:6414 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:6415 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 28:6416 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:6417 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:6418 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 28:6419 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:641a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:641b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 28:641c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x641d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x641d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:641d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:641e */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:641f */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:6420 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:6421 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:6422 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 28:6423 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:6424 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:6425 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 28:6426 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 28:6427 */     gb_rra(ctx);
    /* ADD A,C */
    /* 28:6428 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:6429 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 28:642a */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:642b */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 28:642c */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:642d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:642e */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:642f */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:6430 */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 28:6431 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:6432 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:6433 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:6434 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:6435 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:6436 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 28:6437 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:6438 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:6439 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:643a */     gb_sub8(ctx, ctx->e);
    /* DEC BC */
    /* 28:643b */     ctx->bc--;
    /* SUB H */
    /* 28:643c */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:643d */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:643e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:643f */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:6440 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:6441 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:6442 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:6443 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6444 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6445 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:6446 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:6447 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 28:6448 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 28:6449 */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:644a */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:644b */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:644c */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:644d */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:644e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 28:644f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* AND A */
    /* 28:6450 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:6451 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x6452;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6452 in bank 40 */
    return;
}

/* Function at 28:6453 */
void func_28_6453(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6453: goto loc_6453;
        case 0x646c: goto loc_646c;
        case 0x6470: goto loc_6470;
        case 0x6474: goto loc_6474;
        default: break;
    }

loc_6453:
    /* XOR C */
    /* 28:6453 */     gb_xor8(ctx, ctx->c);
    /* AND A */
    /* 28:6454 */     gb_and8(ctx, ctx->a);
    /* XOR D */
    /* 28:6455 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:6456 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:6457 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:6458 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:6459 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:645a */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 28:645b */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:645c */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:645d */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:645e */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:645f */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:6460 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:6461 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:6462 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:6463 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:6464 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:6465 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:6466 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:6467 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:6468 */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:6469 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 28:646a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 28:646b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x646c;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_646c:
    /* POP BC */
    /* 28:646c */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 28:646d */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6470;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6470:
    /* PUSH BC */
    /* 28:6470 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:6471 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:6473 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6474;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6474:
    /* RET */
    /* 28:6474 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:6475 */
void func_28_6475(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6475: goto loc_6475;
        case 0x6478: goto loc_6478;
        case 0x647d: goto loc_647d;
        case 0x647e: goto loc_647e;
        case 0x647f: goto loc_647f;
        case 0x6483: goto loc_6483;
        case 0x6487: goto loc_6487;
        default: break;
    }

loc_6475:
    /* JP Z,$bdb9 */
    /* 28:6475 */     if (ctx->f_z) {
        ctx->pc = 0xbdb9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6478;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6478:
    /* SET n,r */
    /* 28:6478 */     ctx->h |= (1 << 1);
    /* CALL $cbce */
    /* 28:647a */     gb_push16(ctx, 0x647d);
    ctx->pc = 0xcbce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_647d:
    /* RST $08 */
    /* 28:647d */     gb_push16(ctx, 0x647e);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647e:
    /* RET NC */
    /* 28:647e */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x647f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_647f:
    /* POP DE */
    /* 28:647f */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 28:6480 */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6483;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6483:
    /* PUSH DE */
    /* 28:6483 */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 28:6484 */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:6486 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6487;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6487:
    /* RETI */
    /* 28:6487 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6488 in bank 40 */
    return;
}

/* Function at 28:6720 */
void func_28_6720(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6720: goto loc_6720;
        case 0x6722: goto loc_6722;
        case 0x6726: goto loc_6726;
        case 0x672c: goto loc_672c;
        default: break;
    }

loc_6720:
    /* CP A */
    /* 28:6720 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 28:6721 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6722;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6722:
    /* POP BC */
    /* 28:6722 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 28:6723 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6726;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6726:
    /* NOP */
    /* 28:6726 */     /* NOP */
    /* INC BC */
    /* 28:6727 */     ctx->bc++;
    /* PUSH BC */
    /* 28:6728 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:6729 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:672b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x672c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_672c:
    /* RET */
    /* 28:672c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:672d */
void func_28_672d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x672d: goto loc_672d;
        case 0x6730: goto loc_6730;
        case 0x673f: goto loc_673f;
        case 0x6740: goto loc_6740;
        case 0x6741: goto loc_6741;
        case 0x674c: goto loc_674c;
        case 0x6753: goto loc_6753;
        case 0x6754: goto loc_6754;
        case 0x6755: goto loc_6755;
        default: break;
    }

loc_672d:
    /* JP Z,$0201 */
    /* 28:672d */     if (ctx->f_z) {
        ctx->pc = 0x201;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6730;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6730:
    /* INC B */
    /* 28:6730 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 28:6731 */     /* NOP */
    /* LD BC,$1e02 */
    /* 28:6732 */     ctx->bc = 0x1e02;
    /* LD E,$b1 */
    /* 28:6735 */     ctx->e = 0xb1;
    /* OR D */
    /* 28:6737 */     gb_or8(ctx, ctx->d);
    /* LD E,$cb */
    /* 28:6738 */     ctx->e = 0xcb;
    /* LD B,$07 */
    /* 28:673a */     ctx->b = 0x07;
    /* CALL Z,$cecd */
    /* 28:673c */     if (ctx->f_z) {
        gb_push16(ctx, 0x673f);
        ctx->pc = 0xcecd;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x673f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_673f:
    /* RST $08 */
    /* 28:673f */     gb_push16(ctx, 0x6740);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6740:
    /* RET NC */
    /* 28:6740 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6741;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6741:
    /* POP DE */
    /* 28:6741 */     ctx->de = gb_pop16(ctx);
    /* CP $08 */
    /* 28:6742 */     gb_cp8(ctx, 0x08);
    /* DEC B */
    /* 28:6744 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$fe */
    /* 28:6745 */     ctx->b = 0xfe;
    /* LD ($d3d2),SP */
    /* 28:6747 */     gb_write16(ctx, 0xd3d2, ctx->sp);
    /* CP A */
    /* 28:674a */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 28:674b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x674c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_674c:
    /* LD E,$1e */
    /* 28:674c */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:674e */     ctx->e = 0x1e;
    /* CALL NC,$d6d5 */
    /* 28:6750 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6753);
        ctx->pc = 0xd6d5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6753;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6753:
    /* RST $10 */
    /* 28:6753 */     gb_push16(ctx, 0x6754);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6754:
    /* RET C */
    /* 28:6754 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6755;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6755:
    /* RETI */
    /* 28:6755 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* fallthrough to function */
    func_28_6756(ctx);
    return;
}

/* Function at 28:6756 */
void func_28_6756(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6756: goto loc_6756;
        case 0x67a9: goto loc_67a9;
        case 0x67cb: goto loc_67cb;
        case 0x6938: goto loc_6938;
        case 0x694c: goto loc_694c;
        case 0x6961: goto loc_6961;
        case 0x6985: goto loc_6985;
        case 0x69a7: goto loc_69a7;
        case 0x69ca: goto loc_69ca;
        case 0x69de: goto loc_69de;
        case 0x69e9: goto loc_69e9;
        case 0x69ea: goto loc_69ea;
        case 0x69eb: goto loc_69eb;
        case 0x6a0f: goto loc_6a0f;
        default: break;
    }

loc_6756:
    /* LD E,$1e */
    /* 28:6756 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:6758 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:675a */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:675c */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:675e */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:6760 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:6762 */     ctx->e = 0x1e;
    /* ADD HL,BC */
    /* 28:6764 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 28:6765 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 28:6766 */     ctx->bc--;
    /* INC C */
    /* 28:6767 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:6768 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 28:6769 */     ctx->c = 0x0f;
    /* STOP */
    /* 28:676b */     gb_stop(ctx);
    /* LD E,$1e */
    /* 28:676d */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:676f */     ctx->e = 0x1e;
    /* LD DE,$1e12 */
    /* 28:6771 */     ctx->de = 0x1e12;
    /* LD E,$1e */
    /* 28:6774 */     ctx->e = 0x1e;
    /* LD E,$13 */
    /* 28:6776 */     ctx->e = 0x13;
    /* INC E */
    /* 28:6778 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:6779 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 28:677f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 28:6780 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,$1e */
    /* 28:6781 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:6783 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 28:6785 */     ctx->e = 0x1e;
    /* LD E,$11 */
    /* 28:6787 */     ctx->e = 0x11;
    /* LD (DE),A */
    /* 28:6789 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD E,$1e */
    /* 28:678a */     ctx->e = 0x1e;
    /* DEC D */
    /* 28:678c */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 28:678d */     ctx->d = 0x17;
    /* JR 24 */
    /* 28:678f */     gb_tick(ctx, 12);
    ctx->pc = 0x67a9; return;
loc_67a9:
    /* NOP */
    /* 28:67a9 */     /* NOP */
    /* NOP */
    /* 28:67aa */     /* NOP */
    /* NOP */
    /* 28:67ab */     /* NOP */
    /* NOP */
    /* 28:67ac */     /* NOP */
    /* NOP */
    /* 28:67ad */     /* NOP */
    /* NOP */
    /* 28:67ae */     /* NOP */
    /* NOP */
    /* 28:67af */     /* NOP */
    /* NOP */
    /* 28:67b0 */     /* NOP */
    /* NOP */
    /* 28:67b1 */     /* NOP */
    /* NOP */
    /* 28:67b2 */     /* NOP */
    /* NOP */
    /* 28:67b3 */     /* NOP */
    /* NOP */
    /* 28:67b4 */     /* NOP */
    /* NOP */
    /* 28:67b5 */     /* NOP */
    /* NOP */
    /* 28:67b6 */     /* NOP */
    /* NOP */
    /* 28:67b7 */     /* NOP */
    /* NOP */
    /* 28:67b8 */     /* NOP */
    /* NOP */
    /* 28:67b9 */     /* NOP */
    /* NOP */
    /* 28:67ba */     /* NOP */
    /* NOP */
    /* 28:67bb */     /* NOP */
    /* NOP */
    /* 28:67bc */     /* NOP */
    /* NOP */
    /* 28:67bd */     /* NOP */
    /* NOP */
    /* 28:67be */     /* NOP */
    /* NOP */
    /* 28:67bf */     /* NOP */
    /* NOP */
    /* 28:67c0 */     /* NOP */
    /* NOP */
    /* 28:67c1 */     /* NOP */
    /* NOP */
    /* 28:67c2 */     /* NOP */
    /* NOP */
    /* 28:67c3 */     /* NOP */
    /* NOP */
    /* 28:67c4 */     /* NOP */
    /* NOP */
    /* 28:67c5 */     /* NOP */
    /* NOP */
    /* 28:67c6 */     /* NOP */
    /* NOP */
    /* 28:67c7 */     /* NOP */
    /* NOP */
    /* 28:67c8 */     /* NOP */
    /* NOP */
    /* 28:67c9 */     /* NOP */
    /* NOP */
    /* 28:67ca */     /* NOP */
    ctx->pc = 0x67cb;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_67cb:
    /* NOP */
    /* 28:67cb */     /* NOP */
    /* NOP */
    /* 28:67cc */     /* NOP */
    /* NOP */
    /* 28:67cd */     /* NOP */
    /* NOP */
    /* 28:67ce */     /* NOP */
    /* NOP */
    /* 28:67cf */     /* NOP */
    /* NOP */
    /* 28:67d0 */     /* NOP */
    /* NOP */
    /* 28:67d1 */     /* NOP */
    /* NOP */
    /* 28:67d2 */     /* NOP */
    /* NOP */
    /* 28:67d3 */     /* NOP */
    /* NOP */
    /* 28:67d4 */     /* NOP */
    /* NOP */
    /* 28:67d5 */     /* NOP */
    /* NOP */
    /* 28:67d6 */     /* NOP */
    /* NOP */
    /* 28:67d7 */     /* NOP */
    /* NOP */
    /* 28:67d8 */     /* NOP */
    /* NOP */
    /* 28:67d9 */     /* NOP */
    /* NOP */
    /* 28:67da */     /* NOP */
    /* NOP */
    /* 28:67db */     /* NOP */
    /* NOP */
    /* 28:67dc */     /* NOP */
    /* NOP */
    /* 28:67dd */     /* NOP */
    /* NOP */
    /* 28:67de */     /* NOP */
    /* NOP */
    /* 28:67df */     /* NOP */
    /* NOP */
    /* 28:67e0 */     /* NOP */
    /* NOP */
    /* 28:67e1 */     /* NOP */
    /* NOP */
    /* 28:67e2 */     /* NOP */
    /* NOP */
    /* 28:67e3 */     /* NOP */
    /* NOP */
    /* 28:67e4 */     /* NOP */
    /* NOP */
    /* 28:67e5 */     /* NOP */
    /* NOP */
    /* 28:67e6 */     /* NOP */
    /* NOP */
    /* 28:67e7 */     /* NOP */
    /* NOP */
    /* 28:67e8 */     /* NOP */
    /* NOP */
    /* 28:67e9 */     /* NOP */
    /* NOP */
    /* 28:67ea */     /* NOP */
    /* NOP */
    /* 28:67eb */     /* NOP */
    /* NOP */
    /* 28:67ec */     /* NOP */
    /* NOP */
    /* 28:67ed */     /* NOP */
    /* NOP */
    /* 28:67ee */     /* NOP */
    /* NOP */
    /* 28:67ef */     /* NOP */
    /* NOP */
    /* 28:67f0 */     /* NOP */
    /* NOP */
    /* 28:67f1 */     /* NOP */
    /* NOP */
    /* 28:67f2 */     /* NOP */
    /* NOP */
    /* 28:67f3 */     /* NOP */
    /* NOP */
    /* 28:67f4 */     /* NOP */
    /* NOP */
    /* 28:67f5 */     /* NOP */
    /* NOP */
    /* 28:67f6 */     /* NOP */
    /* NOP */
    /* 28:67f7 */     /* NOP */
    /* NOP */
    /* 28:67f8 */     /* NOP */
    /* NOP */
    /* 28:67f9 */     /* NOP */
    /* NOP */
    /* 28:67fa */     /* NOP */
    /* NOP */
    /* 28:67fb */     /* NOP */
    /* NOP */
    /* 28:67fc */     /* NOP */
    /* NOP */
    /* 28:67fd */     /* NOP */
    /* NOP */
    /* 28:67fe */     /* NOP */
    /* NOP */
    /* 28:67ff */     /* NOP */
    /* NOP */
    /* 28:6800 */     /* NOP */
    /* NOP */
    /* 28:6801 */     /* NOP */
    /* NOP */
    /* 28:6802 */     /* NOP */
    /* NOP */
    /* 28:6803 */     /* NOP */
    /* NOP */
    /* 28:6804 */     /* NOP */
    /* NOP */
    /* 28:6805 */     /* NOP */
    /* NOP */
    /* 28:6806 */     /* NOP */
    /* NOP */
    /* 28:6807 */     /* NOP */
    /* NOP */
    /* 28:6808 */     /* NOP */
    /* NOP */
    /* 28:6809 */     /* NOP */
    /* NOP */
    /* 28:680a */     /* NOP */
    /* NOP */
    /* 28:680b */     /* NOP */
    /* NOP */
    /* 28:680c */     /* NOP */
    /* NOP */
    /* 28:680d */     /* NOP */
    /* NOP */
    /* 28:680e */     /* NOP */
    /* NOP */
    /* 28:680f */     /* NOP */
    /* NOP */
    /* 28:6810 */     /* NOP */
    /* NOP */
    /* 28:6811 */     /* NOP */
    /* NOP */
    /* 28:6812 */     /* NOP */
    /* NOP */
    /* 28:6813 */     /* NOP */
    /* NOP */
    /* 28:6814 */     /* NOP */
    /* NOP */
    /* 28:6815 */     /* NOP */
    /* NOP */
    /* 28:6816 */     /* NOP */
    /* NOP */
    /* 28:6817 */     /* NOP */
    /* NOP */
    /* 28:6818 */     /* NOP */
    /* NOP */
    /* 28:6819 */     /* NOP */
    /* NOP */
    /* 28:681a */     /* NOP */
    /* NOP */
    /* 28:681b */     /* NOP */
    /* NOP */
    /* 28:681c */     /* NOP */
    /* NOP */
    /* 28:681d */     /* NOP */
    /* NOP */
    /* 28:681e */     /* NOP */
    /* NOP */
    /* 28:681f */     /* NOP */
    /* NOP */
    /* 28:6820 */     /* NOP */
    /* NOP */
    /* 28:6821 */     /* NOP */
    /* NOP */
    /* 28:6822 */     /* NOP */
    /* NOP */
    /* 28:6823 */     /* NOP */
    /* NOP */
    /* 28:6824 */     /* NOP */
    /* NOP */
    /* 28:6825 */     /* NOP */
    /* NOP */
    /* 28:6826 */     /* NOP */
    /* NOP */
    /* 28:6827 */     /* NOP */
    /* NOP */
    /* 28:6828 */     /* NOP */
    /* NOP */
    /* 28:6829 */     /* NOP */
    /* NOP */
    /* 28:682a */     /* NOP */
    /* NOP */
    /* 28:682b */     /* NOP */
    /* NOP */
    /* 28:682c */     /* NOP */
    /* NOP */
    /* 28:682d */     /* NOP */
    /* NOP */
    /* 28:682e */     /* NOP */
    /* NOP */
    /* 28:682f */     /* NOP */
    /* NOP */
    /* 28:6830 */     /* NOP */
    /* NOP */
    /* 28:6831 */     /* NOP */
    /* NOP */
    /* 28:6832 */     /* NOP */
    /* NOP */
    /* 28:6833 */     /* NOP */
    /* NOP */
    /* 28:6834 */     /* NOP */
    /* NOP */
    /* 28:6835 */     /* NOP */
    /* NOP */
    /* 28:6836 */     /* NOP */
    /* NOP */
    /* 28:6837 */     /* NOP */
    /* NOP */
    /* 28:6838 */     /* NOP */
    /* NOP */
    /* 28:6839 */     /* NOP */
    /* NOP */
    /* 28:683a */     /* NOP */
    /* NOP */
    /* 28:683b */     /* NOP */
    /* NOP */
    /* 28:683c */     /* NOP */
    /* NOP */
    /* 28:683d */     /* NOP */
    /* NOP */
    /* 28:683e */     /* NOP */
    /* NOP */
    /* 28:683f */     /* NOP */
    /* NOP */
    /* 28:6840 */     /* NOP */
    /* NOP */
    /* 28:6841 */     /* NOP */
    /* NOP */
    /* 28:6842 */     /* NOP */
    /* NOP */
    /* 28:6843 */     /* NOP */
    /* NOP */
    /* 28:6844 */     /* NOP */
    /* NOP */
    /* 28:6845 */     /* NOP */
    /* NOP */
    /* 28:6846 */     /* NOP */
    /* NOP */
    /* 28:6847 */     /* NOP */
    /* NOP */
    /* 28:6848 */     /* NOP */
    /* NOP */
    /* 28:6849 */     /* NOP */
    /* NOP */
    /* 28:684a */     /* NOP */
    /* NOP */
    /* 28:684b */     /* NOP */
    /* NOP */
    /* 28:684c */     /* NOP */
    /* NOP */
    /* 28:684d */     /* NOP */
    /* NOP */
    /* 28:684e */     /* NOP */
    /* NOP */
    /* 28:684f */     /* NOP */
    /* NOP */
    /* 28:6850 */     /* NOP */
    /* NOP */
    /* 28:6851 */     /* NOP */
    /* NOP */
    /* 28:6852 */     /* NOP */
    /* NOP */
    /* 28:6853 */     /* NOP */
    /* NOP */
    /* 28:6854 */     /* NOP */
    /* NOP */
    /* 28:6855 */     /* NOP */
    /* NOP */
    /* 28:6856 */     /* NOP */
    /* NOP */
    /* 28:6857 */     /* NOP */
    /* NOP */
    /* 28:6858 */     /* NOP */
    /* NOP */
    /* 28:6859 */     /* NOP */
    /* NOP */
    /* 28:685a */     /* NOP */
    /* NOP */
    /* 28:685b */     /* NOP */
    /* NOP */
    /* 28:685c */     /* NOP */
    /* NOP */
    /* 28:685d */     /* NOP */
    /* NOP */
    /* 28:685e */     /* NOP */
    /* NOP */
    /* 28:685f */     /* NOP */
    /* NOP */
    /* 28:6860 */     /* NOP */
    /* NOP */
    /* 28:6861 */     /* NOP */
    /* NOP */
    /* 28:6862 */     /* NOP */
    /* NOP */
    /* 28:6863 */     /* NOP */
    /* NOP */
    /* 28:6864 */     /* NOP */
    /* NOP */
    /* 28:6865 */     /* NOP */
    /* NOP */
    /* 28:6866 */     /* NOP */
    /* NOP */
    /* 28:6867 */     /* NOP */
    /* NOP */
    /* 28:6868 */     /* NOP */
    /* NOP */
    /* 28:6869 */     /* NOP */
    /* NOP */
    /* 28:686a */     /* NOP */
    /* NOP */
    /* 28:686b */     /* NOP */
    /* NOP */
    /* 28:686c */     /* NOP */
    /* NOP */
    /* 28:686d */     /* NOP */
    /* NOP */
    /* 28:686e */     /* NOP */
    /* NOP */
    /* 28:686f */     /* NOP */
    /* NOP */
    /* 28:6870 */     /* NOP */
    /* NOP */
    /* 28:6871 */     /* NOP */
    /* NOP */
    /* 28:6872 */     /* NOP */
    /* NOP */
    /* 28:6873 */     /* NOP */
    /* NOP */
    /* 28:6874 */     /* NOP */
    /* NOP */
    /* 28:6875 */     /* NOP */
    /* NOP */
    /* 28:6876 */     /* NOP */
    /* NOP */
    /* 28:6877 */     /* NOP */
    /* NOP */
    /* 28:6878 */     /* NOP */
    /* NOP */
    /* 28:6879 */     /* NOP */
    /* NOP */
    /* 28:687a */     /* NOP */
    /* NOP */
    /* 28:687b */     /* NOP */
    /* NOP */
    /* 28:687c */     /* NOP */
    /* NOP */
    /* 28:687d */     /* NOP */
    /* NOP */
    /* 28:687e */     /* NOP */
    /* NOP */
    /* 28:687f */     /* NOP */
    /* NOP */
    /* 28:6880 */     /* NOP */
    /* NOP */
    /* 28:6881 */     /* NOP */
    /* NOP */
    /* 28:6882 */     /* NOP */
    /* NOP */
    /* 28:6883 */     /* NOP */
    /* NOP */
    /* 28:6884 */     /* NOP */
    /* NOP */
    /* 28:6885 */     /* NOP */
    /* NOP */
    /* 28:6886 */     /* NOP */
    /* NOP */
    /* 28:6887 */     /* NOP */
    /* NOP */
    /* 28:6888 */     /* NOP */
    /* NOP */
    /* 28:6889 */     /* NOP */
    /* NOP */
    /* 28:688a */     /* NOP */
    /* NOP */
    /* 28:688b */     /* NOP */
    /* NOP */
    /* 28:688c */     /* NOP */
    /* NOP */
    /* 28:688d */     /* NOP */
    /* NOP */
    /* 28:688e */     /* NOP */
    /* NOP */
    /* 28:688f */     /* NOP */
    /* NOP */
    /* 28:6890 */     /* NOP */
    /* NOP */
    /* 28:6891 */     /* NOP */
    /* NOP */
    /* 28:6892 */     /* NOP */
    /* NOP */
    /* 28:6893 */     /* NOP */
    /* NOP */
    /* 28:6894 */     /* NOP */
    /* NOP */
    /* 28:6895 */     /* NOP */
    /* NOP */
    /* 28:6896 */     /* NOP */
    /* NOP */
    /* 28:6897 */     /* NOP */
    /* NOP */
    /* 28:6898 */     /* NOP */
    /* NOP */
    /* 28:6899 */     /* NOP */
    /* NOP */
    /* 28:689a */     /* NOP */
    /* NOP */
    /* 28:689b */     /* NOP */
    /* NOP */
    /* 28:689c */     /* NOP */
    /* NOP */
    /* 28:689d */     /* NOP */
    /* NOP */
    /* 28:689e */     /* NOP */
    /* NOP */
    /* 28:689f */     /* NOP */
    /* NOP */
    /* 28:68a0 */     /* NOP */
    /* NOP */
    /* 28:68a1 */     /* NOP */
    /* NOP */
    /* 28:68a2 */     /* NOP */
    /* NOP */
    /* 28:68a3 */     /* NOP */
    /* NOP */
    /* 28:68a4 */     /* NOP */
    /* NOP */
    /* 28:68a5 */     /* NOP */
    /* NOP */
    /* 28:68a6 */     /* NOP */
    /* NOP */
    /* 28:68a7 */     /* NOP */
    /* NOP */
    /* 28:68a8 */     /* NOP */
    /* NOP */
    /* 28:68a9 */     /* NOP */
    /* NOP */
    /* 28:68aa */     /* NOP */
    /* NOP */
    /* 28:68ab */     /* NOP */
    /* NOP */
    /* 28:68ac */     /* NOP */
    /* NOP */
    /* 28:68ad */     /* NOP */
    /* NOP */
    /* 28:68ae */     /* NOP */
    /* NOP */
    /* 28:68af */     /* NOP */
    /* NOP */
    /* 28:68b0 */     /* NOP */
    /* NOP */
    /* 28:68b1 */     /* NOP */
    /* NOP */
    /* 28:68b2 */     /* NOP */
    /* NOP */
    /* 28:68b3 */     /* NOP */
    /* NOP */
    /* 28:68b4 */     /* NOP */
    /* NOP */
    /* 28:68b5 */     /* NOP */
    /* NOP */
    /* 28:68b6 */     /* NOP */
    /* NOP */
    /* 28:68b7 */     /* NOP */
    /* NOP */
    /* 28:68b8 */     /* NOP */
    /* NOP */
    /* 28:68b9 */     /* NOP */
    /* NOP */
    /* 28:68ba */     /* NOP */
    /* NOP */
    /* 28:68bb */     /* NOP */
    /* NOP */
    /* 28:68bc */     /* NOP */
    /* NOP */
    /* 28:68bd */     /* NOP */
    /* NOP */
    /* 28:68be */     /* NOP */
    /* NOP */
    /* 28:68bf */     /* NOP */
    /* NOP */
    /* 28:68c0 */     /* NOP */
    /* NOP */
    /* 28:68c1 */     /* NOP */
    /* NOP */
    /* 28:68c2 */     /* NOP */
    /* NOP */
    /* 28:68c3 */     /* NOP */
    /* NOP */
    /* 28:68c4 */     /* NOP */
    /* NOP */
    /* 28:68c5 */     /* NOP */
    /* NOP */
    /* 28:68c6 */     /* NOP */
    /* NOP */
    /* 28:68c7 */     /* NOP */
    /* NOP */
    /* 28:68c8 */     /* NOP */
    /* NOP */
    /* 28:68c9 */     /* NOP */
    /* NOP */
    /* 28:68ca */     /* NOP */
    /* NOP */
    /* 28:68cb */     /* NOP */
    /* NOP */
    /* 28:68cc */     /* NOP */
    /* NOP */
    /* 28:68cd */     /* NOP */
    /* NOP */
    /* 28:68ce */     /* NOP */
    /* NOP */
    /* 28:68cf */     /* NOP */
    /* NOP */
    /* 28:68d0 */     /* NOP */
    /* NOP */
    /* 28:68d1 */     /* NOP */
    /* NOP */
    /* 28:68d2 */     /* NOP */
    /* NOP */
    /* 28:68d3 */     /* NOP */
    /* NOP */
    /* 28:68d4 */     /* NOP */
    /* NOP */
    /* 28:68d5 */     /* NOP */
    /* NOP */
    /* 28:68d6 */     /* NOP */
    /* NOP */
    /* 28:68d7 */     /* NOP */
    /* NOP */
    /* 28:68d8 */     /* NOP */
    /* NOP */
    /* 28:68d9 */     /* NOP */
    /* NOP */
    /* 28:68da */     /* NOP */
    /* NOP */
    /* 28:68db */     /* NOP */
    /* NOP */
    /* 28:68dc */     /* NOP */
    /* NOP */
    /* 28:68dd */     /* NOP */
    /* NOP */
    /* 28:68de */     /* NOP */
    /* NOP */
    /* 28:68df */     /* NOP */
    /* NOP */
    /* 28:68e0 */     /* NOP */
    /* NOP */
    /* 28:68e1 */     /* NOP */
    /* NOP */
    /* 28:68e2 */     /* NOP */
    /* NOP */
    /* 28:68e3 */     /* NOP */
    /* NOP */
    /* 28:68e4 */     /* NOP */
    /* NOP */
    /* 28:68e5 */     /* NOP */
    /* NOP */
    /* 28:68e6 */     /* NOP */
    /* NOP */
    /* 28:68e7 */     /* NOP */
    /* NOP */
    /* 28:68e8 */     /* NOP */
    /* NOP */
    /* 28:68e9 */     /* NOP */
    /* NOP */
    /* 28:68ea */     /* NOP */
    /* NOP */
    /* 28:68eb */     /* NOP */
    /* NOP */
    /* 28:68ec */     /* NOP */
    /* NOP */
    /* 28:68ed */     /* NOP */
    /* NOP */
    /* 28:68ee */     /* NOP */
    /* NOP */
    /* 28:68ef */     /* NOP */
    /* NOP */
    /* 28:68f0 */     /* NOP */
    /* NOP */
    /* 28:68f1 */     /* NOP */
    /* NOP */
    /* 28:68f2 */     /* NOP */
    /* NOP */
    /* 28:68f3 */     /* NOP */
    /* NOP */
    /* 28:68f4 */     /* NOP */
    /* NOP */
    /* 28:68f5 */     /* NOP */
    /* NOP */
    /* 28:68f6 */     /* NOP */
    /* NOP */
    /* 28:68f7 */     /* NOP */
    /* NOP */
    /* 28:68f8 */     /* NOP */
    /* NOP */
    /* 28:68f9 */     /* NOP */
    /* NOP */
    /* 28:68fa */     /* NOP */
    /* NOP */
    /* 28:68fb */     /* NOP */
    /* NOP */
    /* 28:68fc */     /* NOP */
    /* NOP */
    /* 28:68fd */     /* NOP */
    /* NOP */
    /* 28:68fe */     /* NOP */
    /* NOP */
    /* 28:68ff */     /* NOP */
    /* INC H */
    /* 28:6900 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6901 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6902 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6903 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6904 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6905 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6906 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),C */
    /* 28:6907 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC H */
    /* 28:6908 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6909 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:690a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:690b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:690c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:690d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 28:690e */     gb_adc8(ctx, ctx->d);
    /* INC H */
    /* 28:690f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),C */
    /* 28:6910 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,E */
    /* 28:6911 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:6912 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:6913 */     gb_adc8(ctx, ctx->l);
    /* INC H */
    /* 28:6914 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6915 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6916 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 28:6917 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* INC H */
    /* 28:6918 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6919 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:691a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:691b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:691c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,$07 */
    /* 28:691d */     ctx->b = 0x07;
    /* INC H */
    /* 28:691f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6920 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),C */
    /* 28:6921 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,D */
    /* 28:6922 */     gb_adc8(ctx, ctx->d);
    /* INC H */
    /* 28:6923 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6924 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,E */
    /* 28:6925 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6926 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6927 */     gb_sbc8(ctx, ctx->l);
    /* LD C,$0f */
    /* 28:6928 */     ctx->c = 0x0f;
    /* DEC L */
    /* 28:692a */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 28:692b */     ctx->l = 0x2f;
    /* INC H */
    /* 28:692d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC BC */
    /* 28:692e */     ctx->bc--;
    /* INC C */
    /* 28:692f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC H */
    /* 28:6930 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,$17 */
    /* 28:6931 */     ctx->d = 0x17;
    /* INC H */
    /* 28:6933 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6934 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6935 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR Z,41 */
    /* 28:6936 */     if (ctx->f_z) {
        ctx->pc = 0x6961;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6938;
    gb_tick(ctx, 1476);
    if (ctx->stopped) return;
loc_6938:
    /* LD A,(HL+) */
    /* 28:6938 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:6938 */     ctx->hl++;
    /* XOR E */
    /* 28:6939 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:693a */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:693b */     gb_xor8(ctx, ctx->l);
    /* LD E,$1f */
    /* 28:693c */     ctx->e = 0x1f;
    /* DEC A */
    /* 28:693e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:693f */     ctx->a = 0x3f;
    /* INC H */
    /* 28:6941 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC DE */
    /* 28:6942 */     ctx->de--;
    /* INC E */
    /* 28:6943 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC H */
    /* 28:6944 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,$27 */
    /* 28:6945 */     ctx->h = 0x27;
    /* INC H */
    /* 28:6947 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6948 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6949 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR C,57 */
    /* 28:694a */     if (ctx->f_c) {
        ctx->pc = 0x6985;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x694c;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_694c:
    /* LD A,(HL-) */
    /* 28:694c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:694c */     ctx->hl--;
    /* XOR E */
    /* 28:694d */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:694e */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:694f */     gb_xor8(ctx, ctx->l);
    /* LD C,(HL) */
    /* 28:6950 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:6951 */     ctx->c = ctx->a;
    /* LD L,L */
    /* 28:6952 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:6953 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:6954 */     ctx->l = ctx->a;
    /* INC H */
    /* 28:6955 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC HL */
    /* 28:6956 */     ctx->hl--;
    /* INC L */
    /* 28:6957 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC H */
    /* 28:6958 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),$37 */
    /* 28:6959 */     gb_write8(ctx, ctx->hl, 0x37);
    /* INC H */
    /* 28:695b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:695c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:695d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,B */
    /* 28:695e */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:695f */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:6960 */     ctx->c = ctx->d;
    ctx->pc = 0x6961;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6961:
    /* CP E */
    /* 28:6961 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:6962 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:6963 */     gb_cp8(ctx, ctx->l);
    /* LD E,(HL) */
    /* 28:6964 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:6965 */     ctx->e = ctx->a;
    /* LD A,L */
    /* 28:6966 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:6967 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:6968 */     ctx->a = ctx->a;
    /* INC H */
    /* 28:6969 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC SP */
    /* 28:696a */     ctx->sp--;
    /* INC A */
    /* 28:696b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 28:696c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,(HL) */
    /* 28:696d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:696e */     ctx->b = ctx->a;
    /* INC H */
    /* 28:696f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6970 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6971 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD E,B */
    /* 28:6972 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:6973 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:6974 */     ctx->e = ctx->d;
    /* SBC A,E */
    /* 28:6975 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6976 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6977 */     gb_sbc8(ctx, ctx->l);
    /* INC H */
    /* 28:6978 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6979 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL),C */
    /* 28:697a */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC H */
    /* 28:697b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:697c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:697d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:697e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:697f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6980 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,(HL) */
    /* 28:6981 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:6982 */     ctx->d = ctx->a;
    /* INC H */
    /* 28:6983 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6984 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x6985;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_6985:
    /* INC H */
    /* 28:6985 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD L,B */
    /* 28:6986 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:6987 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:6988 */     ctx->l = ctx->d;
    /* XOR E */
    /* 28:6989 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:698a */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:698b */     gb_xor8(ctx, ctx->l);
    /* INC H */
    /* 28:698c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:698d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:698e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:698f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6990 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6991 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6992 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6993 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:6994 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,(HL) */
    /* 28:6995 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:6996 */     ctx->h = ctx->a;
    /* ADD A,L */
    /* 28:6997 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:6998 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:6999 */     gb_add8(ctx, ctx->a);
    /* ADC A,D */
    /* 28:699a */     gb_adc8(ctx, ctx->d);
    /* LD A,C */
    /* 28:699b */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:699c */     ctx->a = ctx->d;
    /* ADC A,E */
    /* 28:699d */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:699e */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:699f */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 28:69a0 */     /* NOP */
    /* LD BC,$0302 */
    /* 28:69a1 */     ctx->bc = 0x0302;
    /* LD (HL),C */
    /* 28:69a4 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* INC H */
    /* 28:69a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:69a6 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x69a7;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_69a7:
    /* INC H */
    /* 28:69a7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:69a8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 28:69a9 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SUB H */
    /* 28:69aa */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:69ab */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:69ac */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:69ad */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:69ae */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:69af */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:69b0 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:69b1 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:69b2 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:69b3 */     gb_sbc8(ctx, ctx->l);
    /* STOP */
    /* 28:69b4 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 28:69b6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:69b7 */     ctx->de++;
    /* ADD A,C */
    /* 28:69b8 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69b9 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:69ba */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69bb */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:69bc */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69bd */     gb_add8(ctx, ctx->b);
    /* AND H */
    /* 28:69be */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:69bf */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:69c0 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:69c1 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:69c2 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 28:69c3 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:69c4 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:69c5 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:69c6 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:69c7 */     gb_xor8(ctx, ctx->l);
    /* JR NZ,33 */
    /* 28:69c8 */     if (!ctx->f_z) {
        ctx->pc = 0x69eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69ca;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_69ca:
    /* LD (HL+),A */
    /* 28:69ca */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:69ca */     ctx->hl++;
    /* INC HL */
    /* 28:69cb */     ctx->hl++;
    /* SUB C */
    /* 28:69cc */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 28:69cd */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:69ce */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 28:69cf */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:69d0 */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 28:69d1 */     gb_sub8(ctx, ctx->b);
    /* OR H */
    /* 28:69d2 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:69d3 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:69d4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:69d5 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:69d6 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:69d7 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:69d8 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:69d9 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:69da */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:69db */     gb_cp8(ctx, ctx->l);
    /* JR NC,49 */
    /* 28:69dc */     if (!ctx->f_c) {
        ctx->pc = 0x6a0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x69de;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_69de:
    /* LD (HL-),A */
    /* 28:69de */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:69de */     ctx->hl--;
    /* INC SP */
    /* 28:69df */     ctx->sp++;
    /* ADD A,C */
    /* 28:69e0 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69e1 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:69e2 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69e3 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:69e4 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 28:69e5 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$c6c5 */
    /* 28:69e6 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x69e9);
        ctx->pc = 0xc6c5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69e9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_69e9:
    /* RST $00 */
    /* 28:69e9 */     gb_push16(ctx, 0x69ea);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ea:
    /* RET Z */
    /* 28:69ea */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x69eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69eb:
    /* RET */
    /* 28:69eb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a0f:
    /* PUSH HL */
    /* 28:6a0f */     gb_push16(ctx, ctx->hl);
    /* AND $e7 */
    /* 28:6a10 */     gb_and8(ctx, 0xe7);
    /* ADD SP,-23 */
    /* 28:6a12 */     gb_add_sp(ctx, -23);
    /* LD ($eceb),A */
    /* 28:6a14 */     gb_write8(ctx, 0xeceb, ctx->a);
    ctx->pc = 0x6a17;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a17 in bank 40 */
    return;
}

/* Function at 28:69ec */
void func_28_69ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69ec: goto loc_69ec;
        case 0x69ef: goto loc_69ef;
        case 0x69f2: goto loc_69f2;
        case 0x69fd: goto loc_69fd;
        case 0x69fe: goto loc_69fe;
        case 0x69ff: goto loc_69ff;
        default: break;
    }

loc_69ec:
    /* JP Z,$cccb */
    /* 28:69ec */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_69ef:
    /* CALL $4140 */
    /* 28:69ef */     gb_push16(ctx, 0x69f2);
    ctx->pc = 0x4140;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69f2:
    /* LD B,D */
    /* 28:69f2 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:69f3 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:69f4 */     ctx->b = ctx->h;
    /* SUB B */
    /* 28:69f5 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:69f6 */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 28:69f7 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 28:69f8 */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 28:69f9 */     gb_sub8(ctx, ctx->b);
    /* CALL NC,$d6d5 */
    /* 28:69fa */     if (!ctx->f_c) {
        gb_push16(ctx, 0x69fd);
        ctx->pc = 0xd6d5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x69fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_69fd:
    /* RST $10 */
    /* 28:69fd */     gb_push16(ctx, 0x69fe);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69fe:
    /* RET C */
    /* 28:69fe */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x69ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69ff:
    /* RETI */
    /* 28:69ff */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6a00 in bank 40 */
    return;
}

/* Function at 28:6c87 */
void func_28_6c87(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c87: goto loc_6c87;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cc9: goto loc_6cc9;
        default: break;
    }

loc_6c87:
    /* SUB E */
    /* 28:6c87 */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:6c88 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:6c89 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:6c8a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:6c8b */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:6c8c */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:6c8d */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:6c8e */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:6c8f */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6c90 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6c91 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:6c92 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:6c93 */     gb_sbc8(ctx, ctx->a);
    /* LD D,H */
    /* 28:6c94 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 28:6c95 */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 28:6c96 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 28:6c97 */     ctx->d = ctx->a;
    /* AND B */
    /* 28:6c98 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 28:6c99 */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:6c9a */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:6c9b */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:6c9c */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:6c9d */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:6c9e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:6c9f */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:6ca0 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 28:6ca1 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:6ca2 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:6ca3 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:6ca4 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:6ca5 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:6ca6 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:6ca7 */     gb_xor8(ctx, ctx->a);
    /* LD C,H */
    /* 28:6ca8 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 28:6ca9 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:6caa */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:6cab */     ctx->c = ctx->a;
    /* OR B */
    /* 28:6cac */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:6cad */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:6cae */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:6caf */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:6cb0 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:6cb1 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:6cb2 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:6cb3 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:6cb4 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:6cb5 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:6cb6 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:6cb7 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:6cb8 */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:6cb9 */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:6cba */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 28:6cbb */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 28:6cbc */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:6cbd */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:6cbe */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:6cbf */     ctx->e = ctx->a;
    /* XOR L */
    /* 28:6cc0 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:6cc1 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$c4c3 */
    /* 28:6cc2 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_6cc5:
    /* PUSH BC */
    /* 28:6cc5 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 28:6cc6 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:6cc8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6cc9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6cc9:
    /* RET */
    /* 28:6cc9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:6cd5 */
void func_28_6cd5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cd5: goto loc_6cd5;
        case 0x6cd9: goto loc_6cd9;
        case 0x6cdd: goto loc_6cdd;
        default: break;
    }

loc_6cd5:
    /* POP DE */
    /* 28:6cd5 */     ctx->de = gb_pop16(ctx);
    /* JP NZ,$d4d3 */
    /* 28:6cd6 */     if (!ctx->f_z) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cd9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cd9:
    /* PUSH DE */
    /* 28:6cd9 */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 28:6cda */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:6cdc */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6cdd:
    /* RETI */
    /* 28:6cdd */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6cde in bank 40 */
    return;
}

/* Function at 28:6edc */
void func_28_6edc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6edc: goto loc_6edc;
        case 0x6f29: goto loc_6f29;
        default: break;
    }

loc_6edc:
    /* LD D,B */
    /* 28:6edc */     ctx->d = ctx->b;
    /* LD D,C */
    /* 28:6edd */     ctx->d = ctx->c;
    /* RRCA */
    /* 28:6ede */     gb_rrca(ctx);
    /* RLCA */
    /* 28:6edf */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee0 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee1 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee2 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee3 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee4 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee5 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee6 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee7 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee8 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ee9 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eea */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eeb */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eec */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eed */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eee */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eef */     gb_rlca(ctx);
    /* LD H,B */
    /* 28:6ef0 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 28:6ef1 */     ctx->h = ctx->c;
    /* RRA */
    /* 28:6ef2 */     gb_rra(ctx);
    /* RLCA */
    /* 28:6ef3 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ef4 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ef5 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6ef6 */     gb_rlca(ctx);
    /* DEC B */
    /* 28:6ef7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 28:6ef8 */     ctx->b = 0x07;
    /* RLCA */
    /* 28:6efa */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6efb */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6efc */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6efd */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6efe */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6eff */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f00 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f01 */     gb_rlca(ctx);
    /* STOP */
    /* 28:6f02 */     gb_stop(ctx);
    /* RLCA */
    /* 28:6f04 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f05 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f06 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f07 */     gb_rlca(ctx);
    /* LD (DE),A */
    /* 28:6f08 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 28:6f09 */     ctx->de++;
    /* INC D */
    /* 28:6f0a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:6f0b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 28:6f0c */     ctx->d = 0x17;
    /* JR 25 */
    /* 28:6f0e */     gb_tick(ctx, 12);
    ctx->pc = 0x6f29; return;
loc_6f29:
    /* RLCA */
    /* 28:6f29 */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f2a */     gb_rlca(ctx);
    /* RLCA */
    /* 28:6f2b */     gb_rlca(ctx);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f2c in bank 40 */
    return;
}

/* Function at 28:6fa6 */
void func_28_6fa6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fa6: goto loc_6fa6;
        default: break;
    }

loc_6fa6:
    /* ADD A,B */
    /* 28:6fa6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fa7 */     gb_add8(ctx, ctx->b);
    /* SUB D */
    /* 28:6fa8 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:6fa9 */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:6faa */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 28:6fab */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:6fac */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:6fad */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:6fae */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:6faf */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:6fb0 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:6fb1 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:6fb2 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:6fb3 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:6fb4 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 28:6fb5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fb6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fb7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fb8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fb9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fba */     gb_add8(ctx, ctx->b);
    /* AND C */
    /* 28:6fbb */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 28:6fbc */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 28:6fbd */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 28:6fbe */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 28:6fbf */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:6fc0 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 28:6fc1 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 28:6fc2 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 28:6fc3 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 28:6fc4 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 28:6fc5 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 28:6fc6 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 28:6fc7 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 28:6fc8 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 28:6fc9 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 28:6fca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fcb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fcc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fcd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fce */     gb_add8(ctx, ctx->b);
    /* OR C */
    /* 28:6fcf */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 28:6fd0 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:6fd1 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:6fd2 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 28:6fd3 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 28:6fd4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 28:6fd5 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 28:6fd6 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 28:6fd7 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 28:6fd8 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 28:6fd9 */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 28:6fda */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 28:6fdb */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 28:6fdc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 28:6fdd */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 28:6fde */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fdf */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fe0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fe1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fe2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fe3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 28:6fe4 */     gb_add8(ctx, ctx->b);
    /* JP $c5c4 */
    /* 28:6fe5 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
}

/* Function at 28:6fe8 */
void func_28_6fe8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fe8: goto loc_6fe8;
        case 0x6feb: goto loc_6feb;
        default: break;
    }

loc_6fe8:
    /* ADD A,$c7 */
    /* 28:6fe8 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:6fea */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6feb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6feb:
    /* RET */
    /* 28:6feb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:7279 */
void func_28_7279(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7279: goto loc_7279;
        default: break;
    }

loc_7279:
    /* SBC A,$dd */
    /* 28:7279 */     gb_sbc8(ctx, 0xdd);
    /* LD (HL),B */
    /* 28:727b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:727c */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:727d */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 28:727e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:727f */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:7280 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* SBC A,$dd */
    /* 28:7281 */     gb_sbc8(ctx, 0xdd);
    /* SBC A,$ed */
    /* 28:7283 */     gb_sbc8(ctx, 0xed);
    /* CP D */
    /* 28:7285 */     gb_cp8(ctx, ctx->d);
    /* PUSH HL */
    /* 28:7286 */     gb_push16(ctx, ctx->hl);
    /* AND $f4 */
    /* 28:7287 */     gb_and8(ctx, 0xf4);
    /* XOR (HL) */
    /* 28:7289 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RETI */
    /* 28:728a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 124);
    return;
    /* warning: fallthrough to unanalyzed code at 0x728b in bank 40 */
    return;
}

/* Function at 28:72ab */
void func_28_72ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72ab: goto loc_72ab;
        case 0x72ae: goto loc_72ae;
        case 0x72c2: goto loc_72c2;
        default: break;
    }

loc_72ab:
    /* JP NZ,$c2c3 */
    /* 28:72ab */     if (!ctx->f_z) {
        ctx->pc = 0xc2c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ae;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72ae:
    /* PUSH AF */
    /* 28:72ae */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* OR $b2 */
    /* 28:72af */     gb_or8(ctx, 0xb2);
    /* OR E */
    /* 28:72b1 */     gb_or8(ctx, ctx->e);
    /* OR D */
    /* 28:72b2 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:72b3 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 28:72b4 */     gb_or8(ctx, ctx->h);
    /* LD L,D */
    /* 28:72b5 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:72b6 */     ctx->l = ctx->e;
    /* LD L,B */
    /* 28:72b7 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 28:72b8 */     ctx->a = ctx->b;
    /* OR A */
    /* 28:72b9 */     gb_or8(ctx, ctx->a);
    /* OR A */
    /* 28:72ba */     gb_or8(ctx, ctx->a);
    /* LD A,C */
    /* 28:72bb */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:72bc */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:72bd */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:72be */     ctx->a = ctx->h;
    /* JP NZ,$c2c3 */
    /* 28:72bf */     if (!ctx->f_z) {
        ctx->pc = 0xc2c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72c2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_72c2:
    /* JP $b2c2 */
    /* 28:72c2 */     gb_tick(ctx, 16);
    ctx->pc = 0xb2c2; return;
}

/* Function at 28:7441 */
void func_28_7441(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7441: goto loc_7441;
        case 0x7451: goto loc_7451;
        case 0x7455: goto loc_7455;
        case 0x7477: goto loc_7477;
        case 0x747e: goto loc_747e;
        case 0x7486: goto loc_7486;
        case 0x749b: goto loc_749b;
        case 0x74af: goto loc_74af;
        case 0x74bf: goto loc_74bf;
        default: break;
    }

loc_7441:
    /* LD BC,$0302 */
    /* 28:7441 */     ctx->bc = 0x0302;
    /* INC B */
    /* 28:7444 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 28:7445 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 28:7446 */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 28:7448 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 28:744b */     ctx->bc--;
    /* INC C */
    /* 28:744c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 28:744d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 28:744e */     ctx->c = 0x0f;
    /* RET NZ */
    /* 28:7450 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7451;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7451:
    /* POP BC */
    /* 28:7451 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$10c2 */
    /* 28:7452 */     if (!ctx->f_z) {
        ctx->pc = 0x10c2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7455:
    /* LD DE,$1312 */
    /* 28:7455 */     ctx->de = 0x1312;
    /* INC D */
    /* 28:7458 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 28:7459 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 28:745a */     ctx->d = 0x17;
    /* JR 25 */
    /* 28:745c */     gb_tick(ctx, 12);
    ctx->pc = 0x7477; return;
loc_7477:
    /* CPL */
    /* 28:7477 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH ($FF00+$e1),A */
    /* 28:7478 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* LDH (C),A */
    /* 28:747a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 28:747b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NC,49 */
    /* 28:747c */     if (!ctx->f_c) {
        ctx->pc = 0x74af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x747e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_747e:
    /* LD (HL-),A */
    /* 28:747e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:747e */     ctx->hl--;
    /* INC SP */
    /* 28:747f */     ctx->sp++;
    /* INC (HL) */
    /* 28:7480 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:7481 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:7482 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:7484 */     if (ctx->f_c) {
        ctx->pc = 0x74bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7486;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7486:
    /* LD A,(HL-) */
    /* 28:7486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:7486 */     ctx->hl--;
    /* DEC SP */
    /* 28:7487 */     ctx->sp--;
    /* INC A */
    /* 28:7488 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 28:7489 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:748a */     ctx->a = 0x3f;
    /* LDH A,($FF00+$f1) */
    /* 28:748c */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LDH A,(C) */
    /* 28:748e */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 28:748f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 28:7490 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:7491 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:7492 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:7493 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:7494 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:7495 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:7496 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:7497 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:7498 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:7499 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:749a */     ctx->c = ctx->d;
    ctx->pc = 0x749b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_749b:
    /* LD C,E */
    /* 28:749b */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:749c */     ctx->c = ctx->h;
    /* LD C,L */
    /* 28:749d */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:749e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:749f */     ctx->c = ctx->a;
    /* JP $c5c4 */
    /* 28:74a0 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
loc_74af:
    /* LD E,E */
    /* 28:74af */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:74b0 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:74b1 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:74b2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:74b3 */     ctx->e = ctx->a;
    ctx->pc = 0x74b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74b4 in bank 40 */
    return;
loc_74bf:
    /* LD H,A */
    /* 28:74bf */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:74c0 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:74c1 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:74c2 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:74c3 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:74c4 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:74c5 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:74c6 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:74c7 */     ctx->l = ctx->a;
    ctx->pc = 0x74c8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74c8 in bank 40 */
    return;
}

/* Function at 28:745e */
void func_28_745e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x745e: goto loc_745e;
        case 0x7465: goto loc_7465;
        case 0x7469: goto loc_7469;
        case 0x7472: goto loc_7472;
        case 0x747e: goto loc_747e;
        case 0x7486: goto loc_7486;
        case 0x749b: goto loc_749b;
        case 0x74af: goto loc_74af;
        case 0x74bf: goto loc_74bf;
        default: break;
    }

loc_745e:
    /* LD A,(DE) */
    /* 28:745e */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC DE */
    /* 28:745f */     ctx->de--;
    /* INC E */
    /* 28:7460 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC E */
    /* 28:7461 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1f */
    /* 28:7462 */     ctx->e = 0x1f;
    /* RET NC */
    /* 28:7464 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7465;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7465:
    /* POP DE */
    /* 28:7465 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$20d2 */
    /* 28:7466 */     if (!ctx->f_c) {
        ctx->pc = 0x20d2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7469;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7469:
    /* LD HL,$2322 */
    /* 28:7469 */     ctx->hl = 0x2322;
    /* INC H */
    /* 28:746c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 28:746d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 28:746e */     ctx->h = 0x27;
    /* JR Z,41 */
    /* 28:7470 */     if (ctx->f_z) {
        ctx->pc = 0x749b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7472;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7472:
    /* LD A,(HL+) */
    /* 28:7472 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:7472 */     ctx->hl++;
    /* DEC HL */
    /* 28:7473 */     ctx->hl--;
    /* INC L */
    /* 28:7474 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 28:7475 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 28:7476 */     ctx->l = 0x2f;
    /* LDH ($FF00+$e1),A */
    /* 28:7478 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* LDH (C),A */
    /* 28:747a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 28:747b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NC,49 */
    /* 28:747c */     if (!ctx->f_c) {
        ctx->pc = 0x74af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x747e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_747e:
    /* LD (HL-),A */
    /* 28:747e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28:747e */     ctx->hl--;
    /* INC SP */
    /* 28:747f */     ctx->sp++;
    /* INC (HL) */
    /* 28:7480 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 28:7481 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 28:7482 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 28:7484 */     if (ctx->f_c) {
        ctx->pc = 0x74bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7486;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7486:
    /* LD A,(HL-) */
    /* 28:7486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 28:7486 */     ctx->hl--;
    /* DEC SP */
    /* 28:7487 */     ctx->sp--;
    /* INC A */
    /* 28:7488 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 28:7489 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 28:748a */     ctx->a = 0x3f;
    /* LDH A,($FF00+$f1) */
    /* 28:748c */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LDH A,(C) */
    /* 28:748e */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 28:748f */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 28:7490 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 28:7491 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 28:7492 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 28:7493 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 28:7494 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 28:7495 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:7496 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:7497 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 28:7498 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 28:7499 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 28:749a */     ctx->c = ctx->d;
    ctx->pc = 0x749b;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_749b:
    /* LD C,E */
    /* 28:749b */     ctx->c = ctx->e;
    /* LD C,H */
    /* 28:749c */     ctx->c = ctx->h;
    /* LD C,L */
    /* 28:749d */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 28:749e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 28:749f */     ctx->c = ctx->a;
    /* JP $c5c4 */
    /* 28:74a0 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
loc_74af:
    /* LD E,E */
    /* 28:74af */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:74b0 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:74b1 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:74b2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:74b3 */     ctx->e = ctx->a;
    ctx->pc = 0x74b4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74b4 in bank 40 */
    return;
loc_74bf:
    /* LD H,A */
    /* 28:74bf */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:74c0 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:74c1 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:74c2 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:74c3 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:74c4 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:74c5 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:74c6 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:74c7 */     ctx->l = ctx->a;
    ctx->pc = 0x74c8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74c8 in bank 40 */
    return;
}

/* Function at 28:74de */
void func_28_74de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74de: goto loc_74de;
        case 0x74f3: goto loc_74f3;
        default: break;
    }

loc_74de:
    /* PUSH AF */
    /* 28:74de */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH AF */
    /* 28:74df */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND B */
    /* 28:74e0 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 28:74e1 */     gb_and8(ctx, ctx->c);
    /* CP A */
    /* 28:74e2 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 28:74e3 */     gb_cp8(ctx, ctx->a);
    /* OR D */
    /* 28:74e4 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 28:74e5 */     gb_or8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 28:74e6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:74e7 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 28:74e8 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:74e9 */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 28:74ea */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 28:74eb */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 28:74ec */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 28:74ed */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 28:74ee */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:74ef */     gb_adc8(ctx, ctx->a);
    /* ADD A,$c7 */
    /* 28:74f0 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 28:74f2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x74f3;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_74f3:
    /* RET */
    /* 28:74f3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28:74f4 */
void func_28_74f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f4: goto loc_74f4;
        case 0x7507: goto loc_7507;
        default: break;
    }

loc_74f4:
    /* OR B */
    /* 28:74f4 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 28:74f5 */     gb_or8(ctx, ctx->c);
    /* CP A */
    /* 28:74f6 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 28:74f7 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 28:74f8 */     gb_cp8(ctx, ctx->a);
    /* SUB L */
    /* 28:74f9 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:74fa */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:74fb */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 28:74fc */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:74fd */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 28:74fe */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 28:74ff */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 28:7500 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 28:7501 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 28:7502 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:7503 */     gb_sbc8(ctx, ctx->a);
    /* SUB $d7 */
    /* 28:7504 */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:7506 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7507;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7507:
    /* RETI */
    /* 28:7507 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7508 in bank 40 */
    return;
}

/* Function at 28:7725 */
void func_28_7725(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7725: goto loc_7725;
        case 0x777b: goto loc_777b;
        case 0x77c5: goto loc_77c5;
        default: break;
    }

loc_7725:
    /* LD DE,$1312 */
    /* 28:7725 */     ctx->de = 0x1312;
    /* NOP */
    /* 28:7728 */     /* NOP */
    /* NOP */
    /* 28:7729 */     /* NOP */
    /* NOP */
    /* 28:772a */     /* NOP */
    /* NOP */
    /* 28:772b */     /* NOP */
    /* JR 77 */
    /* 28:772c */     gb_tick(ctx, 12);
    ctx->pc = 0x777b; return;
loc_777b:
    /* LD D,A */
    /* 28:777b */     ctx->d = ctx->a;
    /* LD E,B */
    /* 28:777c */     ctx->e = ctx->b;
    /* LD E,C */
    /* 28:777d */     ctx->e = ctx->c;
    /* LD E,D */
    /* 28:777e */     ctx->e = ctx->d;
    /* LD E,E */
    /* 28:777f */     ctx->e = ctx->e;
    /* LD E,H */
    /* 28:7780 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 28:7781 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 28:7782 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 28:7783 */     ctx->e = ctx->a;
    /* LD B,L */
    /* 28:7784 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 28:7785 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 28:7786 */     ctx->b = ctx->a;
    /* NOP */
    /* 28:7787 */     /* NOP */
    /* LD H,B */
    /* 28:7788 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 28:7789 */     ctx->h = ctx->c;
    /* LD H,D */
    /* 28:778a */     ctx->h = ctx->d;
    /* LD H,E */
    /* 28:778b */     ctx->h = ctx->e;
    /* LD H,H */
    /* 28:778c */     ctx->h = ctx->h;
    /* LD H,L */
    /* 28:778d */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 28:778e */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 28:778f */     ctx->h = ctx->a;
    /* LD L,B */
    /* 28:7790 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 28:7791 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 28:7792 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 28:7793 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 28:7794 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 28:7795 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 28:7796 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 28:7797 */     ctx->l = ctx->a;
    /* NOP */
    /* 28:7798 */     /* NOP */
    /* ADD A,L */
    /* 28:7799 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 28:779a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 28:779b */     gb_add8(ctx, ctx->a);
    /* LD (HL),B */
    /* 28:779c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 28:779d */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 28:779e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 28:779f */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 28:77a0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 28:77a1 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 28:77a2 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x77a3;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x77a3;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 28:77a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 28:77a4 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 28:77a5 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 28:77a6 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 28:77a7 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 28:77a8 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 28:77a9 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 28:77aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:77ab */     ctx->a = ctx->a;
    /* NOP */
    /* 28:77ac */     /* NOP */
    /* SUB L */
    /* 28:77ad */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 28:77ae */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 28:77af */     gb_sub8(ctx, ctx->a);
    /* ADD A,B */
    /* 28:77b0 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 28:77b1 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 28:77b2 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 28:77b3 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 28:77b4 */     gb_add8(ctx, ctx->h);
    /* LD C,L */
    /* 28:77b5 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77b6 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77b7 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77b8 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77b9 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77ba */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77bb */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77bc */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77bd */     ctx->c = ctx->l;
    /* ADC A,(HL) */
    /* 28:77be */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 28:77bf */     gb_adc8(ctx, ctx->a);
    /* ADC A,L */
    /* 28:77c0 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 28:77c1 */     /* NOP */
    /* CALL $90dc */
    /* 28:77c2 */     gb_push16(ctx, 0x77c5);
    ctx->pc = 0x90dc;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
    return;
loc_77c5:
    /* SUB C */
    /* 28:77c5 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 28:77c6 */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 28:77c7 */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 28:77c8 */     gb_sub8(ctx, ctx->h);
    /* LD C,L */
    /* 28:77c9 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77ca */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77cb */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77cc */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77cd */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77ce */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77cf */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77d0 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:77d1 */     ctx->c = ctx->l;
    /* SBC A,(HL) */
    /* 28:77d2 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 28:77d3 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,L */
    /* 28:77d4 */     gb_sbc8(ctx, ctx->l);
    /* ADC A,H */
    /* 28:77d5 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x77d6;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77d6 in bank 40 */
    return;
}

/* Function at 28:7843 */
void func_28_7843(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7843: goto loc_7843;
        case 0x784c: goto loc_784c;
        case 0x784f: goto loc_784f;
        case 0x7861: goto loc_7861;
        case 0x7863: goto loc_7863;
        case 0x7864: goto loc_7864;
        default: break;
    }

loc_7843:
    /* SET n,r */
    /* 28:7843 */     ctx->e |= (1 << 1);
    /* PUSH AF */
    /* 28:7845 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND L */
    /* 28:7846 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 28:7847 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(BC) */
    /* 28:7848 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 28:7849 */     ctx->bc--;
    /* LD C,L */
    /* 28:784a */     ctx->c = ctx->l;
    /* RST $38 */
    /* 28:784b */     gb_push16(ctx, 0x784c);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784c:
    /* ADC A,D */
    /* 28:784c */     gb_adc8(ctx, ctx->d);
    /* LD C,L */
    /* 28:784d */     ctx->c = ctx->l;
    /* RST $00 */
    /* 28:784e */     gb_push16(ctx, 0x784f);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_784f:
    /* CP $f1 */
    /* 28:784f */     gb_cp8(ctx, 0xf1);
    /* LDH A,(C) */
    /* 28:7851 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,L */
    /* 28:7852 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7853 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7854 */     ctx->c = ctx->l;
    /* OR $f7 */
    /* 28:7855 */     gb_or8(ctx, 0xf7);
    /* SET n,r */
    /* 28:7857 */     ctx->e |= (1 << 1);
    /* LD HL,SP+-39 */
    /* 28:7859 */     gb_ld_hl_sp_n(ctx, -39);
    /* ADC A,B */
    /* 28:785b */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 28:785c */     gb_adc8(ctx, ctx->c);
    /* LD C,L */
    /* 28:785d */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:785e */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:785f */     ctx->c = ctx->l;
    /* RST $38 */
    /* 28:7860 */     gb_push16(ctx, 0x7861);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7861:
    /* DEC HL */
    /* 28:7861 */     ctx->hl--;
    /* RST $00 */
    /* 28:7862 */     gb_push16(ctx, 0x7863);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7863:
    /* RET Z */
    /* 28:7863 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7864;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7864:
    /* LDH A,(C) */
    /* 28:7864 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,L */
    /* 28:7865 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7866 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7867 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7868 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7869 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:786a */     ctx->c = ctx->l;
    /* LD SP,HL */
    /* 28:786b */     ctx->sp = ctx->hl;
    /* SRA r */
    /* 28:786c */     ctx->a = gb_sra(ctx, ctx->a);
    /* RRCA */
    /* 28:786e */     gb_rrca(ctx);
    /* SBC A,B */
    /* 28:786f */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 28:7870 */     gb_sbc8(ctx, ctx->c);
    /* LD C,L */
    /* 28:7871 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7872 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7873 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 28:7874 */     ctx->c = ctx->l;
    /* INC A */
    /* 28:7875 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,H */
    /* 28:7876 */     ctx->c = ctx->h;
    /* RET */
    /* 28:7877 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
}

/* Function at 28:79e0 */
void func_28_79e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79e0: goto loc_79e0;
        default: break;
    }

loc_79e0:
    /* LD A,A */
    /* 28:79e0 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 28:79e1 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 28:79e2 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 28:79e3 */     ctx->a = ctx->a;
    /* LD DE,$7f7f */
    /* 28:79e4 */     ctx->de = 0x7f7f;
    /* LD A,A */
    /* 28:79e7 */     ctx->a = ctx->a;
    /* LD DE,$0100 */
    /* 28:79e8 */     ctx->de = 0x0100;
    /* LD DE,$7f7f */
    /* 28:79eb */     ctx->de = 0x7f7f;
    /* LD A,A */
    /* 28:79ee */     ctx->a = ctx->a;
    /* LD DE,$7f7f */
    /* 28:79ef */     ctx->de = 0x7f7f;
    /* LD A,A */
    /* 28:79f2 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 28:79f3 */     ctx->a = ctx->a;
    /* STOP */
    /* 28:79f4 */     gb_stop(ctx);
    /* LD A,(HL) */
    /* 28:79f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 28:79f7 */     gb_ret(ctx);
    gb_tick(ctx, 108);
    return;
}

/* Function at 28:79fb */
void func_28_79fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79fb: goto loc_79fb;
        case 0x7a0b: goto loc_7a0b;
        case 0x7a0f: goto loc_7a0f;
        case 0x7a13: goto loc_7a13;
        default: break;
    }

loc_79fb:
    /* LD A,(HL) */
    /* 28:79fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:79fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:79fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:79fe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:79ff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a00 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a01 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a06 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* STOP */
    /* 28:7a07 */     gb_stop(ctx);
    /* LD A,(HL) */
    /* 28:7a09 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET NC */
    /* 28:7a0a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7a0b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7a0b:
    /* POP DE */
    /* 28:7a0b */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 28:7a0c */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a0f:
    /* PUSH DE */
    /* 28:7a0f */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 28:7a10 */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 28:7a12 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7a13;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a13:
    /* RETI */
    /* 28:7a13 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7a14 in bank 40 */
    return;
}

/* Function at 28:7a16 */
void func_28_7a16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a16: goto loc_7a16;
        case 0x7a19: goto loc_7a19;
        case 0x7a1a: goto loc_7a1a;
        default: break;
    }

loc_7a16:
    /* CALL C,$dedd */
    /* 28:7a16 */     if (ctx->f_c) {
        gb_push16(ctx, 0x7a19);
        ctx->pc = 0xdedd;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7a19;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a19:
    /* RST $18 */
    /* 28:7a19 */     gb_push16(ctx, 0x7a1a);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a1a:
    /* LD A,(HL) */
    /* 28:7a1a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 28:7a1b */     ctx->a = ctx->a;
    /* LD A,A */
    /* 28:7a1c */     ctx->a = ctx->a;
    /* LD A,(HL) */
    /* 28:7a1d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 28:7a1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 28:7a1f */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 28:7cb1 */
void func_28_7cb1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7cb1: goto loc_7cb1;
        case 0x7cb5: goto loc_7cb5;
        case 0x7cb9: goto loc_7cb9;
        case 0x7cbf: goto loc_7cbf;
        case 0x7cc1: goto loc_7cc1;
        case 0x7cc3: goto loc_7cc3;
        case 0x7cc7: goto loc_7cc7;
        case 0x7cc9: goto loc_7cc9;
        case 0x7cd1: goto loc_7cd1;
        default: break;
    }

loc_7cb1:
    /* LD D,A */
    /* 28:7cb1 */     ctx->d = ctx->a;
    /* CALL NZ,$2126 */
    /* 28:7cb2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7cb5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cb5:
    /* DEC D */
    /* 28:7cb5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 28:7cb6 */     /* NOP */
    /* NOP */
    /* 28:7cb7 */     /* NOP */
    /* RST $38 */
    /* 28:7cb8 */     gb_push16(ctx, 0x7cb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cb9:
    /* LD D,A */
    /* 28:7cb9 */     ctx->d = ctx->a;
    /* LD SP,$c552 */
    /* 28:7cba */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 28:7cbd */     if (ctx->f_z) {
        ctx->pc = 0x7cbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cbf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7cbf:
    /* NOP */
    /* 28:7cbf */     /* NOP */
    /* RST $38 */
    /* 28:7cc0 */     gb_push16(ctx, 0x7cc1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc1:
    /* LD D,A */
    /* 28:7cc1 */     ctx->d = ctx->a;
    /* RST $08 */
    /* 28:7cc2 */     gb_push16(ctx, 0x7cc3);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc3:
    /* ADD HL,SP */
    /* 28:7cc3 */     gb_add16(ctx, ctx->sp);
    /* ADC A,B */
    /* 28:7cc4 */     gb_adc8(ctx, ctx->b);
    /* JR 0 */
    /* 28:7cc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7cc7; return;
loc_7cc7:
    /* NOP */
    /* 28:7cc7 */     /* NOP */
    /* RST $38 */
    /* 28:7cc8 */     gb_push16(ctx, 0x7cc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cc9:
    /* LD D,A */
    /* 28:7cc9 */     ctx->d = ctx->a;
    /* CP E */
    /* 28:7cca */     gb_cp8(ctx, ctx->e);
    /* LD (DE),A */
    /* 28:7ccb */     gb_write8(ctx, ctx->de, ctx->a);
    /* ADC A,$10 */
    /* 28:7ccc */     gb_adc8(ctx, 0x10);
    /* NOP */
    /* 28:7cce */     /* NOP */
    /* NOP */
    /* 28:7ccf */     /* NOP */
    /* RST $38 */
    /* 28:7cd0 */     gb_push16(ctx, 0x7cd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd1:
    /* LD D,A */
    /* 28:7cd1 */     ctx->d = ctx->a;
    ctx->pc = 0x7cd2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7cd2 in bank 40 */
    return;
}

/* Function at 28a7 */
void func_28a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28a7: goto loc_28a7;
        case 0x28aa: goto loc_28aa;
        case 0x28af: goto loc_28af;
        case 0x28b2: goto loc_28b2;
        default: break;
    }

loc_28a7:
    /* CCF */
    /* 28a7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* SRL r */
    /* 28a8 */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0x28aa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28aa:
    /* LD DE,$0000 */
    /* 28aa */     ctx->de = 0x0000;
    /* LD E,A */
    /* 28ad */     ctx->e = ctx->a;
    /* ADD HL,DE */
    /* 28ae */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x28af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28af:
    /* LD A,H */
    /* 28af */     ctx->a = ctx->h;
    /* LDH ($FF00+$cf),A */
    /* 28b0 */     gb_write8(ctx, 0xffcf, ctx->a);
    ctx->pc = 0x28b2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28b2:
    /* LD A,L */
    /* 28b2 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 28b3 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 28b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 28b6 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28b1 */
void func_28b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28b1: goto loc_28b1;
        case 0x28b2: goto loc_28b2;
        default: break;
    }

loc_28b1:
    /* RST $08 */
    /* 28b1 */     gb_push16(ctx, 0x28b2);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_28b2:
    /* LD A,L */
    /* 28b2 */     ctx->a = ctx->l;
    /* LDH ($FF00+$d0),A */
    /* 28b3 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* POP BC */
    /* 28b5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 28b6 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 28b9 */
void func_28b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28b9: goto loc_28b9;
        case 0x28ba: goto loc_28ba;
        case 0x28be: goto loc_28be;
        case 0x28bf: goto loc_28bf;
        case 0x28c2: goto loc_28c2;
        case 0x28c4: goto loc_28c4;
        default: break;
    }

loc_28b9:
    /* NOP */
    /* 28b9 */     /* NOP */
    ctx->pc = 0x28ba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_28ba:
    /* SLA r */
    /* 28ba */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 28bc */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x28be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28be:
    /* POP HL */
    /* 28be */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x28bf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28bf:
    /* ADD HL,DE */
    /* 28bf */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 28c0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 28c1 */     ctx->hl++;
    ctx->pc = 0x28c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28c2:
    /* LD D,(HL) */
    /* 28c2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 28c3 */     ctx->l = ctx->e;
    ctx->pc = 0x28c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28c4:
    /* LD H,D */
    /* 28c4 */     ctx->h = ctx->d;
    /* JP HL */
    /* 28c5 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 28bb */
void func_28bb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28bb: goto loc_28bb;
        case 0x28be: goto loc_28be;
        case 0x28bf: goto loc_28bf;
        case 0x28c2: goto loc_28c2;
        case 0x28c4: goto loc_28c4;
        default: break;
    }

loc_28bb:
    /* INC HL */
    /* 28bb */     ctx->hl++;
    /* RL r */
    /* 28bc */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x28be;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28be:
    /* POP HL */
    /* 28be */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x28bf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28bf:
    /* ADD HL,DE */
    /* 28bf */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 28c0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 28c1 */     ctx->hl++;
    ctx->pc = 0x28c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28c2:
    /* LD D,(HL) */
    /* 28c2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 28c3 */     ctx->l = ctx->e;
    ctx->pc = 0x28c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28c4:
    /* LD H,D */
    /* 28c4 */     ctx->h = ctx->d;
    /* JP HL */
    /* 28c5 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 28bd */
void func_28bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28bd: goto loc_28bd;
        case 0x28be: goto loc_28be;
        case 0x28bf: goto loc_28bf;
        case 0x28c2: goto loc_28c2;
        case 0x28c4: goto loc_28c4;
        default: break;
    }

loc_28bd:
    /* LD (DE),A */
    /* 28bd */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x28be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28be:
    /* POP HL */
    /* 28be */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x28bf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28bf:
    /* ADD HL,DE */
    /* 28bf */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 28c0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 28c1 */     ctx->hl++;
    ctx->pc = 0x28c2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_28c2:
    /* LD D,(HL) */
    /* 28c2 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 28c3 */     ctx->l = ctx->e;
    ctx->pc = 0x28c4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28c4:
    /* LD H,D */
    /* 28c4 */     ctx->h = ctx->d;
    /* JP HL */
    /* 28c5 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 28c6 */
void func_28c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28c6: goto loc_28c6;
        case 0x28cc: goto loc_28cc;
        case 0x28ce: goto loc_28ce;
        case 0x28d4: goto loc_28d4;
        case 0x28d6: goto loc_28d6;
        case 0x28d8: goto loc_28d8;
        default: break;
    }

loc_28c6:
    /* LDH A,($FF00+$ff) */
    /* 28c6 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH ($FF00+$d2),A */
    /* 28c8 */     gb_write8(ctx, 0xffd2, ctx->a);
    /* RES n,r */
    /* 28ca */     ctx->a &= ~(1 << 0);
    ctx->pc = 0x28cc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_28cc:
    /* LDH ($FF00+$ff),A */
    /* 28cc */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x28ce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28ce:
    /* LDH A,($FF00+$44) */
    /* 28ce */     ctx->a = gb_read8(ctx, 0xff44);
    /* CP $91 */
    /* 28d0 */     gb_cp8(ctx, 0x91);
    /* JR NZ,-6 */
    /* 28d2 */     if (!ctx->f_z) {
        ctx->pc = 0x28ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_28d4:
    /* LDH A,($FF00+$40) */
    /* 28d4 */     ctx->a = gb_read8(ctx, 0xff40);
    ctx->pc = 0x28d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28d6:
    /* AND $7f */
    /* 28d6 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x28d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28d8:
    /* LDH ($FF00+$40),A */
    /* 28d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$d2) */
    /* 28da */     ctx->a = gb_read8(ctx, 0xffd2);
    /* LDH ($FF00+$ff),A */
    /* 28dc */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET */
    /* 28de */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 28c9 */
void func_28c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28c9: goto loc_28c9;
        case 0x28cc: goto loc_28cc;
        case 0x28ce: goto loc_28ce;
        case 0x28d4: goto loc_28d4;
        case 0x28d6: goto loc_28d6;
        case 0x28d8: goto loc_28d8;
        default: break;
    }

loc_28c9:
    /* JP NC,$87cb */
    /* 28c9 */     if (!ctx->f_c) {
        ctx->pc = 0x87cb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x28cc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28cc:
    /* LDH ($FF00+$ff),A */
    /* 28cc */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x28ce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28ce:
    /* LDH A,($FF00+$44) */
    /* 28ce */     ctx->a = gb_read8(ctx, 0xff44);
    /* CP $91 */
    /* 28d0 */     gb_cp8(ctx, 0x91);
    /* JR NZ,-6 */
    /* 28d2 */     if (!ctx->f_z) {
        ctx->pc = 0x28ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_28d4:
    /* LDH A,($FF00+$40) */
    /* 28d4 */     ctx->a = gb_read8(ctx, 0xff40);
    ctx->pc = 0x28d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28d6:
    /* AND $7f */
    /* 28d6 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x28d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28d8:
    /* LDH ($FF00+$40),A */
    /* 28d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$d2) */
    /* 28da */     ctx->a = gb_read8(ctx, 0xffd2);
    /* LDH ($FF00+$ff),A */
    /* 28dc */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET */
    /* 28de */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 28cb */
void func_28cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28cb: goto loc_28cb;
        case 0x28cc: goto loc_28cc;
        case 0x28ce: goto loc_28ce;
        case 0x28d4: goto loc_28d4;
        case 0x28d6: goto loc_28d6;
        case 0x28d8: goto loc_28d8;
        default: break;
    }

loc_28cb:
    /* ADD A,A */
    /* 28cb */     gb_add8(ctx, ctx->a);
    ctx->pc = 0x28cc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_28cc:
    /* LDH ($FF00+$ff),A */
    /* 28cc */     gb_write8(ctx, 0xffff, ctx->a);
    ctx->pc = 0x28ce;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28ce:
    /* LDH A,($FF00+$44) */
    /* 28ce */     ctx->a = gb_read8(ctx, 0xff44);
    /* CP $91 */
    /* 28d0 */     gb_cp8(ctx, 0x91);
    /* JR NZ,-6 */
    /* 28d2 */     if (!ctx->f_z) {
        ctx->pc = 0x28ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28d4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_28d4:
    /* LDH A,($FF00+$40) */
    /* 28d4 */     ctx->a = gb_read8(ctx, 0xff40);
    ctx->pc = 0x28d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_28d6:
    /* AND $7f */
    /* 28d6 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x28d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28d8:
    /* LDH ($FF00+$40),A */
    /* 28d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$d2) */
    /* 28da */     ctx->a = gb_read8(ctx, 0xffd2);
    /* LDH ($FF00+$ff),A */
    /* 28dc */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET */
    /* 28de */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 28d3 */
void func_28d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28d3: goto loc_28d3;
        case 0x28d6: goto loc_28d6;
        case 0x28d8: goto loc_28d8;
        default: break;
    }

loc_28d3:
    /* LD A,($40f0) */
    /* 28d3 */     ctx->a = gb_read8(ctx, 0x40f0);
    ctx->pc = 0x28d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28d6:
    /* AND $7f */
    /* 28d6 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x28d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_28d8:
    /* LDH ($FF00+$40),A */
    /* 28d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$d2) */
    /* 28da */     ctx->a = gb_read8(ctx, 0xffd2);
    /* LDH ($FF00+$ff),A */
    /* 28dc */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET */
    /* 28de */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 28d7 */
void func_28d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28d7: goto loc_28d7;
        case 0x28d8: goto loc_28d8;
        default: break;
    }

loc_28d7:
    /* LD A,A */
    /* 28d7 */     ctx->a = ctx->a;
    ctx->pc = 0x28d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_28d8:
    /* LDH ($FF00+$40),A */
    /* 28d8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LDH A,($FF00+$d2) */
    /* 28da */     ctx->a = gb_read8(ctx, 0xffd2);
    /* LDH ($FF00+$ff),A */
    /* 28dc */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET */
    /* 28de */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 28e0 */
void func_28e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28e0: goto loc_28e0;
        case 0x28f3: goto loc_28f3;
        case 0x28f7: goto loc_28f7;
        case 0x28fa: goto loc_28fa;
        case 0x28fe: goto loc_28fe;
        default: break;
    }

loc_28e0:
    /* LD BC,$07cd */
    /* 28e0 */     ctx->bc = 0x07cd;
    /* LD ($a6c3),SP */
    /* 28e3 */     gb_write16(ctx, 0xa6c3, ctx->sp);
    /* LD L,L */
    /* 28e6 */     ctx->l = ctx->l;
    /* LD A,$7e */
    /* 28e7 */     ctx->a = 0x7e;
    /* LD BC,$0400 */
    /* 28e9 */     ctx->bc = 0x0400;
    /* JR 5 */
    /* 28ec */     gb_tick(ctx, 12);
    ctx->pc = 0x28f3; return;
loc_28f3:
    /* LD D,A */
    /* 28f3 */     ctx->d = ctx->a;
    /* LD HL,$9800 */
    /* 28f4 */     ctx->hl = 0x9800;
    ctx->pc = 0x28f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f7:
    /* LD A,D */
    /* 28f7 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28f8 */     ctx->hl++;
    /* DEC BC */
    /* 28f9 */     ctx->bc--;
    ctx->pc = 0x28fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28fa:
    /* LD A,B */
    /* 28fa */     ctx->a = ctx->b;
    /* OR C */
    /* 28fb */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 28fc */     if (!ctx->f_z) {
        ctx->pc = 0x28f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28fe:
    /* RET */
    /* 28fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28e2 */
void func_28e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28e2: goto loc_28e2;
        case 0x28f3: goto loc_28f3;
        case 0x28f7: goto loc_28f7;
        case 0x28fa: goto loc_28fa;
        case 0x28fe: goto loc_28fe;
        default: break;
    }

loc_28e2:
    /* RLCA */
    /* 28e2 */     gb_rlca(ctx);
    /* LD ($a6c3),SP */
    /* 28e3 */     gb_write16(ctx, 0xa6c3, ctx->sp);
    /* LD L,L */
    /* 28e6 */     ctx->l = ctx->l;
    /* LD A,$7e */
    /* 28e7 */     ctx->a = 0x7e;
    /* LD BC,$0400 */
    /* 28e9 */     ctx->bc = 0x0400;
    /* JR 5 */
    /* 28ec */     gb_tick(ctx, 12);
    ctx->pc = 0x28f3; return;
loc_28f3:
    /* LD D,A */
    /* 28f3 */     ctx->d = ctx->a;
    /* LD HL,$9800 */
    /* 28f4 */     ctx->hl = 0x9800;
    ctx->pc = 0x28f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f7:
    /* LD A,D */
    /* 28f7 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28f8 */     ctx->hl++;
    /* DEC BC */
    /* 28f9 */     ctx->bc--;
    ctx->pc = 0x28fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28fa:
    /* LD A,B */
    /* 28fa */     ctx->a = ctx->b;
    /* OR C */
    /* 28fb */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 28fc */     if (!ctx->f_z) {
        ctx->pc = 0x28f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28fe:
    /* RET */
    /* 28fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28e5 */
void func_28e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28e5: goto loc_28e5;
        case 0x28f3: goto loc_28f3;
        case 0x28f7: goto loc_28f7;
        case 0x28fa: goto loc_28fa;
        case 0x28fe: goto loc_28fe;
        default: break;
    }

loc_28e5:
    /* AND (HL) */
    /* 28e5 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,L */
    /* 28e6 */     ctx->l = ctx->l;
    /* LD A,$7e */
    /* 28e7 */     ctx->a = 0x7e;
    /* LD BC,$0400 */
    /* 28e9 */     ctx->bc = 0x0400;
    /* JR 5 */
    /* 28ec */     gb_tick(ctx, 12);
    ctx->pc = 0x28f3; return;
loc_28f3:
    /* LD D,A */
    /* 28f3 */     ctx->d = ctx->a;
    /* LD HL,$9800 */
    /* 28f4 */     ctx->hl = 0x9800;
    ctx->pc = 0x28f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f7:
    /* LD A,D */
    /* 28f7 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28f8 */     ctx->hl++;
    /* DEC BC */
    /* 28f9 */     ctx->bc--;
    ctx->pc = 0x28fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28fa:
    /* LD A,B */
    /* 28fa */     ctx->a = ctx->b;
    /* OR C */
    /* 28fb */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 28fc */     if (!ctx->f_z) {
        ctx->pc = 0x28f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28fe:
    /* RET */
    /* 28fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28ee */
void func_28ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28ee: goto loc_28ee;
        case 0x28f3: goto loc_28f3;
        case 0x28f7: goto loc_28f7;
        case 0x28fa: goto loc_28fa;
        case 0x28fe: goto loc_28fe;
        default: break;
    }

loc_28ee:
    /* LD A,$7f */
    /* 28ee */     ctx->a = 0x7f;
    /* LD BC,$0800 */
    /* 28f0 */     ctx->bc = 0x0800;
    ctx->pc = 0x28f3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28f3:
    /* LD D,A */
    /* 28f3 */     ctx->d = ctx->a;
    /* LD HL,$9800 */
    /* 28f4 */     ctx->hl = 0x9800;
    ctx->pc = 0x28f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f7:
    /* LD A,D */
    /* 28f7 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28f8 */     ctx->hl++;
    /* DEC BC */
    /* 28f9 */     ctx->bc--;
    ctx->pc = 0x28fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28fa:
    /* LD A,B */
    /* 28fa */     ctx->a = ctx->b;
    /* OR C */
    /* 28fb */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 28fc */     if (!ctx->f_z) {
        ctx->pc = 0x28f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28fe:
    /* RET */
    /* 28fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28ef */
void func_28ef(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28ef: goto loc_28ef;
        case 0x28f3: goto loc_28f3;
        case 0x28f7: goto loc_28f7;
        case 0x28fa: goto loc_28fa;
        case 0x28fe: goto loc_28fe;
        default: break;
    }

loc_28ef:
    /* LD A,A */
    /* 28ef */     ctx->a = ctx->a;
    /* LD BC,$0800 */
    /* 28f0 */     ctx->bc = 0x0800;
    ctx->pc = 0x28f3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f3:
    /* LD D,A */
    /* 28f3 */     ctx->d = ctx->a;
    /* LD HL,$9800 */
    /* 28f4 */     ctx->hl = 0x9800;
    ctx->pc = 0x28f7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28f7:
    /* LD A,D */
    /* 28f7 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 28f8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 28f8 */     ctx->hl++;
    /* DEC BC */
    /* 28f9 */     ctx->bc--;
    ctx->pc = 0x28fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_28fa:
    /* LD A,B */
    /* 28fa */     ctx->a = ctx->b;
    /* OR C */
    /* 28fb */     gb_or8(ctx, ctx->c);
    /* JR NZ,-7 */
    /* 28fc */     if (!ctx->f_z) {
        ctx->pc = 0x28f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x28fe;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_28fe:
    /* RET */
    /* 28fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 28ff */
void func_28ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x28ff: goto loc_28ff;
        case 0x2905: goto loc_2905;
        default: break;
    }

loc_28ff:
    /* LD ($2100),A */
    /* 28ff */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $290b */
    /* 2902 */     gb_push16(ctx, 0x2905);
    ctx->pc = 0x290b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_2905:
    /* LD A,$01 */
    /* 2905 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 2907 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 290a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 2901 */
void func_2901(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2901: goto loc_2901;
        case 0x2905: goto loc_2905;
        default: break;
    }

loc_2901:
    /* LD HL,$0bcd */
    /* 2901 */     ctx->hl = 0x0bcd;
    /* ADD HL,HL */
    /* 2904 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2905;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2905:
    /* LD A,$01 */
    /* 2905 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 2907 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 290a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 2912 */
void func_2912(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2912: goto loc_2912;
        case 0x2914: goto loc_2914;
        case 0x291e: goto loc_291e;
        case 0x2921: goto loc_2921;
        case 0x2924: goto loc_2924;
        case 0x2928: goto loc_2928;
        case 0x2929: goto loc_2929;
        case 0x2933: goto loc_2933;
        case 0x2937: goto loc_2937;
        default: break;
    }

loc_2912:
    /* LD HL,SP+-55 */
    /* 2912 */     gb_ld_hl_sp_n(ctx, -55);
    ctx->pc = 0x2914;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2914:
    /* INC DE */
    /* 2914 */     ctx->de++;
    /* LD H,A */
    /* 2915 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 2916 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 2917 */     ctx->l = ctx->a;
    /* INC DE */
    /* 2918 */     ctx->de++;
    /* LD A,(DE) */
    /* 2919 */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 291a */     ctx->de++;
    /* CALL $2938 */
    /* 291b */     gb_push16(ctx, 0x291e);
    ctx->pc = 0x2938;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_291e:
    /* LD A,($c124) */
    /* 291e */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x2921;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2921:
    /* AND A */
    /* 2921 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 2922 */     if (!ctx->f_z) {
        ctx->pc = 0x2933;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2924;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2924:
    /* LD A,(DE) */
    /* 2924 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 2925 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-20 */
    /* 2926 */     if (!ctx->f_z) {
        ctx->pc = 0x2914;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2928;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2928:
    /* RET */
    /* 2928 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2929:
    /* INC DE */
    /* 2929 */     ctx->de++;
    /* LD H,A */
    /* 292a */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 292b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 292c */     ctx->l = ctx->a;
    /* INC DE */
    /* 292d */     ctx->de++;
    /* LD A,(DE) */
    /* 292e */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 292f */     ctx->de++;
    /* CALL $2988 */
    /* 2930 */     gb_push16(ctx, 0x2933);
    ctx->pc = 0x2988;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_2933:
    /* LD A,(DE) */
    /* 2933 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 2934 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-14 */
    /* 2935 */     if (!ctx->f_z) {
        ctx->pc = 0x2929;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2937;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2937:
    /* RET */
    /* 2937 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2931 */
void func_2931(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2929: goto loc_2929;
        case 0x2931: goto loc_2931;
        case 0x2933: goto loc_2933;
        case 0x2937: goto loc_2937;
        default: break;
    }

loc_2929:
    /* INC DE */
    /* 2929 */     ctx->de++;
    /* LD H,A */
    /* 292a */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 292b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD L,A */
    /* 292c */     ctx->l = ctx->a;
    /* INC DE */
    /* 292d */     ctx->de++;
    /* LD A,(DE) */
    /* 292e */     ctx->a = gb_read8(ctx, ctx->de);
    /* INC DE */
    /* 292f */     ctx->de++;
    /* CALL $2988 */
    /* 2930 */     gb_push16(ctx, 0x2933);
    ctx->pc = 0x2988;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
    goto loc_2933; /* fallthrough */
loc_2931:
    /* ADC A,B */
    /* 2931 */     gb_adc8(ctx, ctx->b);
    /* ADD HL,HL */
    /* 2932 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x2933;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2933:
    /* LD A,(DE) */
    /* 2933 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND A */
    /* 2934 */     gb_and8(ctx, ctx->a);
    /* JR NZ,-14 */
    /* 2935 */     if (!ctx->f_z) {
        ctx->pc = 0x2929;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2937;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2937:
    /* RET */
    /* 2937 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2938 */
void func_2938(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2938: goto loc_2938;
        case 0x2944: goto loc_2944;
        case 0x2947: goto loc_2947;
        case 0x294a: goto loc_294a;
        case 0x294c: goto loc_294c;
        case 0x294e: goto loc_294e;
        case 0x2953: goto loc_2953;
        case 0x2958: goto loc_2958;
        case 0x295c: goto loc_295c;
        case 0x295d: goto loc_295d;
        case 0x2964: goto loc_2964;
        case 0x2969: goto loc_2969;
        case 0x296c: goto loc_296c;
        case 0x296e: goto loc_296e;
        case 0x2975: goto loc_2975;
        case 0x297a: goto loc_297a;
        case 0x297b: goto loc_297b;
        case 0x2981: goto loc_2981;
        case 0x2986: goto loc_2986;
        default: break;
    }

loc_2938:
    /* PUSH AF */
    /* 2938 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2939 */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 293b */     ctx->b = ctx->a;
    /* INC B */
    /* 293c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* POP AF */
    /* 293d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLCA */
    /* 293e */     gb_rlca(ctx);
    /* RLCA */
    /* 293f */     gb_rlca(ctx);
    /* AND $03 */
    /* 2940 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 2942 */     if (ctx->f_z) {
        ctx->pc = 0x294c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2944;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2944:
    /* DEC A */
    /* 2944 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2945 */     if (ctx->f_z) {
        ctx->pc = 0x295d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2947;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2947:
    /* DEC A */
    /* 2947 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,36 */
    /* 2948 */     if (ctx->f_z) {
        ctx->pc = 0x296e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x294a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_294a:
    /* JR 47 */
    /* 294a */     gb_tick(ctx, 12);
    ctx->pc = 0x297b; return;
loc_294c:
    /* LD A,(DE) */
    /* 294c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 294d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 294d */     ctx->hl++;
    ctx->pc = 0x294e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_294e:
    /* LD A,L */
    /* 294e */     ctx->a = ctx->l;
    /* AND $1f */
    /* 294f */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2951 */     if (!ctx->f_z) {
        ctx->pc = 0x2958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2953;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2953:
    /* DEC HL */
    /* 2953 */     ctx->hl--;
    /* LD A,L */
    /* 2954 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2955 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2957 */     ctx->l = ctx->a;
    ctx->pc = 0x2958;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2958:
    /* INC DE */
    /* 2958 */     ctx->de++;
    /* DEC B */
    /* 2959 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-16 */
    /* 295a */     if (!ctx->f_z) {
        ctx->pc = 0x294c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x295c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_295c:
    /* RET */
    /* 295c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_295d:
    /* LD A,(DE) */
    /* 295d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 295e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 295e */     ctx->hl++;
    /* LD A,L */
    /* 295f */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2960 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2962 */     if (!ctx->f_z) {
        ctx->pc = 0x2969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2964;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2964:
    /* DEC HL */
    /* 2964 */     ctx->hl--;
    /* LD A,L */
    /* 2965 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2966 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2968 */     ctx->l = ctx->a;
    ctx->pc = 0x2969;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2969:
    /* DEC B */
    /* 2969 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-15 */
    /* 296a */     if (!ctx->f_z) {
        ctx->pc = 0x295d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x296c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_296c:
    /* INC DE */
    /* 296c */     ctx->de++;
    /* RET */
    /* 296d */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_296e:
    /* LD A,(DE) */
    /* 296e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 296f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC DE */
    /* 2970 */     ctx->de++;
    /* LD A,B */
    /* 2971 */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 2972 */     ctx->bc = 0x0020;
    ctx->pc = 0x2975;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2975:
    /* ADD HL,BC */
    /* 2975 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2976 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2977 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-12 */
    /* 2978 */     if (!ctx->f_z) {
        ctx->pc = 0x296e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x297a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_297a:
    /* RET */
    /* 297a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_297b:
    /* LD A,(DE) */
    /* 297b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 297c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 297d */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 297e */     ctx->bc = 0x0020;
    ctx->pc = 0x2981;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2981:
    /* ADD HL,BC */
    /* 2981 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2982 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2983 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-11 */
    /* 2984 */     if (!ctx->f_z) {
        ctx->pc = 0x297b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2986:
    /* INC DE */
    /* 2986 */     ctx->de++;
    /* RET */
    /* 2987 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 2941 */
void func_2941(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2941: goto loc_2941;
        case 0x2944: goto loc_2944;
        case 0x2947: goto loc_2947;
        case 0x294a: goto loc_294a;
        case 0x294c: goto loc_294c;
        case 0x294e: goto loc_294e;
        case 0x2953: goto loc_2953;
        case 0x2958: goto loc_2958;
        case 0x295c: goto loc_295c;
        case 0x295d: goto loc_295d;
        case 0x2964: goto loc_2964;
        case 0x2969: goto loc_2969;
        case 0x296c: goto loc_296c;
        case 0x296e: goto loc_296e;
        case 0x2975: goto loc_2975;
        case 0x297a: goto loc_297a;
        case 0x297b: goto loc_297b;
        case 0x2981: goto loc_2981;
        case 0x2986: goto loc_2986;
        default: break;
    }

loc_2941:
    /* INC BC */
    /* 2941 */     ctx->bc++;
    /* JR Z,8 */
    /* 2942 */     if (ctx->f_z) {
        ctx->pc = 0x294c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2944;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2944:
    /* DEC A */
    /* 2944 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2945 */     if (ctx->f_z) {
        ctx->pc = 0x295d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2947;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2947:
    /* DEC A */
    /* 2947 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR Z,36 */
    /* 2948 */     if (ctx->f_z) {
        ctx->pc = 0x296e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x294a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_294a:
    /* JR 47 */
    /* 294a */     gb_tick(ctx, 12);
    ctx->pc = 0x297b; return;
loc_294c:
    /* LD A,(DE) */
    /* 294c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 294d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 294d */     ctx->hl++;
    ctx->pc = 0x294e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_294e:
    /* LD A,L */
    /* 294e */     ctx->a = ctx->l;
    /* AND $1f */
    /* 294f */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2951 */     if (!ctx->f_z) {
        ctx->pc = 0x2958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2953;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2953:
    /* DEC HL */
    /* 2953 */     ctx->hl--;
    /* LD A,L */
    /* 2954 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2955 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2957 */     ctx->l = ctx->a;
    ctx->pc = 0x2958;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2958:
    /* INC DE */
    /* 2958 */     ctx->de++;
    /* DEC B */
    /* 2959 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-16 */
    /* 295a */     if (!ctx->f_z) {
        ctx->pc = 0x294c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x295c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_295c:
    /* RET */
    /* 295c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_295d:
    /* LD A,(DE) */
    /* 295d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 295e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 295e */     ctx->hl++;
    /* LD A,L */
    /* 295f */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2960 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2962 */     if (!ctx->f_z) {
        ctx->pc = 0x2969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2964;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2964:
    /* DEC HL */
    /* 2964 */     ctx->hl--;
    /* LD A,L */
    /* 2965 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2966 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2968 */     ctx->l = ctx->a;
    ctx->pc = 0x2969;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2969:
    /* DEC B */
    /* 2969 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-15 */
    /* 296a */     if (!ctx->f_z) {
        ctx->pc = 0x295d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x296c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_296c:
    /* INC DE */
    /* 296c */     ctx->de++;
    /* RET */
    /* 296d */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_296e:
    /* LD A,(DE) */
    /* 296e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 296f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC DE */
    /* 2970 */     ctx->de++;
    /* LD A,B */
    /* 2971 */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 2972 */     ctx->bc = 0x0020;
    ctx->pc = 0x2975;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2975:
    /* ADD HL,BC */
    /* 2975 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2976 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2977 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-12 */
    /* 2978 */     if (!ctx->f_z) {
        ctx->pc = 0x296e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x297a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_297a:
    /* RET */
    /* 297a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_297b:
    /* LD A,(DE) */
    /* 297b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 297c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 297d */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 297e */     ctx->bc = 0x0020;
    ctx->pc = 0x2981;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2981:
    /* ADD HL,BC */
    /* 2981 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2982 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2983 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-11 */
    /* 2984 */     if (!ctx->f_z) {
        ctx->pc = 0x297b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2986:
    /* INC DE */
    /* 2986 */     ctx->de++;
    /* RET */
    /* 2987 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 2950 */
void func_2950(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x294c: goto loc_294c;
        case 0x294e: goto loc_294e;
        case 0x2950: goto loc_2950;
        case 0x2953: goto loc_2953;
        case 0x2958: goto loc_2958;
        case 0x295c: goto loc_295c;
        default: break;
    }

loc_294c:
    /* LD A,(DE) */
    /* 294c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 294d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 294d */     ctx->hl++;
    ctx->pc = 0x294e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_294e:
    /* LD A,L */
    /* 294e */     ctx->a = ctx->l;
    /* AND $1f */
    /* 294f */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2951 */     if (!ctx->f_z) {
        ctx->pc = 0x2958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2953;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_2953; /* fallthrough */
loc_2950:
    /* RRA */
    /* 2950 */     gb_rra(ctx);
    /* JR NZ,5 */
    /* 2951 */     if (!ctx->f_z) {
        ctx->pc = 0x2958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2953;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2953:
    /* DEC HL */
    /* 2953 */     ctx->hl--;
    /* LD A,L */
    /* 2954 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2955 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2957 */     ctx->l = ctx->a;
    ctx->pc = 0x2958;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2958:
    /* INC DE */
    /* 2958 */     ctx->de++;
    /* DEC B */
    /* 2959 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-16 */
    /* 295a */     if (!ctx->f_z) {
        ctx->pc = 0x294c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x295c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_295c:
    /* RET */
    /* 295c */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2961 */
void func_2961(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x295d: goto loc_295d;
        case 0x2961: goto loc_2961;
        case 0x2964: goto loc_2964;
        case 0x2969: goto loc_2969;
        case 0x296c: goto loc_296c;
        default: break;
    }

loc_295d:
    /* LD A,(DE) */
    /* 295d */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL+),A */
    /* 295e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 295e */     ctx->hl++;
    /* LD A,L */
    /* 295f */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2960 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 2962 */     if (!ctx->f_z) {
        ctx->pc = 0x2969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2964;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_2964; /* fallthrough */
loc_2961:
    /* RRA */
    /* 2961 */     gb_rra(ctx);
    /* JR NZ,5 */
    /* 2962 */     if (!ctx->f_z) {
        ctx->pc = 0x2969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2964;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2964:
    /* DEC HL */
    /* 2964 */     ctx->hl--;
    /* LD A,L */
    /* 2965 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2966 */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 2968 */     ctx->l = ctx->a;
    ctx->pc = 0x2969;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2969:
    /* DEC B */
    /* 2969 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-15 */
    /* 296a */     if (!ctx->f_z) {
        ctx->pc = 0x295d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x296c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_296c:
    /* INC DE */
    /* 296c */     ctx->de++;
    /* RET */
    /* 296d */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 2973 */
void func_2973(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x296e: goto loc_296e;
        case 0x2973: goto loc_2973;
        case 0x2975: goto loc_2975;
        case 0x297a: goto loc_297a;
        default: break;
    }

loc_296e:
    /* LD A,(DE) */
    /* 296e */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 296f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC DE */
    /* 2970 */     ctx->de++;
    /* LD A,B */
    /* 2971 */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 2972 */     ctx->bc = 0x0020;
    ctx->pc = 0x2975;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_2975; /* fallthrough */
loc_2973:
    /* JR NZ,0 */
    /* 2973 */     if (!ctx->f_z) {
        ctx->pc = 0x2975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2975;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2975:
    /* ADD HL,BC */
    /* 2975 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2976 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2977 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-12 */
    /* 2978 */     if (!ctx->f_z) {
        ctx->pc = 0x296e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x297a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_297a:
    /* RET */
    /* 297a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 297f */
void func_297f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x297b: goto loc_297b;
        case 0x297f: goto loc_297f;
        case 0x2981: goto loc_2981;
        case 0x2986: goto loc_2986;
        default: break;
    }

loc_297b:
    /* LD A,(DE) */
    /* 297b */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),A */
    /* 297c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 297d */     ctx->a = ctx->b;
    /* LD BC,$0020 */
    /* 297e */     ctx->bc = 0x0020;
    ctx->pc = 0x2981;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_2981; /* fallthrough */
loc_297f:
    /* JR NZ,0 */
    /* 297f */     if (!ctx->f_z) {
        ctx->pc = 0x2981;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2981;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2981:
    /* ADD HL,BC */
    /* 2981 */     gb_add16(ctx, ctx->bc);
    /* LD B,A */
    /* 2982 */     ctx->b = ctx->a;
    /* DEC B */
    /* 2983 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-11 */
    /* 2984 */     if (!ctx->f_z) {
        ctx->pc = 0x297b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2986;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2986:
    /* INC DE */
    /* 2986 */     ctx->de++;
    /* RET */
    /* 2987 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 2988 */
void func_2988(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2988: goto loc_2988;
        case 0x2992: goto loc_2992;
        case 0x2997: goto loc_2997;
        case 0x299d: goto loc_299d;
        case 0x29a2: goto loc_29a2;
        case 0x29a6: goto loc_29a6;
        case 0x29a7: goto loc_29a7;
        case 0x29ac: goto loc_29ac;
        case 0x29ad: goto loc_29ad;
        case 0x29b7: goto loc_29b7;
        default: break;
    }

loc_2988:
    /* PUSH AF */
    /* 2988 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $3f */
    /* 2989 */     gb_and8(ctx, 0x3f);
    /* LD B,A */
    /* 298b */     ctx->b = ctx->a;
    /* INC B */
    /* 298c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* POP AF */
    /* 298d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $80 */
    /* 298e */     gb_and8(ctx, 0x80);
    /* JR NZ,21 */
    /* 2990 */     if (!ctx->f_z) {
        ctx->pc = 0x29a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2992;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2992:
    /* LD A,(DE) */
    /* 2992 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $ee */
    /* 2993 */     gb_cp8(ctx, 0xee);
    /* JR Z,11 */
    /* 2995 */     if (ctx->f_z) {
        ctx->pc = 0x29a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2997:
    /* LD (HL+),A */
    /* 2997 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2997 */     ctx->hl++;
    /* LD A,L */
    /* 2998 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2999 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 299b */     if (!ctx->f_z) {
        ctx->pc = 0x29a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x299d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_299d:
    /* DEC HL */
    /* 299d */     ctx->hl--;
    /* LD A,L */
    /* 299e */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 299f */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 29a1 */     ctx->l = ctx->a;
    ctx->pc = 0x29a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_29a2:
    /* INC DE */
    /* 29a2 */     ctx->de++;
    /* DEC B */
    /* 29a3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-20 */
    /* 29a4 */     if (!ctx->f_z) {
        ctx->pc = 0x2992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29a6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_29a6:
    /* RET */
    /* 29a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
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

/* Function at 298f */
void func_298f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x298f: goto loc_298f;
        case 0x2992: goto loc_2992;
        case 0x2997: goto loc_2997;
        case 0x299d: goto loc_299d;
        case 0x29a2: goto loc_29a2;
        case 0x29a6: goto loc_29a6;
        case 0x29a7: goto loc_29a7;
        case 0x29ac: goto loc_29ac;
        case 0x29ad: goto loc_29ad;
        case 0x29b7: goto loc_29b7;
        default: break;
    }

loc_298f:
    /* ADD A,B */
    /* 298f */     gb_add8(ctx, ctx->b);
    /* JR NZ,21 */
    /* 2990 */     if (!ctx->f_z) {
        ctx->pc = 0x29a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2992;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2992:
    /* LD A,(DE) */
    /* 2992 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP $ee */
    /* 2993 */     gb_cp8(ctx, 0xee);
    /* JR Z,11 */
    /* 2995 */     if (ctx->f_z) {
        ctx->pc = 0x29a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2997:
    /* LD (HL+),A */
    /* 2997 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2997 */     ctx->hl++;
    /* LD A,L */
    /* 2998 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2999 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 299b */     if (!ctx->f_z) {
        ctx->pc = 0x29a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x299d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_299d:
    /* DEC HL */
    /* 299d */     ctx->hl--;
    /* LD A,L */
    /* 299e */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 299f */     gb_and8(ctx, 0xe0);
    /* LD L,A */
    /* 29a1 */     ctx->l = ctx->a;
    ctx->pc = 0x29a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_29a2:
    /* INC DE */
    /* 29a2 */     ctx->de++;
    /* DEC B */
    /* 29a3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-20 */
    /* 29a4 */     if (!ctx->f_z) {
        ctx->pc = 0x2992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x29a6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_29a6:
    /* RET */
    /* 29a6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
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

/* Function at 29:4012 */
void func_29_4012(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4012: goto loc_4012;
        default: break;
    }

loc_4012:
    /* ADC A,H */
    /* 29:4012 */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 29:4013 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SBC A,H */
    /* 29:4014 */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 29:4015 */     ctx->h = ctx->e;
    /* RETI */
    /* 29:4016 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4017 in bank 41 */
    return;
}

/* Function at 29:421b */
void func_29_421b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x421b: goto loc_421b;
        case 0x421e: goto loc_421e;
        case 0x421f: goto loc_421f;
        case 0x4220: goto loc_4220;
        case 0x4221: goto loc_4221;
        case 0x422e: goto loc_422e;
        case 0x422f: goto loc_422f;
        case 0x4230: goto loc_4230;
        case 0x4231: goto loc_4231;
        default: break;
    }

loc_421b:
    /* LD B,B */
    /* 29:421b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 29:421c */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:421d */     gb_push16(ctx, 0x421e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_421e:
    /* RST $38 */
    /* 29:421e */     gb_push16(ctx, 0x421f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_421f:
    /* RST $38 */
    /* 29:421f */     gb_push16(ctx, 0x4220);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4220:
    /* RST $38 */
    /* 29:4220 */     gb_push16(ctx, 0x4221);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4221:
    /* LDH A,($FF00+$fc) */
    /* 29:4221 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* DEC BC */
    /* 29:4223 */     ctx->bc--;
    /* ADC A,$35 */
    /* 29:4224 */     gb_adc8(ctx, 0x35);
    /* RLA */
    /* 29:4226 */     gb_rla(ctx);
    /* LD ($09f7),A */
    /* 29:4227 */     gb_write8(ctx, 0x09f7, ctx->a);
    /* NOP */
    /* 29:422a */     /* NOP */
    /* NOP */
    /* 29:422b */     /* NOP */
    /* NOP */
    /* 29:422c */     /* NOP */
    /* RST $38 */
    /* 29:422d */     gb_push16(ctx, 0x422e);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_422e:
    /* RST $38 */
    /* 29:422e */     gb_push16(ctx, 0x422f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_422f:
    /* RST $38 */
    /* 29:422f */     gb_push16(ctx, 0x4230);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4230:
    /* RST $38 */
    /* 29:4230 */     gb_push16(ctx, 0x4231);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4231:
    /* NOP */
    /* 29:4231 */     /* NOP */
    /* INC A */
    /* 29:4232 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $06f9 */
    /* 29:4233 */     gb_tick(ctx, 16);
    ctx->pc = 0x06f9; return;
}

/* Function at 29:42b0 */
void func_29_42b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42b0: goto loc_42b0;
        case 0x42b1: goto loc_42b1;
        case 0x42b7: goto loc_42b7;
        case 0x42ba: goto loc_42ba;
        case 0x42bc: goto loc_42bc;
        case 0x42bd: goto loc_42bd;
        case 0x42be: goto loc_42be;
        case 0x42ce: goto loc_42ce;
        case 0x42d0: goto loc_42d0;
        case 0x42d2: goto loc_42d2;
        case 0x42d4: goto loc_42d4;
        case 0x42d6: goto loc_42d6;
        case 0x42d8: goto loc_42d8;
        case 0x42da: goto loc_42da;
        case 0x42dc: goto loc_42dc;
        case 0x42de: goto loc_42de;
        case 0x42e0: goto loc_42e0;
        case 0x42e1: goto loc_42e1;
        case 0x42e3: goto loc_42e3;
        case 0x42e5: goto loc_42e5;
        case 0x42e7: goto loc_42e7;
        case 0x42e9: goto loc_42e9;
        case 0x42eb: goto loc_42eb;
        case 0x42ed: goto loc_42ed;
        case 0x42ef: goto loc_42ef;
        case 0x4302: goto loc_4302;
        case 0x4305: goto loc_4305;
        default: break;
    }

loc_42b0:
    /* RST $18 */
    /* 29:42b0 */     gb_push16(ctx, 0x42b1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42b1:
    /* LDH A,($FF00+$7f) */
    /* 29:42b1 */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LDH A,($FF00+$1f) */
    /* 29:42b3 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LD HL,SP+7 */
    /* 29:42b5 */     gb_ld_hl_sp_n(ctx, 7);
    ctx->pc = 0x42b7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_42b7:
    /* CP $01 */
    /* 29:42b7 */     gb_cp8(ctx, 0x01);
    /* RST $38 */
    /* 29:42b9 */     gb_push16(ctx, 0x42ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ba:
    /* NOP */
    /* 29:42ba */     /* NOP */
    /* RST $38 */
    /* 29:42bb */     gb_push16(ctx, 0x42bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42bc:
    /* JR -1 */
    /* 29:42bc */     gb_tick(ctx, 12);
    ctx->pc = 0x42bd; return;
loc_42bd:
    /* RST $38 */
    /* 29:42bd */     gb_push16(ctx, 0x42be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42be:
    /* ADD A,(HL) */
    /* 29:42be */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,A */
    /* 29:42bf */     ctx->a = ctx->a;
    /* LD HL,SP+7 */
    /* 29:42c0 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 29:42c2 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 29:42c4 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 29:42c6 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 29:42c8 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+-121 */
    /* 29:42ca */     gb_ld_hl_sp_n(ctx, -121);
    /* LD A,B */
    /* 29:42cc */     ctx->a = ctx->b;
    /* RST $00 */
    /* 29:42cd */     gb_push16(ctx, 0x42ce);
    ctx->pc = 0x00;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ce:
    /* JR C,-25 */
    /* 29:42ce */     if (ctx->f_c) {
        ctx->pc = 0x42b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42d0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42d0:
    /* LD A,A */
    /* 29:42d0 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42d2:
    /* LD A,A */
    /* 29:42d2 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42d3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42d4:
    /* LD A,A */
    /* 29:42d4 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42d5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42d6:
    /* LD A,A */
    /* 29:42d6 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42d7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42d8:
    /* LD A,A */
    /* 29:42d8 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42d9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42da;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42da:
    /* LD A,A */
    /* 29:42da */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42db */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42dc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42dc:
    /* LD A,A */
    /* 29:42dc */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42de:
    /* LD A,A */
    /* 29:42de */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:42df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e0:
    /* RET NZ */
    /* 29:42e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42e1:
    /* LD B,B */
    /* 29:42e1 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e3:
    /* LD B,B */
    /* 29:42e3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e5:
    /* LD B,B */
    /* 29:42e5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e7:
    /* LD B,B */
    /* 29:42e7 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42e9:
    /* LD B,B */
    /* 29:42e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42eb:
    /* LD B,B */
    /* 29:42eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42ed:
    /* LD B,B */
    /* 29:42ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:42ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42ef:
    /* LD B,B */
    /* 29:42ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:42f0 */     /* NOP */
    /* NOP */
    /* 29:42f1 */     /* NOP */
    /* NOP */
    /* 29:42f2 */     /* NOP */
    /* NOP */
    /* 29:42f3 */     /* NOP */
    /* NOP */
    /* 29:42f4 */     /* NOP */
    /* NOP */
    /* 29:42f5 */     /* NOP */
    /* NOP */
    /* 29:42f6 */     /* NOP */
    /* NOP */
    /* 29:42f7 */     /* NOP */
    /* NOP */
    /* 29:42f8 */     /* NOP */
    /* NOP */
    /* 29:42f9 */     /* NOP */
    /* NOP */
    /* 29:42fa */     /* NOP */
    /* NOP */
    /* 29:42fb */     /* NOP */
    /* NOP */
    /* 29:42fc */     /* NOP */
    /* NOP */
    /* 29:42fd */     /* NOP */
    /* NOP */
    /* 29:42fe */     /* NOP */
    /* NOP */
    /* 29:42ff */     /* NOP */
    /* LD B,(HL) */
    /* 29:4300 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RET NZ */
    /* 29:4301 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4302;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4302:
    /* AND B */
    /* 29:4302 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 29:4303 */     ctx->h = ctx->b;
    /* RET NC */
    /* 29:4304 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4305;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4305:
    /* CCF */
    /* 29:4305 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* XOR B */
    /* 29:4306 */     gb_xor8(ctx, ctx->b);
    /* LD E,B */
    /* 29:4307 */     ctx->e = ctx->b;
    /* SUB H */
    /* 29:4308 */     gb_sub8(ctx, ctx->h);
    /* LD L,H */
    /* 29:4309 */     ctx->l = ctx->h;
    /* LD (BC),A */
    /* 29:430a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,$02 */
    /* 29:430b */     ctx->b = 0x02;
    /* CP $fe */
    /* 29:430d */     gb_cp8(ctx, 0xfe);
    /* CP $00 */
    /* 29:430f */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 29:4311 */     /* NOP */
    /* NOP */
    /* 29:4312 */     /* NOP */
    /* NOP */
    /* 29:4313 */     /* NOP */
    /* NOP */
    /* 29:4314 */     /* NOP */
    /* NOP */
    /* 29:4315 */     /* NOP */
    /* NOP */
    /* 29:4316 */     /* NOP */
    /* NOP */
    /* 29:4317 */     /* NOP */
    /* NOP */
    /* 29:4318 */     /* NOP */
    /* NOP */
    /* 29:4319 */     /* NOP */
    /* NOP */
    /* 29:431a */     /* NOP */
    /* NOP */
    /* 29:431b */     /* NOP */
    /* NOP */
    /* 29:431c */     /* NOP */
    /* NOP */
    /* 29:431d */     /* NOP */
    /* NOP */
    /* 29:431e */     /* NOP */
    /* NOP */
    /* 29:431f */     /* NOP */
    /* LD HL,SP+7 */
    /* 29:4320 */     gb_ld_hl_sp_n(ctx, 7);
    ctx->pc = 0x4322;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4322 in bank 41 */
    return;
}

/* Function at 29:43b9 */
void func_29_43b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43b9: goto loc_43b9;
        case 0x43c0: goto loc_43c0;
        case 0x43cf: goto loc_43cf;
        case 0x43d2: goto loc_43d2;
        case 0x43d4: goto loc_43d4;
        case 0x43d6: goto loc_43d6;
        case 0x43d8: goto loc_43d8;
        case 0x43da: goto loc_43da;
        case 0x43dc: goto loc_43dc;
        case 0x43de: goto loc_43de;
        case 0x43e0: goto loc_43e0;
        case 0x43e1: goto loc_43e1;
        case 0x43e3: goto loc_43e3;
        case 0x43e5: goto loc_43e5;
        case 0x43e7: goto loc_43e7;
        case 0x43e9: goto loc_43e9;
        case 0x43eb: goto loc_43eb;
        case 0x43ed: goto loc_43ed;
        case 0x43ef: goto loc_43ef;
        case 0x4405: goto loc_4405;
        case 0x4409: goto loc_4409;
        case 0x4463: goto loc_4463;
        default: break;
    }

loc_43b9:
    /* LD A,H */
    /* 29:43b9 */     ctx->a = ctx->h;
    /* LD H,C */
    /* 29:43ba */     ctx->h = ctx->c;
    /* LD A,$70 */
    /* 29:43bb */     ctx->a = 0x70;
    /* RRA */
    /* 29:43bd */     gb_rra(ctx);
    /* JR C,15 */
    /* 29:43be */     if (ctx->f_c) {
        ctx->pc = 0x43cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43c0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_43c0:
    /* JR -9 */
    /* 29:43c0 */     ctx->pc = 0x43b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_43b9;
loc_43cf:
    /* LD A,A */
    /* 29:43cf */     ctx->a = ctx->a;
    /* LD A,A */
    /* 29:43d0 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43d2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_43d2:
    /* LD A,A */
    /* 29:43d2 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43d3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43d4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43d4:
    /* LD A,A */
    /* 29:43d4 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43d5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43d6:
    /* LD A,A */
    /* 29:43d6 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43d7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43d8:
    /* LD A,A */
    /* 29:43d8 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43d9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43da;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43da:
    /* LD A,A */
    /* 29:43da */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43db */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43dc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43dc:
    /* LD A,A */
    /* 29:43dc */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43de;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43de:
    /* LD A,A */
    /* 29:43de */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:43df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43e0:
    /* RET NZ */
    /* 29:43e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43e1:
    /* LD B,B */
    /* 29:43e1 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43e3:
    /* LD B,B */
    /* 29:43e3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43e5:
    /* LD B,B */
    /* 29:43e5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43e7:
    /* LD B,B */
    /* 29:43e7 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43e9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43e9:
    /* LD B,B */
    /* 29:43e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43eb:
    /* LD B,B */
    /* 29:43eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43ed:
    /* LD B,B */
    /* 29:43ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:43ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_43ef:
    /* LD B,B */
    /* 29:43ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:43f0 */     /* NOP */
    /* NOP */
    /* 29:43f1 */     /* NOP */
    /* NOP */
    /* 29:43f2 */     /* NOP */
    /* NOP */
    /* 29:43f3 */     /* NOP */
    /* NOP */
    /* 29:43f4 */     /* NOP */
    /* NOP */
    /* 29:43f5 */     /* NOP */
    /* NOP */
    /* 29:43f6 */     /* NOP */
    /* NOP */
    /* 29:43f7 */     /* NOP */
    /* NOP */
    /* 29:43f8 */     /* NOP */
    /* NOP */
    /* 29:43f9 */     /* NOP */
    /* NOP */
    /* 29:43fa */     /* NOP */
    /* NOP */
    /* 29:43fb */     /* NOP */
    /* NOP */
    /* 29:43fc */     /* NOP */
    /* NOP */
    /* 29:43fd */     /* NOP */
    /* NOP */
    /* 29:43fe */     /* NOP */
    /* NOP */
    /* 29:43ff */     /* NOP */
    /* ADD A,B */
    /* 29:4400 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4401 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 29:4402 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 29:4404 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4405;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4405:
    /* CCF */
    /* 29:4405 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH ($FF00+$1f),A */
    /* 29:4406 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 29:4408 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4409;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4409:
    /* CCF */
    /* 29:4409 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LDH ($FF00+$1f),A */
    /* 29:440a */     gb_write8(ctx, 0xff1f, ctx->a);
    /* ADD A,B */
    /* 29:440c */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:440d */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 29:440e */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 29:4410 */     /* NOP */
    /* NOP */
    /* 29:4411 */     /* NOP */
    /* NOP */
    /* 29:4412 */     /* NOP */
    /* NOP */
    /* 29:4413 */     /* NOP */
    /* NOP */
    /* 29:4414 */     /* NOP */
    /* NOP */
    /* 29:4415 */     /* NOP */
    /* NOP */
    /* 29:4416 */     /* NOP */
    /* NOP */
    /* 29:4417 */     /* NOP */
    /* NOP */
    /* 29:4418 */     /* NOP */
    /* NOP */
    /* 29:4419 */     /* NOP */
    /* NOP */
    /* 29:441a */     /* NOP */
    /* NOP */
    /* 29:441b */     /* NOP */
    /* NOP */
    /* 29:441c */     /* NOP */
    /* NOP */
    /* 29:441d */     /* NOP */
    /* NOP */
    /* 29:441e */     /* NOP */
    /* NOP */
    /* 29:441f */     /* NOP */
    /* NOP */
    /* 29:4420 */     /* NOP */
    /* NOP */
    /* 29:4421 */     /* NOP */
    /* NOP */
    /* 29:4422 */     /* NOP */
    /* NOP */
    /* 29:4423 */     /* NOP */
    /* NOP */
    /* 29:4424 */     /* NOP */
    /* NOP */
    /* 29:4425 */     /* NOP */
    /* NOP */
    /* 29:4426 */     /* NOP */
    /* NOP */
    /* 29:4427 */     /* NOP */
    /* NOP */
    /* 29:4428 */     /* NOP */
    /* NOP */
    /* 29:4429 */     /* NOP */
    /* NOP */
    /* 29:442a */     /* NOP */
    /* NOP */
    /* 29:442b */     /* NOP */
    /* NOP */
    /* 29:442c */     /* NOP */
    /* NOP */
    /* 29:442d */     /* NOP */
    /* NOP */
    /* 29:442e */     /* NOP */
    /* NOP */
    /* 29:442f */     /* NOP */
    /* NOP */
    /* 29:4430 */     /* NOP */
    /* NOP */
    /* 29:4431 */     /* NOP */
    /* NOP */
    /* 29:4432 */     /* NOP */
    /* NOP */
    /* 29:4433 */     /* NOP */
    /* NOP */
    /* 29:4434 */     /* NOP */
    /* NOP */
    /* 29:4435 */     /* NOP */
    /* NOP */
    /* 29:4436 */     /* NOP */
    /* NOP */
    /* 29:4437 */     /* NOP */
    /* NOP */
    /* 29:4438 */     /* NOP */
    /* NOP */
    /* 29:4439 */     /* NOP */
    /* NOP */
    /* 29:443a */     /* NOP */
    /* NOP */
    /* 29:443b */     /* NOP */
    /* NOP */
    /* 29:443c */     /* NOP */
    /* NOP */
    /* 29:443d */     /* NOP */
    /* NOP */
    /* 29:443e */     /* NOP */
    /* NOP */
    /* 29:443f */     /* NOP */
    /* ADD A,A */
    /* 29:4440 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4441 */     /* NOP */
    /* ADD A,A */
    /* 29:4442 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4443 */     /* NOP */
    /* ADD A,A */
    /* 29:4444 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4445 */     /* NOP */
    /* ADD A,A */
    /* 29:4446 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4447 */     /* NOP */
    /* ADD A,A */
    /* 29:4448 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4449 */     /* NOP */
    /* ADD A,A */
    /* 29:444a */     gb_add8(ctx, ctx->a);
    /* LD BC,$0187 */
    /* 29:444b */     ctx->bc = 0x0187;
    /* ADD A,A */
    /* 29:444e */     gb_add8(ctx, ctx->a);
    /* LD BC,$ffa0 */
    /* 29:444f */     ctx->bc = 0xffa0;
    /* LDH A,($FF00+$df) */
    /* 29:4452 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD HL,SP+-113 */
    /* 29:4454 */     gb_ld_hl_sp_n(ctx, -113);
    /* ADC A,H */
    /* 29:4456 */     gb_adc8(ctx, ctx->h);
    /* ADD A,A */
    /* 29:4457 */     gb_add8(ctx, ctx->a);
    /* ADD A,(HL) */
    /* 29:4458 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,E */
    /* 29:4459 */     gb_add8(ctx, ctx->e);
    /* INC BC */
    /* 29:445a */     ctx->bc++;
    /* LD BC,$0003 */
    /* 29:445b */     ctx->bc = 0x0003;
    /* LD HL,$ff20 */
    /* 29:445e */     ctx->hl = 0xff20;
    /* LD B,B */
    /* 29:4461 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:4462 */     gb_push16(ctx, 0x4463);
    ctx->pc = 0x38;
    gb_tick(ctx, 396);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4463:
    /* LD B,C */
    /* 29:4463 */     ctx->b = ctx->c;
    /* CP $46 */
    /* 29:4464 */     gb_cp8(ctx, 0x46);
    ctx->pc = 0x4466;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4466 in bank 41 */
    return;
}

/* Function at 29:44ce */
void func_29_44ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44ce: goto loc_44ce;
        case 0x44d2: goto loc_44d2;
        case 0x44d7: goto loc_44d7;
        case 0x44ee: goto loc_44ee;
        case 0x44ef: goto loc_44ef;
        case 0x4502: goto loc_4502;
        case 0x450b: goto loc_450b;
        case 0x4512: goto loc_4512;
        case 0x4522: goto loc_4522;
        case 0x4530: goto loc_4530;
        case 0x4532: goto loc_4532;
        default: break;
    }

loc_44ce:
    /* LD H,B */
    /* 29:44ce */     ctx->h = ctx->b;
    /* LD HL,SP+127 */
    /* 29:44cf */     gb_ld_hl_sp_n(ctx, 127);
    /* RET NZ */
    /* 29:44d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44d2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_44d2:
    /* LD A,A */
    /* 29:44d2 */     ctx->a = ctx->a;
    /* LDH ($FF00+$ff),A */
    /* 29:44d3 */     gb_write8(ctx, 0xffff, ctx->a);
    /* SUB B */
    /* 29:44d5 */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 29:44d6 */     gb_push16(ctx, 0x44d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d7:
    /* STOP */
    /* 29:44d7 */     gb_stop(ctx);
    /* STOP */
    /* 29:44d9 */     gb_stop(ctx);
    /* STOP */
    /* 29:44db */     gb_stop(ctx);
    /* JR 15 */
    /* 29:44dd */     gb_tick(ctx, 12);
    ctx->pc = 0x44ee; return;
loc_44ee:
    /* RET NZ */
    /* 29:44ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44ef:
    /* LD B,B */
    /* 29:44ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:44f0 */     /* NOP */
    /* NOP */
    /* 29:44f1 */     /* NOP */
    /* NOP */
    /* 29:44f2 */     /* NOP */
    /* NOP */
    /* 29:44f3 */     /* NOP */
    /* NOP */
    /* 29:44f4 */     /* NOP */
    /* NOP */
    /* 29:44f5 */     /* NOP */
    /* NOP */
    /* 29:44f6 */     /* NOP */
    /* NOP */
    /* 29:44f7 */     /* NOP */
    /* NOP */
    /* 29:44f8 */     /* NOP */
    /* NOP */
    /* 29:44f9 */     /* NOP */
    /* NOP */
    /* 29:44fa */     /* NOP */
    /* NOP */
    /* 29:44fb */     /* NOP */
    /* NOP */
    /* 29:44fc */     /* NOP */
    /* NOP */
    /* 29:44fd */     /* NOP */
    /* NOP */
    /* 29:44fe */     /* NOP */
    /* NOP */
    /* 29:44ff */     /* NOP */
    /* NOP */
    /* 29:4500 */     /* NOP */
    /* RST $38 */
    /* 29:4501 */     gb_push16(ctx, 0x4502);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4502:
    /* NOP */
    /* 29:4502 */     /* NOP */
    /* NOP */
    /* 29:4503 */     /* NOP */
    /* NOP */
    /* 29:4504 */     /* NOP */
    /* NOP */
    /* 29:4505 */     /* NOP */
    /* NOP */
    /* 29:4506 */     /* NOP */
    /* NOP */
    /* 29:4507 */     /* NOP */
    /* NOP */
    /* 29:4508 */     /* NOP */
    /* NOP */
    /* 29:4509 */     /* NOP */
    /* RET NZ */
    /* 29:450a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x450b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_450b:
    /* NOP */
    /* 29:450b */     /* NOP */
    /* NOP */
    /* 29:450c */     /* NOP */
    /* NOP */
    /* 29:450d */     /* NOP */
    /* INC E */
    /* 29:450e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 29:450f */     /* NOP */
    /* NOP */
    /* 29:4510 */     /* NOP */
    /* RST $38 */
    /* 29:4511 */     gb_push16(ctx, 0x4512);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4512:
    /* LDH ($FF00+$00),A */
    /* 29:4512 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RLCA */
    /* 29:4514 */     gb_rlca(ctx);
    /* NOP */
    /* 29:4515 */     /* NOP */
    /* NOP */
    /* 29:4516 */     /* NOP */
    /* NOP */
    /* 29:4517 */     /* NOP */
    /* NOP */
    /* 29:4518 */     /* NOP */
    /* NOP */
    /* 29:4519 */     /* NOP */
    /* LD BC,$6000 */
    /* 29:451a */     ctx->bc = 0x6000;
    /* NOP */
    /* 29:451d */     /* NOP */
    /* NOP */
    /* 29:451e */     /* NOP */
    /* NOP */
    /* 29:451f */     /* NOP */
    /* NOP */
    /* 29:4520 */     /* NOP */
    /* RST $38 */
    /* 29:4521 */     gb_push16(ctx, 0x4522);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4522:
    /* NOP */
    /* 29:4522 */     /* NOP */
    /* ADD A,B */
    /* 29:4523 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4524 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4525 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4526 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4527 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 29:4528 */     ctx->e = ctx->a;
    /* AND B */
    /* 29:4529 */     gb_and8(ctx, ctx->b);
    /* LD A,A */
    /* 29:452a */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:452b */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:452c */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:452d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:452e */     /* NOP */
    /* RST $38 */
    /* 29:452f */     gb_push16(ctx, 0x4530);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4530:
    /* NOP */
    /* 29:4530 */     /* NOP */
    /* RST $38 */
    /* 29:4531 */     gb_push16(ctx, 0x4532);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4532:
    /* NOP */
    /* 29:4532 */     /* NOP */
    /* LD BC,$09f4 */
    /* 29:4533 */     ctx->bc = 0x09f4;
    ctx->pc = 0x4536;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4536 in bank 41 */
    return;
}

/* Function at 29:4579 */
void func_29_4579(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4579: goto loc_4579;
        case 0x457a: goto loc_457a;
        case 0x4582: goto loc_4582;
        case 0x4587: goto loc_4587;
        case 0x458b: goto loc_458b;
        case 0x4593: goto loc_4593;
        case 0x4594: goto loc_4594;
        case 0x4595: goto loc_4595;
        case 0x4597: goto loc_4597;
        case 0x459b: goto loc_459b;
        case 0x45a7: goto loc_45a7;
        case 0x45b0: goto loc_45b0;
        case 0x45b6: goto loc_45b6;
        case 0x45e8: goto loc_45e8;
        case 0x45e9: goto loc_45e9;
        case 0x45eb: goto loc_45eb;
        case 0x45ed: goto loc_45ed;
        case 0x45ef: goto loc_45ef;
        case 0x4602: goto loc_4602;
        case 0x460a: goto loc_460a;
        case 0x460b: goto loc_460b;
        case 0x460f: goto loc_460f;
        case 0x4610: goto loc_4610;
        case 0x4612: goto loc_4612;
        case 0x461f: goto loc_461f;
        case 0x4620: goto loc_4620;
        case 0x4622: goto loc_4622;
        case 0x4630: goto loc_4630;
        case 0x4632: goto loc_4632;
        case 0x4640: goto loc_4640;
        case 0x4657: goto loc_4657;
        case 0x4658: goto loc_4658;
        case 0x4659: goto loc_4659;
        case 0x465a: goto loc_465a;
        case 0x4663: goto loc_4663;
        default: break;
    }

loc_4579:
    /* ADD A,B */
    /* 29:4579 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x457a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_457a:
    /* NOP */
    /* 29:457a */     /* NOP */
    /* NOP */
    /* 29:457b */     /* NOP */
    /* INC BC */
    /* 29:457c */     ctx->bc++;
    /* NOP */
    /* 29:457d */     /* NOP */
    /* RRCA */
    /* 29:457e */     gb_rrca(ctx);
    /* INC BC */
    /* 29:457f */     ctx->bc++;
    /* ADD A,A */
    /* 29:4580 */     gb_add8(ctx, ctx->a);
    /* RET NZ */
    /* 29:4581 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4582;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4582:
    /* LD L,A */
    /* 29:4582 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 29:4583 */     ctx->h = ctx->b;
    /* CPL */
    /* 29:4584 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,47 */
    /* 29:4585 */     if (!ctx->f_c) {
        ctx->pc = 0x45b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4587;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4587:
    /* STOP */
    /* 29:4587 */     gb_stop(ctx);
    /* NOP */
    /* 29:4589 */     /* NOP */
    /* RST $38 */
    /* 29:458a */     gb_push16(ctx, 0x458b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_458b:
    /* INC BC */
    /* 29:458b */     ctx->bc++;
    /* CP $fe */
    /* 29:458c */     gb_cp8(ctx, 0xfe);
    /* ADD A,B */
    /* 29:458e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:458f */     gb_add8(ctx, ctx->b);
    /* EI */
    /* 29:4590 */     ctx->ime_pending = 1;
    /* INC C */
    /* 29:4591 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:4592 */     gb_push16(ctx, 0x4593);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4593:
    /* JR -1 */
    /* 29:4593 */     gb_tick(ctx, 12);
    ctx->pc = 0x4594; return;
loc_4594:
    /* RST $38 */
    /* 29:4594 */     gb_push16(ctx, 0x4595);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4595:
    /* NOP */
    /* 29:4595 */     /* NOP */
    /* RST $38 */
    /* 29:4596 */     gb_push16(ctx, 0x4597);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4597:
    /* STOP */
    /* 29:4597 */     gb_stop(ctx);
    /* JR NC,-33 */
    /* 29:4599 */     if (!ctx->f_c) {
        ctx->pc = 0x457a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x459b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_459b:
    /* POP DE */
    /* 29:459b */     ctx->de = gb_pop16(ctx);
    /* CCF */
    /* 29:459c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$467e */
    /* 29:459d */     ctx->hl = 0x467e;
    /* LD ($fb37),A */
    /* 29:45a0 */     gb_write8(ctx, 0xfb37, ctx->a);
    /* LD D,E */
    /* 29:45a3 */     ctx->d = ctx->e;
    /* JP C,$cc48 */
    /* 29:45a4 */     if (ctx->f_c) {
        ctx->pc = 0xcc48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x45a7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_45a7:
    /* ADC A,B */
    /* 29:45a7 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 29:45a8 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:45a9 */     gb_add8(ctx, ctx->h);
    /* ADD A,D */
    /* 29:45aa */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:45ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP BC */
    /* 29:45ac */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 29:45ad */     ctx->hl = gb_pop16(ctx);
    /* JR NC,56 */
    /* 29:45ae */     if (!ctx->f_c) {
        ctx->pc = 0x45e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45b0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_45b0:
    /* LD (HL),H */
    /* 29:45b0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC DE */
    /* 29:45b1 */     ctx->de++;
    /* INC A */
    /* 29:45b2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 29:45b3 */     ctx->bc--;
    /* INC E */
    /* 29:45b4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 29:45b5 */     gb_rlca(ctx);
    ctx->pc = 0x45b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45b6:
    /* LD E,$03 */
    /* 29:45b6 */     ctx->e = 0x03;
    /* RRCA */
    /* 29:45b8 */     gb_rrca(ctx);
    /* INC BC */
    /* 29:45b9 */     ctx->bc++;
    /* RRCA */
    /* 29:45ba */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 29:45bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 29:45bc */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 29:45bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,E */
    /* 29:45be */     ctx->h = ctx->e;
    /* AND $41 */
    /* 29:45bf */     gb_and8(ctx, 0x41);
    /* POP HL */
    /* 29:45c1 */     ctx->hl = gb_pop16(ctx);
    /* LD B,D */
    /* 29:45c2 */     ctx->b = ctx->d;
    /* JP $8685 */
    /* 29:45c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8685; return;
loc_45e8:
    /* RET NZ */
    /* 29:45e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45e9:
    /* LD B,B */
    /* 29:45e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45eb:
    /* LD B,B */
    /* 29:45eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ed:
    /* LD B,B */
    /* 29:45ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ef:
    /* LD B,B */
    /* 29:45ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:45f0 */     /* NOP */
    /* NOP */
    /* 29:45f1 */     /* NOP */
    /* NOP */
    /* 29:45f2 */     /* NOP */
    /* NOP */
    /* 29:45f3 */     /* NOP */
    /* NOP */
    /* 29:45f4 */     /* NOP */
    /* NOP */
    /* 29:45f5 */     /* NOP */
    /* NOP */
    /* 29:45f6 */     /* NOP */
    /* NOP */
    /* 29:45f7 */     /* NOP */
    /* NOP */
    /* 29:45f8 */     /* NOP */
    /* NOP */
    /* 29:45f9 */     /* NOP */
    /* NOP */
    /* 29:45fa */     /* NOP */
    /* NOP */
    /* 29:45fb */     /* NOP */
    /* NOP */
    /* 29:45fc */     /* NOP */
    /* NOP */
    /* 29:45fd */     /* NOP */
    /* NOP */
    /* 29:45fe */     /* NOP */
    /* NOP */
    /* 29:45ff */     /* NOP */
    /* NOP */
    /* 29:4600 */     /* NOP */
    /* RST $38 */
    /* 29:4601 */     gb_push16(ctx, 0x4602);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4602:
    /* NOP */
    /* 29:4602 */     /* NOP */
    /* NOP */
    /* 29:4603 */     /* NOP */
    /* NOP */
    /* 29:4604 */     /* NOP */
    /* NOP */
    /* 29:4605 */     /* NOP */
    /* NOP */
    /* 29:4606 */     /* NOP */
    /* NOP */
    /* 29:4607 */     /* NOP */
    /* NOP */
    /* 29:4608 */     /* NOP */
    /* NOP */
    /* 29:4609 */     /* NOP */
    ctx->pc = 0x460a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_460a:
    /* RET NZ */
    /* 29:460a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x460b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_460b:
    /* NOP */
    /* 29:460b */     /* NOP */
    /* NOP */
    /* 29:460c */     /* NOP */
    /* NOP */
    /* 29:460d */     /* NOP */
    /* RST $38 */
    /* 29:460e */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460f:
    /* RST $38 */
    /* 29:460f */     gb_push16(ctx, 0x4610);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4610:
    /* NOP */
    /* 29:4610 */     /* NOP */
    /* RST $38 */
    /* 29:4611 */     gb_push16(ctx, 0x4612);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4612:
    /* LDH ($FF00+$00),A */
    /* 29:4612 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RLCA */
    /* 29:4614 */     gb_rlca(ctx);
    /* NOP */
    /* 29:4615 */     /* NOP */
    /* NOP */
    /* 29:4616 */     /* NOP */
    /* NOP */
    /* 29:4617 */     /* NOP */
    /* NOP */
    /* 29:4618 */     /* NOP */
    /* NOP */
    /* 29:4619 */     /* NOP */
    /* LD BC,$6000 */
    /* 29:461a */     ctx->bc = 0x6000;
    /* NOP */
    /* 29:461d */     /* NOP */
    /* RST $38 */
    /* 29:461e */     gb_push16(ctx, 0x461f);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461f:
    /* RST $38 */
    /* 29:461f */     gb_push16(ctx, 0x4620);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4620:
    /* NOP */
    /* 29:4620 */     /* NOP */
    /* RST $38 */
    /* 29:4621 */     gb_push16(ctx, 0x4622);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4622:
    /* NOP */
    /* 29:4622 */     /* NOP */
    /* LD BC,$11ee */
    /* 29:4623 */     ctx->bc = 0x11ee;
    /* CP $01 */
    /* 29:4626 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:4628 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462a */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462c */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 29:462e */     /* NOP */
    /* RST $38 */
    /* 29:462f */     gb_push16(ctx, 0x4630);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4630:
    /* NOP */
    /* 29:4630 */     /* NOP */
    /* RST $38 */
    /* 29:4631 */     gb_push16(ctx, 0x4632);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4632:
    /* NOP */
    /* 29:4632 */     /* NOP */
    /* ADD A,B */
    /* 29:4633 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4634 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4635 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 29:4636 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 29:4637 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 29:4638 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4639 */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 29:463a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 29:463b */     gb_adc8(ctx, ctx->b);
    /* LD A,A */
    /* 29:463c */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:463d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:463e */     /* NOP */
    /* RST $38 */
    /* 29:463f */     gb_push16(ctx, 0x4640);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4640:
    /* ADD A,A */
    /* 29:4640 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4641 */     /* NOP */
    /* ADD A,A */
    /* 29:4642 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4643 */     /* NOP */
    /* ADD A,A */
    /* 29:4644 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4645 */     /* NOP */
    /* ADD A,A */
    /* 29:4646 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4647 */     /* NOP */
    /* ADD A,A */
    /* 29:4648 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4649 */     /* NOP */
    /* ADD A,A */
    /* 29:464a */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464b */     /* NOP */
    /* ADD A,A */
    /* 29:464c */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464d */     /* NOP */
    /* ADD A,A */
    /* 29:464e */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464f */     /* NOP */
    /* SBC A,A */
    /* 29:4650 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 29:4651 */     gb_add8(ctx, ctx->e);
    /* SBC A,A */
    /* 29:4652 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4653 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 29:4654 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4655 */     gb_add8(ctx, ctx->b);
    /* RST $08 */
    /* 29:4656 */     gb_push16(ctx, 0x4657);
    ctx->pc = 0x08;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4657:
    /* RET NZ */
    /* 29:4657 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4658;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4658:
    /* RST $08 */
    /* 29:4658 */     gb_push16(ctx, 0x4659);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4659:
    /* RET NZ */
    /* 29:4659 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x465a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_465a:
    /* AND A */
    /* 29:465a */     gb_and8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 29:465b */     gb_write8(ctx, 0xff93, ctx->a);
    /* LDH A,($FF00+$88) */
    /* 29:465d */     ctx->a = gb_read8(ctx, 0xff88);
    /* LD HL,SP+-64 */
    /* 29:465f */     gb_ld_hl_sp_n(ctx, -64);
    /* LD B,B */
    /* 29:4661 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:4662 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4663;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4663:
    /* LD B,B */
    /* 29:4663 */     ctx->b = ctx->b;
    /* POP BC */
    /* 29:4664 */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 29:4665 */     ctx->b = ctx->b;
    /* JP $e641 */
    /* 29:4666 */     gb_tick(ctx, 16);
    ctx->pc = 0xe641; return;
}

/* Function at 29:45a2 */
void func_29_45a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45a2: goto loc_45a2;
        case 0x45a7: goto loc_45a7;
        case 0x45b0: goto loc_45b0;
        case 0x45b6: goto loc_45b6;
        case 0x45e8: goto loc_45e8;
        case 0x45e9: goto loc_45e9;
        case 0x45eb: goto loc_45eb;
        case 0x45ed: goto loc_45ed;
        case 0x45ef: goto loc_45ef;
        case 0x4602: goto loc_4602;
        case 0x460a: goto loc_460a;
        case 0x460b: goto loc_460b;
        case 0x460f: goto loc_460f;
        case 0x4610: goto loc_4610;
        case 0x4612: goto loc_4612;
        case 0x461f: goto loc_461f;
        case 0x4620: goto loc_4620;
        case 0x4622: goto loc_4622;
        case 0x4630: goto loc_4630;
        case 0x4632: goto loc_4632;
        case 0x4640: goto loc_4640;
        case 0x4657: goto loc_4657;
        case 0x4658: goto loc_4658;
        case 0x4659: goto loc_4659;
        case 0x465a: goto loc_465a;
        case 0x4663: goto loc_4663;
        default: break;
    }

loc_45a2:
    /* EI */
    /* 29:45a2 */     ctx->ime_pending = 1;
    /* LD D,E */
    /* 29:45a3 */     ctx->d = ctx->e;
    /* JP C,$cc48 */
    /* 29:45a4 */     if (ctx->f_c) {
        ctx->pc = 0xcc48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x45a7;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_45a7:
    /* ADC A,B */
    /* 29:45a7 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 29:45a8 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:45a9 */     gb_add8(ctx, ctx->h);
    /* ADD A,D */
    /* 29:45aa */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:45ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP BC */
    /* 29:45ac */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 29:45ad */     ctx->hl = gb_pop16(ctx);
    /* JR NC,56 */
    /* 29:45ae */     if (!ctx->f_c) {
        ctx->pc = 0x45e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45b0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_45b0:
    /* LD (HL),H */
    /* 29:45b0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC DE */
    /* 29:45b1 */     ctx->de++;
    /* INC A */
    /* 29:45b2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 29:45b3 */     ctx->bc--;
    /* INC E */
    /* 29:45b4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 29:45b5 */     gb_rlca(ctx);
    ctx->pc = 0x45b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45b6:
    /* LD E,$03 */
    /* 29:45b6 */     ctx->e = 0x03;
    /* RRCA */
    /* 29:45b8 */     gb_rrca(ctx);
    /* INC BC */
    /* 29:45b9 */     ctx->bc++;
    /* RRCA */
    /* 29:45ba */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 29:45bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 29:45bc */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 29:45bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,E */
    /* 29:45be */     ctx->h = ctx->e;
    /* AND $41 */
    /* 29:45bf */     gb_and8(ctx, 0x41);
    /* POP HL */
    /* 29:45c1 */     ctx->hl = gb_pop16(ctx);
    /* LD B,D */
    /* 29:45c2 */     ctx->b = ctx->d;
    /* JP $8685 */
    /* 29:45c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8685; return;
loc_45e8:
    /* RET NZ */
    /* 29:45e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45e9:
    /* LD B,B */
    /* 29:45e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45eb:
    /* LD B,B */
    /* 29:45eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ed:
    /* LD B,B */
    /* 29:45ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ef:
    /* LD B,B */
    /* 29:45ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:45f0 */     /* NOP */
    /* NOP */
    /* 29:45f1 */     /* NOP */
    /* NOP */
    /* 29:45f2 */     /* NOP */
    /* NOP */
    /* 29:45f3 */     /* NOP */
    /* NOP */
    /* 29:45f4 */     /* NOP */
    /* NOP */
    /* 29:45f5 */     /* NOP */
    /* NOP */
    /* 29:45f6 */     /* NOP */
    /* NOP */
    /* 29:45f7 */     /* NOP */
    /* NOP */
    /* 29:45f8 */     /* NOP */
    /* NOP */
    /* 29:45f9 */     /* NOP */
    /* NOP */
    /* 29:45fa */     /* NOP */
    /* NOP */
    /* 29:45fb */     /* NOP */
    /* NOP */
    /* 29:45fc */     /* NOP */
    /* NOP */
    /* 29:45fd */     /* NOP */
    /* NOP */
    /* 29:45fe */     /* NOP */
    /* NOP */
    /* 29:45ff */     /* NOP */
    /* NOP */
    /* 29:4600 */     /* NOP */
    /* RST $38 */
    /* 29:4601 */     gb_push16(ctx, 0x4602);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4602:
    /* NOP */
    /* 29:4602 */     /* NOP */
    /* NOP */
    /* 29:4603 */     /* NOP */
    /* NOP */
    /* 29:4604 */     /* NOP */
    /* NOP */
    /* 29:4605 */     /* NOP */
    /* NOP */
    /* 29:4606 */     /* NOP */
    /* NOP */
    /* 29:4607 */     /* NOP */
    /* NOP */
    /* 29:4608 */     /* NOP */
    /* NOP */
    /* 29:4609 */     /* NOP */
    ctx->pc = 0x460a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_460a:
    /* RET NZ */
    /* 29:460a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x460b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_460b:
    /* NOP */
    /* 29:460b */     /* NOP */
    /* NOP */
    /* 29:460c */     /* NOP */
    /* NOP */
    /* 29:460d */     /* NOP */
    /* RST $38 */
    /* 29:460e */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460f:
    /* RST $38 */
    /* 29:460f */     gb_push16(ctx, 0x4610);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4610:
    /* NOP */
    /* 29:4610 */     /* NOP */
    /* RST $38 */
    /* 29:4611 */     gb_push16(ctx, 0x4612);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4612:
    /* LDH ($FF00+$00),A */
    /* 29:4612 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RLCA */
    /* 29:4614 */     gb_rlca(ctx);
    /* NOP */
    /* 29:4615 */     /* NOP */
    /* NOP */
    /* 29:4616 */     /* NOP */
    /* NOP */
    /* 29:4617 */     /* NOP */
    /* NOP */
    /* 29:4618 */     /* NOP */
    /* NOP */
    /* 29:4619 */     /* NOP */
    /* LD BC,$6000 */
    /* 29:461a */     ctx->bc = 0x6000;
    /* NOP */
    /* 29:461d */     /* NOP */
    /* RST $38 */
    /* 29:461e */     gb_push16(ctx, 0x461f);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461f:
    /* RST $38 */
    /* 29:461f */     gb_push16(ctx, 0x4620);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4620:
    /* NOP */
    /* 29:4620 */     /* NOP */
    /* RST $38 */
    /* 29:4621 */     gb_push16(ctx, 0x4622);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4622:
    /* NOP */
    /* 29:4622 */     /* NOP */
    /* LD BC,$11ee */
    /* 29:4623 */     ctx->bc = 0x11ee;
    /* CP $01 */
    /* 29:4626 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:4628 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462a */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462c */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 29:462e */     /* NOP */
    /* RST $38 */
    /* 29:462f */     gb_push16(ctx, 0x4630);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4630:
    /* NOP */
    /* 29:4630 */     /* NOP */
    /* RST $38 */
    /* 29:4631 */     gb_push16(ctx, 0x4632);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4632:
    /* NOP */
    /* 29:4632 */     /* NOP */
    /* ADD A,B */
    /* 29:4633 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4634 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4635 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 29:4636 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 29:4637 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 29:4638 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4639 */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 29:463a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 29:463b */     gb_adc8(ctx, ctx->b);
    /* LD A,A */
    /* 29:463c */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:463d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:463e */     /* NOP */
    /* RST $38 */
    /* 29:463f */     gb_push16(ctx, 0x4640);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4640:
    /* ADD A,A */
    /* 29:4640 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4641 */     /* NOP */
    /* ADD A,A */
    /* 29:4642 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4643 */     /* NOP */
    /* ADD A,A */
    /* 29:4644 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4645 */     /* NOP */
    /* ADD A,A */
    /* 29:4646 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4647 */     /* NOP */
    /* ADD A,A */
    /* 29:4648 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4649 */     /* NOP */
    /* ADD A,A */
    /* 29:464a */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464b */     /* NOP */
    /* ADD A,A */
    /* 29:464c */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464d */     /* NOP */
    /* ADD A,A */
    /* 29:464e */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464f */     /* NOP */
    /* SBC A,A */
    /* 29:4650 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 29:4651 */     gb_add8(ctx, ctx->e);
    /* SBC A,A */
    /* 29:4652 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4653 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 29:4654 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4655 */     gb_add8(ctx, ctx->b);
    /* RST $08 */
    /* 29:4656 */     gb_push16(ctx, 0x4657);
    ctx->pc = 0x08;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4657:
    /* RET NZ */
    /* 29:4657 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4658;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4658:
    /* RST $08 */
    /* 29:4658 */     gb_push16(ctx, 0x4659);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4659:
    /* RET NZ */
    /* 29:4659 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x465a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_465a:
    /* AND A */
    /* 29:465a */     gb_and8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 29:465b */     gb_write8(ctx, 0xff93, ctx->a);
    /* LDH A,($FF00+$88) */
    /* 29:465d */     ctx->a = gb_read8(ctx, 0xff88);
    /* LD HL,SP+-64 */
    /* 29:465f */     gb_ld_hl_sp_n(ctx, -64);
    /* LD B,B */
    /* 29:4661 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:4662 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4663;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4663:
    /* LD B,B */
    /* 29:4663 */     ctx->b = ctx->b;
    /* POP BC */
    /* 29:4664 */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 29:4665 */     ctx->b = ctx->b;
    /* JP $e641 */
    /* 29:4666 */     gb_tick(ctx, 16);
    ctx->pc = 0xe641; return;
}

/* Function at 29:45cb */
void func_29_45cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4562: goto loc_4562;
        case 0x456f: goto loc_456f;
        case 0x4570: goto loc_4570;
        case 0x4572: goto loc_4572;
        case 0x4576: goto loc_4576;
        case 0x4579: goto loc_4579;
        case 0x457a: goto loc_457a;
        case 0x4582: goto loc_4582;
        case 0x4587: goto loc_4587;
        case 0x458b: goto loc_458b;
        case 0x4593: goto loc_4593;
        case 0x4594: goto loc_4594;
        case 0x4595: goto loc_4595;
        case 0x4597: goto loc_4597;
        case 0x459b: goto loc_459b;
        case 0x45a7: goto loc_45a7;
        case 0x45b0: goto loc_45b0;
        case 0x45b6: goto loc_45b6;
        case 0x45c8: goto loc_45c8;
        case 0x45cb: goto loc_45cb;
        case 0x45cf: goto loc_45cf;
        case 0x45e3: goto loc_45e3;
        case 0x45e5: goto loc_45e5;
        case 0x45e7: goto loc_45e7;
        case 0x45e8: goto loc_45e8;
        case 0x45e9: goto loc_45e9;
        case 0x45eb: goto loc_45eb;
        case 0x45ed: goto loc_45ed;
        case 0x45ef: goto loc_45ef;
        case 0x4602: goto loc_4602;
        case 0x460a: goto loc_460a;
        case 0x460b: goto loc_460b;
        case 0x460f: goto loc_460f;
        case 0x4610: goto loc_4610;
        case 0x4612: goto loc_4612;
        case 0x461f: goto loc_461f;
        case 0x4620: goto loc_4620;
        case 0x4622: goto loc_4622;
        case 0x4630: goto loc_4630;
        case 0x4632: goto loc_4632;
        case 0x4640: goto loc_4640;
        case 0x4657: goto loc_4657;
        case 0x4658: goto loc_4658;
        case 0x4659: goto loc_4659;
        case 0x465a: goto loc_465a;
        case 0x4663: goto loc_4663;
        default: break;
    }

loc_4562:
    /* NOP */
    /* 29:4562 */     /* NOP */
    /* NOP */
    /* 29:4563 */     /* NOP */
    /* NOP */
    /* 29:4564 */     /* NOP */
    /* NOP */
    /* 29:4565 */     /* NOP */
    /* NOP */
    /* 29:4566 */     /* NOP */
    /* LD BC,$2121 */
    /* 29:4567 */     ctx->bc = 0x2121;
    /* LD B,C */
    /* 29:456a */     ctx->b = ctx->c;
    /* LD B,C */
    /* 29:456b */     ctx->b = ctx->c;
    /* LD B,C */
    /* 29:456c */     ctx->b = ctx->c;
    /* LD B,C */
    /* 29:456d */     ctx->b = ctx->c;
    /* RET NZ */
    /* 29:456e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x456f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_456f:
    /* RET NZ */
    /* 29:456f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4570;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4570:
    /* JR NC,113 */
    /* 29:4570 */     if (!ctx->f_c) {
        ctx->pc = 0x45e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4572;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4572:
    /* LD B,B */
    /* 29:4572 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 29:4573 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 29:4574 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 29:4575 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4576;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4576:
    /* ADD A,B */
    /* 29:4576 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:4577 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:4578 */     /* NOP */
    ctx->pc = 0x4579;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4579:
    /* ADD A,B */
    /* 29:4579 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x457a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_457a:
    /* NOP */
    /* 29:457a */     /* NOP */
    /* NOP */
    /* 29:457b */     /* NOP */
    /* INC BC */
    /* 29:457c */     ctx->bc++;
    /* NOP */
    /* 29:457d */     /* NOP */
    /* RRCA */
    /* 29:457e */     gb_rrca(ctx);
    /* INC BC */
    /* 29:457f */     ctx->bc++;
    /* ADD A,A */
    /* 29:4580 */     gb_add8(ctx, ctx->a);
    /* RET NZ */
    /* 29:4581 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4582;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4582:
    /* LD L,A */
    /* 29:4582 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 29:4583 */     ctx->h = ctx->b;
    /* CPL */
    /* 29:4584 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,47 */
    /* 29:4585 */     if (!ctx->f_c) {
        ctx->pc = 0x45b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4587;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4587:
    /* STOP */
    /* 29:4587 */     gb_stop(ctx);
    /* NOP */
    /* 29:4589 */     /* NOP */
    /* RST $38 */
    /* 29:458a */     gb_push16(ctx, 0x458b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_458b:
    /* INC BC */
    /* 29:458b */     ctx->bc++;
    /* CP $fe */
    /* 29:458c */     gb_cp8(ctx, 0xfe);
    /* ADD A,B */
    /* 29:458e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:458f */     gb_add8(ctx, ctx->b);
    /* EI */
    /* 29:4590 */     ctx->ime_pending = 1;
    /* INC C */
    /* 29:4591 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:4592 */     gb_push16(ctx, 0x4593);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4593:
    /* JR -1 */
    /* 29:4593 */     gb_tick(ctx, 12);
    ctx->pc = 0x4594; return;
loc_4594:
    /* RST $38 */
    /* 29:4594 */     gb_push16(ctx, 0x4595);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4595:
    /* NOP */
    /* 29:4595 */     /* NOP */
    /* RST $38 */
    /* 29:4596 */     gb_push16(ctx, 0x4597);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4597:
    /* STOP */
    /* 29:4597 */     gb_stop(ctx);
    /* JR NC,-33 */
    /* 29:4599 */     if (!ctx->f_c) {
        ctx->pc = 0x457a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x459b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_459b:
    /* POP DE */
    /* 29:459b */     ctx->de = gb_pop16(ctx);
    /* CCF */
    /* 29:459c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$467e */
    /* 29:459d */     ctx->hl = 0x467e;
    /* LD ($fb37),A */
    /* 29:45a0 */     gb_write8(ctx, 0xfb37, ctx->a);
    /* LD D,E */
    /* 29:45a3 */     ctx->d = ctx->e;
    /* JP C,$cc48 */
    /* 29:45a4 */     if (ctx->f_c) {
        ctx->pc = 0xcc48;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x45a7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_45a7:
    /* ADC A,B */
    /* 29:45a7 */     gb_adc8(ctx, ctx->b);
    /* ADD A,H */
    /* 29:45a8 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:45a9 */     gb_add8(ctx, ctx->h);
    /* ADD A,D */
    /* 29:45aa */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:45ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP BC */
    /* 29:45ac */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 29:45ad */     ctx->hl = gb_pop16(ctx);
    /* JR NC,56 */
    /* 29:45ae */     if (!ctx->f_c) {
        ctx->pc = 0x45e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45b0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_45b0:
    /* LD (HL),H */
    /* 29:45b0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC DE */
    /* 29:45b1 */     ctx->de++;
    /* INC A */
    /* 29:45b2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 29:45b3 */     ctx->bc--;
    /* INC E */
    /* 29:45b4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 29:45b5 */     gb_rlca(ctx);
    ctx->pc = 0x45b6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_45b6:
    /* LD E,$03 */
    /* 29:45b6 */     ctx->e = 0x03;
    /* RRCA */
    /* 29:45b8 */     gb_rrca(ctx);
    /* INC BC */
    /* 29:45b9 */     ctx->bc++;
    /* RRCA */
    /* 29:45ba */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 29:45bb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 29:45bc */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 29:45bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,E */
    /* 29:45be */     ctx->h = ctx->e;
    /* AND $41 */
    /* 29:45bf */     gb_and8(ctx, 0x41);
    /* POP HL */
    /* 29:45c1 */     ctx->hl = gb_pop16(ctx);
    /* LD B,D */
    /* 29:45c2 */     ctx->b = ctx->d;
    /* JP $8685 */
    /* 29:45c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8685; return;
loc_45c8:
    /* SCF */
    /* 29:45c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR 63 */
    /* 29:45c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x460a; return;
loc_45cb:
    /* STOP */
    /* 29:45cb */     gb_stop(ctx);
    /* JR NZ,-7 */
    /* 29:45cd */     if (!ctx->f_z) {
        ctx->pc = 0x45c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45cf:
    /* LD B,B */
    /* 29:45cf */     ctx->b = ctx->b;
    /* RRCA */
    /* 29:45d0 */     gb_rrca(ctx);
    /* JR -113 */
    /* 29:45d1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4562; return;
loc_45e3:
    /* LD B,B */
    /* 29:45e3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45e4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45e5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45e5:
    /* LD B,B */
    /* 29:45e5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45e7:
    /* LD B,B */
    /* 29:45e7 */     ctx->b = ctx->b;
    ctx->pc = 0x45e8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_45e8:
    /* RET NZ */
    /* 29:45e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45e9:
    /* LD B,B */
    /* 29:45e9 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45eb:
    /* LD B,B */
    /* 29:45eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ed:
    /* LD B,B */
    /* 29:45ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:45ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_45ef:
    /* LD B,B */
    /* 29:45ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:45f0 */     /* NOP */
    /* NOP */
    /* 29:45f1 */     /* NOP */
    /* NOP */
    /* 29:45f2 */     /* NOP */
    /* NOP */
    /* 29:45f3 */     /* NOP */
    /* NOP */
    /* 29:45f4 */     /* NOP */
    /* NOP */
    /* 29:45f5 */     /* NOP */
    /* NOP */
    /* 29:45f6 */     /* NOP */
    /* NOP */
    /* 29:45f7 */     /* NOP */
    /* NOP */
    /* 29:45f8 */     /* NOP */
    /* NOP */
    /* 29:45f9 */     /* NOP */
    /* NOP */
    /* 29:45fa */     /* NOP */
    /* NOP */
    /* 29:45fb */     /* NOP */
    /* NOP */
    /* 29:45fc */     /* NOP */
    /* NOP */
    /* 29:45fd */     /* NOP */
    /* NOP */
    /* 29:45fe */     /* NOP */
    /* NOP */
    /* 29:45ff */     /* NOP */
    /* NOP */
    /* 29:4600 */     /* NOP */
    /* RST $38 */
    /* 29:4601 */     gb_push16(ctx, 0x4602);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4602:
    /* NOP */
    /* 29:4602 */     /* NOP */
    /* NOP */
    /* 29:4603 */     /* NOP */
    /* NOP */
    /* 29:4604 */     /* NOP */
    /* NOP */
    /* 29:4605 */     /* NOP */
    /* NOP */
    /* 29:4606 */     /* NOP */
    /* NOP */
    /* 29:4607 */     /* NOP */
    /* NOP */
    /* 29:4608 */     /* NOP */
    /* NOP */
    /* 29:4609 */     /* NOP */
    ctx->pc = 0x460a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_460a:
    /* RET NZ */
    /* 29:460a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x460b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_460b:
    /* NOP */
    /* 29:460b */     /* NOP */
    /* NOP */
    /* 29:460c */     /* NOP */
    /* NOP */
    /* 29:460d */     /* NOP */
    /* RST $38 */
    /* 29:460e */     gb_push16(ctx, 0x460f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460f:
    /* RST $38 */
    /* 29:460f */     gb_push16(ctx, 0x4610);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4610:
    /* NOP */
    /* 29:4610 */     /* NOP */
    /* RST $38 */
    /* 29:4611 */     gb_push16(ctx, 0x4612);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4612:
    /* LDH ($FF00+$00),A */
    /* 29:4612 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RLCA */
    /* 29:4614 */     gb_rlca(ctx);
    /* NOP */
    /* 29:4615 */     /* NOP */
    /* NOP */
    /* 29:4616 */     /* NOP */
    /* NOP */
    /* 29:4617 */     /* NOP */
    /* NOP */
    /* 29:4618 */     /* NOP */
    /* NOP */
    /* 29:4619 */     /* NOP */
    /* LD BC,$6000 */
    /* 29:461a */     ctx->bc = 0x6000;
    /* NOP */
    /* 29:461d */     /* NOP */
    /* RST $38 */
    /* 29:461e */     gb_push16(ctx, 0x461f);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_461f:
    /* RST $38 */
    /* 29:461f */     gb_push16(ctx, 0x4620);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4620:
    /* NOP */
    /* 29:4620 */     /* NOP */
    /* RST $38 */
    /* 29:4621 */     gb_push16(ctx, 0x4622);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4622:
    /* NOP */
    /* 29:4622 */     /* NOP */
    /* LD BC,$11ee */
    /* 29:4623 */     ctx->bc = 0x11ee;
    /* CP $01 */
    /* 29:4626 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:4628 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462a */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 29:462c */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 29:462e */     /* NOP */
    /* RST $38 */
    /* 29:462f */     gb_push16(ctx, 0x4630);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4630:
    /* NOP */
    /* 29:4630 */     /* NOP */
    /* RST $38 */
    /* 29:4631 */     gb_push16(ctx, 0x4632);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4632:
    /* NOP */
    /* 29:4632 */     /* NOP */
    /* ADD A,B */
    /* 29:4633 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4634 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4635 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 29:4636 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 29:4637 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 29:4638 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4639 */     gb_add8(ctx, ctx->b);
    /* LD (HL),A */
    /* 29:463a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,B */
    /* 29:463b */     gb_adc8(ctx, ctx->b);
    /* LD A,A */
    /* 29:463c */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:463d */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:463e */     /* NOP */
    /* RST $38 */
    /* 29:463f */     gb_push16(ctx, 0x4640);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4640:
    /* ADD A,A */
    /* 29:4640 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4641 */     /* NOP */
    /* ADD A,A */
    /* 29:4642 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4643 */     /* NOP */
    /* ADD A,A */
    /* 29:4644 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4645 */     /* NOP */
    /* ADD A,A */
    /* 29:4646 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4647 */     /* NOP */
    /* ADD A,A */
    /* 29:4648 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:4649 */     /* NOP */
    /* ADD A,A */
    /* 29:464a */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464b */     /* NOP */
    /* ADD A,A */
    /* 29:464c */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464d */     /* NOP */
    /* ADD A,A */
    /* 29:464e */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:464f */     /* NOP */
    /* SBC A,A */
    /* 29:4650 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 29:4651 */     gb_add8(ctx, ctx->e);
    /* SBC A,A */
    /* 29:4652 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4653 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 29:4654 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:4655 */     gb_add8(ctx, ctx->b);
    /* RST $08 */
    /* 29:4656 */     gb_push16(ctx, 0x4657);
    ctx->pc = 0x08;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4657:
    /* RET NZ */
    /* 29:4657 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4658;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4658:
    /* RST $08 */
    /* 29:4658 */     gb_push16(ctx, 0x4659);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4659:
    /* RET NZ */
    /* 29:4659 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x465a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_465a:
    /* AND A */
    /* 29:465a */     gb_and8(ctx, ctx->a);
    /* LDH ($FF00+$93),A */
    /* 29:465b */     gb_write8(ctx, 0xff93, ctx->a);
    /* LDH A,($FF00+$88) */
    /* 29:465d */     ctx->a = gb_read8(ctx, 0xff88);
    /* LD HL,SP+-64 */
    /* 29:465f */     gb_ld_hl_sp_n(ctx, -64);
    /* LD B,B */
    /* 29:4661 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:4662 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4663;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4663:
    /* LD B,B */
    /* 29:4663 */     ctx->b = ctx->b;
    /* POP BC */
    /* 29:4664 */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 29:4665 */     ctx->b = ctx->b;
    /* JP $e641 */
    /* 29:4666 */     gb_tick(ctx, 16);
    ctx->pc = 0xe641; return;
}

/* Function at 29:4962 */
void func_29_4962(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4962: goto loc_4962;
        case 0x4964: goto loc_4964;
        case 0x4986: goto loc_4986;
        case 0x4988: goto loc_4988;
        default: break;
    }

loc_4962:
    /* OR B */
    /* 29:4962 */     gb_or8(ctx, ctx->b);
    /* RET NC */
    /* 29:4963 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4964;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4964:
    /* RES n,r */
    /* 29:4964 */     ctx->e &= ~(1 << 1);
    /* ADD A,L */
    /* 29:4966 */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 29:4967 */     gb_add8(ctx, ctx->l);
    /* ADC A,H */
    /* 29:4968 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 29:4969 */     gb_adc8(ctx, ctx->h);
    /* LD HL,SP+-8 */
    /* 29:496a */     gb_ld_hl_sp_n(ctx, -8);
    /* JR 24 */
    /* 29:496c */     gb_tick(ctx, 12);
    ctx->pc = 0x4986; return;
loc_4986:
    /* RRCA */
    /* 29:4986 */     gb_rrca(ctx);
    /* RST $30 */
    /* 29:4987 */     gb_push16(ctx, 0x4988);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4988:
    /* ADD HL,BC */
    /* 29:4988 */     gb_add16(ctx, ctx->bc);
    /* LD SP,HL */
    /* 29:4989 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 29:498a */     gb_rlca(ctx);
    /* CP $07 */
    /* 29:498b */     gb_cp8(ctx, 0x07);
    ctx->pc = 0x498d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x498d in bank 41 */
    return;
}

/* Function at 29:4a8b */
void func_29_4a8b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a8b: goto loc_4a8b;
        case 0x4a92: goto loc_4a92;
        case 0x4a9a: goto loc_4a9a;
        case 0x4b04: goto loc_4b04;
        case 0x4b11: goto loc_4b11;
        case 0x4b13: goto loc_4b13;
        case 0x4b15: goto loc_4b15;
        case 0x4b17: goto loc_4b17;
        case 0x4b19: goto loc_4b19;
        case 0x4b1b: goto loc_4b1b;
        case 0x4b1d: goto loc_4b1d;
        case 0x4b1f: goto loc_4b1f;
        case 0x4b32: goto loc_4b32;
        case 0x4b34: goto loc_4b34;
        case 0x4b36: goto loc_4b36;
        case 0x4b38: goto loc_4b38;
        case 0x4b3a: goto loc_4b3a;
        case 0x4b3c: goto loc_4b3c;
        case 0x4b3e: goto loc_4b3e;
        case 0x4b40: goto loc_4b40;
        case 0x4b61: goto loc_4b61;
        case 0x4b63: goto loc_4b63;
        case 0x4b65: goto loc_4b65;
        case 0x4b67: goto loc_4b67;
        case 0x4b69: goto loc_4b69;
        case 0x4b6b: goto loc_4b6b;
        case 0x4b6d: goto loc_4b6d;
        case 0x4b6f: goto loc_4b6f;
        default: break;
    }

loc_4a8b:
    /* CP $04 */
    /* 29:4a8b */     gb_cp8(ctx, 0x04);
    /* LD B,$84 */
    /* 29:4a8d */     ctx->b = 0x84;
    /* LD B,$d8 */
    /* 29:4a8f */     ctx->b = 0xd8;
    /* RST $08 */
    /* 29:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* LD (HL),B */
    /* 29:4a92 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CCF */
    /* 29:4a93 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP B */
    /* 29:4a94 */     gb_cp8(ctx, ctx->b);
    /* SBC A,A */
    /* 29:4a95 */     gb_sbc8(ctx, ctx->a);
    /* RRA */
    /* 29:4a96 */     gb_rra(ctx);
    /* LD HL,SP+-8 */
    /* 29:4a97 */     gb_ld_hl_sp_n(ctx, -8);
    /* RST $30 */
    /* 29:4a99 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x30;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9a:
    /* RRCA */
    /* 29:4a9a */     gb_rrca(ctx);
    /* RRA */
    /* 29:4a9b */     gb_rra(ctx);
    /* LD ($0818),SP */
    /* 29:4a9c */     gb_write16(ctx, 0x0818, ctx->sp);
    /* JR 99 */
    /* 29:4a9f */     gb_tick(ctx, 12);
    ctx->pc = 0x4b04; return;
loc_4b04:
    /* NOP */
    /* 29:4b04 */     /* NOP */
    /* NOP */
    /* 29:4b05 */     /* NOP */
    /* NOP */
    /* 29:4b06 */     /* NOP */
    /* NOP */
    /* 29:4b07 */     /* NOP */
    /* NOP */
    /* 29:4b08 */     /* NOP */
    /* NOP */
    /* 29:4b09 */     /* NOP */
    /* NOP */
    /* 29:4b0a */     /* NOP */
    /* NOP */
    /* 29:4b0b */     /* NOP */
    /* NOP */
    /* 29:4b0c */     /* NOP */
    /* NOP */
    /* 29:4b0d */     /* NOP */
    /* NOP */
    /* 29:4b0e */     /* NOP */
    /* NOP */
    /* 29:4b0f */     /* NOP */
    /* RST $38 */
    /* 29:4b10 */     gb_push16(ctx, 0x4b11);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b11:
    /* ADD A,B */
    /* 29:4b11 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b12 */     gb_push16(ctx, 0x4b13);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b13:
    /* ADD A,B */
    /* 29:4b13 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b14 */     gb_push16(ctx, 0x4b15);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b15:
    /* ADD A,B */
    /* 29:4b15 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b16 */     gb_push16(ctx, 0x4b17);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b17:
    /* ADD A,B */
    /* 29:4b17 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b18 */     gb_push16(ctx, 0x4b19);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b19:
    /* ADD A,B */
    /* 29:4b19 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b1a */     gb_push16(ctx, 0x4b1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1b:
    /* ADD A,B */
    /* 29:4b1b */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b1c */     gb_push16(ctx, 0x4b1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1d:
    /* ADD A,B */
    /* 29:4b1d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:4b1e */     gb_push16(ctx, 0x4b1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b1f:
    /* ADD A,B */
    /* 29:4b1f */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:4b20 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b21 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b22 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b23 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b24 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b25 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b26 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b27 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b28 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b29 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b2a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b2b */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b2c */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b2d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:4b2e */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:4b2f */     ctx->a = ctx->a;
    /* CCF */
    /* 29:4b30 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b31 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b32;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4b32:
    /* CCF */
    /* 29:4b32 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b34;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b34:
    /* CCF */
    /* 29:4b34 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b35 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b36;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b36:
    /* CCF */
    /* 29:4b36 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b37 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b38:
    /* CCF */
    /* 29:4b38 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b39 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b3a:
    /* CCF */
    /* 29:4b3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b3b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b3c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b3c:
    /* CCF */
    /* 29:4b3c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b3d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b3e:
    /* CCF */
    /* 29:4b3e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:4b3f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b40;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b40:
    /* NOP */
    /* 29:4b40 */     /* NOP */
    /* NOP */
    /* 29:4b41 */     /* NOP */
    /* NOP */
    /* 29:4b42 */     /* NOP */
    /* NOP */
    /* 29:4b43 */     /* NOP */
    /* NOP */
    /* 29:4b44 */     /* NOP */
    /* NOP */
    /* 29:4b45 */     /* NOP */
    /* NOP */
    /* 29:4b46 */     /* NOP */
    /* NOP */
    /* 29:4b47 */     /* NOP */
    /* NOP */
    /* 29:4b48 */     /* NOP */
    /* NOP */
    /* 29:4b49 */     /* NOP */
    /* NOP */
    /* 29:4b4a */     /* NOP */
    /* NOP */
    /* 29:4b4b */     /* NOP */
    /* NOP */
    /* 29:4b4c */     /* NOP */
    /* NOP */
    /* 29:4b4d */     /* NOP */
    /* NOP */
    /* 29:4b4e */     /* NOP */
    /* NOP */
    /* 29:4b4f */     /* NOP */
    /* NOP */
    /* 29:4b50 */     /* NOP */
    /* NOP */
    /* 29:4b51 */     /* NOP */
    /* NOP */
    /* 29:4b52 */     /* NOP */
    /* NOP */
    /* 29:4b53 */     /* NOP */
    /* NOP */
    /* 29:4b54 */     /* NOP */
    /* NOP */
    /* 29:4b55 */     /* NOP */
    /* NOP */
    /* 29:4b56 */     /* NOP */
    /* NOP */
    /* 29:4b57 */     /* NOP */
    /* NOP */
    /* 29:4b58 */     /* NOP */
    /* NOP */
    /* 29:4b59 */     /* NOP */
    /* NOP */
    /* 29:4b5a */     /* NOP */
    /* NOP */
    /* 29:4b5b */     /* NOP */
    /* NOP */
    /* 29:4b5c */     /* NOP */
    /* NOP */
    /* 29:4b5d */     /* NOP */
    /* NOP */
    /* 29:4b5e */     /* NOP */
    /* NOP */
    /* 29:4b5f */     /* NOP */
    /* RST $38 */
    /* 29:4b60 */     gb_push16(ctx, 0x4b61);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b61:
    /* NOP */
    /* 29:4b61 */     /* NOP */
    /* RST $38 */
    /* 29:4b62 */     gb_push16(ctx, 0x4b63);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b63:
    /* NOP */
    /* 29:4b63 */     /* NOP */
    /* RST $38 */
    /* 29:4b64 */     gb_push16(ctx, 0x4b65);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b65:
    /* NOP */
    /* 29:4b65 */     /* NOP */
    /* RST $38 */
    /* 29:4b66 */     gb_push16(ctx, 0x4b67);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b67:
    /* NOP */
    /* 29:4b67 */     /* NOP */
    /* RST $38 */
    /* 29:4b68 */     gb_push16(ctx, 0x4b69);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b69:
    /* NOP */
    /* 29:4b69 */     /* NOP */
    /* RST $38 */
    /* 29:4b6a */     gb_push16(ctx, 0x4b6b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b6b:
    /* NOP */
    /* 29:4b6b */     /* NOP */
    /* RST $38 */
    /* 29:4b6c */     gb_push16(ctx, 0x4b6d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b6d:
    /* NOP */
    /* 29:4b6d */     /* NOP */
    /* RST $38 */
    /* 29:4b6e */     gb_push16(ctx, 0x4b6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b6f:
    /* NOP */
    /* 29:4b6f */     /* NOP */
    /* LD SP,HL */
    /* 29:4b70 */     ctx->sp = ctx->hl;
    /* CPL */
    /* 29:4b71 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD HL,SP+47 */
    /* 29:4b72 */     gb_ld_hl_sp_n(ctx, 47);
    /* LDH A,($FF00+$3f) */
    /* 29:4b74 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH A,($FF00+$3f) */
    /* 29:4b76 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH ($FF00+$3f),A */
    /* 29:4b78 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 29:4b7a */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH A,($FF00+$3f) */
    /* 29:4b7c */     ctx->a = gb_read8(ctx, 0xff3f);
    ctx->pc = 0x4b7e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4b7e in bank 41 */
    return;
}

/* Function at 29:4ba8 */
void func_29_4ba8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ba8: goto loc_4ba8;
        case 0x4bae: goto loc_4bae;
        default: break;
    }

loc_4ba8:
    /* LD B,C */
    /* 29:4ba8 */     ctx->b = ctx->c;
    /* CP A */
    /* 29:4ba9 */     gb_cp8(ctx, ctx->a);
    /* LD BC,$03ff */
    /* 29:4baa */     ctx->bc = 0x03ff;
    /* RST $38 */
    /* 29:4bad */     gb_push16(ctx, 0x4bae);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bae:
    /* LD B,$ff */
    /* 29:4bae */     ctx->b = 0xff;
    /* SUB C */
    /* 29:4bb0 */     gb_sub8(ctx, ctx->c);
    /* SUB C */
    /* 29:4bb1 */     gb_sub8(ctx, ctx->c);
    /* LD E,C */
    /* 29:4bb2 */     ctx->e = ctx->c;
    /* RETI */
    /* 29:4bb3 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4bb4 in bank 41 */
    return;
}

/* Function at 29:4db1 */
void func_29_4db1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4db1: goto loc_4db1;
        case 0x4db2: goto loc_4db2;
        case 0x4db6: goto loc_4db6;
        case 0x4db7: goto loc_4db7;
        case 0x4db9: goto loc_4db9;
        default: break;
    }

loc_4db1:
    /* INC DE */
    /* 29:4db1 */     ctx->de++;
    ctx->pc = 0x4db2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4db2:
    /* PUSH AF */
    /* 29:4db2 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADC A,D */
    /* 29:4db3 */     gb_adc8(ctx, ctx->d);
    /* LD B,B */
    /* 29:4db4 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:4db5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4db6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4db6:
    /* RST $38 */
    /* 29:4db6 */     gb_push16(ctx, 0x4db7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4db7:
    /* CCF */
    /* 29:4db7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $28 */
    /* 29:4db8 */     gb_push16(ctx, 0x4db9);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4db9:
    /* JR -9 */
    /* 29:4db9 */     gb_tick(ctx, 12);
    ctx->pc = 0x4db2; return;
}

/* Function at 29:4f06 */
void func_29_4f06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f06: goto loc_4f06;
        case 0x4f11: goto loc_4f11;
        case 0x609f: goto loc_609f;
        case 0x60a1: goto loc_60a1;
        default: break;
    }

loc_4f06:
    /* DEC D */
    /* 29:4f06 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD A,(DE) */
    /* 29:4f07 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD HL,HL */
    /* 29:4f08 */     gb_add16(ctx, ctx->hl);
    /* LD (HL),$40 */
    /* 29:4f09 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD H,B */
    /* 29:4f0b */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:4f0c */     ctx->b = ctx->b;
    /* LD A,A */
    /* 29:4f0d */     ctx->a = ctx->a;
    /* LD A,A */
    /* 29:4f0e */     ctx->a = ctx->a;
    /* LD A,A */
    /* 29:4f0f */     ctx->a = ctx->a;
    /* RST $28 */
    /* 29:4f10 */     gb_push16(ctx, 0x4f11);
    ctx->pc = 0x28;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f11:
    /* STOP */
    /* 29:4f11 */     gb_stop(ctx);
    /* JP $609f */
    /* 29:4f13 */     gb_tick(ctx, 16);
    ctx->pc = 0x609f; return;
loc_609f:
    /* NOP */
    /* 29:609f */     /* NOP */
    /* RET NZ */
    /* 29:60a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60a1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60a1:
    /* NOP */
    /* 29:60a1 */     /* NOP */
    /* AND B */
    /* 29:60a2 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 29:60a3 */     /* NOP */
    /* LD B,B */
    /* 29:60a4 */     ctx->b = ctx->b;
    /* NOP */
    /* 29:60a5 */     /* NOP */
    /* NOP */
    /* 29:60a6 */     /* NOP */
    /* NOP */
    /* 29:60a7 */     /* NOP */
    /* OR B */
    /* 29:60a8 */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 29:60a9 */     /* NOP */
    ctx->pc = 0x60aa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60aa in bank 41 */
    return;
}

/* Function at 29:513c */
void func_29_513c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x513c: goto loc_513c;
        case 0x513f: goto loc_513f;
        case 0x514f: goto loc_514f;
        case 0x5157: goto loc_5157;
        default: break;
    }

loc_513c:
    /* AND H */
    /* 29:513c */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 29:513d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 29:513e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x513f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_513f:
    /* JR 14 */
    /* 29:513f */     gb_tick(ctx, 12);
    ctx->pc = 0x514f; return;
loc_514f:
    /* CP $fd */
    /* 29:514f */     gb_cp8(ctx, 0xfd);
    /* LD E,$ea */
    /* 29:5151 */     ctx->e = 0xea;
    /* LD ($4aca),A */
    /* 29:5153 */     gb_write8(ctx, 0x4aca, ctx->a);
    /* RET Z */
    /* 29:5156 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5157;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5157:
    /* LD C,B */
    /* 29:5157 */     ctx->c = ctx->b;
    /* ADC A,E */
    /* 29:5158 */     gb_adc8(ctx, ctx->e);
    /* ADC A,B */
    /* 29:5159 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 29:515a */     /* NOP */
    /* NOP */
    /* 29:515b */     /* NOP */
    /* CP $fe */
    /* 29:515c */     gb_cp8(ctx, 0xfe);
    /* CP $82 */
    /* 29:515e */     gb_cp8(ctx, 0x82);
    ctx->pc = 0x5160;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5160 in bank 41 */
    return;
}

/* Function at 29:5200 */
void func_29_5200(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5200: goto loc_5200;
        case 0x521a: goto loc_521a;
        case 0x521d: goto loc_521d;
        case 0x521f: goto loc_521f;
        case 0x5221: goto loc_5221;
        case 0x5226: goto loc_5226;
        case 0x5263: goto loc_5263;
        case 0x5265: goto loc_5265;
        case 0x5269: goto loc_5269;
        case 0x526c: goto loc_526c;
        case 0x5281: goto loc_5281;
        case 0x5283: goto loc_5283;
        case 0x5285: goto loc_5285;
        case 0x5287: goto loc_5287;
        case 0x5289: goto loc_5289;
        case 0x528b: goto loc_528b;
        case 0x528d: goto loc_528d;
        case 0x528f: goto loc_528f;
        case 0x5291: goto loc_5291;
        case 0x5293: goto loc_5293;
        case 0x5295: goto loc_5295;
        case 0x5297: goto loc_5297;
        case 0x5299: goto loc_5299;
        case 0x529b: goto loc_529b;
        case 0x529d: goto loc_529d;
        case 0x529f: goto loc_529f;
        case 0x52a1: goto loc_52a1;
        case 0x52a4: goto loc_52a4;
        case 0x52a5: goto loc_52a5;
        case 0x52a6: goto loc_52a6;
        case 0x52a7: goto loc_52a7;
        case 0x52a9: goto loc_52a9;
        case 0x52ab: goto loc_52ab;
        case 0x52ad: goto loc_52ad;
        case 0x52af: goto loc_52af;
        case 0x52b1: goto loc_52b1;
        case 0x52b2: goto loc_52b2;
        case 0x52b3: goto loc_52b3;
        case 0x52b7: goto loc_52b7;
        case 0x52b8: goto loc_52b8;
        case 0x52b9: goto loc_52b9;
        case 0x52ba: goto loc_52ba;
        case 0x52bb: goto loc_52bb;
        case 0x52bc: goto loc_52bc;
        case 0x52bd: goto loc_52bd;
        case 0x52be: goto loc_52be;
        case 0x52bf: goto loc_52bf;
        case 0x52c0: goto loc_52c0;
        case 0x52c1: goto loc_52c1;
        case 0x52c3: goto loc_52c3;
        case 0x52c6: goto loc_52c6;
        case 0x52c7: goto loc_52c7;
        case 0x52ca: goto loc_52ca;
        case 0x52cb: goto loc_52cb;
        case 0x52cf: goto loc_52cf;
        case 0x52d1: goto loc_52d1;
        case 0x52d3: goto loc_52d3;
        case 0x52d5: goto loc_52d5;
        case 0x52d7: goto loc_52d7;
        case 0x52d9: goto loc_52d9;
        case 0x52da: goto loc_52da;
        case 0x52db: goto loc_52db;
        case 0x52dd: goto loc_52dd;
        case 0x52df: goto loc_52df;
        case 0x52e1: goto loc_52e1;
        case 0x52e3: goto loc_52e3;
        case 0x52e5: goto loc_52e5;
        case 0x52e7: goto loc_52e7;
        case 0x52e9: goto loc_52e9;
        default: break;
    }

loc_5200:
    /* RRCA */
    /* 29:5200 */     gb_rrca(ctx);
    /* DEC BC */
    /* 29:5201 */     ctx->bc--;
    /* INC B */
    /* 29:5202 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 29:5203 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:5204 */     ctx->bc++;
    /* INC BC */
    /* 29:5205 */     ctx->bc++;
    /* INC B */
    /* 29:5206 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 29:5207 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC DE */
    /* 29:5208 */     ctx->de--;
    /* JR 15 */
    /* 29:5209 */     gb_tick(ctx, 12);
    ctx->pc = 0x521a; return;
loc_521a:
    /* CALL Z,$ccb8 */
    /* 29:521a */     if (ctx->f_z) {
        gb_push16(ctx, 0x521d);
        ctx->pc = 0xccb8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x521d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_521d:
    /* JR C,68 */
    /* 29:521d */     if (ctx->f_c) {
        ctx->pc = 0x5263;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x521f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_521f:
    /* INC A */
    /* 29:521f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $18 */
    /* 29:5220 */     gb_push16(ctx, 0x5221);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5221:
    /* CCF */
    /* 29:5221 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 29:5222 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CALL C,$d454 */
    /* 29:5223 */     if (ctx->f_c) {
        gb_push16(ctx, 0x5226);
        ctx->pc = 0xd454;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5226;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5226:
    /* ADD A,H */
    /* 29:5226 */     gb_add8(ctx, ctx->h);
    /* SUB H */
    /* 29:5227 */     gb_sub8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:5228 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:5229 */     gb_add8(ctx, ctx->h);
    /* OR B */
    /* 29:522a */     gb_or8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:522b */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 29:522c */     gb_adc8(ctx, ctx->a);
    /* RRCA */
    /* 29:522d */     gb_rrca(ctx);
    /* ADC A,A */
    /* 29:522e */     gb_adc8(ctx, ctx->a);
    /* LD ($44a4),SP */
    /* 29:522f */     gb_write16(ctx, 0x44a4, ctx->sp);
    ctx->pc = 0x5232;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5232 in bank 41 */
    return;
loc_5263:
    /* DEC E */
    /* 29:5263 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $30 */
    /* 29:5264 */     gb_push16(ctx, 0x5265);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5265:
    /* CCF */
    /* 29:5265 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL NC,$3cec */
    /* 29:5266 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x5269);
        ctx->pc = 0x3cec;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5269;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5269:
    /* CALL NZ,$ce72 */
    /* 29:5269 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x526c);
        ctx->pc = 0xce72;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x526c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_526c:
    /* LD A,(DE) */
    /* 29:526c */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $32 */
    /* 29:526d */     gb_and8(ctx, 0x32);
    /* XOR $a8 */
    /* 29:526f */     gb_xor8(ctx, 0xa8);
    /* CP B */
    /* 29:5271 */     gb_cp8(ctx, ctx->b);
    /* STOP */
    /* 29:5272 */     gb_stop(ctx);
    /* NOP */
    /* 29:5274 */     /* NOP */
    /* NOP */
    /* 29:5275 */     /* NOP */
    /* NOP */
    /* 29:5276 */     /* NOP */
    /* NOP */
    /* 29:5277 */     /* NOP */
    /* NOP */
    /* 29:5278 */     /* NOP */
    /* NOP */
    /* 29:5279 */     /* NOP */
    /* NOP */
    /* 29:527a */     /* NOP */
    /* NOP */
    /* 29:527b */     /* NOP */
    /* NOP */
    /* 29:527c */     /* NOP */
    /* NOP */
    /* 29:527d */     /* NOP */
    /* NOP */
    /* 29:527e */     /* NOP */
    /* NOP */
    /* 29:527f */     /* NOP */
    /* RST $38 */
    /* 29:5280 */     gb_push16(ctx, 0x5281);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5281:
    /* NOP */
    /* 29:5281 */     /* NOP */
    /* RST $38 */
    /* 29:5282 */     gb_push16(ctx, 0x5283);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5283:
    /* NOP */
    /* 29:5283 */     /* NOP */
    /* RST $38 */
    /* 29:5284 */     gb_push16(ctx, 0x5285);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5285:
    /* NOP */
    /* 29:5285 */     /* NOP */
    /* RST $38 */
    /* 29:5286 */     gb_push16(ctx, 0x5287);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5287:
    /* NOP */
    /* 29:5287 */     /* NOP */
    /* RST $38 */
    /* 29:5288 */     gb_push16(ctx, 0x5289);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5289:
    /* NOP */
    /* 29:5289 */     /* NOP */
    /* RST $38 */
    /* 29:528a */     gb_push16(ctx, 0x528b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_528b:
    /* NOP */
    /* 29:528b */     /* NOP */
    /* RST $38 */
    /* 29:528c */     gb_push16(ctx, 0x528d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_528d:
    /* NOP */
    /* 29:528d */     /* NOP */
    /* RST $38 */
    /* 29:528e */     gb_push16(ctx, 0x528f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_528f:
    /* NOP */
    /* 29:528f */     /* NOP */
    /* RST $38 */
    /* 29:5290 */     gb_push16(ctx, 0x5291);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5291:
    /* NOP */
    /* 29:5291 */     /* NOP */
    /* RST $38 */
    /* 29:5292 */     gb_push16(ctx, 0x5293);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5293:
    /* NOP */
    /* 29:5293 */     /* NOP */
    /* RST $38 */
    /* 29:5294 */     gb_push16(ctx, 0x5295);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5295:
    /* NOP */
    /* 29:5295 */     /* NOP */
    /* RST $38 */
    /* 29:5296 */     gb_push16(ctx, 0x5297);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5297:
    /* NOP */
    /* 29:5297 */     /* NOP */
    /* RST $38 */
    /* 29:5298 */     gb_push16(ctx, 0x5299);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5299:
    /* NOP */
    /* 29:5299 */     /* NOP */
    /* RST $38 */
    /* 29:529a */     gb_push16(ctx, 0x529b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_529b:
    /* NOP */
    /* 29:529b */     /* NOP */
    /* RST $38 */
    /* 29:529c */     gb_push16(ctx, 0x529d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_529d:
    /* NOP */
    /* 29:529d */     /* NOP */
    /* RST $38 */
    /* 29:529e */     gb_push16(ctx, 0x529f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_529f:
    /* NOP */
    /* 29:529f */     /* NOP */
    /* RST $38 */
    /* 29:52a0 */     gb_push16(ctx, 0x52a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a1:
    /* RRA */
    /* 29:52a1 */     gb_rra(ctx);
    /* LDH ($FF00+$7f),A */
    /* 29:52a2 */     gb_write8(ctx, 0xff7f, ctx->a);
    ctx->pc = 0x52a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52a4:
    /* RST $38 */
    /* 29:52a4 */     gb_push16(ctx, 0x52a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a5:
    /* RST $38 */
    /* 29:52a5 */     gb_push16(ctx, 0x52a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a6:
    /* RST $38 */
    /* 29:52a6 */     gb_push16(ctx, 0x52a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a7:
    /* NOP */
    /* 29:52a7 */     /* NOP */
    /* RST $38 */
    /* 29:52a8 */     gb_push16(ctx, 0x52a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a9:
    /* NOP */
    /* 29:52a9 */     /* NOP */
    /* RST $38 */
    /* 29:52aa */     gb_push16(ctx, 0x52ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52ab:
    /* NOP */
    /* 29:52ab */     /* NOP */
    /* RST $38 */
    /* 29:52ac */     gb_push16(ctx, 0x52ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52ad:
    /* NOP */
    /* 29:52ad */     /* NOP */
    /* RST $38 */
    /* 29:52ae */     gb_push16(ctx, 0x52af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52af:
    /* NOP */
    /* 29:52af */     /* NOP */
    /* RST $38 */
    /* 29:52b0 */     gb_push16(ctx, 0x52b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b1:
    /* RET NZ */
    /* 29:52b1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52b2:
    /* RST $38 */
    /* 29:52b2 */     gb_push16(ctx, 0x52b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b3:
    /* LDH ($FF00+$1f),A */
    /* 29:52b3 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* INC DE */
    /* 29:52b5 */     ctx->de++;
    /* RST $08 */
    /* 29:52b6 */     gb_push16(ctx, 0x52b7);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b7:
    /* RST $08 */
    /* 29:52b7 */     gb_push16(ctx, 0x52b8);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b8:
    /* RST $08 */
    /* 29:52b8 */     gb_push16(ctx, 0x52b9);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b9:
    /* LD C,H */
    /* 29:52b9 */     ctx->c = ctx->h;
    ctx->pc = 0x52ba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_52ba:
    /* RST $38 */
    /* 29:52ba */     gb_push16(ctx, 0x52bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bb:
    /* JR C,-1 */
    /* 29:52bb */     if (ctx->f_c) {
        ctx->pc = 0x52bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_52bd; /* fallthrough */
loc_52bc:
    /* RST $38 */
    /* 29:52bc */     gb_push16(ctx, 0x52bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bd:
    /* JR NC,-1 */
    /* 29:52bd */     if (!ctx->f_c) {
        ctx->pc = 0x52be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52bf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_52bf; /* fallthrough */
loc_52be:
    /* RST $38 */
    /* 29:52be */     gb_push16(ctx, 0x52bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52bf:
    /* JR NZ,-1 */
    /* 29:52bf */     if (!ctx->f_z) {
        ctx->pc = 0x52c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_52c1; /* fallthrough */
loc_52c0:
    /* RST $38 */
    /* 29:52c0 */     gb_push16(ctx, 0x52c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c1:
    /* NOP */
    /* 29:52c1 */     /* NOP */
    /* RST $38 */
    /* 29:52c2 */     gb_push16(ctx, 0x52c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c3:
    /* NOP */
    /* 29:52c3 */     /* NOP */
    /* CCF */
    /* 29:52c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:52c5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52c6:
    /* RST $18 */
    /* 29:52c6 */     gb_push16(ctx, 0x52c7);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c7:
    /* LDH ($FF00+$ef),A */
    /* 29:52c7 */     gb_write8(ctx, 0xffef, ctx->a);
    /* JR NC,-1 */
    /* 29:52c9 */     if (!ctx->f_c) {
        ctx->pc = 0x52ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52cb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_52cb; /* fallthrough */
loc_52ca:
    /* RST $38 */
    /* 29:52ca */     gb_push16(ctx, 0x52cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cb:
    /* STOP */
    /* 29:52cb */     gb_stop(ctx);
    /* NOP */
    /* 29:52cd */     /* NOP */
    /* RST $38 */
    /* 29:52ce */     gb_push16(ctx, 0x52cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52cf:
    /* NOP */
    /* 29:52cf */     /* NOP */
    /* RST $38 */
    /* 29:52d0 */     gb_push16(ctx, 0x52d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d1:
    /* NOP */
    /* 29:52d1 */     /* NOP */
    /* RST $18 */
    /* 29:52d2 */     gb_push16(ctx, 0x52d3);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d3:
    /* JR NZ,-49 */
    /* 29:52d3 */     if (!ctx->f_z) {
        ctx->pc = 0x52a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52d5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52d5:
    /* JR NC,-29 */
    /* 29:52d5 */     if (!ctx->f_c) {
        ctx->pc = 0x52ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52d7:
    /* INC E */
    /* 29:52d7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $08 */
    /* 29:52d8 */     gb_push16(ctx, 0x52d9);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d9:
    /* JR NC,-1 */
    /* 29:52d9 */     if (!ctx->f_c) {
        ctx->pc = 0x52da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_52db; /* fallthrough */
loc_52da:
    /* RST $38 */
    /* 29:52da */     gb_push16(ctx, 0x52db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52db:
    /* NOP */
    /* 29:52db */     /* NOP */
    /* RST $38 */
    /* 29:52dc */     gb_push16(ctx, 0x52dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52dd:
    /* NOP */
    /* 29:52dd */     /* NOP */
    /* RST $38 */
    /* 29:52de */     gb_push16(ctx, 0x52df);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52df:
    /* NOP */
    /* 29:52df */     /* NOP */
    /* RST $38 */
    /* 29:52e0 */     gb_push16(ctx, 0x52e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e1:
    /* NOP */
    /* 29:52e1 */     /* NOP */
    /* RST $38 */
    /* 29:52e2 */     gb_push16(ctx, 0x52e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e3:
    /* NOP */
    /* 29:52e3 */     /* NOP */
    /* RST $38 */
    /* 29:52e4 */     gb_push16(ctx, 0x52e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e5:
    /* NOP */
    /* 29:52e5 */     /* NOP */
    /* RST $38 */
    /* 29:52e6 */     gb_push16(ctx, 0x52e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e7:
    /* NOP */
    /* 29:52e7 */     /* NOP */
    /* RST $38 */
    /* 29:52e8 */     gb_push16(ctx, 0x52e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52e9:
    /* RLCA */
    /* 29:52e9 */     gb_rlca(ctx);
    /* LD HL,SP+24 */
    /* 29:52ea */     gb_ld_hl_sp_n(ctx, 24);
    /* LDH ($FF00+$20),A */
    /* 29:52ec */     gb_write8(ctx, 0xff20, ctx->a);
    /* JP $ff43 */
    /* 29:52ee */     gb_tick(ctx, 16);
    ctx->pc = 0xff43; return;
}

/* Function at 29:520b */
void func_29_520b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x520b: goto loc_520b;
        default: break;
    }

loc_520b:
    /* RRCA */
    /* 29:520b */     gb_rrca(ctx);
    /* LD BC,$0301 */
    /* 29:520c */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 29:520f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RETI */
    /* 29:5210 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5211 in bank 41 */
    return;
}

/* Function at 29:52f9 */
void func_29_52f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52f9: goto loc_52f9;
        default: break;
    }

loc_52f9:
    /* ADD A,H */
    /* 29:52f9 */     gb_add8(ctx, ctx->h);
    /* LD A,H */
    /* 29:52fa */     ctx->a = ctx->h;
    /* LD (HL),H */
    /* 29:52fb */     gb_write8(ctx, ctx->hl, ctx->h);
    /* DEC C */
    /* 29:52fc */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 29:52fd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JP $04c2 */
    /* 29:52fe */     gb_tick(ctx, 16);
    ctx->pc = 0x04c2; return;
}

/* Function at 29:5386 */
void func_29_5386(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5386: goto loc_5386;
        case 0x5387: goto loc_5387;
        case 0x5389: goto loc_5389;
        case 0x538b: goto loc_538b;
        case 0x538d: goto loc_538d;
        case 0x538f: goto loc_538f;
        case 0x5391: goto loc_5391;
        case 0x5392: goto loc_5392;
        case 0x5399: goto loc_5399;
        case 0x539b: goto loc_539b;
        case 0x539c: goto loc_539c;
        case 0x539d: goto loc_539d;
        case 0x53a1: goto loc_53a1;
        case 0x53a9: goto loc_53a9;
        case 0x53aa: goto loc_53aa;
        case 0x53ab: goto loc_53ab;
        case 0x53ad: goto loc_53ad;
        case 0x53af: goto loc_53af;
        case 0x53b1: goto loc_53b1;
        case 0x53b5: goto loc_53b5;
        case 0x53b9: goto loc_53b9;
        case 0x53bb: goto loc_53bb;
        case 0x53bd: goto loc_53bd;
        case 0x53bf: goto loc_53bf;
        case 0x53c1: goto loc_53c1;
        default: break;
    }

loc_5386:
    /* RST $18 */
    /* 29:5386 */     gb_push16(ctx, 0x5387);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5387:
    /* LD (HL),B */
    /* 29:5387 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 29:5388 */     gb_push16(ctx, 0x5389);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5389:
    /* LD H,B */
    /* 29:5389 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 29:538a */     gb_push16(ctx, 0x538b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_538b:
    /* LD B,B */
    /* 29:538b */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:538c */     gb_push16(ctx, 0x538d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_538d:
    /* NOP */
    /* 29:538d */     /* NOP */
    /* RST $38 */
    /* 29:538e */     gb_push16(ctx, 0x538f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_538f:
    /* NOP */
    /* 29:538f */     /* NOP */
    /* RST $38 */
    /* 29:5390 */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5391:
    /* ADC A,A */
    /* 29:5391 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x5392;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5392:
    /* LD (HL),B */
    /* 29:5392 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 29:5393 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC SP */
    /* 29:5394 */     ctx->sp++;
    /* INC SP */
    /* 29:5395 */     ctx->sp++;
    /* ADD A,A */
    /* 29:5396 */     gb_add8(ctx, ctx->a);
    /* ADD A,(HL) */
    /* 29:5397 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $08 */
    /* 29:5398 */     gb_push16(ctx, 0x5399);
    ctx->pc = 0x08;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5399:
    /* LD C,H */
    /* 29:5399 */     ctx->c = ctx->h;
    /* RST $38 */
    /* 29:539a */     gb_push16(ctx, 0x539b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539b:
    /* JR C,-1 */
    /* 29:539b */     if (ctx->f_c) {
        ctx->pc = 0x539c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x539d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_539d; /* fallthrough */
loc_539c:
    /* RST $38 */
    /* 29:539c */     gb_push16(ctx, 0x539d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539d:
    /* STOP */
    /* 29:539d */     gb_stop(ctx);
    /* NOP */
    /* 29:539f */     /* NOP */
    /* RST $38 */
    /* 29:53a0 */     gb_push16(ctx, 0x53a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a1:
    /* ADD A,B */
    /* 29:53a1 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:53a2 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 29:53a3 */     ctx->b = ctx->b;
    /* CP A */
    /* 29:53a4 */     gb_cp8(ctx, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 29:53a5 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD (HL),B */
    /* 29:53a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 29:53a8 */     gb_push16(ctx, 0x53a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a9:
    /* JR -1 */
    /* 29:53a9 */     gb_tick(ctx, 12);
    ctx->pc = 0x53aa; return;
loc_53aa:
    /* RST $38 */
    /* 29:53aa */     gb_push16(ctx, 0x53ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ab:
    /* NOP */
    /* 29:53ab */     /* NOP */
    /* RST $38 */
    /* 29:53ac */     gb_push16(ctx, 0x53ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ad:
    /* NOP */
    /* 29:53ad */     /* NOP */
    /* RST $38 */
    /* 29:53ae */     gb_push16(ctx, 0x53af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53af:
    /* NOP */
    /* 29:53af */     /* NOP */
    /* RST $38 */
    /* 29:53b0 */     gb_push16(ctx, 0x53b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b1:
    /* LD E,$ff */
    /* 29:53b1 */     ctx->e = 0xff;
    /* CCF */
    /* 29:53b3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 29:53b4 */     gb_push16(ctx, 0x53b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b5:
    /* LD BC,$00ff */
    /* 29:53b5 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 29:53b8 */     gb_push16(ctx, 0x53b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b9:
    /* NOP */
    /* 29:53b9 */     /* NOP */
    /* RST $38 */
    /* 29:53ba */     gb_push16(ctx, 0x53bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bb:
    /* NOP */
    /* 29:53bb */     /* NOP */
    /* RST $38 */
    /* 29:53bc */     gb_push16(ctx, 0x53bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bd:
    /* NOP */
    /* 29:53bd */     /* NOP */
    /* RST $38 */
    /* 29:53be */     gb_push16(ctx, 0x53bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bf:
    /* NOP */
    /* 29:53bf */     /* NOP */
    /* RST $20 */
    /* 29:53c0 */     gb_push16(ctx, 0x53c1);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c1:
    /* JR -49 */
    /* 29:53c1 */     gb_tick(ctx, 12);
    ctx->pc = 0x5392; return;
}

/* Function at 29:555a */
void func_29_555a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x555a: goto loc_555a;
        case 0x5563: goto loc_5563;
        case 0x55a8: goto loc_55a8;
        case 0x55ac: goto loc_55ac;
        case 0x55b2: goto loc_55b2;
        case 0x55b3: goto loc_55b3;
        case 0x55b5: goto loc_55b5;
        case 0x55b7: goto loc_55b7;
        case 0x55d1: goto loc_55d1;
        case 0x55d2: goto loc_55d2;
        case 0x55d9: goto loc_55d9;
        case 0x55da: goto loc_55da;
        case 0x55dc: goto loc_55dc;
        case 0x55de: goto loc_55de;
        case 0x55e0: goto loc_55e0;
        case 0x5641: goto loc_5641;
        case 0x564d: goto loc_564d;
        default: break;
    }

loc_555a:
    /* LD D,C */
    /* 29:555a */     ctx->d = ctx->c;
    /* XOR A */
    /* 29:555b */     gb_xor8(ctx, ctx->a);
    /* ADD SP,23 */
    /* 29:555c */     gb_add_sp(ctx, 23);
    /* LDH A,($FF00+$0f) */
    /* 29:555e */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LD A,A */
    /* 29:5560 */     ctx->a = ctx->a;
    /* NOP */
    /* 29:5561 */     /* NOP */
    /* RST $20 */
    /* 29:5562 */     gb_push16(ctx, 0x5563);
    ctx->pc = 0x20;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5563:
    /* JR 67 */
    /* 29:5563 */     gb_tick(ctx, 12);
    ctx->pc = 0x55a8; return;
loc_55a8:
    /* LD E,$01 */
    /* 29:55a8 */     ctx->e = 0x01;
    /* JR C,7 */
    /* 29:55aa */     if (ctx->f_c) {
        ctx->pc = 0x55b3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x55ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55ac:
    /* OR B */
    /* 29:55ac */     gb_or8(ctx, ctx->b);
    /* RRCA */
    /* 29:55ad */     gb_rrca(ctx);
    /* LDH A,($FF00+$8f) */
    /* 29:55ae */     ctx->a = gb_read8(ctx, 0xff8f);
    /* JR NC,31 */
    /* 29:55b0 */     if (!ctx->f_c) {
        ctx->pc = 0x55d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x55b2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55b2:
    /* EI */
    /* 29:55b2 */     ctx->ime_pending = 1;
    ctx->pc = 0x55b3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_55b3:
    /* RRCA */
    /* 29:55b3 */     gb_rrca(ctx);
    /* RST $38 */
    /* 29:55b4 */     gb_push16(ctx, 0x55b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b5:
    /* RLCA */
    /* 29:55b5 */     gb_rlca(ctx);
    /* RST $38 */
    /* 29:55b6 */     gb_push16(ctx, 0x55b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b7:
    /* RLCA */
    /* 29:55b7 */     gb_rlca(ctx);
    /* LD A,A */
    /* 29:55b8 */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 29:55b9 */     gb_add8(ctx, ctx->e);
    /* CCF */
    /* 29:55ba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP $e31f */
    /* 29:55bb */     gb_tick(ctx, 16);
    ctx->pc = 0xe31f; return;
loc_55d1:
    /* RST $38 */
    /* 29:55d1 */     gb_push16(ctx, 0x55d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55d2:
    /* OR B */
    /* 29:55d2 */     gb_or8(ctx, ctx->b);
    /* CP A */
    /* 29:55d3 */     gb_cp8(ctx, ctx->a);
    /* CP B */
    /* 29:55d4 */     gb_cp8(ctx, ctx->b);
    /* CP A */
    /* 29:55d5 */     gb_cp8(ctx, ctx->a);
    /* LD HL,SP+-1 */
    /* 29:55d6 */     gb_ld_hl_sp_n(ctx, -1);
    /* JR C,-1 */
    /* 29:55d8 */     if (ctx->f_c) {
        ctx->pc = 0x55d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x55da;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    goto loc_55da; /* fallthrough */
loc_55d9:
    /* RST $38 */
    /* 29:55d9 */     gb_push16(ctx, 0x55da);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55da:
    /* NOP */
    /* 29:55da */     /* NOP */
    /* RST $38 */
    /* 29:55db */     gb_push16(ctx, 0x55dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55dc:
    /* NOP */
    /* 29:55dc */     /* NOP */
    /* RST $38 */
    /* 29:55dd */     gb_push16(ctx, 0x55de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55de:
    /* RLCA */
    /* 29:55de */     gb_rlca(ctx);
    /* RST $38 */
    /* 29:55df */     gb_push16(ctx, 0x55e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55e0:
    /* NOP */
    /* 29:55e0 */     /* NOP */
    /* NOP */
    /* 29:55e1 */     /* NOP */
    /* NOP */
    /* 29:55e2 */     /* NOP */
    /* NOP */
    /* 29:55e3 */     /* NOP */
    /* NOP */
    /* 29:55e4 */     /* NOP */
    /* NOP */
    /* 29:55e5 */     /* NOP */
    /* NOP */
    /* 29:55e6 */     /* NOP */
    /* NOP */
    /* 29:55e7 */     /* NOP */
    /* NOP */
    /* 29:55e8 */     /* NOP */
    /* NOP */
    /* 29:55e9 */     /* NOP */
    /* NOP */
    /* 29:55ea */     /* NOP */
    /* NOP */
    /* 29:55eb */     /* NOP */
    /* NOP */
    /* 29:55ec */     /* NOP */
    /* NOP */
    /* 29:55ed */     /* NOP */
    /* NOP */
    /* 29:55ee */     /* NOP */
    /* NOP */
    /* 29:55ef */     /* NOP */
    /* NOP */
    /* 29:55f0 */     /* NOP */
    /* NOP */
    /* 29:55f1 */     /* NOP */
    /* NOP */
    /* 29:55f2 */     /* NOP */
    /* NOP */
    /* 29:55f3 */     /* NOP */
    /* NOP */
    /* 29:55f4 */     /* NOP */
    /* NOP */
    /* 29:55f5 */     /* NOP */
    /* NOP */
    /* 29:55f6 */     /* NOP */
    /* NOP */
    /* 29:55f7 */     /* NOP */
    /* NOP */
    /* 29:55f8 */     /* NOP */
    /* NOP */
    /* 29:55f9 */     /* NOP */
    /* NOP */
    /* 29:55fa */     /* NOP */
    /* NOP */
    /* 29:55fb */     /* NOP */
    /* NOP */
    /* 29:55fc */     /* NOP */
    /* NOP */
    /* 29:55fd */     /* NOP */
    /* NOP */
    /* 29:55fe */     /* NOP */
    /* NOP */
    /* 29:55ff */     /* NOP */
    /* NOP */
    /* 29:5600 */     /* NOP */
    /* NOP */
    /* 29:5601 */     /* NOP */
    /* NOP */
    /* 29:5602 */     /* NOP */
    /* NOP */
    /* 29:5603 */     /* NOP */
    /* NOP */
    /* 29:5604 */     /* NOP */
    /* NOP */
    /* 29:5605 */     /* NOP */
    /* INC C */
    /* 29:5606 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 29:5607 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 29:5608 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 29:5609 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 29:560a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 29:560b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 29:560c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 29:560d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 29:560e */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 29:560f */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 29:5610 */     /* NOP */
    /* NOP */
    /* 29:5611 */     /* NOP */
    /* NOP */
    /* 29:5612 */     /* NOP */
    /* NOP */
    /* 29:5613 */     /* NOP */
    /* NOP */
    /* 29:5614 */     /* NOP */
    /* NOP */
    /* 29:5615 */     /* NOP */
    /* NOP */
    /* 29:5616 */     /* NOP */
    /* NOP */
    /* 29:5617 */     /* NOP */
    /* NOP */
    /* 29:5618 */     /* NOP */
    /* NOP */
    /* 29:5619 */     /* NOP */
    /* NOP */
    /* 29:561a */     /* NOP */
    /* NOP */
    /* 29:561b */     /* NOP */
    /* NOP */
    /* 29:561c */     /* NOP */
    /* NOP */
    /* 29:561d */     /* NOP */
    /* NOP */
    /* 29:561e */     /* NOP */
    /* NOP */
    /* 29:561f */     /* NOP */
    /* NOP */
    /* 29:5620 */     /* NOP */
    /* NOP */
    /* 29:5621 */     /* NOP */
    /* NOP */
    /* 29:5622 */     /* NOP */
    /* NOP */
    /* 29:5623 */     /* NOP */
    /* NOP */
    /* 29:5624 */     /* NOP */
    /* NOP */
    /* 29:5625 */     /* NOP */
    /* NOP */
    /* 29:5626 */     /* NOP */
    /* NOP */
    /* 29:5627 */     /* NOP */
    /* NOP */
    /* 29:5628 */     /* NOP */
    /* NOP */
    /* 29:5629 */     /* NOP */
    /* NOP */
    /* 29:562a */     /* NOP */
    /* NOP */
    /* 29:562b */     /* NOP */
    /* NOP */
    /* 29:562c */     /* NOP */
    /* NOP */
    /* 29:562d */     /* NOP */
    /* NOP */
    /* 29:562e */     /* NOP */
    /* NOP */
    /* 29:562f */     /* NOP */
    /* NOP */
    /* 29:5630 */     /* NOP */
    /* NOP */
    /* 29:5631 */     /* NOP */
    /* NOP */
    /* 29:5632 */     /* NOP */
    /* NOP */
    /* 29:5633 */     /* NOP */
    /* NOP */
    /* 29:5634 */     /* NOP */
    /* NOP */
    /* 29:5635 */     /* NOP */
    /* NOP */
    /* 29:5636 */     /* NOP */
    /* NOP */
    /* 29:5637 */     /* NOP */
    /* NOP */
    /* 29:5638 */     /* NOP */
    /* NOP */
    /* 29:5639 */     /* NOP */
    /* NOP */
    /* 29:563a */     /* NOP */
    /* NOP */
    /* 29:563b */     /* NOP */
    /* NOP */
    /* 29:563c */     /* NOP */
    /* NOP */
    /* 29:563d */     /* NOP */
    /* NOP */
    /* 29:563e */     /* NOP */
    /* NOP */
    /* 29:563f */     /* NOP */
    /* RST $38 */
    /* 29:5640 */     gb_push16(ctx, 0x5641);
    ctx->pc = 0x38;
    gb_tick(ctx, 424);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5641:
    /* LD BC,$07ff */
    /* 29:5641 */     ctx->bc = 0x07ff;
    /* LD A,($f308) */
    /* 29:5644 */     ctx->a = gb_read8(ctx, 0xf308);
    /* STOP */
    /* 29:5647 */     gb_stop(ctx);
    /* INC HL */
    /* 29:5649 */     ctx->hl++;
    /* LDH ($FF00+$27),A */
    /* 29:564a */     gb_write8(ctx, 0xff27, ctx->a);
    /* RET NC */
    /* 29:564c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x564d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_564d:
    /* SCF */
    /* 29:564d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x564e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x564e in bank 41 */
    return;
}

/* Function at 29:564f */
void func_29_564f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x564f: goto loc_564f;
        case 0x5657: goto loc_5657;
        case 0x5659: goto loc_5659;
        case 0x565b: goto loc_565b;
        case 0x565d: goto loc_565d;
        case 0x5662: goto loc_5662;
        case 0x5668: goto loc_5668;
        default: break;
    }

loc_564f:
    /* RRA */
    /* 29:564f */     gb_rra(ctx);
    /* LD (HL),B */
    /* 29:5650 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP A */
    /* 29:5651 */     gb_cp8(ctx, ctx->a);
    /* LD HL,SP+-33 */
    /* 29:5652 */     gb_ld_hl_sp_n(ctx, -33);
    /* EI */
    /* 29:5654 */     ctx->ime_pending = 1;
    /* LD A,A */
    /* 29:5655 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 29:5656 */     gb_push16(ctx, 0x5657);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5657:
    /* CCF */
    /* 29:5657 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 29:5658 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5659:
    /* CCF */
    /* 29:5659 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 29:565a */     gb_push16(ctx, 0x565b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565b:
    /* LD A,A */
    /* 29:565b */     ctx->a = ctx->a;
    /* RST $38 */
    /* 29:565c */     gb_push16(ctx, 0x565d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_565d:
    /* LD A,H */
    /* 29:565d */     ctx->a = ctx->h;
    /* LD A,(HL) */
    /* 29:565e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 29:565f */     gb_add8(ctx, ctx->c);
    /* LD (HL),B */
    /* 29:5660 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $28 */
    /* 29:5661 */     gb_push16(ctx, 0x5662);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5662:
    /* LD HL,SP+-25 */
    /* 29:5662 */     gb_ld_hl_sp_n(ctx, -25);
    /* LD HL,SP+-25 */
    /* 29:5664 */     gb_ld_hl_sp_n(ctx, -25);
    /* DI */
    /* 29:5666 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $08 */
    /* 29:5667 */     gb_push16(ctx, 0x5668);
    ctx->pc = 0x08;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5668:
    /* DI */
    /* 29:5668 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,A */
    /* 29:5669 */     gb_adc8(ctx, ctx->a);
    /* JP $033f */
    /* 29:566a */     gb_tick(ctx, 16);
    ctx->pc = 0x033f; return;
}

/* Function at 29:5700 */
void func_29_5700(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5700: goto loc_5700;
        case 0x570d: goto loc_570d;
        default: break;
    }

loc_5700:
    /* LD (DE),A */
    /* 29:5700 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 29:5701 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 29:5702 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (DE),A */
    /* 29:5703 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD H,E */
    /* 29:5704 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 29:5705 */     ctx->h = ctx->e;
    /* ADD A,(HL) */
    /* 29:5706 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 29:5707 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 29:5708 */     /* NOP */
    /* NOP */
    /* 29:5709 */     /* NOP */
    /* OR E */
    /* 29:570a */     gb_or8(ctx, ctx->e);
    /* NOP */
    /* 29:570b */     /* NOP */
    /* RST $28 */
    /* 29:570c */     gb_push16(ctx, 0x570d);
    ctx->pc = 0x28;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_570d:
    /* STOP */
    /* 29:570d */     gb_stop(ctx);
    /* DEC A */
    /* 29:570f */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC E */
    /* 29:5710 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 29:5711 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD H,A */
    /* 29:5712 */     ctx->h = ctx->a;
    /* LD H,A */
    /* 29:5713 */     ctx->h = ctx->a;
    /* ADD A,B */
    /* 29:5714 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5715 */     gb_add8(ctx, ctx->b);
    /* JP $cc03 */
    /* 29:5716 */     gb_tick(ctx, 16);
    ctx->pc = 0xcc03; return;
}

/* Function at 29:5744 */
void func_29_5744(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5744: goto loc_5744;
        case 0x574c: goto loc_574c;
        case 0x575b: goto loc_575b;
        case 0x575f: goto loc_575f;
        case 0x5794: goto loc_5794;
        case 0x579e: goto loc_579e;
        case 0x579f: goto loc_579f;
        case 0x57a0: goto loc_57a0;
        case 0x57a1: goto loc_57a1;
        case 0x57a2: goto loc_57a2;
        case 0x57a4: goto loc_57a4;
        case 0x57a6: goto loc_57a6;
        default: break;
    }

loc_5744:
    /* INC E */
    /* 29:5744 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 29:5745 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* PUSH HL */
    /* 29:5746 */     gb_push16(ctx, ctx->hl);
    /* PUSH HL */
    /* 29:5747 */     gb_push16(ctx, ctx->hl);
    /* LD B,$06 */
    /* 29:5748 */     ctx->b = 0x06;
    /* JR NZ,0 */
    /* 29:574a */     if (!ctx->f_z) {
        ctx->pc = 0x574c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x574c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_574c:
    /* LD A,B */
    /* 29:574c */     ctx->a = ctx->b;
    /* NOP */
    /* 29:574d */     /* NOP */
    /* ADC A,E */
    /* 29:574e */     gb_adc8(ctx, ctx->e);
    /* LD (HL),B */
    /* 29:574f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 29:5750 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5751 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5752 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5753 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5754 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5755 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 29:5756 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 29:5757 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 29:5758 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 29:5759 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:575a */     gb_push16(ctx, 0x575b);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_575b:
    /* LD A,A */
    /* 29:575b */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:575c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:575d */     /* NOP */
    /* RST $38 */
    /* 29:575e */     gb_push16(ctx, 0x575f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_575f:
    /* NOP */
    /* 29:575f */     /* NOP */
    /* LD C,$0e */
    /* 29:5760 */     ctx->c = 0x0e;
    /* LD (HL),E */
    /* 29:5762 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 29:5763 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP BC */
    /* 29:5764 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 29:5765 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,C */
    /* 29:5766 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 29:5767 */     gb_add8(ctx, ctx->c);
    /* XOR D */
    /* 29:5768 */     gb_xor8(ctx, ctx->d);
    /* SUB D */
    /* 29:5769 */     gb_sub8(ctx, ctx->d);
    /* ADC A,D */
    /* 29:576a */     gb_adc8(ctx, ctx->d);
    /* OR D */
    /* 29:576b */     gb_or8(ctx, ctx->d);
    /* LD C,C */
    /* 29:576c */     ctx->c = ctx->c;
    /* LD SP,$30cf */
    /* 29:576d */     ctx->sp = 0x30cf;
    /* INC BC */
    /* 29:5770 */     ctx->bc++;
    /* INC BC */
    /* 29:5771 */     ctx->bc++;
    /* DEC B */
    /* 29:5772 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 29:5773 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$04 */
    /* 29:5774 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 29:5776 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:5777 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 29:5778 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 29:5779 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 24 */
    /* 29:577a */     gb_tick(ctx, 12);
    ctx->pc = 0x5794; return;
loc_5794:
    /* LD A,A */
    /* 29:5794 */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 29:5795 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 29:5796 */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 29:5797 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 29:5798 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:5799 */     gb_add8(ctx, ctx->b);
    /* RRCA */
    /* 29:579a */     gb_rrca(ctx);
    /* LDH A,($FF00+$00) */
    /* 29:579b */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 29:579d */     gb_push16(ctx, 0x579e);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_579e:
    /* RET NZ */
    /* 29:579e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x579f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_579f:
    /* RST $38 */
    /* 29:579f */     gb_push16(ctx, 0x57a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a0:
    /* JR NC,-1 */
    /* 29:57a0 */     if (!ctx->f_c) {
        ctx->pc = 0x57a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x57a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_57a2; /* fallthrough */
loc_57a1:
    /* RST $38 */
    /* 29:57a1 */     gb_push16(ctx, 0x57a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a2:
    /* LD (HL),E */
    /* 29:57a2 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RST $28 */
    /* 29:57a3 */     gb_push16(ctx, 0x57a4);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a4:
    /* DI */
    /* 29:57a4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $08 */
    /* 29:57a5 */     gb_push16(ctx, 0x57a6);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a6:
    /* DI */
    /* 29:57a6 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,A */
    /* 29:57a7 */     gb_adc8(ctx, ctx->a);
    ctx->pc = 0x57a8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x57a8 in bank 41 */
    return;
}

/* Function at 29:57c1 */
void func_29_57c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57c1: goto loc_57c1;
        case 0x57c2: goto loc_57c2;
        case 0x57c7: goto loc_57c7;
        case 0x57ca: goto loc_57ca;
        case 0x57cc: goto loc_57cc;
        case 0x57ce: goto loc_57ce;
        case 0x57cf: goto loc_57cf;
        case 0x57d0: goto loc_57d0;
        case 0x57d1: goto loc_57d1;
        case 0x57d4: goto loc_57d4;
        case 0x57d6: goto loc_57d6;
        case 0x57d8: goto loc_57d8;
        case 0x57da: goto loc_57da;
        case 0x57db: goto loc_57db;
        case 0x57dc: goto loc_57dc;
        case 0x57dd: goto loc_57dd;
        case 0x57de: goto loc_57de;
        case 0x57df: goto loc_57df;
        case 0x57e0: goto loc_57e0;
        case 0x57e1: goto loc_57e1;
        case 0x57e5: goto loc_57e5;
        case 0x57ea: goto loc_57ea;
        case 0x57ec: goto loc_57ec;
        case 0x57ee: goto loc_57ee;
        case 0x57f0: goto loc_57f0;
        case 0x57f1: goto loc_57f1;
        case 0x57f2: goto loc_57f2;
        case 0x57f3: goto loc_57f3;
        case 0x57f4: goto loc_57f4;
        case 0x57f5: goto loc_57f5;
        case 0x6464: goto loc_6464;
        case 0x646a: goto loc_646a;
        case 0x646d: goto loc_646d;
        case 0x647a: goto loc_647a;
        case 0x647b: goto loc_647b;
        default: break;
    }

loc_57c1:
    /* RET NZ */
    /* 29:57c1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57c2:
    /* LD HL,SP+7 */
    /* 29:57c2 */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH A,($FF00+$0f) */
    /* 29:57c4 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* RET NZ */
    /* 29:57c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57c7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_57c7:
    /* CCF */
    /* 29:57c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC BC */
    /* 29:57c8 */     ctx->bc++;
    /* RST $38 */
    /* 29:57c9 */     gb_push16(ctx, 0x57ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ca:
    /* RRCA */
    /* 29:57ca */     gb_rrca(ctx);
    /* RST $38 */
    /* 29:57cb */     gb_push16(ctx, 0x57cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57cc:
    /* CCF */
    /* 29:57cc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 29:57cd */     gb_push16(ctx, 0x57ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ce:
    /* RST $38 */
    /* 29:57ce */     gb_push16(ctx, 0x57cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57cf:
    /* RST $38 */
    /* 29:57cf */     gb_push16(ctx, 0x57d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d0:
    /* RET NZ */
    /* 29:57d0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57d1:
    /* CCF */
    /* 29:57d1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 29:57d2 */     /* NOP */
    /* RST $38 */
    /* 29:57d3 */     gb_push16(ctx, 0x57d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d4:
    /* RRCA */
    /* 29:57d4 */     gb_rrca(ctx);
    /* RST $38 */
    /* 29:57d5 */     gb_push16(ctx, 0x57d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d6:
    /* RRCA */
    /* 29:57d6 */     gb_rrca(ctx);
    /* RST $38 */
    /* 29:57d7 */     gb_push16(ctx, 0x57d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d8:
    /* SBC A,A */
    /* 29:57d8 */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 29:57d9 */     gb_push16(ctx, 0x57da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57da:
    /* RST $38 */
    /* 29:57da */     gb_push16(ctx, 0x57db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57db:
    /* RST $38 */
    /* 29:57db */     gb_push16(ctx, 0x57dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57dc:
    /* RST $38 */
    /* 29:57dc */     gb_push16(ctx, 0x57dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57dd:
    /* RST $38 */
    /* 29:57dd */     gb_push16(ctx, 0x57de);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57de:
    /* RST $38 */
    /* 29:57de */     gb_push16(ctx, 0x57df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57df:
    /* RST $38 */
    /* 29:57df */     gb_push16(ctx, 0x57e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e0:
    /* RST $38 */
    /* 29:57e0 */     gb_push16(ctx, 0x57e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e1:
    /* CP $ff */
    /* 29:57e1 */     gb_cp8(ctx, 0xff);
    /* NOP */
    /* 29:57e3 */     /* NOP */
    /* RST $38 */
    /* 29:57e4 */     gb_push16(ctx, 0x57e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e5:
    /* ADC A,A */
    /* 29:57e5 */     gb_adc8(ctx, ctx->a);
    /* LD HL,SP+-40 */
    /* 29:57e6 */     gb_ld_hl_sp_n(ctx, -40);
    /* JR NZ,-32 */
    /* 29:57e8 */     if (!ctx->f_z) {
        ctx->pc = 0x57ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57ea:
    /* JR NZ,-32 */
    /* 29:57ea */     if (!ctx->f_z) {
        ctx->pc = 0x57cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57ec:
    /* LD B,B */
    /* 29:57ec */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:57ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57ee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57ee:
    /* LD B,B */
    /* 29:57ee */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:57ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57f0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57f0:
    /* RST $38 */
    /* 29:57f0 */     gb_push16(ctx, 0x57f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f1:
    /* RST $38 */
    /* 29:57f1 */     gb_push16(ctx, 0x57f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f2:
    /* RST $38 */
    /* 29:57f2 */     gb_push16(ctx, 0x57f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f3:
    /* RET NZ */
    /* 29:57f3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57f4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57f4:
    /* RST $38 */
    /* 29:57f4 */     gb_push16(ctx, 0x57f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f5:
    /* JP $6464 */
    /* 29:57f5 */     gb_tick(ctx, 16);
    ctx->pc = 0x6464; return;
loc_6464:
    /* DEC (HL) */
    /* 29:6464 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC L */
    /* 29:6465 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),D */
    /* 29:6466 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CPL */
    /* 29:6467 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH (C),A */
    /* 29:6468 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $18 */
    /* 29:6469 */     gb_push16(ctx, 0x646a);
    ctx->pc = 0x18;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_646a:
    /* POP AF */
    /* 29:646a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 29:646b */     gb_rrca(ctx);
    /* RET NZ */
    /* 29:646c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x646d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_646d:
    /* CCF */
    /* 29:646d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP HL */
    /* 29:646e */     ctx->hl = gb_pop16(ctx);
    /* RRA */
    /* 29:646f */     gb_rra(ctx);
    /* ADC A,A */
    /* 29:6470 */     gb_adc8(ctx, ctx->a);
    /* INC B */
    /* 29:6471 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 29:6472 */     gb_rrca(ctx);
    /* ADD A,L */
    /* 29:6473 */     gb_add8(ctx, ctx->l);
    /* RRCA */
    /* 29:6474 */     gb_rrca(ctx);
    /* ADC A,C */
    /* 29:6475 */     gb_adc8(ctx, ctx->c);
    /* SBC A,A */
    /* 29:6476 */     gb_sbc8(ctx, ctx->a);
    /* SUB E */
    /* 29:6477 */     gb_sub8(ctx, ctx->e);
    /* CP (HL) */
    /* 29:6478 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $20 */
    /* 29:6479 */     gb_push16(ctx, 0x647a);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647a:
    /* RST $30 */
    /* 29:647a */     gb_push16(ctx, 0x647b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647b:
    /* ADC A,$ef */
    /* 29:647b */     gb_adc8(ctx, 0xef);
    /* SBC A,(HL) */
    /* 29:647d */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x647e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x647e in bank 41 */
    return;
}

/* Function at 29:5810 */
void func_29_5810(GBContext* ctx) {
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
    /* 29:5810 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 29:5813 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 29:5814 */     gb_rlca(ctx);
    /* INC B */
    /* 29:5815 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 29:5816 */     gb_rrca(ctx);
    /* LD ($101b),SP */
    /* 29:5817 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* DEC (HL) */
    /* 29:581a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,119 */
    /* 29:581b */     if (!ctx->f_z) {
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
    /* 29:581d */     ctx->b = ctx->b;
    /* RST $28 */
    /* 29:581e */     gb_push16(ctx, 0x581f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_581f:
    /* SUB B */
    /* 29:581f */     gb_sub8(ctx, ctx->b);
    /* RST $10 */
    /* 29:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* NOP */
    /* 29:5821 */     /* NOP */
    /* RST $08 */
    /* 29:5822 */     gb_push16(ctx, 0x5823);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5823:
    /* LD BC,$036f */
    /* 29:5823 */     ctx->bc = 0x036f;
    /* LD A,A */
    /* 29:5826 */     ctx->a = ctx->a;
    /* LD B,$fb */
    /* 29:5827 */     ctx->b = 0xfb;
    /* INC C */
    /* 29:5829 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x582a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_582a:
    /* RST $30 */
    /* 29:582a */     gb_push16(ctx, 0x582b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_582b:
    /* JR -3 */
    /* 29:582b */     gb_tick(ctx, 12);
    ctx->pc = 0x582a; return;
loc_5894:
    /* RST $38 */
    /* 29:5894 */     gb_push16(ctx, 0x5895);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5895:
    /* NOP */
    /* 29:5895 */     /* NOP */
    /* RST $38 */
    /* 29:5896 */     gb_push16(ctx, 0x5897);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5897:
    /* NOP */
    /* 29:5897 */     /* NOP */
    /* RST $38 */
    /* 29:5898 */     gb_push16(ctx, 0x5899);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5899:
    /* NOP */
    /* 29:5899 */     /* NOP */
    /* RST $38 */
    /* 29:589a */     gb_push16(ctx, 0x589b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589b:
    /* NOP */
    /* 29:589b */     /* NOP */
    /* RST $38 */
    /* 29:589c */     gb_push16(ctx, 0x589d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589d:
    /* NOP */
    /* 29:589d */     /* NOP */
    /* RST $38 */
    /* 29:589e */     gb_push16(ctx, 0x589f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_589f:
    /* NOP */
    /* 29:589f */     /* NOP */
    /* RST $38 */
    /* 29:58a0 */     gb_push16(ctx, 0x58a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a1:
    /* NOP */
    /* 29:58a1 */     /* NOP */
    /* RST $38 */
    /* 29:58a2 */     gb_push16(ctx, 0x58a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a3:
    /* NOP */
    /* 29:58a3 */     /* NOP */
    /* RST $38 */
    /* 29:58a4 */     gb_push16(ctx, 0x58a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a5:
    /* NOP */
    /* 29:58a5 */     /* NOP */
    /* RST $38 */
    /* 29:58a6 */     gb_push16(ctx, 0x58a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a7:
    /* NOP */
    /* 29:58a7 */     /* NOP */
    /* RST $38 */
    /* 29:58a8 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a9:
    /* NOP */
    /* 29:58a9 */     /* NOP */
    /* RST $38 */
    /* 29:58aa */     gb_push16(ctx, 0x58ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ab:
    /* NOP */
    /* 29:58ab */     /* NOP */
    /* RST $38 */
    /* 29:58ac */     gb_push16(ctx, 0x58ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ad:
    /* NOP */
    /* 29:58ad */     /* NOP */
    /* RST $38 */
    /* 29:58ae */     gb_push16(ctx, 0x58af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58af:
    /* NOP */
    /* 29:58af */     /* NOP */
    /* RST $38 */
    /* 29:58b0 */     gb_push16(ctx, 0x58b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b1:
    /* NOP */
    /* 29:58b1 */     /* NOP */
    /* RST $38 */
    /* 29:58b2 */     gb_push16(ctx, 0x58b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b3:
    /* NOP */
    /* 29:58b3 */     /* NOP */
    /* RST $38 */
    /* 29:58b4 */     gb_push16(ctx, 0x58b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b5:
    /* NOP */
    /* 29:58b5 */     /* NOP */
    /* RST $38 */
    /* 29:58b6 */     gb_push16(ctx, 0x58b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b7:
    /* NOP */
    /* 29:58b7 */     /* NOP */
    /* RST $38 */
    /* 29:58b8 */     gb_push16(ctx, 0x58b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b9:
    /* NOP */
    /* 29:58b9 */     /* NOP */
    /* RST $38 */
    /* 29:58ba */     gb_push16(ctx, 0x58bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bb:
    /* NOP */
    /* 29:58bb */     /* NOP */
    /* RST $38 */
    /* 29:58bc */     gb_push16(ctx, 0x58bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bd:
    /* NOP */
    /* 29:58bd */     /* NOP */
    /* RST $38 */
    /* 29:58be */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bf:
    /* NOP */
    /* 29:58bf */     /* NOP */
    /* RST $38 */
    /* 29:58c0 */     gb_push16(ctx, 0x58c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c1:
    /* NOP */
    /* 29:58c1 */     /* NOP */
    /* RST $38 */
    /* 29:58c2 */     gb_push16(ctx, 0x58c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c3:
    /* NOP */
    /* 29:58c3 */     /* NOP */
    /* RST $38 */
    /* 29:58c4 */     gb_push16(ctx, 0x58c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c5:
    /* LD BC,$02fe */
    /* 29:58c5 */     ctx->bc = 0x02fe;
    ctx->pc = 0x58c8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58c8 in bank 41 */
    return;
}

/* Function at 29:58f6 */
void func_29_58f6(GBContext* ctx) {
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
        case 0x59c7: goto loc_59c7;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f6:
    /* LD BC,$0201 */
    /* 29:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 29:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:58fc */     ctx->bc++;
    /* INC BC */
    /* 29:58fd */     ctx->bc++;
    /* NOP */
    /* 29:58fe */     /* NOP */
    /* NOP */
    /* 29:58ff */     /* NOP */
    /* INC BC */
    /* 29:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 29:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 29:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 29:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 29:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 29:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 29:5909 */     if (!ctx->f_z) {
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
    /* 29:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 29:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 29:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 29:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 29:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 29:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 29:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5983:
    /* LD (HL),B */
    /* 29:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 29:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:5986 */     /* NOP */
    /* NOP */
    /* 29:5987 */     /* NOP */
    /* NOP */
    /* 29:5988 */     /* NOP */
    /* NOP */
    /* 29:5989 */     /* NOP */
    /* NOP */
    /* 29:598a */     /* NOP */
    /* NOP */
    /* 29:598b */     /* NOP */
    /* NOP */
    /* 29:598c */     /* NOP */
    /* NOP */
    /* 29:598d */     /* NOP */
    /* NOP */
    /* 29:598e */     /* NOP */
    /* NOP */
    /* 29:598f */     /* NOP */
    /* RST $38 */
    /* 29:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 29:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 29:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 29:599c */     /* NOP */
    /* NOP */
    /* 29:599d */     /* NOP */
    /* NOP */
    /* 29:599e */     /* NOP */
    /* NOP */
    /* 29:599f */     /* NOP */
    /* RST $38 */
    /* 29:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 29:59a1 */     /* NOP */
    /* RST $38 */
    /* 29:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 29:59a3 */     /* NOP */
    /* RST $38 */
    /* 29:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 29:59a5 */     /* NOP */
    /* RST $38 */
    /* 29:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 29:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 29:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 29:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 29:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 29:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 29:59b1 */     /* NOP */
    /* RST $38 */
    /* 29:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 29:59b3 */     /* NOP */
    /* RST $38 */
    /* 29:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 29:59b5 */     /* NOP */
    /* RST $38 */
    /* 29:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 29:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 29:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 29:59b9 */     if (ctx->f_c) {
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
    /* 29:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:59bc */     ctx->bc++;
    /* INC BC */
    /* 29:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 29:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 29:59c1 */     if (!ctx->f_z) {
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
    /* 29:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 29:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 29:59c5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:59c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c7:
    /* LD B,B */
    /* 29:59c7 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 29:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 29:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 29:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 29:59d3 */     if (!ctx->f_z) {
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
    /* 29:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 29:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 29:59da */     gb_rlca(ctx);
    /* INC B */
    /* 29:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 29:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:59de */     gb_rlca(ctx);
    /* INC B */
    /* 29:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 29:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 29:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:59f2 */     /* NOP */
    /* NOP */
    /* 29:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 29:59f4 */     /* NOP */
    /* NOP */
    /* 29:59f5 */     /* NOP */
    /* NOP */
    /* 29:59f6 */     /* NOP */
    /* NOP */
    /* 29:59f7 */     /* NOP */
    /* NOP */
    /* 29:59f8 */     /* NOP */
    /* NOP */
    /* 29:59f9 */     /* NOP */
    /* NOP */
    /* 29:59fa */     /* NOP */
    /* NOP */
    /* 29:59fb */     /* NOP */
    /* NOP */
    /* 29:59fc */     /* NOP */
    /* NOP */
    /* 29:59fd */     /* NOP */
    /* NOP */
    /* 29:59fe */     /* NOP */
    /* NOP */
    /* 29:59ff */     /* NOP */
    /* RST $28 */
    /* 29:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 29:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 29:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 41 */
    return;
}

/* Function at 29:5913 */
void func_29_5913(GBContext* ctx) {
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
        case 0x59c7: goto loc_59c7;
        case 0x59d1: goto loc_59d1;
        case 0x59d2: goto loc_59d2;
        case 0x59d5: goto loc_59d5;
        case 0x59f4: goto loc_59f4;
        case 0x5a01: goto loc_5a01;
        default: break;
    }

loc_58f0:
    /* NOP */
    /* 29:58f0 */     /* NOP */
    /* NOP */
    /* 29:58f1 */     /* NOP */
    /* NOP */
    /* 29:58f2 */     /* NOP */
    /* NOP */
    /* 29:58f3 */     /* NOP */
    /* NOP */
    /* 29:58f4 */     /* NOP */
    /* NOP */
    /* 29:58f5 */     /* NOP */
    ctx->pc = 0x58f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58f6:
    /* LD BC,$0201 */
    /* 29:58f6 */     ctx->bc = 0x0201;
    /* LD (BC),A */
    /* 29:58f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:58fa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:58fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:58fc */     ctx->bc++;
    /* INC BC */
    /* 29:58fd */     ctx->bc++;
    /* NOP */
    /* 29:58fe */     /* NOP */
    /* NOP */
    /* 29:58ff */     /* NOP */
    /* INC BC */
    /* 29:5900 */     ctx->bc++;
    ctx->pc = 0x5901;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5901:
    /* LD BC,$0607 */
    /* 29:5901 */     ctx->bc = 0x0607;
    /* RRCA */
    /* 29:5904 */     gb_rrca(ctx);
    /* INC C */
    /* 29:5905 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$18 */
    /* 29:5906 */     ctx->e = 0x18;
    /* CCF */
    /* 29:5908 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,121 */
    /* 29:5909 */     if (!ctx->f_z) {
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
    /* 29:590b */     ctx->b = ctx->d;
    /* LD L,E */
    /* 29:590c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 29:590d */     ctx->d = ctx->b;
    /* CP A */
    /* 29:590e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 29:590f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5910:
    /* RST $00 */
    /* 29:5910 */     gb_push16(ctx, 0x5911);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5911:
    /* JR -18 */
    /* 29:5911 */     gb_tick(ctx, 12);
    ctx->pc = 0x5901; return;
loc_5913:
    /* LD BC,$059b */
    /* 29:5913 */     ctx->bc = 0x059b;
    /* CP A */
    /* 29:5916 */     gb_cp8(ctx, ctx->a);
    /* LD (BC),A */
    /* 29:5917 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD L,(HL) */
    /* 29:5918 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD E,$ea */
    /* 29:5919 */     ctx->e = 0xea;
    /* JR -45 */
    /* 29:591b */     gb_tick(ctx, 12);
    ctx->pc = 0x58f0; return;
loc_5983:
    /* LD (HL),B */
    /* 29:5983 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5984;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5984:
    /* ADD A,B */
    /* 29:5984 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:5985 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:5986 */     /* NOP */
    /* NOP */
    /* 29:5987 */     /* NOP */
    /* NOP */
    /* 29:5988 */     /* NOP */
    /* NOP */
    /* 29:5989 */     /* NOP */
    /* NOP */
    /* 29:598a */     /* NOP */
    /* NOP */
    /* 29:598b */     /* NOP */
    /* NOP */
    /* 29:598c */     /* NOP */
    /* NOP */
    /* 29:598d */     /* NOP */
    /* NOP */
    /* 29:598e */     /* NOP */
    /* NOP */
    /* 29:598f */     /* NOP */
    /* RST $38 */
    /* 29:5990 */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5991:
    /* LDH ($FF00+$1f),A */
    /* 29:5991 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* JR 7 */
    /* 29:5993 */     gb_tick(ctx, 12);
    ctx->pc = 0x599c; return;
loc_599c:
    /* NOP */
    /* 29:599c */     /* NOP */
    /* NOP */
    /* 29:599d */     /* NOP */
    /* NOP */
    /* 29:599e */     /* NOP */
    /* NOP */
    /* 29:599f */     /* NOP */
    /* RST $38 */
    /* 29:59a0 */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a1:
    /* NOP */
    /* 29:59a1 */     /* NOP */
    /* RST $38 */
    /* 29:59a2 */     gb_push16(ctx, 0x59a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a3:
    /* NOP */
    /* 29:59a3 */     /* NOP */
    /* RST $38 */
    /* 29:59a4 */     gb_push16(ctx, 0x59a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a5:
    /* NOP */
    /* 29:59a5 */     /* NOP */
    /* RST $38 */
    /* 29:59a6 */     gb_push16(ctx, 0x59a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59a7:
    /* RRCA */
    /* 29:59a7 */     gb_rrca(ctx);
    /* LDH A,($FF00+$30) */
    /* 29:59a8 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 29:59aa */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59ab:
    /* LD B,B */
    /* 29:59ab */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 29:59ac */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59af */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:59b0 */     gb_push16(ctx, 0x59b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b1:
    /* NOP */
    /* 29:59b1 */     /* NOP */
    /* RST $38 */
    /* 29:59b2 */     gb_push16(ctx, 0x59b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b3:
    /* NOP */
    /* 29:59b3 */     /* NOP */
    /* RST $38 */
    /* 29:59b4 */     gb_push16(ctx, 0x59b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b5:
    /* NOP */
    /* 29:59b5 */     /* NOP */
    /* RST $38 */
    /* 29:59b6 */     gb_push16(ctx, 0x59b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b7:
    /* RET NZ */
    /* 29:59b7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59b8:
    /* CCF */
    /* 29:59b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR C,7 */
    /* 29:59b9 */     if (ctx->f_c) {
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
    /* 29:59bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:59bc */     ctx->bc++;
    /* INC BC */
    /* 29:59bd */     ctx->bc++;
    /* LD BC,$e001 */
    /* 29:59be */     ctx->bc = 0xe001;
    /* JR NZ,-64 */
    /* 29:59c1 */     if (!ctx->f_z) {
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
    /* 29:59c2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59c3:
    /* LD B,B */
    /* 29:59c3 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:59c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c5:
    /* LD B,B */
    /* 29:59c5 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:59c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59c7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59c7:
    /* LD B,B */
    /* 29:59c7 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 29:59c8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59c9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ca */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59ce */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:59cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 29:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RET NZ */
    /* 29:59d1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59d2:
    /* CCF */
    /* 29:59d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 29:59d3 */     if (!ctx->f_z) {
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
    /* 29:59d5 */     gb_stop(ctx);
    /* LD ($080f),SP */
    /* 29:59d7 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 29:59da */     gb_rlca(ctx);
    /* INC B */
    /* 29:59db */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:59dc */     gb_rlca(ctx);
    /* INC B */
    /* 29:59dd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:59de */     gb_rlca(ctx);
    /* INC B */
    /* 29:59df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:59e0 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:59e2 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:59e4 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:59e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 29:59e6 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:59e9 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:59ec */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 29:59ef */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:59f2 */     /* NOP */
    /* NOP */
    /* 29:59f3 */     /* NOP */
    ctx->pc = 0x59f4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_59f4:
    /* NOP */
    /* 29:59f4 */     /* NOP */
    /* NOP */
    /* 29:59f5 */     /* NOP */
    /* NOP */
    /* 29:59f6 */     /* NOP */
    /* NOP */
    /* 29:59f7 */     /* NOP */
    /* NOP */
    /* 29:59f8 */     /* NOP */
    /* NOP */
    /* 29:59f9 */     /* NOP */
    /* NOP */
    /* 29:59fa */     /* NOP */
    /* NOP */
    /* 29:59fb */     /* NOP */
    /* NOP */
    /* 29:59fc */     /* NOP */
    /* NOP */
    /* 29:59fd */     /* NOP */
    /* NOP */
    /* 29:59fe */     /* NOP */
    /* NOP */
    /* 29:59ff */     /* NOP */
    /* RST $28 */
    /* 29:5a00 */     gb_push16(ctx, 0x5a01);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a01:
    /* ADD A,B */
    /* 29:5a01 */     gb_add8(ctx, ctx->b);
    /* CP $81 */
    /* 29:5a02 */     gb_cp8(ctx, 0x81);
    ctx->pc = 0x5a04;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a04 in bank 41 */
    return;
}

/* Function at 29:5a97 */
void func_29_5a97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a97: goto loc_5a97;
        case 0x5aa1: goto loc_5aa1;
        case 0x5aa2: goto loc_5aa2;
        case 0x5aa3: goto loc_5aa3;
        case 0x5aa4: goto loc_5aa4;
        case 0x5aa5: goto loc_5aa5;
        case 0x5aa6: goto loc_5aa6;
        case 0x5aa8: goto loc_5aa8;
        case 0x5aaa: goto loc_5aaa;
        case 0x5aac: goto loc_5aac;
        case 0x5aae: goto loc_5aae;
        case 0x5aaf: goto loc_5aaf;
        case 0x5ab0: goto loc_5ab0;
        case 0x5ab1: goto loc_5ab1;
        case 0x5ab2: goto loc_5ab2;
        case 0x5ab3: goto loc_5ab3;
        case 0x5ab4: goto loc_5ab4;
        case 0x5ab6: goto loc_5ab6;
        case 0x5ab8: goto loc_5ab8;
        case 0x5aba: goto loc_5aba;
        case 0x5abe: goto loc_5abe;
        default: break;
    }

loc_5a97:
    /* INC BC */
    /* 29:5a97 */     ctx->bc++;
    /* LD A,($9805) */
    /* 29:5a98 */     ctx->a = gb_read8(ctx, 0x9805);
    /* LD H,A */
    /* 29:5a9b */     ctx->h = ctx->a;
    /* ADC A,B */
    /* 29:5a9c */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 29:5a9d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP A */
    /* 29:5a9e */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 29:5a9f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 29:5aa0 */     gb_push16(ctx, 0x5aa1);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa1:
    /* RST $38 */
    /* 29:5aa1 */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa2:
    /* RST $38 */
    /* 29:5aa2 */     gb_push16(ctx, 0x5aa3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa3:
    /* RST $38 */
    /* 29:5aa3 */     gb_push16(ctx, 0x5aa4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa4:
    /* RET NZ */
    /* 29:5aa4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5aa5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5aa5:
    /* RST $38 */
    /* 29:5aa5 */     gb_push16(ctx, 0x5aa6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa6:
    /* LD B,B */
    /* 29:5aa6 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:5aa7 */     gb_push16(ctx, 0x5aa8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa8:
    /* NOP */
    /* 29:5aa8 */     /* NOP */
    /* RST $38 */
    /* 29:5aa9 */     gb_push16(ctx, 0x5aaa);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaa:
    /* NOP */
    /* 29:5aaa */     /* NOP */
    /* RST $38 */
    /* 29:5aab */     gb_push16(ctx, 0x5aac);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aac:
    /* LD H,(HL) */
    /* 29:5aac */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 29:5aad */     gb_push16(ctx, 0x5aae);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aae:
    /* RST $38 */
    /* 29:5aae */     gb_push16(ctx, 0x5aaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaf:
    /* RST $38 */
    /* 29:5aaf */     gb_push16(ctx, 0x5ab0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab0:
    /* RST $38 */
    /* 29:5ab0 */     gb_push16(ctx, 0x5ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab1:
    /* RST $38 */
    /* 29:5ab1 */     gb_push16(ctx, 0x5ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab2:
    /* RST $38 */
    /* 29:5ab2 */     gb_push16(ctx, 0x5ab3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab3:
    /* RST $38 */
    /* 29:5ab3 */     gb_push16(ctx, 0x5ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab4:
    /* SBC A,B */
    /* 29:5ab4 */     gb_sbc8(ctx, ctx->b);
    /* RST $38 */
    /* 29:5ab5 */     gb_push16(ctx, 0x5ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab6:
    /* NOP */
    /* 29:5ab6 */     /* NOP */
    /* RST $38 */
    /* 29:5ab7 */     gb_push16(ctx, 0x5ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab8:
    /* NOP */
    /* 29:5ab8 */     /* NOP */
    /* RST $38 */
    /* 29:5ab9 */     gb_push16(ctx, 0x5aba);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aba:
    /* LD ($28ff),SP */
    /* 29:5aba */     gb_write16(ctx, 0x28ff, ctx->sp);
    /* RST $38 */
    /* 29:5abd */     gb_push16(ctx, 0x5abe);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abe:
    /* CP $ff */
    /* 29:5abe */     gb_cp8(ctx, 0xff);
    /* LD ($1408),SP */
    /* 29:5ac0 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 29:5ac3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 29:5ac4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5ac4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 29:5ac5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5ac5 */     ctx->hl++;
    /* RET */
    /* 29:5ac6 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 29:5ac7 */
void func_29_5ac7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ac7: goto loc_5ac7;
        case 0x5acb: goto loc_5acb;
        case 0x5ad0: goto loc_5ad0;
        default: break;
    }

loc_5ac7:
    /* POP BC */
    /* 29:5ac7 */     ctx->bc = gb_pop16(ctx);
    /* INC E */
    /* 29:5ac8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 29:5ac9 */     /* NOP */
    /* RST $30 */
    /* 29:5aca */     gb_push16(ctx, 0x5acb);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5acb:
    /* LD ($1ce3),SP */
    /* 29:5acb */     gb_write16(ctx, 0x1ce3, ctx->sp);
    /* NOP */
    /* 29:5ace */     /* NOP */
    /* RST $38 */
    /* 29:5acf */     gb_push16(ctx, 0x5ad0);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ad0:
    /* LD ($1408),SP */
    /* 29:5ad0 */     gb_write16(ctx, 0x1408, ctx->sp);
    /* INC D */
    /* 29:5ad3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 29:5ad4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5ad4 */     ctx->hl++;
    /* LD (HL+),A */
    /* 29:5ad5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5ad5 */     ctx->hl++;
    /* RET */
    /* 29:5ad6 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 29:5b66 */
void func_29_5b66(GBContext* ctx) {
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
    /* 29:5b66 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 29:5b68 */     /* NOP */
    /* RST $38 */
    /* 29:5b69 */     gb_push16(ctx, 0x5b6a);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6a:
    /* INC B */
    /* 29:5b6a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 29:5b6b */     gb_push16(ctx, 0x5b6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6c:
    /* NOP */
    /* 29:5b6c */     /* NOP */
    /* RST $38 */
    /* 29:5b6d */     gb_push16(ctx, 0x5b6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b6e:
    /* LD B,$ff */
    /* 29:5b6e */     ctx->b = 0xff;
    /* LD BC,$0301 */
    /* 29:5b70 */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 29:5b73 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 29:5b74 */     gb_rlca(ctx);
    /* INC B */
    /* 29:5b75 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 29:5b76 */     ctx->bc--;
    /* INC C */
    /* 29:5b77 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 29:5b78 */     gb_rra(ctx);
    /* STOP */
    /* 29:5b79 */     gb_stop(ctx);
    /* LD (HL-),A */
    /* 29:5b7b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5b7b */     ctx->hl--;
    /* LD L,E */
    /* 29:5b7c */     ctx->l = ctx->e;
    /* LD D,B */
    /* 29:5b7d */     ctx->d = ctx->b;
    /* LD A,A */
    /* 29:5b7e */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:5b7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5b80;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5b80:
    /* ADD A,$19 */
    /* 29:5b80 */     gb_add8(ctx, 0x19);
    /* SBC A,$01 */
    /* 29:5b82 */     gb_sbc8(ctx, 0x01);
    /* CP E */
    /* 29:5b84 */     gb_cp8(ctx, ctx->e);
    /* INC B */
    /* 29:5b85 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CP L */
    /* 29:5b86 */     gb_cp8(ctx, ctx->l);
    /* INC BC */
    /* 29:5b87 */     ctx->bc++;
    /* JP HL */
    /* 29:5b88 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 29:5c00 */
void func_29_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c00: goto loc_5c00;
        case 0x5c03: goto loc_5c03;
        default: break;
    }

loc_5c00:
    /* LD A,A */
    /* 29:5c00 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 29:5c01 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 29:5c02 */     gb_push16(ctx, 0x5c03);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c03:
    /* ADD A,B */
    /* 29:5c03 */     gb_add8(ctx, ctx->b);
    /* JP $cf8d */
    /* 29:5c04 */     gb_tick(ctx, 16);
    ctx->pc = 0xcf8d; return;
}

/* Function at 29:5e2c */
void func_29_5e2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e2c: goto loc_5e2c;
        case 0x5e34: goto loc_5e34;
        case 0x5e38: goto loc_5e38;
        case 0x5e3c: goto loc_5e3c;
        default: break;
    }

loc_5e2c:
    /* SBC A,(HL) */
    /* 29:5e2c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 29:5e2d */     /* NOP */
    /* LD (HL),E */
    /* 29:5e2e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* DEC C */
    /* 29:5e2f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,A */
    /* 29:5e30 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:5e31 */     gb_add8(ctx, ctx->b);
    /* SCF */
    /* 29:5e32 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET NZ */
    /* 29:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5e34:
    /* LD SP,$0fc2 */
    /* 29:5e34 */     ctx->sp = 0x0fc2;
    /* RET NC */
    /* 29:5e37 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5e38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e38:
    /* LD D,A */
    /* 29:5e38 */     ctx->d = ctx->a;
    /* ADC A,C */
    /* 29:5e39 */     gb_adc8(ctx, ctx->c);
    /* CCF */
    /* 29:5e3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 29:5e3b */     gb_push16(ctx, 0x5e3c);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e3c:
    /* LD (HL),D */
    /* 29:5e3c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD L,L */
    /* 29:5e3d */     ctx->l = ctx->l;
    /* JP $a4fc */
    /* 29:5e3e */     gb_tick(ctx, 16);
    ctx->pc = 0xa4fc; return;
}

/* Function at 29:5e43 */
void func_29_5e43(GBContext* ctx) {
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
    /* 29:5e43 */     ctx->de--;
    /* OR B */
    /* 29:5e44 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 29:5e45 */     ctx->c = ctx->a;
    /* HALT */
    /* 29:5e46 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 29:5e47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 29:5e48 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* NOP */
    /* 29:5e4a */     /* NOP */
    /* RST $38 */
    /* 29:5e4b */     gb_push16(ctx, 0x5e4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e4c:
    /* NOP */
    /* 29:5e4c */     /* NOP */
    /* RST $38 */
    /* 29:5e4d */     gb_push16(ctx, 0x5e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e4e:
    /* SUB D */
    /* 29:5e4e */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 29:5e4f */     ctx->l = ctx->l;
    /* LD B,B */
    /* 29:5e50 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:5e51 */     gb_push16(ctx, 0x5e52);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e52:
    /* LD D,B */
    /* 29:5e52 */     ctx->d = ctx->b;
    /* RST $38 */
    /* 29:5e53 */     gb_push16(ctx, 0x5e54);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e54:
    /* RST $38 */
    /* 29:5e54 */     gb_push16(ctx, 0x5e55);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e55:
    /* CP A */
    /* 29:5e55 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 29:5e56 */     gb_push16(ctx, 0x5e57);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e57:
    /* RST $38 */
    /* 29:5e57 */     gb_push16(ctx, 0x5e58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e58:
    /* SBC A,A */
    /* 29:5e58 */     gb_sbc8(ctx, ctx->a);
    /* LD A,A */
    /* 29:5e59 */     ctx->a = ctx->a;
    /* JR -1 */
    /* 29:5e5a */     gb_tick(ctx, 12);
    ctx->pc = 0x5e5b; return;
loc_5e5b:
    /* RST $38 */
    /* 29:5e5b */     gb_push16(ctx, 0x5e5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e5c:
    /* NOP */
    /* 29:5e5c */     /* NOP */
    /* RST $38 */
    /* 29:5e5d */     gb_push16(ctx, 0x5e5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e5e:
    /* NOP */
    /* 29:5e5e */     /* NOP */
    /* RST $38 */
    /* 29:5e5f */     gb_push16(ctx, 0x5e60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e60:
    /* LD (HL-),A */
    /* 29:5e60 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:5e60 */     ctx->hl--;
    /* RST $38 */
    /* 29:5e61 */     gb_push16(ctx, 0x5e62);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e62:
    /* LD C,(HL) */
    /* 29:5e62 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 29:5e63 */     gb_push16(ctx, 0x5e64);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e64:
    /* RST $28 */
    /* 29:5e64 */     gb_push16(ctx, 0x5e65);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e65:
    /* RST $38 */
    /* 29:5e65 */     gb_push16(ctx, 0x5e66);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e66:
    /* RST $38 */
    /* 29:5e66 */     gb_push16(ctx, 0x5e67);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e67:
    /* RST $38 */
    /* 29:5e67 */     gb_push16(ctx, 0x5e68);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e68:
    goto loc_5e68; /* fallthrough */
}

/* Function at 29:5f2b */
void func_29_5f2b(GBContext* ctx) {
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
    /* 29:5f02 */     gb_push16(ctx, 0x5f03);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f03:
    /* LD (HL),D */
    /* 29:5f03 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $28 */
    /* 29:5f04 */     gb_push16(ctx, 0x5f05);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f05:
    /* LD L,H */
    /* 29:5f05 */     ctx->l = ctx->h;
    /* CP $f4 */
    /* 29:5f06 */     gb_cp8(ctx, 0xf4);
    /* LD SP,HL */
    /* 29:5f08 */     ctx->sp = ctx->hl;
    /* LDH ($FF00+$7b),A */
    /* 29:5f09 */     gb_write8(ctx, 0xff7b, ctx->a);
    /* RET NZ */
    /* 29:5f0b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f0c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f0c:
    /* LD A,C */
    /* 29:5f0c */     ctx->a = ctx->c;
    /* ADD A,$1d */
    /* 29:5f0d */     gb_add8(ctx, 0x1d);
    /* LDH (C),A */
    /* 29:5f0f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 29:5f10 */     gb_push16(ctx, 0x5f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f11:
    /* RET NZ */
    /* 29:5f11 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f12:
    /* RST $18 */
    /* 29:5f12 */     gb_push16(ctx, 0x5f13);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f13:
    /* RRCA */
    /* 29:5f13 */     gb_rrca(ctx);
    /* SBC A,E */
    /* 29:5f14 */     gb_sbc8(ctx, ctx->e);
    /* DEC BC */
    /* 29:5f15 */     ctx->bc--;
    /* DEC SP */
    /* 29:5f16 */     ctx->sp--;
    /* DEC BC */
    /* 29:5f17 */     ctx->bc--;
    /* RST $38 */
    /* 29:5f18 */     gb_push16(ctx, 0x5f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f19:
    /* RLCA */
    /* 29:5f19 */     gb_rlca(ctx);
    /* LD E,A */
    /* 29:5f1a */     ctx->e = ctx->a;
    /* AND (HL) */
    /* 29:5f1b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* CCF */
    /* 29:5f1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,SP+-1 */
    /* 29:5f1d */     gb_ld_hl_sp_n(ctx, -1);
    /* RET NZ */
    /* 29:5f1f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5f20:
    /* RST $18 */
    /* 29:5f20 */     gb_push16(ctx, 0x5f21);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f21:
    /* DAA */
    /* 29:5f21 */     gb_daa(ctx);
    /* JP C,$f92d */
    /* 29:5f22 */     if (ctx->f_c) {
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
    /* 29:5f25 */     gb_write8(ctx, ctx->hl, 0xfd);
    /* LDH (C),A */
    /* 29:5f27 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x5f28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f28 in bank 41 */
    return;
loc_5f2b:
    /* LD (BC),A */
    /* 29:5f2b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $28 */
    /* 29:5f2c */     gb_push16(ctx, 0x5f2d);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f2d:
    /* STOP */
    /* 29:5f2d */     gb_stop(ctx);
    /* LD D,H */
    /* 29:5f2f */     ctx->d = ctx->h;
    /* RST $20 */
    /* 29:5f30 */     gb_push16(ctx, 0x5f31);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f31:
    /* JR -49 */
    /* 29:5f31 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f02; return;
}

/* Function at 29:60c3 */
void func_29_60c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c3: goto loc_60c3;
        default: break;
    }

loc_60c3:
    /* NOP */
    /* 29:60c3 */     /* NOP */
    /* NOP */
    /* 29:60c4 */     /* NOP */
    /* NOP */
    /* 29:60c5 */     /* NOP */
    /* NOP */
    /* 29:60c6 */     /* NOP */
    /* NOP */
    /* 29:60c7 */     /* NOP */
    /* INC BC */
    /* 29:60c8 */     ctx->bc++;
    /* NOP */
    /* 29:60c9 */     /* NOP */
    /* LD E,$01 */
    /* 29:60ca */     ctx->e = 0x01;
    /* INC A */
    /* 29:60cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 29:60cd */     ctx->bc++;
    ctx->pc = 0x60ce;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60ce in bank 41 */
    return;
}

/* Function at 29:60f1 */
void func_29_60f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60f1: goto loc_60f1;
        case 0x60ff: goto loc_60ff;
        default: break;
    }

loc_60f1:
    /* INC BC */
    /* 29:60f1 */     ctx->bc++;
    /* LD HL,SP+7 */
    /* 29:60f2 */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH A,($FF00+$0f) */
    /* 29:60f4 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$0f) */
    /* 29:60f6 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$0f) */
    /* 29:60f8 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH ($FF00+$1f),A */
    /* 29:60fa */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$1f),A */
    /* 29:60fc */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 29:60fe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x60ff;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_60ff:
    /* CCF */
    /* 29:60ff */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP $c3fc */
    /* 29:6100 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3fc; return;
}

/* Function at 29:6119 */
void func_29_6119(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6119: goto loc_6119;
        case 0x6121: goto loc_6121;
        case 0x6126: goto loc_6126;
        case 0x6128: goto loc_6128;
        case 0x612a: goto loc_612a;
        case 0x612e: goto loc_612e;
        case 0x6130: goto loc_6130;
        case 0x6134: goto loc_6134;
        case 0x6135: goto loc_6135;
        case 0x6136: goto loc_6136;
        case 0x6137: goto loc_6137;
        case 0x6138: goto loc_6138;
        case 0x6139: goto loc_6139;
        case 0x613a: goto loc_613a;
        case 0x613c: goto loc_613c;
        case 0x613e: goto loc_613e;
        case 0x613f: goto loc_613f;
        case 0x6140: goto loc_6140;
        default: break;
    }

loc_6119:
    /* INC BC */
    /* 29:6119 */     ctx->bc++;
    /* LD HL,SP+7 */
    /* 29:611a */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH A,($FF00+$0f) */
    /* 29:611c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$0f) */
    /* 29:611e */     ctx->a = gb_read8(ctx, 0xff0f);
    /* RET NZ */
    /* 29:6120 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6121;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6121:
    /* CCF */
    /* 29:6121 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 29:6122 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 29:6123 */     ctx->a = ctx->a;
    /* NOP */
    /* 29:6124 */     /* NOP */
    /* RST $38 */
    /* 29:6125 */     gb_push16(ctx, 0x6126);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6126:
    /* NOP */
    /* 29:6126 */     /* NOP */
    /* RST $38 */
    /* 29:6127 */     gb_push16(ctx, 0x6128);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6128:
    /* INC C */
    /* 29:6128 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:6129 */     gb_push16(ctx, 0x612a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_612a:
    /* LD ($00ff),SP */
    /* 29:612a */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 29:612d */     gb_push16(ctx, 0x612e);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_612e:
    /* NOP */
    /* 29:612e */     /* NOP */
    /* RST $38 */
    /* 29:612f */     gb_push16(ctx, 0x6130);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6130:
    /* LDH ($FF00+$ff),A */
    /* 29:6130 */     gb_write8(ctx, 0xffff, ctx->a);
    /* AND B */
    /* 29:6132 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 29:6133 */     gb_push16(ctx, 0x6134);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6134:
    /* JR NZ,-1 */
    /* 29:6134 */     if (!ctx->f_z) {
        ctx->pc = 0x6135;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6136;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6136; /* fallthrough */
loc_6135:
    /* RST $38 */
    /* 29:6135 */     gb_push16(ctx, 0x6136);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6136:
    /* JR NZ,-1 */
    /* 29:6136 */     if (!ctx->f_z) {
        ctx->pc = 0x6137;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6138;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6138; /* fallthrough */
loc_6137:
    /* RST $38 */
    /* 29:6137 */     gb_push16(ctx, 0x6138);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6138:
    /* JR NZ,-1 */
    /* 29:6138 */     if (!ctx->f_z) {
        ctx->pc = 0x6139;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x613a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_613a; /* fallthrough */
loc_6139:
    /* RST $38 */
    /* 29:6139 */     gb_push16(ctx, 0x613a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_613a:
    /* OR B */
    /* 29:613a */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 29:613b */     gb_push16(ctx, 0x613c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_613c:
    /* LD (HL),B */
    /* 29:613c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 29:613d */     gb_push16(ctx, 0x613e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_613e:
    /* JR -1 */
    /* 29:613e */     gb_tick(ctx, 12);
    ctx->pc = 0x613f; return;
loc_613f:
    /* RST $38 */
    /* 29:613f */     gb_push16(ctx, 0x6140);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6140:
    /* LDH A,($FF00+$0f) */
    /* 29:6140 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LD (HL),B */
    /* 29:6142 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 29:6143 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 29:6144 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 29:6145 */     gb_adc8(ctx, ctx->a);
    /* LD A,B */
    /* 29:6146 */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 29:6147 */     gb_add8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 29:6148 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 29:6149 */     gb_add8(ctx, ctx->c);
    /* LD E,$e1 */
    /* 29:614a */     ctx->e = 0xe1;
    /* LD A,$c1 */
    /* 29:614c */     ctx->a = 0xc1;
    /* INC E */
    /* 29:614e */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x614f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x614f in bank 41 */
    return;
}

/* Function at 29:615c */
void func_29_615c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x615c: goto loc_615c;
        case 0x6160: goto loc_6160;
        case 0x6161: goto loc_6161;
        case 0x6162: goto loc_6162;
        case 0x6164: goto loc_6164;
        case 0x6166: goto loc_6166;
        default: break;
    }

loc_615c:
    /* LD E,$ff */
    /* 29:615c */     ctx->e = 0xff;
    /* INC E */
    /* 29:615e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 29:615f */     gb_push16(ctx, 0x6160);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6160:
    /* JR -1 */
    /* 29:6160 */     gb_tick(ctx, 12);
    ctx->pc = 0x6161; return;
loc_6161:
    /* RST $38 */
    /* 29:6161 */     gb_push16(ctx, 0x6162);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6162:
    /* INC C */
    /* 29:6162 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:6163 */     gb_push16(ctx, 0x6164);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6164:
    /* INC B */
    /* 29:6164 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 29:6165 */     gb_push16(ctx, 0x6166);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6166:
    /* LD B,$ff */
    /* 29:6166 */     ctx->b = 0xff;
    /* JP $c33f */
    /* 29:6168 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33f; return;
}

/* Function at 29:616c */
void func_29_616c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x616c: goto loc_616c;
        case 0x6174: goto loc_6174;
        case 0x6176: goto loc_6176;
        case 0x6178: goto loc_6178;
        case 0x617a: goto loc_617a;
        case 0x617c: goto loc_617c;
        case 0x617d: goto loc_617d;
        case 0x617e: goto loc_617e;
        case 0x6180: goto loc_6180;
        case 0x6181: goto loc_6181;
        case 0x6182: goto loc_6182;
        case 0x6183: goto loc_6183;
        case 0x6184: goto loc_6184;
        case 0x6185: goto loc_6185;
        case 0x6186: goto loc_6186;
        default: break;
    }

loc_616c:
    /* DI */
    /* 29:616c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 29:616d */     gb_rrca(ctx);
    /* LD SP,HL */
    /* 29:616e */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 29:616f */     gb_rlca(ctx);
    /* STOP */
    /* 29:6170 */     gb_stop(ctx);
    /* NOP */
    /* 29:6172 */     /* NOP */
    /* RST $38 */
    /* 29:6173 */     gb_push16(ctx, 0x6174);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6174:
    /* NOP */
    /* 29:6174 */     /* NOP */
    /* RST $38 */
    /* 29:6175 */     gb_push16(ctx, 0x6176);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6176:
    /* NOP */
    /* 29:6176 */     /* NOP */
    /* RST $38 */
    /* 29:6177 */     gb_push16(ctx, 0x6178);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6178:
    /* NOP */
    /* 29:6178 */     /* NOP */
    /* RST $38 */
    /* 29:6179 */     gb_push16(ctx, 0x617a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_617a:
    /* ADC A,E */
    /* 29:617a */     gb_adc8(ctx, ctx->e);
    /* RST $38 */
    /* 29:617b */     gb_push16(ctx, 0x617c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_617c:
    /* RST $38 */
    /* 29:617c */     gb_push16(ctx, 0x617d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_617d:
    /* RST $38 */
    /* 29:617d */     gb_push16(ctx, 0x617e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_617e:
    /* ADC A,A */
    /* 29:617e */     gb_adc8(ctx, ctx->a);
    /* RST $38 */
    /* 29:617f */     gb_push16(ctx, 0x6180);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6180:
    /* JR -1 */
    /* 29:6180 */     gb_tick(ctx, 12);
    ctx->pc = 0x6181; return;
loc_6181:
    /* RST $38 */
    /* 29:6181 */     gb_push16(ctx, 0x6182);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6182:
    /* JR C,-1 */
    /* 29:6182 */     if (ctx->f_c) {
        ctx->pc = 0x6183;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6184; /* fallthrough */
loc_6183:
    /* RST $38 */
    /* 29:6183 */     gb_push16(ctx, 0x6184);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6184:
    /* JR NC,-1 */
    /* 29:6184 */     if (!ctx->f_c) {
        ctx->pc = 0x6185;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6186;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6186; /* fallthrough */
loc_6185:
    /* RST $38 */
    /* 29:6185 */     gb_push16(ctx, 0x6186);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6186:
    /* LD H,E */
    /* 29:6186 */     ctx->h = ctx->e;
    ctx->pc = 0x6187;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6187 in bank 41 */
    return;
}

/* Function at 29:61c7 */
void func_29_61c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61c7: goto loc_61c7;
        case 0x61cb: goto loc_61cb;
        case 0x61cd: goto loc_61cd;
        case 0x61d0: goto loc_61d0;
        case 0x61d2: goto loc_61d2;
        case 0x61d4: goto loc_61d4;
        case 0x61d6: goto loc_61d6;
        case 0x61d8: goto loc_61d8;
        case 0x61da: goto loc_61da;
        case 0x61dc: goto loc_61dc;
        case 0x61de: goto loc_61de;
        case 0x61e0: goto loc_61e0;
        case 0x61e4: goto loc_61e4;
        case 0x61e6: goto loc_61e6;
        case 0x61e8: goto loc_61e8;
        case 0x61ea: goto loc_61ea;
        default: break;
    }

loc_61c7:
    /* RRCA */
    /* 29:61c7 */     gb_rrca(ctx);
    /* LDH ($FF00+$1f),A */
    /* 29:61c8 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 29:61ca */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61cb:
    /* CCF */
    /* 29:61cb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61cc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61cd:
    /* CCF */
    /* 29:61cd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 29:61ce */     /* NOP */
    /* RST $38 */
    /* 29:61cf */     gb_push16(ctx, 0x61d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d0:
    /* LD (HL),A */
    /* 29:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 29:61d1 */     gb_push16(ctx, 0x61d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d2:
    /* LD L,(HL) */
    /* 29:61d2 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 29:61d3 */     gb_push16(ctx, 0x61d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d4:
    /* LD H,D */
    /* 29:61d4 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 29:61d5 */     gb_push16(ctx, 0x61d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d6:
    /* LD B,E */
    /* 29:61d6 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 29:61d7 */     gb_push16(ctx, 0x61d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d8:
    /* LD B,C */
    /* 29:61d8 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61d9 */     gb_push16(ctx, 0x61da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61da:
    /* LD B,C */
    /* 29:61da */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61db */     gb_push16(ctx, 0x61dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61dc:
    /* LD B,C */
    /* 29:61dc */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61dd */     gb_push16(ctx, 0x61de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61de:
    /* LD H,B */
    /* 29:61de */     ctx->h = ctx->b;
    /* RST $38 */
    /* 29:61df */     gb_push16(ctx, 0x61e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e0:
    /* LD A,A */
    /* 29:61e0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:61e1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 29:61e2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61e4:
    /* CCF */
    /* 29:61e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61e6:
    /* CCF */
    /* 29:61e6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61e8:
    /* CCF */
    /* 29:61e8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61ea:
    /* RRA */
    /* 29:61ea */     gb_rra(ctx);
    /* LDH ($FF00+$8f),A */
    /* 29:61eb */     gb_write8(ctx, 0xff8f, ctx->a);
    /* LDH A,($FF00+$83) */
    /* 29:61ed */     ctx->a = gb_read8(ctx, 0xff83);
    ctx->pc = 0x61ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x61ef in bank 41 */
    return;
}

/* Function at 29:629f */
void func_29_629f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x629f: goto loc_629f;
        case 0x62a3: goto loc_62a3;
        default: break;
    }

loc_629f:
    /* LD L,E */
    /* 29:629f */     ctx->l = ctx->e;
    /* LD (HL),B */
    /* 29:62a0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),B */
    /* 29:62a1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,B */
    /* 29:62a2 */     gb_adc8(ctx, ctx->b);
    ctx->pc = 0x62a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62a3:
    /* ADC A,B */
    /* 29:62a3 */     gb_adc8(ctx, ctx->b);
    /* INC B */
    /* 29:62a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 29:62a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,H */
    /* 29:62a6 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 29:62a7 */     gb_adc8(ctx, ctx->h);
    /* SBC A,$5e */
    /* 29:62a8 */     gb_sbc8(ctx, 0x5e);
    /* RETI */
    /* 29:62aa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
    /* fallthrough to function */
    func_29_62ab(ctx);
    return;
}

/* Function at 29:62ab */
void func_29_62ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62ab: goto loc_62ab;
        default: break;
    }

loc_62ab:
    /* LD E,C */
    /* 29:62ab */     ctx->e = ctx->c;
    /* LD E,L */
    /* 29:62ac */     ctx->e = ctx->l;
    /* RETI */
    /* 29:62ad */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x62ae in bank 41 */
    return;
}

/* Function at 29:62cc */
void func_29_62cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62af: goto loc_62af;
        case 0x62c2: goto loc_62c2;
        case 0x62cc: goto loc_62cc;
        case 0x62cd: goto loc_62cd;
        case 0x62cf: goto loc_62cf;
        case 0x62d0: goto loc_62d0;
        case 0x62d1: goto loc_62d1;
        case 0x62d5: goto loc_62d5;
        case 0x62d7: goto loc_62d7;
        case 0x62e4: goto loc_62e4;
        case 0x62eb: goto loc_62eb;
        case 0x62f2: goto loc_62f2;
        case 0x62f6: goto loc_62f6;
        case 0x62f8: goto loc_62f8;
        case 0x6356: goto loc_6356;
        default: break;
    }

loc_62af:
    /* SUB $01 */
    /* 29:62af */     gb_sub8(ctx, 0x01);
    /* NOP */
    /* 29:62b1 */     /* NOP */
    /* NOP */
    /* 29:62b2 */     /* NOP */
    /* NOP */
    /* 29:62b3 */     /* NOP */
    /* NOP */
    /* 29:62b4 */     /* NOP */
    /* NOP */
    /* 29:62b5 */     /* NOP */
    /* NOP */
    /* 29:62b6 */     /* NOP */
    /* NOP */
    /* 29:62b7 */     /* NOP */
    /* INC BC */
    /* 29:62b8 */     ctx->bc++;
    /* NOP */
    /* 29:62b9 */     /* NOP */
    /* LD E,$01 */
    /* 29:62ba */     ctx->e = 0x01;
    /* CP H */
    /* 29:62bc */     gb_cp8(ctx, ctx->h);
    /* ADD A,E */
    /* 29:62bd */     gb_add8(ctx, ctx->e);
    /* LD A,H */
    /* 29:62be */     ctx->a = ctx->h;
    /* LD B,E */
    /* 29:62bf */     ctx->b = ctx->e;
    ctx->pc = 0x62c0;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62c0 in bank 41 */
    return;
loc_62c2:
    /* LD SP,HL */
    /* 29:62c2 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 29:62c3 */     gb_rlca(ctx);
    /* LDH A,(C) */
    /* 29:62c4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RRCA */
    /* 29:62c5 */     gb_rrca(ctx);
    /* PUSH AF */
    /* 29:62c6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,$ea */
    /* 29:62c7 */     ctx->c = 0xea;
    /* INC E */
    /* 29:62c9 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x62ca;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62ca in bank 41 */
    return;
loc_62cc:
    /* RET C */
    /* 29:62cc */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x62cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62cd:
    /* JR NC,-32 */
    /* 29:62cd */     if (!ctx->f_c) {
        ctx->pc = 0x62af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x62cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62cf:
    /* JR NC,-1 */
    /* 29:62cf */     if (!ctx->f_c) {
        ctx->pc = 0x62d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x62d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_62d1; /* fallthrough */
loc_62d0:
    /* RST $38 */
    /* 29:62d0 */     gb_push16(ctx, 0x62d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62d1:
    /* LDH ($FF00+$7f),A */
    /* 29:62d1 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* AND B */
    /* 29:62d3 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 29:62d4 */     gb_push16(ctx, 0x62d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62d5:
    /* JR NZ,127 */
    /* 29:62d5 */     if (!ctx->f_z) {
        ctx->pc = 0x6356;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62d7:
    /* LD DE,$113f */
    /* 29:62d7 */     ctx->de = 0x113f;
    /* LD (HL),$1b */
    /* 29:62da */     gb_write8(ctx, ctx->hl, 0x1b);
    /* DEC (HL) */
    /* 29:62dc */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,$37 */
    /* 29:62dd */     ctx->e = 0x37;
    /* INC E */
    /* 29:62df */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,B */
    /* 29:62e0 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 29:62e1 */     ctx->h = ctx->b;
    /* OR C */
    /* 29:62e2 */     gb_or8(ctx, ctx->c);
    /* RET NZ */
    /* 29:62e3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62e4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_62e4:
    /* POP HL */
    /* 29:62e4 */     ctx->hl = gb_pop16(ctx);
    /* ADD A,B */
    /* 29:62e5 */     gb_add8(ctx, ctx->b);
    /* LD H,C */
    /* 29:62e6 */     ctx->h = ctx->c;
    /* ADD A,B */
    /* 29:62e7 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 29:62e8 */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 29:62e9 */     /* NOP */
    /* RET NZ */
    /* 29:62ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62eb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_62eb:
    /* NOP */
    /* 29:62eb */     /* NOP */
    /* ADD A,B */
    /* 29:62ec */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:62ed */     /* NOP */
    /* ADD A,B */
    /* 29:62ee */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:62ef */     /* NOP */
    /* LD A,A */
    /* 29:62f0 */     ctx->a = ctx->a;
    /* RET NC */
    /* 29:62f1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62f2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62f2:
    /* LD A,A */
    /* 29:62f2 */     ctx->a = ctx->a;
    /* LDH ($FF00+$7f),A */
    /* 29:62f3 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* RET NZ */
    /* 29:62f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62f6:
    /* LD A,A */
    /* 29:62f6 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:62f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f8:
    /* LD E,A */
    /* 29:62f8 */     ctx->e = ctx->a;
    /* LDH ($FF00+$5f),A */
    /* 29:62f9 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 29:62fb */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LD H,B */
    /* 29:62fd */     ctx->h = ctx->b;
    /* CP A */
    /* 29:62fe */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 29:62ff */     ctx->h = ctx->b;
    /* SUB A */
    /* 29:6300 */     gb_sub8(ctx, ctx->a);
    /* JR -65 */
    /* 29:6301 */     gb_tick(ctx, 12);
    ctx->pc = 0x62c2; return;
loc_6356:
    /* LD A,D */
    /* 29:6356 */     ctx->a = ctx->d;
    /* LD B,E */
    /* 29:6357 */     ctx->b = ctx->e;
    /* LD A,C */
    /* 29:6358 */     ctx->a = ctx->c;
    /* LD B,C */
    /* 29:6359 */     ctx->b = ctx->c;
    ctx->pc = 0x635a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x635a in bank 41 */
    return;
}

/* Function at 29:635b */
void func_29_635b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x635b: goto loc_635b;
        case 0x6364: goto loc_6364;
        case 0x6374: goto loc_6374;
        case 0x638b: goto loc_638b;
        case 0x638d: goto loc_638d;
        default: break;
    }

loc_635b:
    /* ADD A,C */
    /* 29:635b */     gb_add8(ctx, ctx->c);
    /* LD SP,HL */
    /* 29:635c */     ctx->sp = ctx->hl;
    /* LD BC,$03c2 */
    /* 29:635d */     ctx->bc = 0x03c2;
    /* LD (BC),A */
    /* 29:6360 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:6361 */     /* NOP */
    /* JR NZ,0 */
    /* 29:6362 */     if (!ctx->f_z) {
        ctx->pc = 0x6364;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6364;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6364:
    /* LD BC,$0800 */
    /* 29:6364 */     ctx->bc = 0x0800;
    /* NOP */
    /* 29:6367 */     /* NOP */
    /* ADD A,B */
    /* 29:6368 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6369 */     /* NOP */
    /* LD BC,$2201 */
    /* 29:636a */     ctx->bc = 0x2201;
    /* INC BC */
    /* 29:636d */     ctx->bc++;
    /* INC C */
    /* 29:636e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$02 */
    /* 29:636f */     ctx->b = 0x02;
    /* NOP */
    /* 29:6371 */     /* NOP */
    /* JR NZ,0 */
    /* 29:6372 */     if (!ctx->f_z) {
        ctx->pc = 0x6374;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6374;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6374:
    /* RLCA */
    /* 29:6374 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:6375 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 29:6376 */     gb_add16(ctx, ctx->bc);
    /* INC C */
    /* 29:6377 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* SUB B */
    /* 29:6378 */     gb_sub8(ctx, ctx->b);
    /* JR 16 */
    /* 29:6379 */     gb_tick(ctx, 12);
    ctx->pc = 0x638b; return;
loc_638b:
    /* LD B,C */
    /* 29:638b */     ctx->b = ctx->c;
    /* RET NZ */
    /* 29:638c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x638d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_638d:
    /* POP BC */
    /* 29:638d */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 29:638e */     ctx->bc = gb_pop16(ctx);
    /* JP $0002 */
    /* 29:638f */     gb_tick(ctx, 16);
    ctx->pc = 0x0002; return;
}

/* Function at 29:637b */
void func_29_637b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x637b: goto loc_637b;
        case 0x637f: goto loc_637f;
        case 0x6381: goto loc_6381;
        case 0x6389: goto loc_6389;
        case 0x638b: goto loc_638b;
        case 0x638d: goto loc_638d;
        case 0x63a0: goto loc_63a0;
        case 0x63c8: goto loc_63c8;
        case 0x63c9: goto loc_63c9;
        default: break;
    }

loc_637b:
    /* STOP */
    /* 29:637b */     gb_stop(ctx);
    /* JR NC,33 */
    /* 29:637d */     if (!ctx->f_c) {
        ctx->pc = 0x63a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x637f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_637f:
    /* JR NZ,31 */
    /* 29:637f */     if (!ctx->f_z) {
        ctx->pc = 0x63a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6381;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6381:
    /* RRA */
    /* 29:6381 */     gb_rra(ctx);
    /* LD SP,$a030 */
    /* 29:6382 */     ctx->sp = 0xa030;
    /* AND B */
    /* 29:6385 */     gb_and8(ctx, ctx->b);
    /* LDH ($FF00+$40),A */
    /* 29:6386 */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET NZ */
    /* 29:6388 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6389;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6389:
    /* LD B,B */
    /* 29:6389 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:638a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x638b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_638b:
    /* LD B,C */
    /* 29:638b */     ctx->b = ctx->c;
    /* RET NZ */
    /* 29:638c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x638d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_638d:
    /* POP BC */
    /* 29:638d */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 29:638e */     ctx->bc = gb_pop16(ctx);
    /* JP $0002 */
    /* 29:638f */     gb_tick(ctx, 16);
    ctx->pc = 0x0002; return;
loc_63a0:
    /* LD (BC),A */
    /* 29:63a0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:63a1 */     /* NOP */
    /* LD HL,$0201 */
    /* 29:63a2 */     ctx->hl = 0x0201;
    /* LD (BC),A */
    /* 29:63a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 29:63a6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (BC),A */
    /* 29:63a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,D */
    /* 29:63a8 */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:63a9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 29:63ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:63ac */     ctx->hl++;
    /* LD (BC),A */
    /* 29:63ad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 29:63ae */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (BC),A */
    /* 29:63af */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63b0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:63b1 */     /* NOP */
    /* AND B */
    /* 29:63b2 */     gb_and8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:63b3 */     gb_add8(ctx, ctx->b);
    /* LD H,C */
    /* 29:63b4 */     ctx->h = ctx->c;
    /* LD H,B */
    /* 29:63b5 */     ctx->h = ctx->b;
    /* JR 16 */
    /* 29:63b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x63c8; return;
loc_63c8:
    /* AND A */
    /* 29:63c8 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x63c9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_63c9:
    /* INC (HL) */
    /* 29:63c9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DAA */
    /* 29:63ca */     gb_daa(ctx);
    /* INC L */
    /* 29:63cb */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,E */
    /* 29:63cc */     ctx->c = ctx->e;
    /* LD L,H */
    /* 29:63cd */     ctx->l = ctx->h;
    /* LD C,(HL) */
    /* 29:63ce */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,C */
    /* 29:63cf */     ctx->c = ctx->c;
    /* LD HL,$2321 */
    /* 29:63d0 */     ctx->hl = 0x2321;
    /* LD HL,$3623 */
    /* 29:63d3 */     ctx->hl = 0x3623;
    /* RRA */
    /* 29:63d6 */     gb_rra(ctx);
    /* LD E,$8f */
    /* 29:63d7 */     ctx->e = 0x8f;
    /* LD ($080f),SP */
    /* 29:63d9 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* DEC HL */
    /* 29:63dc */     ctx->hl--;
    /* DEC C */
    /* 29:63dd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRCA */
    /* 29:63de */     gb_rrca(ctx);
    /* RRCA */
    /* 29:63df */     gb_rrca(ctx);
    ctx->pc = 0x63e0;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63e0 in bank 41 */
    return;
}

/* Function at 29:6392 */
void func_29_6392(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6392: goto loc_6392;
        case 0x6399: goto loc_6399;
        case 0x63a0: goto loc_63a0;
        case 0x63c8: goto loc_63c8;
        case 0x63c9: goto loc_63c9;
        default: break;
    }

loc_6392:
    /* AND B */
    /* 29:6392 */     gb_and8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:6393 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 29:6394 */     ctx->bc = gb_pop16(ctx);
    /* LD B,B */
    /* 29:6395 */     ctx->b = ctx->b;
    /* LD L,B */
    /* 29:6396 */     ctx->l = ctx->b;
    /* JR NZ,48 */
    /* 29:6397 */     if (!ctx->f_z) {
        ctx->pc = 0x63c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6399;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6399:
    /* STOP */
    /* 29:6399 */     gb_stop(ctx);
    /* STOP */
    /* 29:639b */     gb_stop(ctx);
    /* LD ($0808),SP */
    /* 29:639d */     gb_write16(ctx, 0x0808, ctx->sp);
    ctx->pc = 0x63a0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63a0:
    /* LD (BC),A */
    /* 29:63a0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:63a1 */     /* NOP */
    /* LD HL,$0201 */
    /* 29:63a2 */     ctx->hl = 0x0201;
    /* LD (BC),A */
    /* 29:63a5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 29:63a6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (BC),A */
    /* 29:63a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,D */
    /* 29:63a8 */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:63a9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63ab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 29:63ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:63ac */     ctx->hl++;
    /* LD (BC),A */
    /* 29:63ad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 29:63ae */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (BC),A */
    /* 29:63af */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 29:63b0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:63b1 */     /* NOP */
    /* AND B */
    /* 29:63b2 */     gb_and8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:63b3 */     gb_add8(ctx, ctx->b);
    /* LD H,C */
    /* 29:63b4 */     ctx->h = ctx->c;
    /* LD H,B */
    /* 29:63b5 */     ctx->h = ctx->b;
    /* JR 16 */
    /* 29:63b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x63c8; return;
loc_63c8:
    /* AND A */
    /* 29:63c8 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x63c9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_63c9:
    /* INC (HL) */
    /* 29:63c9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DAA */
    /* 29:63ca */     gb_daa(ctx);
    /* INC L */
    /* 29:63cb */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,E */
    /* 29:63cc */     ctx->c = ctx->e;
    /* LD L,H */
    /* 29:63cd */     ctx->l = ctx->h;
    /* LD C,(HL) */
    /* 29:63ce */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,C */
    /* 29:63cf */     ctx->c = ctx->c;
    /* LD HL,$2321 */
    /* 29:63d0 */     ctx->hl = 0x2321;
    /* LD HL,$3623 */
    /* 29:63d3 */     ctx->hl = 0x3623;
    /* RRA */
    /* 29:63d6 */     gb_rra(ctx);
    /* LD E,$8f */
    /* 29:63d7 */     ctx->e = 0x8f;
    /* LD ($080f),SP */
    /* 29:63d9 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* DEC HL */
    /* 29:63dc */     ctx->hl--;
    /* DEC C */
    /* 29:63dd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRCA */
    /* 29:63de */     gb_rrca(ctx);
    /* RRCA */
    /* 29:63df */     gb_rrca(ctx);
    ctx->pc = 0x63e0;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63e0 in bank 41 */
    return;
}

/* Function at 29:63f3 */
void func_29_63f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63ea: goto loc_63ea;
        case 0x63f3: goto loc_63f3;
        case 0x63f8: goto loc_63f8;
        default: break;
    }

loc_63ea:
    /* POP DE */
    /* 29:63ea */     ctx->de = gb_pop16(ctx);
    /* OR C */
    /* 29:63eb */     gb_or8(ctx, ctx->c);
    ctx->pc = 0x63ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63ec in bank 41 */
    return;
loc_63f3:
    /* LD (BC),A */
    /* 29:63f3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP HL */
    /* 29:63f4 */     ctx->hl = gb_pop16(ctx);
    /* ADD A,C */
    /* 29:63f5 */     gb_add8(ctx, ctx->c);
    /* LD (HL),B */
    /* 29:63f6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 29:63f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63f8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63f8:
    /* JR -16 */
    /* 29:63f8 */     gb_tick(ctx, 12);
    ctx->pc = 0x63ea; return;
}

/* Function at 29:6436 */
void func_29_6436(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6436: goto loc_6436;
        case 0x645e: goto loc_645e;
        case 0x645f: goto loc_645f;
        case 0x6460: goto loc_6460;
        case 0x6464: goto loc_6464;
        case 0x646a: goto loc_646a;
        case 0x646d: goto loc_646d;
        case 0x647a: goto loc_647a;
        case 0x647b: goto loc_647b;
        default: break;
    }

loc_6436:
    /* LD ($8000),SP */
    /* 29:6436 */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 29:6439 */     /* NOP */
    /* NOP */
    /* 29:643a */     /* NOP */
    /* NOP */
    /* 29:643b */     /* NOP */
    /* LD (HL+),A */
    /* 29:643c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:643c */     ctx->hl++;
    /* NOP */
    /* 29:643d */     /* NOP */
    /* LD ($c500),SP */
    /* 29:643e */     gb_write16(ctx, 0xc500, ctx->sp);
    /* ADD A,$28 */
    /* 29:6441 */     gb_add8(ctx, 0x28);
    /* LD ($1010),SP */
    /* 29:6443 */     gb_write16(ctx, 0x1010, ctx->sp);
    /* STOP */
    /* 29:6446 */     gb_stop(ctx);
    /* SUB B */
    /* 29:6448 */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 29:6449 */     gb_stop(ctx);
    /* STOP */
    /* 29:644b */     gb_stop(ctx);
    /* JR 15 */
    /* 29:644d */     gb_tick(ctx, 12);
    ctx->pc = 0x645e; return;
loc_645e:
    /* RST $18 */
    /* 29:645e */     gb_push16(ctx, 0x645f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_645f:
    /* RET NC */
    /* 29:645f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6460;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6460:
    /* DEC BC */
    /* 29:6460 */     ctx->bc--;
    /* ADD HL,BC */
    /* 29:6461 */     gb_add16(ctx, ctx->bc);
    /* DEC E */
    /* 29:6462 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 29:6463 */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x6464;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6464:
    /* DEC (HL) */
    /* 29:6464 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC L */
    /* 29:6465 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD (HL),D */
    /* 29:6466 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CPL */
    /* 29:6467 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH (C),A */
    /* 29:6468 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $18 */
    /* 29:6469 */     gb_push16(ctx, 0x646a);
    ctx->pc = 0x18;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_646a:
    /* POP AF */
    /* 29:646a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 29:646b */     gb_rrca(ctx);
    /* RET NZ */
    /* 29:646c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x646d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_646d:
    /* CCF */
    /* 29:646d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP HL */
    /* 29:646e */     ctx->hl = gb_pop16(ctx);
    /* RRA */
    /* 29:646f */     gb_rra(ctx);
    /* ADC A,A */
    /* 29:6470 */     gb_adc8(ctx, ctx->a);
    /* INC B */
    /* 29:6471 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRCA */
    /* 29:6472 */     gb_rrca(ctx);
    /* ADD A,L */
    /* 29:6473 */     gb_add8(ctx, ctx->l);
    /* RRCA */
    /* 29:6474 */     gb_rrca(ctx);
    /* ADC A,C */
    /* 29:6475 */     gb_adc8(ctx, ctx->c);
    /* SBC A,A */
    /* 29:6476 */     gb_sbc8(ctx, ctx->a);
    /* SUB E */
    /* 29:6477 */     gb_sub8(ctx, ctx->e);
    /* CP (HL) */
    /* 29:6478 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $20 */
    /* 29:6479 */     gb_push16(ctx, 0x647a);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647a:
    /* RST $30 */
    /* 29:647a */     gb_push16(ctx, 0x647b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_647b:
    /* ADC A,$ef */
    /* 29:647b */     gb_adc8(ctx, 0xef);
    /* SBC A,(HL) */
    /* 29:647d */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x647e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x647e in bank 41 */
    return;
}

/* Function at 29:648c */
void func_29_648c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x648c: goto loc_648c;
        case 0x64be: goto loc_64be;
        case 0x64ca: goto loc_64ca;
        case 0x64cb: goto loc_64cb;
        case 0x64cf: goto loc_64cf;
        case 0x64d4: goto loc_64d4;
        case 0x64e2: goto loc_64e2;
        case 0x650e: goto loc_650e;
        default: break;
    }

loc_648c:
    /* INC BC */
    /* 29:648c */     ctx->bc++;
    /* INC BC */
    /* 29:648d */     ctx->bc++;
    /* INC BC */
    /* 29:648e */     ctx->bc++;
    /* INC BC */
    /* 29:648f */     ctx->bc++;
    /* RLA */
    /* 29:6490 */     gb_rla(ctx);
    /* JR 43 */
    /* 29:6491 */     gb_tick(ctx, 12);
    ctx->pc = 0x64be; return;
loc_64be:
    /* ADD A,E */
    /* 29:64be */     gb_add8(ctx, ctx->e);
    /* ADD A,A */
    /* 29:64bf */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 29:64c0 */     /* NOP */
    /* NOP */
    /* 29:64c1 */     /* NOP */
    /* NOP */
    /* 29:64c2 */     /* NOP */
    /* NOP */
    /* 29:64c3 */     /* NOP */
    /* ADD A,B */
    /* 29:64c4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:64c5 */     /* NOP */
    /* NOP */
    /* 29:64c6 */     /* NOP */
    /* ADD A,B */
    /* 29:64c7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:64c8 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 29:64c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64ca;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_64ca:
    /* RET NC */
    /* 29:64ca */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x64cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_64cb:
    /* LD H,B */
    /* 29:64cb */     ctx->h = ctx->b;
    /* LD (HL),A */
    /* 29:64cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR C,63 */
    /* 29:64cd */     if (ctx->f_c) {
        ctx->pc = 0x650e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x64cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_64cf:
    /* RRCA */
    /* 29:64cf */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 29:64d0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:64d1 */     /* NOP */
    /* JR NZ,0 */
    /* 29:64d2 */     if (!ctx->f_z) {
        ctx->pc = 0x64d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64d4:
    /* LD BC,$0901 */
    /* 29:64d4 */     ctx->bc = 0x0901;
    /* LD BC,$0181 */
    /* 29:64d7 */     ctx->bc = 0x0181;
    /* LD BC,$2301 */
    /* 29:64da */     ctx->bc = 0x2301;
    /* LD BC,$0109 */
    /* 29:64dd */     ctx->bc = 0x0109;
    /* CP B */
    /* 29:64e0 */     gb_cp8(ctx, ctx->b);
    /* RST $00 */
    /* 29:64e1 */     gb_push16(ctx, 0x64e2);
    ctx->pc = 0x00;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64e2:
    goto loc_64e2; /* fallthrough */
loc_650e:
    /* NOP */
    /* 29:650e */     /* NOP */
    /* NOP */
    /* 29:650f */     /* NOP */
    /* LDH A,($FF00+$8f) */
    /* 29:6510 */     ctx->a = gb_read8(ctx, 0xff8f);
    ctx->pc = 0x6512;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6512 in bank 41 */
    return;
}

/* Function at 29:657c */
void func_29_657c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x657c: goto loc_657c;
        case 0x657d: goto loc_657d;
        case 0x6580: goto loc_6580;
        case 0x6588: goto loc_6588;
        case 0x658a: goto loc_658a;
        case 0x658c: goto loc_658c;
        case 0x658e: goto loc_658e;
        case 0x7780: goto loc_7780;
        case 0x77b7: goto loc_77b7;
        default: break;
    }

loc_657c:
    /* RET C */
    /* 29:657c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x657d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_657d:
    /* LD L,A */
    /* 29:657d */     ctx->l = ctx->a;
    /* CP B */
    /* 29:657e */     gb_cp8(ctx, ctx->b);
    /* RST $08 */
    /* 29:657f */     gb_push16(ctx, 0x6580);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6580:
    /* LDH A,($FF00+$20) */
    /* 29:6580 */     ctx->a = gb_read8(ctx, 0xff20);
    /* AND B */
    /* 29:6582 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 29:6583 */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:6584 */     ctx->b = ctx->b;
    /* LDH ($FF00+$60),A */
    /* 29:6585 */     gb_write8(ctx, 0xff60, ctx->a);
    /* RET NZ */
    /* 29:6587 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6588;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6588:
    /* LD B,C */
    /* 29:6588 */     ctx->b = ctx->c;
    /* RET NZ */
    /* 29:6589 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x658a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_658a:
    /* ADD A,C */
    /* 29:658a */     gb_add8(ctx, ctx->c);
    /* RET NZ */
    /* 29:658b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x658c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_658c:
    /* ADD A,E */
    /* 29:658c */     gb_add8(ctx, ctx->e);
    /* RET NZ */
    /* 29:658d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x658e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_658e:
    /* JP $7780 */
    /* 29:658e */     gb_tick(ctx, 16);
    ctx->pc = 0x7780; return;
loc_7780:
    /* NOP */
    /* 29:7780 */     /* NOP */
    /* NOP */
    /* 29:7781 */     /* NOP */
    /* NOP */
    /* 29:7782 */     /* NOP */
    /* NOP */
    /* 29:7783 */     /* NOP */
    /* NOP */
    /* 29:7784 */     /* NOP */
    /* NOP */
    /* 29:7785 */     /* NOP */
    /* NOP */
    /* 29:7786 */     /* NOP */
    /* NOP */
    /* 29:7787 */     /* NOP */
    /* NOP */
    /* 29:7788 */     /* NOP */
    /* NOP */
    /* 29:7789 */     /* NOP */
    /* NOP */
    /* 29:778a */     /* NOP */
    /* NOP */
    /* 29:778b */     /* NOP */
    /* NOP */
    /* 29:778c */     /* NOP */
    /* NOP */
    /* 29:778d */     /* NOP */
    /* NOP */
    /* 29:778e */     /* NOP */
    /* NOP */
    /* 29:778f */     /* NOP */
    /* NOP */
    /* 29:7790 */     /* NOP */
    /* NOP */
    /* 29:7791 */     /* NOP */
    /* NOP */
    /* 29:7792 */     /* NOP */
    /* NOP */
    /* 29:7793 */     /* NOP */
    /* NOP */
    /* 29:7794 */     /* NOP */
    /* NOP */
    /* 29:7795 */     /* NOP */
    /* NOP */
    /* 29:7796 */     /* NOP */
    /* NOP */
    /* 29:7797 */     /* NOP */
    /* NOP */
    /* 29:7798 */     /* NOP */
    /* NOP */
    /* 29:7799 */     /* NOP */
    /* NOP */
    /* 29:779a */     /* NOP */
    /* NOP */
    /* 29:779b */     /* NOP */
    /* NOP */
    /* 29:779c */     /* NOP */
    /* NOP */
    /* 29:779d */     /* NOP */
    /* NOP */
    /* 29:779e */     /* NOP */
    /* NOP */
    /* 29:779f */     /* NOP */
    /* NOP */
    /* 29:77a0 */     /* NOP */
    /* NOP */
    /* 29:77a1 */     /* NOP */
    /* NOP */
    /* 29:77a2 */     /* NOP */
    /* NOP */
    /* 29:77a3 */     /* NOP */
    /* NOP */
    /* 29:77a4 */     /* NOP */
    /* NOP */
    /* 29:77a5 */     /* NOP */
    /* NOP */
    /* 29:77a6 */     /* NOP */
    /* NOP */
    /* 29:77a7 */     /* NOP */
    /* NOP */
    /* 29:77a8 */     /* NOP */
    /* NOP */
    /* 29:77a9 */     /* NOP */
    /* NOP */
    /* 29:77aa */     /* NOP */
    /* NOP */
    /* 29:77ab */     /* NOP */
    /* NOP */
    /* 29:77ac */     /* NOP */
    /* NOP */
    /* 29:77ad */     /* NOP */
    /* NOP */
    /* 29:77ae */     /* NOP */
    /* NOP */
    /* 29:77af */     /* NOP */
    /* NOP */
    /* 29:77b0 */     /* NOP */
    /* NOP */
    /* 29:77b1 */     /* NOP */
    /* NOP */
    /* 29:77b2 */     /* NOP */
    /* NOP */
    /* 29:77b3 */     /* NOP */
    /* NOP */
    /* 29:77b4 */     /* NOP */
    /* NOP */
    /* 29:77b5 */     /* NOP */
    /* NOP */
    /* 29:77b6 */     /* NOP */
    ctx->pc = 0x77b7;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_77b7:
    /* NOP */
    /* 29:77b7 */     /* NOP */
    /* NOP */
    /* 29:77b8 */     /* NOP */
    /* NOP */
    /* 29:77b9 */     /* NOP */
    /* NOP */
    /* 29:77ba */     /* NOP */
    /* NOP */
    /* 29:77bb */     /* NOP */
    /* NOP */
    /* 29:77bc */     /* NOP */
    /* NOP */
    /* 29:77bd */     /* NOP */
    /* NOP */
    /* 29:77be */     /* NOP */
    /* NOP */
    /* 29:77bf */     /* NOP */
    /* LD HL,$4320 */
    /* 29:77c0 */     ctx->hl = 0x4320;
    /* LD B,B */
    /* 29:77c3 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 29:77c4 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 29:77c5 */     ctx->b = ctx->c;
    /* ADC A,(HL) */
    /* 29:77c6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,E */
    /* 29:77c7 */     gb_add8(ctx, ctx->e);
    /* SBC A,H */
    /* 29:77c8 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,A */
    /* 29:77c9 */     gb_add8(ctx, ctx->a);
    /* CP B */
    /* 29:77ca */     gb_cp8(ctx, ctx->b);
    /* ADC A,A */
    /* 29:77cb */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 29:77cc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 29:77cd */     ctx->a = ctx->a;
    /* LD E,H */
    /* 29:77ce */     ctx->e = ctx->h;
    /* LD C,A */
    /* 29:77cf */     ctx->c = ctx->a;
    ctx->pc = 0x77d0;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77d0 in bank 41 */
    return;
}

/* Function at 29:65b0 */
void func_29_65b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65b0: goto loc_65b0;
        case 0x65b3: goto loc_65b3;
        case 0x65b5: goto loc_65b5;
        case 0x65c6: goto loc_65c6;
        case 0x65cc: goto loc_65cc;
        case 0x65d5: goto loc_65d5;
        case 0x65d7: goto loc_65d7;
        case 0x65e2: goto loc_65e2;
        case 0x65e3: goto loc_65e3;
        case 0x65f5: goto loc_65f5;
        case 0x65f6: goto loc_65f6;
        case 0x65fa: goto loc_65fa;
        case 0x65fc: goto loc_65fc;
        case 0x6605: goto loc_6605;
        default: break;
    }

loc_65b0:
    /* LD A,A */
    /* 29:65b0 */     ctx->a = ctx->a;
    /* JR NZ,47 */
    /* 29:65b1 */     if (!ctx->f_z) {
        ctx->pc = 0x65e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65b3:
    /* JR NC,23 */
    /* 29:65b3 */     if (!ctx->f_c) {
        ctx->pc = 0x65cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65b5:
    /* JR 15 */
    /* 29:65b5 */     gb_tick(ctx, 12);
    ctx->pc = 0x65c6; return;
loc_65c6:
    /* LD (HL),A */
    /* 29:65c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 29:65c7 */     ctx->a = ctx->b;
    /* LD A,A */
    /* 29:65c8 */     ctx->a = ctx->a;
    /* NOP */
    /* 29:65c9 */     /* NOP */
    /* LD A,A */
    /* 29:65ca */     ctx->a = ctx->a;
    /* NOP */
    /* 29:65cb */     /* NOP */
    ctx->pc = 0x65cc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_65cc:
    /* LD A,(HL) */
    /* 29:65cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 29:65cd */     /* NOP */
    /* LD A,H */
    /* 29:65ce */     ctx->a = ctx->h;
    /* NOP */
    /* 29:65cf */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 29:65d0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 29:65d2 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 29:65d4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65d5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_65d5:
    /* NOP */
    /* 29:65d5 */     /* NOP */
    /* RET NZ */
    /* 29:65d6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65d7:
    /* NOP */
    /* 29:65d7 */     /* NOP */
    /* ADD A,B */
    /* 29:65d8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:65d9 */     /* NOP */
    /* NOP */
    /* 29:65da */     /* NOP */
    /* NOP */
    /* 29:65db */     /* NOP */
    /* NOP */
    /* 29:65dc */     /* NOP */
    /* NOP */
    /* 29:65dd */     /* NOP */
    /* NOP */
    /* 29:65de */     /* NOP */
    /* NOP */
    /* 29:65df */     /* NOP */
    /* LD HL,SP+8 */
    /* 29:65e0 */     gb_ld_hl_sp_n(ctx, 8);
    ctx->pc = 0x65e2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_65e2:
    /* RST $38 */
    /* 29:65e2 */     gb_push16(ctx, 0x65e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65e3:
    /* RLCA */
    /* 29:65e3 */     gb_rlca(ctx);
    /* LD A,($f202) */
    /* 29:65e4 */     ctx->a = gb_read8(ctx, 0xf202);
    /* LD (BC),A */
    /* 29:65e7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,(C) */
    /* 29:65e8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (BC),A */
    /* 29:65e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,(C) */
    /* 29:65ea */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (BC),A */
    /* 29:65eb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,(C) */
    /* 29:65ec */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD (BC),A */
    /* 29:65ed */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH (C),A */
    /* 29:65ee */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD B,$7c */
    /* 29:65ef */     ctx->b = 0x7c;
    /* RRCA */
    /* 29:65f1 */     gb_rrca(ctx);
    /* RRA */
    /* 29:65f2 */     gb_rra(ctx);
    /* NOP */
    /* 29:65f3 */     /* NOP */
    /* RST $00 */
    /* 29:65f4 */     gb_push16(ctx, 0x65f5);
    ctx->pc = 0x00;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65f5:
    /* RET NZ */
    /* 29:65f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65f6:
    /* LDH A,($FF00+$f0) */
    /* 29:65f6 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP A */
    /* 29:65f8 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 29:65f9 */     gb_push16(ctx, 0x65fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65fa:
    /* CP A */
    /* 29:65fa */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 29:65fb */     gb_push16(ctx, 0x65fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65fc:
    /* LD SP,HL */
    /* 29:65fc */     ctx->sp = ctx->hl;
    /* CP $e1 */
    /* 29:65fd */     gb_cp8(ctx, 0xe1);
    /* CP $72 */
    /* 29:65ff */     gb_cp8(ctx, 0x72);
    /* LDH ($FF00+$98),A */
    /* 29:6601 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,B */
    /* 29:6603 */     ctx->a = ctx->b;
    /* RST $28 */
    /* 29:6604 */     gb_push16(ctx, 0x6605);
    ctx->pc = 0x28;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6605:
    /* RRCA */
    /* 29:6605 */     gb_rrca(ctx);
    /* INC C */
    /* 29:6606 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 29:6607 */     ctx->bc--;
    ctx->pc = 0x6608;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6608 in bank 41 */
    return;
}

/* Function at 29:6609 */
void func_29_6609(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6609: goto loc_6609;
        case 0x6616: goto loc_6616;
        case 0x6618: goto loc_6618;
        case 0x661a: goto loc_661a;
        case 0x661e: goto loc_661e;
        case 0x6620: goto loc_6620;
        case 0x6624: goto loc_6624;
        case 0x6628: goto loc_6628;
        case 0x662c: goto loc_662c;
        case 0x662e: goto loc_662e;
        case 0x662f: goto loc_662f;
        case 0x6630: goto loc_6630;
        case 0x6631: goto loc_6631;
        default: break;
    }

loc_6609:
    /* DI */
    /* 29:6609 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD HL,SP+7 */
    /* 29:660a */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH A,($FF00+$0f) */
    /* 29:660c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$0f) */
    /* 29:660e */     ctx->a = gb_read8(ctx, 0xff0f);
    /* INC E */
    /* 29:6610 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 29:6611 */     gb_rra(ctx);
    /* LDH ($FF00+$ff),A */
    /* 29:6612 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 29:6614 */     /* NOP */
    /* RST $38 */
    /* 29:6615 */     gb_push16(ctx, 0x6616);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6616:
    /* NOP */
    /* 29:6616 */     /* NOP */
    /* RST $38 */
    /* 29:6617 */     gb_push16(ctx, 0x6618);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6618:
    /* INC C */
    /* 29:6618 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:6619 */     gb_push16(ctx, 0x661a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_661a:
    /* LD ($00ff),SP */
    /* 29:661a */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 29:661d */     gb_push16(ctx, 0x661e);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_661e:
    /* NOP */
    /* 29:661e */     /* NOP */
    /* RST $38 */
    /* 29:661f */     gb_push16(ctx, 0x6620);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6620:
    /* LDH ($FF00+$ff),A */
    /* 29:6620 */     gb_write8(ctx, 0xffff, ctx->a);
    /* AND C */
    /* 29:6622 */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 29:6623 */     gb_push16(ctx, 0x6624);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6624:
    /* LD HL,$21ff */
    /* 29:6624 */     ctx->hl = 0x21ff;
    /* RST $38 */
    /* 29:6627 */     gb_push16(ctx, 0x6628);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6628:
    /* LD HL,$b1ff */
    /* 29:6628 */     ctx->hl = 0xb1ff;
    /* RST $38 */
    /* 29:662b */     gb_push16(ctx, 0x662c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_662c:
    /* LD (HL),C */
    /* 29:662c */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 29:662d */     gb_push16(ctx, 0x662e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_662e:
    /* JR -1 */
    /* 29:662e */     gb_tick(ctx, 12);
    ctx->pc = 0x662f; return;
loc_662f:
    /* RST $38 */
    /* 29:662f */     gb_push16(ctx, 0x6630);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6630:
    /* RET C */
    /* 29:6630 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6631;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6631:
    /* ADC A,A */
    /* 29:6631 */     gb_adc8(ctx, ctx->a);
    /* ADD HL,DE */
    /* 29:6632 */     gb_add16(ctx, ctx->de);
    /* ADC A,A */
    /* 29:6633 */     gb_adc8(ctx, ctx->a);
    /* ADD HL,DE */
    /* 29:6634 */     gb_add16(ctx, ctx->de);
    /* ADC A,A */
    /* 29:6635 */     gb_adc8(ctx, ctx->a);
    /* ADD A,L */
    /* 29:6636 */     gb_add8(ctx, ctx->l);
    /* RRCA */
    /* 29:6637 */     gb_rrca(ctx);
    /* ADD A,L */
    /* 29:6638 */     gb_add8(ctx, ctx->l);
    /* RRCA */
    /* 29:6639 */     gb_rrca(ctx);
    /* DEC C */
    /* 29:663a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* ADD A,A */
    /* 29:663b */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 29:663c */     gb_rlca(ctx);
    /* ADD A,E */
    /* 29:663d */     gb_add8(ctx, ctx->e);
    /* JP $8383 */
    /* 29:663e */     gb_tick(ctx, 16);
    ctx->pc = 0x8383; return;
}

/* Function at 29:6658 */
void func_29_6658(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6658: goto loc_6658;
        case 0x665a: goto loc_665a;
        default: break;
    }

loc_6658:
    /* JR C,0 */
    /* 29:6658 */     if (ctx->f_c) {
        ctx->pc = 0x665a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x665a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_665a:
    /* LD H,B */
    /* 29:665a */     ctx->h = ctx->b;
    /* NOP */
    /* 29:665b */     /* NOP */
    /* JP $cf00 */
    /* 29:665c */     gb_tick(ctx, 16);
    ctx->pc = 0xcf00; return;
}

/* Function at 29:66a5 */
void func_29_66a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66a5: goto loc_66a5;
        case 0x66b2: goto loc_66b2;
        case 0x66b4: goto loc_66b4;
        case 0x66b6: goto loc_66b6;
        case 0x66b8: goto loc_66b8;
        case 0x66bf: goto loc_66bf;
        case 0x66c1: goto loc_66c1;
        case 0x66c2: goto loc_66c2;
        case 0x66c4: goto loc_66c4;
        case 0x66c6: goto loc_66c6;
        case 0x66c8: goto loc_66c8;
        default: break;
    }

loc_66a5:
    /* LD B,$f6 */
    /* 29:66a5 */     ctx->b = 0xf6;
    /* LD (BC),A */
    /* 29:66a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* OR $02 */
    /* 29:66a8 */     gb_or8(ctx, 0x02);
    /* OR $02 */
    /* 29:66aa */     gb_or8(ctx, 0x02);
    /* OR $02 */
    /* 29:66ac */     gb_or8(ctx, 0x02);
    /* LDH (C),A */
    /* 29:66ae */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD B,$e0 */
    /* 29:66af */     ctx->b = 0xe0;
    /* RST $38 */
    /* 29:66b1 */     gb_push16(ctx, 0x66b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b2:
    /* AND B */
    /* 29:66b2 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 29:66b3 */     gb_push16(ctx, 0x66b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b4:
    /* AND B */
    /* 29:66b4 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 29:66b5 */     gb_push16(ctx, 0x66b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b6:
    /* AND B */
    /* 29:66b6 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 29:66b7 */     gb_push16(ctx, 0x66b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b8:
    /* LDH ($FF00+$7f),A */
    /* 29:66b8 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* LDH A,($FF00+$7f) */
    /* 29:66ba */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LDH A,($FF00+$7f) */
    /* 29:66bc */     ctx->a = gb_read8(ctx, 0xff7f);
    /* RET C */
    /* 29:66be */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x66bf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_66bf:
    /* LD A,A */
    /* 29:66bf */     ctx->a = ctx->a;
    /* JR -1 */
    /* 29:66c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x66c1; return;
loc_66c1:
    /* RST $38 */
    /* 29:66c1 */     gb_push16(ctx, 0x66c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c2:
    /* INC C */
    /* 29:66c2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 29:66c3 */     gb_push16(ctx, 0x66c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c4:
    /* INC B */
    /* 29:66c4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 29:66c5 */     gb_push16(ctx, 0x66c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c6:
    /* RLCA */
    /* 29:66c6 */     gb_rlca(ctx);
    /* RST $38 */
    /* 29:66c7 */     gb_push16(ctx, 0x66c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c8:
    /* JP $c33f */
    /* 29:66c8 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33f; return;
}

/* Function at 29:6780 */
void func_29_6780(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6780: goto loc_6780;
        case 0x6781: goto loc_6781;
        case 0x6783: goto loc_6783;
        default: break;
    }

loc_6780:
    /* RST $38 */
    /* 29:6780 */     gb_push16(ctx, 0x6781);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6781:
    /* NOP */
    /* 29:6781 */     /* NOP */
    /* RST $38 */
    /* 29:6782 */     gb_push16(ctx, 0x6783);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6783:
    /* NOP */
    /* 29:6783 */     /* NOP */
    /* LD SP,HL */
    /* 29:6784 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 29:6785 */     /* NOP */
    /* POP AF */
    /* 29:6786 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 29:6787 */     /* NOP */
    /* DI */
    /* 29:6788 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD A,B */
    /* 29:6789 */     gb_add8(ctx, ctx->b);
    /* LD H,E */
    /* 29:678a */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 29:678b */     gb_add8(ctx, ctx->b);
    /* JP $e320 */
    /* 29:678c */     gb_tick(ctx, 16);
    ctx->pc = 0xe320; return;
}

/* Function at 29:6813 */
void func_29_6813(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61c7: goto loc_61c7;
        case 0x61cb: goto loc_61cb;
        case 0x61cd: goto loc_61cd;
        case 0x61d0: goto loc_61d0;
        case 0x61d2: goto loc_61d2;
        case 0x61d4: goto loc_61d4;
        case 0x61d6: goto loc_61d6;
        case 0x61d8: goto loc_61d8;
        case 0x61da: goto loc_61da;
        case 0x61dc: goto loc_61dc;
        case 0x61de: goto loc_61de;
        case 0x61e0: goto loc_61e0;
        case 0x61e4: goto loc_61e4;
        case 0x61e6: goto loc_61e6;
        case 0x61e8: goto loc_61e8;
        case 0x61ea: goto loc_61ea;
        case 0x6813: goto loc_6813;
        default: break;
    }

loc_61c7:
    /* RRCA */
    /* 29:61c7 */     gb_rrca(ctx);
    /* LDH ($FF00+$1f),A */
    /* 29:61c8 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 29:61ca */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61cb:
    /* CCF */
    /* 29:61cb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61cc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61cd:
    /* CCF */
    /* 29:61cd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 29:61ce */     /* NOP */
    /* RST $38 */
    /* 29:61cf */     gb_push16(ctx, 0x61d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d0:
    /* LD (HL),A */
    /* 29:61d0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 29:61d1 */     gb_push16(ctx, 0x61d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d2:
    /* LD L,(HL) */
    /* 29:61d2 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 29:61d3 */     gb_push16(ctx, 0x61d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d4:
    /* LD H,D */
    /* 29:61d4 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 29:61d5 */     gb_push16(ctx, 0x61d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d6:
    /* LD B,E */
    /* 29:61d6 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 29:61d7 */     gb_push16(ctx, 0x61d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d8:
    /* LD B,C */
    /* 29:61d8 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61d9 */     gb_push16(ctx, 0x61da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61da:
    /* LD B,C */
    /* 29:61da */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61db */     gb_push16(ctx, 0x61dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61dc:
    /* LD B,C */
    /* 29:61dc */     ctx->b = ctx->c;
    /* RST $38 */
    /* 29:61dd */     gb_push16(ctx, 0x61de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61de:
    /* LD H,B */
    /* 29:61de */     ctx->h = ctx->b;
    /* RST $38 */
    /* 29:61df */     gb_push16(ctx, 0x61e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e0:
    /* LD A,A */
    /* 29:61e0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 29:61e1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 29:61e2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61e4:
    /* CCF */
    /* 29:61e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61e6:
    /* CCF */
    /* 29:61e6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61e8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61e8:
    /* CCF */
    /* 29:61e8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 29:61e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x61ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61ea:
    /* RRA */
    /* 29:61ea */     gb_rra(ctx);
    /* LDH ($FF00+$8f),A */
    /* 29:61eb */     gb_write8(ctx, 0xff8f, ctx->a);
    /* LDH A,($FF00+$83) */
    /* 29:61ed */     ctx->a = gb_read8(ctx, 0xff83);
    ctx->pc = 0x61ef;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x61ef in bank 41 */
    return;
loc_6813:
    /* LD H,B */
    /* 29:6813 */     ctx->h = ctx->b;
    /* POP HL */
    /* 29:6814 */     ctx->hl = gb_pop16(ctx);
    /* LD B,B */
    /* 29:6815 */     ctx->b = ctx->b;
    /* POP HL */
    /* 29:6816 */     ctx->hl = gb_pop16(ctx);
    /* LD B,B */
    /* 29:6817 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 29:6818 */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:6819 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 29:681a */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:681b */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 29:681c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 29:681d */     ctx->b = ctx->b;
    /* LD D,B */
    /* 29:681e */     ctx->d = ctx->b;
    /* LD H,B */
    /* 29:681f */     ctx->h = ctx->b;
    /* ADC A,A */
    /* 29:6820 */     gb_adc8(ctx, ctx->a);
    /* JP $61c7 */
    /* 29:6821 */     gb_tick(ctx, 16);
    ctx->pc = 0x61c7; return;
}

/* Function at 29:6824 */
void func_29_6824(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6824: goto loc_6824;
        case 0x6828: goto loc_6828;
        case 0x6829: goto loc_6829;
        case 0x6831: goto loc_6831;
        default: break;
    }

loc_6824:
    /* POP BC */
    /* 29:6824 */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),B */
    /* 29:6825 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* POP AF */
    /* 29:6826 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JR C,-1 */
    /* 29:6827 */     if (ctx->f_c) {
        ctx->pc = 0x6828;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6829;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_6829; /* fallthrough */
loc_6828:
    /* RST $38 */
    /* 29:6828 */     gb_push16(ctx, 0x6829);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6829:
    /* RRCA */
    /* 29:6829 */     gb_rrca(ctx);
    /* CP $02 */
    /* 29:682a */     gb_cp8(ctx, 0x02);
    /* LD A,(HL) */
    /* 29:682c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 29:682d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 29:682e */     gb_rra(ctx);
    /* INC BC */
    /* 29:682f */     ctx->bc++;
    /* RST $00 */
    /* 29:6830 */     gb_push16(ctx, 0x6831);
    ctx->pc = 0x00;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6831:
    /* JP $0c1e */
    /* 29:6831 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c1e; return;
}

/* Function at 29:68a5 */
void func_29_68a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6780: goto loc_6780;
        case 0x6781: goto loc_6781;
        case 0x6783: goto loc_6783;
        case 0x68a5: goto loc_68a5;
        case 0x68b2: goto loc_68b2;
        case 0x68b5: goto loc_68b5;
        case 0x68b7: goto loc_68b7;
        case 0x68d1: goto loc_68d1;
        case 0x68d4: goto loc_68d4;
        case 0x68ea: goto loc_68ea;
        case 0x68eb: goto loc_68eb;
        case 0x68ed: goto loc_68ed;
        case 0x68ef: goto loc_68ef;
        case 0x68fe: goto loc_68fe;
        case 0x6906: goto loc_6906;
        case 0x690b: goto loc_690b;
        case 0x6912: goto loc_6912;
        case 0x692e: goto loc_692e;
        case 0x692f: goto loc_692f;
        case 0x6932: goto loc_6932;
        case 0x6944: goto loc_6944;
        case 0x6945: goto loc_6945;
        case 0x6952: goto loc_6952;
        case 0x6954: goto loc_6954;
        default: break;
    }

loc_6780:
    /* RST $38 */
    /* 29:6780 */     gb_push16(ctx, 0x6781);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6781:
    /* NOP */
    /* 29:6781 */     /* NOP */
    /* RST $38 */
    /* 29:6782 */     gb_push16(ctx, 0x6783);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6783:
    /* NOP */
    /* 29:6783 */     /* NOP */
    /* LD SP,HL */
    /* 29:6784 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 29:6785 */     /* NOP */
    /* POP AF */
    /* 29:6786 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 29:6787 */     /* NOP */
    /* DI */
    /* 29:6788 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD A,B */
    /* 29:6789 */     gb_add8(ctx, ctx->b);
    /* LD H,E */
    /* 29:678a */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 29:678b */     gb_add8(ctx, ctx->b);
    /* JP $e320 */
    /* 29:678c */     gb_tick(ctx, 16);
    ctx->pc = 0xe320; return;
loc_68a5:
    /* CP $c2 */
    /* 29:68a5 */     gb_cp8(ctx, 0xc2);
    /* CP $43 */
    /* 29:68a7 */     gb_cp8(ctx, 0x43);
    /* ADD A,D */
    /* 29:68a9 */     gb_add8(ctx, ctx->d);
    /* LD (BC),A */
    /* 29:68aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:68ab */     ctx->bc++;
    /* INC HL */
    /* 29:68ac */     ctx->hl++;
    /* LD BC,$0109 */
    /* 29:68ad */     ctx->bc = 0x0109;
    /* JR C,96 */
    /* 29:68b0 */     if (ctx->f_c) {
        ctx->pc = 0x6912;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68b2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_68b2:
    /* LD L,B */
    /* 29:68b2 */     ctx->l = ctx->b;
    /* JR NC,28 */
    /* 29:68b3 */     if (!ctx->f_c) {
        ctx->pc = 0x68d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68b5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68b5:
    /* JR NC,54 */
    /* 29:68b5 */     if (!ctx->f_c) {
        ctx->pc = 0x68ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68b7:
    /* JR 27 */
    /* 29:68b7 */     gb_tick(ctx, 12);
    ctx->pc = 0x68d4; return;
loc_68d1:
    /* LD C,$01 */
    /* 29:68d1 */     ctx->c = 0x01;
    /* INC BC */
    /* 29:68d3 */     ctx->bc++;
    ctx->pc = 0x68d4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68d4:
    /* NOP */
    /* 29:68d4 */     /* NOP */
    /* LD BC,$0000 */
    /* 29:68d5 */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:68d8 */     /* NOP */
    /* NOP */
    /* 29:68d9 */     /* NOP */
    /* NOP */
    /* 29:68da */     /* NOP */
    /* NOP */
    /* 29:68db */     /* NOP */
    /* NOP */
    /* 29:68dc */     /* NOP */
    /* NOP */
    /* 29:68dd */     /* NOP */
    /* NOP */
    /* 29:68de */     /* NOP */
    /* NOP */
    /* 29:68df */     /* NOP */
    /* INC A */
    /* 29:68e0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 29:68e1 */     /* NOP */
    /* LD A,H */
    /* 29:68e2 */     ctx->a = ctx->h;
    /* NOP */
    /* 29:68e3 */     /* NOP */
    /* LDH ($FF00+$80),A */
    /* 29:68e4 */     gb_write8(ctx, 0xff80, ctx->a);
    /* ADD A,B */
    /* 29:68e6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:68e7 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 29:68e8 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ea;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_68ea:
    /* RET NZ */
    /* 29:68ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68eb:
    /* LD B,B */
    /* 29:68eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68ed:
    /* LD B,B */
    /* 29:68ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68ef:
    /* LD B,B */
    /* 29:68ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:68f0 */     /* NOP */
    /* NOP */
    /* 29:68f1 */     /* NOP */
    /* NOP */
    /* 29:68f2 */     /* NOP */
    /* NOP */
    /* 29:68f3 */     /* NOP */
    /* NOP */
    /* 29:68f4 */     /* NOP */
    /* NOP */
    /* 29:68f5 */     /* NOP */
    /* NOP */
    /* 29:68f6 */     /* NOP */
    /* NOP */
    /* 29:68f7 */     /* NOP */
    /* INC BC */
    /* 29:68f8 */     ctx->bc++;
    /* INC BC */
    /* 29:68f9 */     ctx->bc++;
    /* LD C,$0c */
    /* 29:68fa */     ctx->c = 0x0c;
    /* JR C,48 */
    /* 29:68fc */     if (ctx->f_c) {
        ctx->pc = 0x692e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68fe;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_68fe:
    /* LD H,B */
    /* 29:68fe */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:68ff */     ctx->b = ctx->b;
    /* NOP */
    /* 29:6900 */     /* NOP */
    /* NOP */
    /* 29:6901 */     /* NOP */
    /* NOP */
    /* 29:6902 */     /* NOP */
    /* NOP */
    /* 29:6903 */     /* NOP */
    /* NOP */
    /* 29:6904 */     /* NOP */
    /* NOP */
    /* 29:6905 */     /* NOP */
    ctx->pc = 0x6906;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6906:
    /* LD A,B */
    /* 29:6906 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 29:6907 */     ctx->a = ctx->b;
    /* CALL Z,$0184 */
    /* 29:6908 */     if (ctx->f_z) {
        gb_push16(ctx, 0x690b);
        ctx->pc = 0x184;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x690b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_690b:
    /* NOP */
    /* 29:690b */     /* NOP */
    /* LD BC,$0200 */
    /* 29:690c */     ctx->bc = 0x0200;
    /* LD BC,$1e17 */
    /* 29:690f */     ctx->bc = 0x1e17;
    ctx->pc = 0x6912;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6912:
    /* INC A */
    /* 29:6912 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 48 */
    /* 29:6913 */     gb_tick(ctx, 12);
    ctx->pc = 0x6945; return;
loc_692e:
    /* RST $38 */
    /* 29:692e */     gb_push16(ctx, 0x692f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692f:
    /* JP NZ,$070c */
    /* 29:692f */     if (!ctx->f_z) {
        ctx->pc = 0x70c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6932;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6932:
    /* LD A,C */
    /* 29:6932 */     ctx->a = ctx->c;
    /* RRA */
    /* 29:6933 */     gb_rra(ctx);
    /* CP $ff */
    /* 29:6934 */     gb_cp8(ctx, 0xff);
    /* PUSH BC */
    /* 29:6936 */     gb_push16(ctx, ctx->bc);
    /* LD A,$cc */
    /* 29:6937 */     ctx->a = 0xcc;
    /* LD L,$ca */
    /* 29:6939 */     ctx->l = 0xca;
    /* LD L,$ca */
    /* 29:693b */     ctx->l = 0xca;
    /* LD L,$8a */
    /* 29:693d */     ctx->l = 0x8a;
    /* LD C,A */
    /* 29:693f */     ctx->c = ctx->a;
    /* POP BC */
    /* 29:6940 */     ctx->bc = gb_pop16(ctx);
    /* CP $c0 */
    /* 29:6941 */     gb_cp8(ctx, 0xc0);
    /* RST $38 */
    /* 29:6943 */     gb_push16(ctx, 0x6944);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6944:
    /* POP HL */
    /* 29:6944 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6945:
    /* LD A,$10 */
    /* 29:6945 */     ctx->a = 0x10;
    /* RRA */
    /* 29:6947 */     gb_rra(ctx);
    /* LD ($0c0f),SP */
    /* 29:6948 */     gb_write16(ctx, 0x0c0f, ctx->sp);
    /* RLCA */
    /* 29:694b */     gb_rlca(ctx);
    /* INC BC */
    /* 29:694c */     ctx->bc++;
    /* RLCA */
    /* 29:694d */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 29:694e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 29:694f */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 29:6950 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:6951 */     /* NOP */
    ctx->pc = 0x6952;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6952:
    /* JR NZ,0 */
    /* 29:6952 */     if (!ctx->f_z) {
        ctx->pc = 0x6954;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6954;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6954:
    /* LD BC,$0800 */
    /* 29:6954 */     ctx->bc = 0x0800;
    /* NOP */
    /* 29:6957 */     /* NOP */
    /* ADD A,B */
    /* 29:6958 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6959 */     /* NOP */
    /* NOP */
    /* 29:695a */     /* NOP */
    /* NOP */
    /* 29:695b */     /* NOP */
    /* INC HL */
    /* 29:695c */     ctx->hl++;
    /* LD BC,$1f1e */
    /* 29:695d */     ctx->bc = 0x1f1e;
    /* JP $6780 */
    /* 29:6960 */     gb_tick(ctx, 16);
    ctx->pc = 0x6780; return;
}

/* Function at 29:68b9 */
void func_29_68b9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6780: goto loc_6780;
        case 0x6781: goto loc_6781;
        case 0x6783: goto loc_6783;
        case 0x68b9: goto loc_68b9;
        case 0x68e5: goto loc_68e5;
        case 0x68ea: goto loc_68ea;
        case 0x68eb: goto loc_68eb;
        case 0x68ed: goto loc_68ed;
        case 0x68ef: goto loc_68ef;
        case 0x68fe: goto loc_68fe;
        case 0x6906: goto loc_6906;
        case 0x690b: goto loc_690b;
        case 0x6912: goto loc_6912;
        case 0x692e: goto loc_692e;
        case 0x692f: goto loc_692f;
        case 0x6932: goto loc_6932;
        case 0x6944: goto loc_6944;
        case 0x6945: goto loc_6945;
        case 0x6952: goto loc_6952;
        case 0x6954: goto loc_6954;
        default: break;
    }

loc_6780:
    /* RST $38 */
    /* 29:6780 */     gb_push16(ctx, 0x6781);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6781:
    /* NOP */
    /* 29:6781 */     /* NOP */
    /* RST $38 */
    /* 29:6782 */     gb_push16(ctx, 0x6783);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6783:
    /* NOP */
    /* 29:6783 */     /* NOP */
    /* LD SP,HL */
    /* 29:6784 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 29:6785 */     /* NOP */
    /* POP AF */
    /* 29:6786 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 29:6787 */     /* NOP */
    /* DI */
    /* 29:6788 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD A,B */
    /* 29:6789 */     gb_add8(ctx, ctx->b);
    /* LD H,E */
    /* 29:678a */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 29:678b */     gb_add8(ctx, ctx->b);
    /* JP $e320 */
    /* 29:678c */     gb_tick(ctx, 16);
    ctx->pc = 0xe320; return;
loc_68b9:
    /* INC C */
    /* 29:68b9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 29:68ba */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,$87 */
    /* 29:68bb */     ctx->b = 0x87;
    /* INC BC */
    /* 29:68bd */     ctx->bc++;
    /* LD B,$81 */
    /* 29:68be */     ctx->b = 0x81;
    /* INC C */
    /* 29:68c0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$10 */
    /* 29:68c1 */     ctx->c = 0x10;
    /* JR 32 */
    /* 29:68c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x68e5; return;
loc_68e5:
    /* ADD A,B */
    /* 29:68e5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:68e6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:68e7 */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 29:68e8 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68ea:
    /* RET NZ */
    /* 29:68ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68eb:
    /* LD B,B */
    /* 29:68eb */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68ed:
    /* LD B,B */
    /* 29:68ed */     ctx->b = ctx->b;
    /* RET NZ */
    /* 29:68ee */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68ef:
    /* LD B,B */
    /* 29:68ef */     ctx->b = ctx->b;
    /* NOP */
    /* 29:68f0 */     /* NOP */
    /* NOP */
    /* 29:68f1 */     /* NOP */
    /* NOP */
    /* 29:68f2 */     /* NOP */
    /* NOP */
    /* 29:68f3 */     /* NOP */
    /* NOP */
    /* 29:68f4 */     /* NOP */
    /* NOP */
    /* 29:68f5 */     /* NOP */
    /* NOP */
    /* 29:68f6 */     /* NOP */
    /* NOP */
    /* 29:68f7 */     /* NOP */
    /* INC BC */
    /* 29:68f8 */     ctx->bc++;
    /* INC BC */
    /* 29:68f9 */     ctx->bc++;
    /* LD C,$0c */
    /* 29:68fa */     ctx->c = 0x0c;
    /* JR C,48 */
    /* 29:68fc */     if (ctx->f_c) {
        ctx->pc = 0x692e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68fe;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_68fe:
    /* LD H,B */
    /* 29:68fe */     ctx->h = ctx->b;
    /* LD B,B */
    /* 29:68ff */     ctx->b = ctx->b;
    /* NOP */
    /* 29:6900 */     /* NOP */
    /* NOP */
    /* 29:6901 */     /* NOP */
    /* NOP */
    /* 29:6902 */     /* NOP */
    /* NOP */
    /* 29:6903 */     /* NOP */
    /* NOP */
    /* 29:6904 */     /* NOP */
    /* NOP */
    /* 29:6905 */     /* NOP */
    ctx->pc = 0x6906;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6906:
    /* LD A,B */
    /* 29:6906 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 29:6907 */     ctx->a = ctx->b;
    /* CALL Z,$0184 */
    /* 29:6908 */     if (ctx->f_z) {
        gb_push16(ctx, 0x690b);
        ctx->pc = 0x184;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x690b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_690b:
    /* NOP */
    /* 29:690b */     /* NOP */
    /* LD BC,$0200 */
    /* 29:690c */     ctx->bc = 0x0200;
    /* LD BC,$1e17 */
    /* 29:690f */     ctx->bc = 0x1e17;
    ctx->pc = 0x6912;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6912:
    /* INC A */
    /* 29:6912 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 48 */
    /* 29:6913 */     gb_tick(ctx, 12);
    ctx->pc = 0x6945; return;
loc_692e:
    /* RST $38 */
    /* 29:692e */     gb_push16(ctx, 0x692f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692f:
    /* JP NZ,$070c */
    /* 29:692f */     if (!ctx->f_z) {
        ctx->pc = 0x70c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6932;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6932:
    /* LD A,C */
    /* 29:6932 */     ctx->a = ctx->c;
    /* RRA */
    /* 29:6933 */     gb_rra(ctx);
    /* CP $ff */
    /* 29:6934 */     gb_cp8(ctx, 0xff);
    /* PUSH BC */
    /* 29:6936 */     gb_push16(ctx, ctx->bc);
    /* LD A,$cc */
    /* 29:6937 */     ctx->a = 0xcc;
    /* LD L,$ca */
    /* 29:6939 */     ctx->l = 0xca;
    /* LD L,$ca */
    /* 29:693b */     ctx->l = 0xca;
    /* LD L,$8a */
    /* 29:693d */     ctx->l = 0x8a;
    /* LD C,A */
    /* 29:693f */     ctx->c = ctx->a;
    /* POP BC */
    /* 29:6940 */     ctx->bc = gb_pop16(ctx);
    /* CP $c0 */
    /* 29:6941 */     gb_cp8(ctx, 0xc0);
    /* RST $38 */
    /* 29:6943 */     gb_push16(ctx, 0x6944);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6944:
    /* POP HL */
    /* 29:6944 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x6945;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6945:
    /* LD A,$10 */
    /* 29:6945 */     ctx->a = 0x10;
    /* RRA */
    /* 29:6947 */     gb_rra(ctx);
    /* LD ($0c0f),SP */
    /* 29:6948 */     gb_write16(ctx, 0x0c0f, ctx->sp);
    /* RLCA */
    /* 29:694b */     gb_rlca(ctx);
    /* INC BC */
    /* 29:694c */     ctx->bc++;
    /* RLCA */
    /* 29:694d */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 29:694e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 29:694f */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 29:6950 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:6951 */     /* NOP */
    ctx->pc = 0x6952;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6952:
    /* JR NZ,0 */
    /* 29:6952 */     if (!ctx->f_z) {
        ctx->pc = 0x6954;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6954;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6954:
    /* LD BC,$0800 */
    /* 29:6954 */     ctx->bc = 0x0800;
    /* NOP */
    /* 29:6957 */     /* NOP */
    /* ADD A,B */
    /* 29:6958 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6959 */     /* NOP */
    /* NOP */
    /* 29:695a */     /* NOP */
    /* NOP */
    /* 29:695b */     /* NOP */
    /* INC HL */
    /* 29:695c */     ctx->hl++;
    /* LD BC,$1f1e */
    /* 29:695d */     ctx->bc = 0x1f1e;
    /* JP $6780 */
    /* 29:6960 */     gb_tick(ctx, 16);
    ctx->pc = 0x6780; return;
}

/* Function at 29:6a2f */
void func_29_6a2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a2f: goto loc_6a2f;
        default: break;
    }

loc_6a2f:
    /* INC BC */
    /* 29:6a2f */     ctx->bc++;
    /* AND $79 */
    /* 29:6a30 */     gb_and8(ctx, 0x79);
    /* LD SP,HL */
    /* 29:6a32 */     ctx->sp = ctx->hl;
    /* LD E,$3d */
    /* 29:6a33 */     ctx->e = 0x3d;
    /* RLCA */
    /* 29:6a35 */     gb_rlca(ctx);
    /* LD C,$03 */
    /* 29:6a36 */     ctx->c = 0x03;
    /* RLCA */
    /* 29:6a38 */     gb_rlca(ctx);
    /* LD BC,$c08f */
    /* 29:6a39 */     ctx->bc = 0xc08f;
    /* JP $20e0 */
    /* 29:6a3c */     gb_tick(ctx, 16);
    ctx->pc = 0x20e0; return;
}

/* Function at 29:6a3f */
void func_29_6a3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62a3: goto loc_62a3;
        case 0x6a3f: goto loc_6a3f;
        case 0x6a44: goto loc_6a44;
        case 0x6a4c: goto loc_6a4c;
        case 0x6a4d: goto loc_6a4d;
        default: break;
    }

loc_62a3:
    /* ADC A,B */
    /* 29:62a3 */     gb_adc8(ctx, ctx->b);
    /* INC B */
    /* 29:62a4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 29:62a5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADC A,H */
    /* 29:62a6 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 29:62a7 */     gb_adc8(ctx, ctx->h);
    /* SBC A,$5e */
    /* 29:62a8 */     gb_sbc8(ctx, 0x5e);
    /* RETI */
    /* 29:62aa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
    /* fallthrough to function */
    func_29_62ab(ctx);
    return;
loc_6a3f:
    /* LDH A,($FF00+$c3) */
    /* 29:6a3f */     ctx->a = gb_read8(ctx, 0xffc3);
    /* JP NZ,$62a3 */
    /* 29:6a41 */     if (!ctx->f_z) {
        ctx->pc = 0x62a3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a44:
    /* ADD HL,DE */
    /* 29:6a44 */     gb_add16(ctx, ctx->de);
    /* LD SP,HL */
    /* 29:6a45 */     ctx->sp = ctx->hl;
    /* ADD A,(HL) */
    /* 29:6a46 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 29:6a47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 29:6a48 */     ctx->l = ctx->e;
    /* SUB A */
    /* 29:6a49 */     gb_sub8(ctx, ctx->a);
    /* AND C */
    /* 29:6a4a */     gb_and8(ctx, ctx->c);
    /* RST $18 */
    /* 29:6a4b */     gb_push16(ctx, 0x6a4c);
    ctx->pc = 0x18;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a4c:
    /* RST $10 */
    /* 29:6a4c */     gb_push16(ctx, 0x6a4d);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a4d:
    /* LD L,B */
    /* 29:6a4d */     ctx->l = ctx->b;
    /* AND H */
    /* 29:6a4e */     gb_and8(ctx, ctx->h);
    /* LD A,E */
    /* 29:6a4f */     ctx->a = ctx->e;
    /* RRCA */
    /* 29:6a50 */     gb_rrca(ctx);
    /* LD ($0487),SP */
    /* 29:6a51 */     gb_write16(ctx, 0x0487, ctx->sp);
    /* ADC A,A */
    /* 29:6a54 */     gb_adc8(ctx, ctx->a);
    /* ADC A,A */
    /* 29:6a55 */     gb_adc8(ctx, ctx->a);
    /* LD E,A */
    /* 29:6a56 */     ctx->e = ctx->a;
    /* RETI */
    /* 29:6a57 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6a58 in bank 41 */
    return;
}

/* Function at 29:6b1c */
void func_29_6b1c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b1c: goto loc_6b1c;
        case 0x6b2b: goto loc_6b2b;
        default: break;
    }

loc_6b1c:
    /* LD (HL),A */
    /* 29:6b1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,H */
    /* 29:6b1d */     gb_adc8(ctx, ctx->h);
    /* LD (HL),A */
    /* 29:6b1e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,H */
    /* 29:6b1f */     gb_adc8(ctx, ctx->h);
    /* LDH ($FF00+$c0),A */
    /* 29:6b20 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* ADD HL,SP */
    /* 29:6b22 */     gb_add16(ctx, ctx->sp);
    /* ADD HL,SP */
    /* 29:6b23 */     gb_add16(ctx, ctx->sp);
    /* RRCA */
    /* 29:6b24 */     gb_rrca(ctx);
    /* RRCA */
    /* 29:6b25 */     gb_rrca(ctx);
    /* NOP */
    /* 29:6b26 */     /* NOP */
    /* NOP */
    /* 29:6b27 */     /* NOP */
    /* AND B */
    /* 29:6b28 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 29:6b29 */     /* NOP */
    /* RET NC */
    /* 29:6b2a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6b2b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_6b2b:
    /* NOP */
    /* 29:6b2b */     /* NOP */
    /* JP HL */
    /* 29:6b2c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 29:6b2d */
void func_29_6b2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b2d: goto loc_6b2d;
        default: break;
    }

loc_6b2d:
    /* LD BC,$01f1 */
    /* 29:6b2d */     ctx->bc = 0x01f1;
    /* OR $bc */
    /* 29:6b30 */     gb_or8(ctx, 0xbc);
    /* CP $1e */
    /* 29:6b32 */     gb_cp8(ctx, 0x1e);
    /* EI */
    /* 29:6b34 */     ctx->ime_pending = 1;
    /* SBC A,A */
    /* 29:6b35 */     gb_sbc8(ctx, ctx->a);
    /* LD L,L */
    /* 29:6b36 */     ctx->l = ctx->l;
    /* LD L,A */
    /* 29:6b37 */     ctx->l = ctx->a;
    /* LD H,A */
    /* 29:6b38 */     ctx->h = ctx->a;
    /* LD H,A */
    /* 29:6b39 */     ctx->h = ctx->a;
    /* AND (HL) */
    /* 29:6b3a */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND E */
    /* 29:6b3b */     gb_and8(ctx, ctx->e);
    /* LD H,$23 */
    /* 29:6b3c */     ctx->h = 0x23;
    /* CCF */
    /* 29:6b3e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC HL */
    /* 29:6b3f */     ctx->hl++;
    /* RLCA */
    /* 29:6b40 */     gb_rlca(ctx);
    /* INC B */
    /* 29:6b41 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:6b42 */     gb_rlca(ctx);
    /* LD B,$07 */
    /* 29:6b43 */     ctx->b = 0x07;
    /* LD (BC),A */
    /* 29:6b45 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,E */
    /* 29:6b46 */     gb_add8(ctx, ctx->e);
    /* LD (BC),A */
    /* 29:6b47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 29:6b48 */     ctx->bc++;
    /* ADD A,C */
    /* 29:6b49 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 29:6b4a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 29:6b4b */     gb_add8(ctx, ctx->c);
    /* POP BC */
    /* 29:6b4c */     ctx->bc = gb_pop16(ctx);
    /* ADD A,C */
    /* 29:6b4d */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 29:6b4e */     gb_add8(ctx, ctx->c);
    /* JP $01f9 */
    /* 29:6b4f */     gb_tick(ctx, 16);
    ctx->pc = 0x01f9; return;
}

/* Function at 29:6b65 */
void func_29_6b65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b65: goto loc_6b65;
        case 0x6b84: goto loc_6b84;
        case 0x6b85: goto loc_6b85;
        case 0x6b87: goto loc_6b87;
        case 0x6b89: goto loc_6b89;
        default: break;
    }

loc_6b65:
    /* LD H,E */
    /* 29:6b65 */     ctx->h = ctx->e;
    /* LD E,$1e */
    /* 29:6b66 */     ctx->e = 0x1e;
    /* INC C */
    /* 29:6b68 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 29:6b69 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 24 */
    /* 29:6b6a */     gb_tick(ctx, 12);
    ctx->pc = 0x6b84; return;
loc_6b84:
    /* RST $38 */
    /* 29:6b84 */     gb_push16(ctx, 0x6b85);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b85:
    /* NOP */
    /* 29:6b85 */     /* NOP */
    /* RST $38 */
    /* 29:6b86 */     gb_push16(ctx, 0x6b87);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b87:
    /* NOP */
    /* 29:6b87 */     /* NOP */
    /* RST $38 */
    /* 29:6b88 */     gb_push16(ctx, 0x6b89);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b89:
    /* NOP */
    /* 29:6b89 */     /* NOP */
    ctx->pc = 0x6b8a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b8a in bank 41 */
    return;
}

/* Function at 29:6ba8 */
void func_29_6ba8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba8: goto loc_6ba8;
        default: break;
    }

loc_6ba8:
    /* CP H */
    /* 29:6ba8 */     gb_cp8(ctx, ctx->h);
    /* AND E */
    /* 29:6ba9 */     gb_and8(ctx, ctx->e);
    /* LD E,$91 */
    /* 29:6baa */     ctx->e = 0x91;
    /* LD E,$11 */
    /* 29:6bac */     ctx->e = 0x11;
    /* LD A,$79 */
    /* 29:6bae */     ctx->a = 0x79;
    /* LD B,(HL) */
    /* 29:6bb0 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* JP $c34e */
    /* 29:6bb1 */     gb_tick(ctx, 16);
    ctx->pc = 0xc34e; return;
}

/* Function at 29:6bf4 */
void func_29_6bf4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bf4: goto loc_6bf4;
        case 0x6bfe: goto loc_6bfe;
        default: break;
    }

loc_6bf4:
    /* LD E,$00 */
    /* 29:6bf4 */     ctx->e = 0x00;
    /* DEC A */
    /* 29:6bf6 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD BC,$0e3e */
    /* 29:6bf7 */     ctx->bc = 0x0e3e;
    /* LD A,B */
    /* 29:6bfa */     ctx->a = ctx->b;
    /* LD A,B */
    /* 29:6bfb */     ctx->a = ctx->b;
    /* LDH (C),A */
    /* 29:6bfc */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RET NZ */
    /* 29:6bfd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6bfe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6bfe:
    /* ADC A,B */
    /* 29:6bfe */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:6bff */     gb_add8(ctx, ctx->b);
    /* RLCA */
    /* 29:6c00 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:6c01 */     gb_rlca(ctx);
    /* INC E */
    /* 29:6c02 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 29:6c03 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* POP HL */
    /* 29:6c04 */     ctx->hl = gb_pop16(ctx);
    /* LDH ($FF00+$88),A */
    /* 29:6c05 */     gb_write8(ctx, 0xff88, ctx->a);
    /* ADD A,B */
    /* 29:6c07 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:6c08 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6c09 */     /* NOP */
    /* NOP */
    /* 29:6c0a */     /* NOP */
    /* NOP */
    /* 29:6c0b */     /* NOP */
    /* LD (HL+),A */
    /* 29:6c0c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:6c0c */     ctx->hl++;
    /* NOP */
    /* 29:6c0d */     /* NOP */
    /* LD ($fe00),SP */
    /* 29:6c0e */     gb_write16(ctx, 0xfe00, ctx->sp);
    /* ADD A,C */
    /* 29:6c11 */     gb_add8(ctx, ctx->c);
    /* CP H */
    /* 29:6c12 */     gb_cp8(ctx, ctx->h);
    /* JP $c7bb */
    /* 29:6c13 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7bb; return;
}

/* Function at 29:6c44 */
void func_29_6c44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c44: goto loc_6c44;
        case 0x6c49: goto loc_6c49;
        default: break;
    }

loc_6c44:
    /* DI */
    /* 29:6c44 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LDH A,(C) */
    /* 29:6c45 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JP C,$153b */
    /* 29:6c46 */     if (ctx->f_c) {
        ctx->pc = 0x153b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6c49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c49:
    /* DEC C */
    /* 29:6c49 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 29:6c4a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$1d */
    /* 29:6c4b */     ctx->b = 0x1d;
    /* INC BC */
    /* 29:6c4d */     ctx->bc++;
    /* RRCA */
    /* 29:6c4e */     gb_rrca(ctx);
    /* LD BC,$fe4c */
    /* 29:6c4f */     ctx->bc = 0xfe4c;
    /* LD C,B */
    /* 29:6c52 */     ctx->c = ctx->b;
    /* LD HL,SP+72 */
    /* 29:6c53 */     gb_ld_hl_sp_n(ctx, 72);
    /* LD HL,SP+-87 */
    /* 29:6c55 */     gb_ld_hl_sp_n(ctx, -87);
    /* RETI */
    /* 29:6c57 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6c58 in bank 41 */
    return;
}

/* Function at 29:6c8c */
void func_29_6c8c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c81: goto loc_6c81;
        case 0x6c88: goto loc_6c88;
        case 0x6c8c: goto loc_6c8c;
        case 0x6c90: goto loc_6c90;
        case 0x6c97: goto loc_6c97;
        case 0x6c99: goto loc_6c99;
        case 0x6d03: goto loc_6d03;
        case 0x6d04: goto loc_6d04;
        case 0x6d07: goto loc_6d07;
        case 0x6d0c: goto loc_6d0c;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d0f: goto loc_6d0f;
        case 0x6d10: goto loc_6d10;
        default: break;
    }

loc_6c81:
    /* RLCA */
    /* 29:6c81 */     gb_rlca(ctx);
    /* DEC BC */
    /* 29:6c82 */     ctx->bc--;
    /* RRA */
    /* 29:6c83 */     gb_rra(ctx);
    /* LD E,L */
    /* 29:6c84 */     ctx->e = ctx->l;
    /* LD A,$f8 */
    /* 29:6c85 */     ctx->a = 0xf8;
    /* RST $38 */
    /* 29:6c87 */     gb_push16(ctx, 0x6c88);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c88:
    /* OR E */
    /* 29:6c88 */     gb_or8(ctx, ctx->e);
    ctx->pc = 0x6c89;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6c89 in bank 41 */
    return;
loc_6c8c:
    /* LD HL,SP+-113 */
    /* 29:6c8c */     gb_ld_hl_sp_n(ctx, -113);
    /* LD A,H */
    /* 29:6c8e */     ctx->a = ctx->h;
    /* RST $00 */
    /* 29:6c8f */     gb_push16(ctx, 0x6c90);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c90:
    /* LD (BC),A */
    /* 29:6c90 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 29:6c91 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 29:6c92 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* AND C */
    /* 29:6c94 */     gb_and8(ctx, ctx->c);
    /* LD H,B */
    /* 29:6c95 */     ctx->h = ctx->b;
    /* RET C */
    /* 29:6c96 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6c97;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c97:
    /* JR NC,-24 */
    /* 29:6c97 */     if (!ctx->f_c) {
        ctx->pc = 0x6c81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c99;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c99:
    /* JR 104 */
    /* 29:6c99 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d03; return;
loc_6d03:
    /* RST $38 */
    /* 29:6d03 */     gb_push16(ctx, 0x6d04);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d04:
    /* STOP */
    /* 29:6d04 */     gb_stop(ctx);
    /* RET C */
    /* 29:6d06 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6d07;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d07:
    /* CCF */
    /* 29:6d07 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,B */
    /* 29:6d08 */     ctx->l = ctx->b;
    /* SBC A,A */
    /* 29:6d09 */     gb_sbc8(ctx, ctx->a);
    /* XOR B */
    /* 29:6d0a */     gb_xor8(ctx, ctx->b);
    /* RST $18 */
    /* 29:6d0b */     gb_push16(ctx, 0x6d0c);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0c:
    /* LD C,B */
    /* 29:6d0c */     ctx->c = ctx->b;
    /* RST $38 */
    /* 29:6d0d */     gb_push16(ctx, 0x6d0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d0e:
    /* JR Z,-1 */
    /* 29:6d0e */     if (ctx->f_z) {
        ctx->pc = 0x6d0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d10;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_6d10; /* fallthrough */
loc_6d0f:
    /* RST $38 */
    /* 29:6d0f */     gb_push16(ctx, 0x6d10);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d10:
    /* LD A,(HL) */
    /* 29:6d10 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6d11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d11 in bank 41 */
    return;
}

/* Function at 29:6cb5 */
void func_29_6cb5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cb5: goto loc_6cb5;
        case 0x6ccd: goto loc_6ccd;
        case 0x6cd0: goto loc_6cd0;
        default: break;
    }

loc_6cb5:
    /* LD BC,$0101 */
    /* 29:6cb5 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:6cb8 */     ctx->bc = 0x0101;
    /* LD BC,$0001 */
    /* 29:6cbb */     ctx->bc = 0x0001;
    /* LD HL,$0070 */
    /* 29:6cbe */     ctx->hl = 0x0070;
    /* ADD A,B */
    /* 29:6cc1 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:6cc2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6cc3 */     /* NOP */
    /* ADD A,C */
    /* 29:6cc4 */     gb_add8(ctx, ctx->c);
    /* LD BC,$0181 */
    /* 29:6cc5 */     ctx->bc = 0x0181;
    /* ADD A,B */
    /* 29:6cc8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 29:6cc9 */     /* NOP */
    /* NOP */
    /* 29:6cca */     /* NOP */
    /* ADD A,B */
    /* 29:6ccb */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 29:6ccc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ccd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6ccd:
    /* ADD A,B */
    /* 29:6ccd */     gb_add8(ctx, ctx->b);
    /* AND B */
    /* 29:6cce */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 29:6ccf */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6cd0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cd0:
    /* NOP */
    /* 29:6cd0 */     /* NOP */
    /* LD BC,$000f */
    /* 29:6cd1 */     ctx->bc = 0x000f;
    /* ADD A,C */
    /* 29:6cd4 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 29:6cd5 */     gb_add8(ctx, ctx->b);
    /* ADD A,A */
    /* 29:6cd6 */     gb_add8(ctx, ctx->a);
    /* ADD A,B */
    /* 29:6cd7 */     gb_add8(ctx, ctx->b);
    /* LD BC,$0600 */
    /* 29:6cd8 */     ctx->bc = 0x0600;
    /* LD BC,$010f */
    /* 29:6cdb */     ctx->bc = 0x010f;
    /* DEC B */
    /* 29:6cde */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 29:6cdf */     ctx->bc++;
    /* JP HL */
    /* 29:6ce0 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
}

/* Function at 29:6d7f */
void func_29_6d7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d7f: goto loc_6d7f;
        case 0x6d91: goto loc_6d91;
        case 0x6d92: goto loc_6d92;
        case 0x6d98: goto loc_6d98;
        case 0x6d9a: goto loc_6d9a;
        default: break;
    }

loc_6d7f:
    /* SBC A,B */
    /* 29:6d7f */     gb_sbc8(ctx, ctx->b);
    /* LDH A,($FF00+$0f) */
    /* 29:6d80 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* CP $01 */
    /* 29:6d82 */     gb_cp8(ctx, 0x01);
    /* CP $ff */
    /* 29:6d84 */     gb_cp8(ctx, 0xff);
    /* DEC C */
    /* 29:6d86 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* ADD A,E */
    /* 29:6d87 */     gb_add8(ctx, ctx->e);
    /* RLCA */
    /* 29:6d88 */     gb_rlca(ctx);
    /* NOP */
    /* 29:6d89 */     /* NOP */
    /* LD BC,$0000 */
    /* 29:6d8a */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:6d8d */     /* NOP */
    /* CP H */
    /* 29:6d8e */     gb_cp8(ctx, ctx->h);
    /* CP H */
    /* 29:6d8f */     gb_cp8(ctx, ctx->h);
    /* JR -1 */
    /* 29:6d90 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d91; return;
loc_6d91:
    /* RST $38 */
    /* 29:6d91 */     gb_push16(ctx, 0x6d92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d92:
    /* STOP */
    /* 29:6d92 */     gb_stop(ctx);
    /* LD ($88ff),SP */
    /* 29:6d94 */     gb_write16(ctx, 0x88ff, ctx->sp);
    /* RST $38 */
    /* 29:6d97 */     gb_push16(ctx, 0x6d98);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d98:
    /* LD C,C */
    /* 29:6d98 */     ctx->c = ctx->c;
    /* RST $38 */
    /* 29:6d99 */     gb_push16(ctx, 0x6d9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d9a:
    /* XOR D */
    /* 29:6d9a */     gb_xor8(ctx, ctx->d);
    /* LD A,A */
    /* 29:6d9b */     ctx->a = ctx->a;
    ctx->pc = 0x6d9c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d9c in bank 41 */
    return;
}

/* Function at 29:6e4d */
void func_29_6e4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c3: goto loc_60c3;
        case 0x6e4d: goto loc_6e4d;
        case 0x6e98: goto loc_6e98;
        default: break;
    }

loc_60c3:
    /* NOP */
    /* 29:60c3 */     /* NOP */
    /* NOP */
    /* 29:60c4 */     /* NOP */
    /* NOP */
    /* 29:60c5 */     /* NOP */
    /* NOP */
    /* 29:60c6 */     /* NOP */
    /* NOP */
    /* 29:60c7 */     /* NOP */
    /* INC BC */
    /* 29:60c8 */     ctx->bc++;
    /* NOP */
    /* 29:60c9 */     /* NOP */
    /* LD E,$01 */
    /* 29:60ca */     ctx->e = 0x01;
    /* INC A */
    /* 29:60cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 29:60cd */     ctx->bc++;
    ctx->pc = 0x60ce;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60ce in bank 41 */
    return;
loc_6e4d:
    /* LD B,$ff */
    /* 29:6e4d */     ctx->b = 0xff;
    /* INC BC */
    /* 29:6e4f */     ctx->bc++;
    /* LD A,B */
    /* 29:6e50 */     ctx->a = ctx->b;
    /* RRA */
    /* 29:6e51 */     gb_rra(ctx);
    /* POP AF */
    /* 29:6e52 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SBC A,(HL) */
    /* 29:6e53 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* HALT */
    /* 29:6e54 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6e55;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6e55;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD E,C */
    /* 29:6e55 */     ctx->e = ctx->c;
    /* SCF */
    /* 29:6e56 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR 63 */
    /* 29:6e57 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e98; return;
loc_6e98:
    /* LD A,B */
    /* 29:6e98 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 29:6e99 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 29:6e9a */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH (C),A */
    /* 29:6e9c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 29:6e9d */     /* NOP */
    /* LD ($9f00),SP */
    /* 29:6e9e */     gb_write16(ctx, 0x9f00, ctx->sp);
    /* SBC A,H */
    /* 29:6ea1 */     gb_sbc8(ctx, ctx->h);
    /* JP $60c3 */
    /* 29:6ea2 */     gb_tick(ctx, 16);
    ctx->pc = 0x60c3; return;
}

/* Function at 29:6e93 */
void func_29_6e93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60c3: goto loc_60c3;
        case 0x6e92: goto loc_6e92;
        case 0x6e93: goto loc_6e93;
        case 0x6e95: goto loc_6e95;
        case 0x6e98: goto loc_6e98;
        default: break;
    }

loc_60c3:
    /* NOP */
    /* 29:60c3 */     /* NOP */
    /* NOP */
    /* 29:60c4 */     /* NOP */
    /* NOP */
    /* 29:60c5 */     /* NOP */
    /* NOP */
    /* 29:60c6 */     /* NOP */
    /* NOP */
    /* 29:60c7 */     /* NOP */
    /* INC BC */
    /* 29:60c8 */     ctx->bc++;
    /* NOP */
    /* 29:60c9 */     /* NOP */
    /* LD E,$01 */
    /* 29:60ca */     ctx->e = 0x01;
    /* INC A */
    /* 29:60cc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 29:60cd */     ctx->bc++;
    ctx->pc = 0x60ce;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x60ce in bank 41 */
    return;
loc_6e92:
    /* CALL C,$fd20 */
    /* 29:6e92 */     if (ctx->f_c) {
        gb_push16(ctx, 0x6e95);
        ctx->pc = 0xfd20;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_6e95; /* fallthrough */
loc_6e93:
    /* JR NZ,-3 */
    /* 29:6e93 */     if (!ctx->f_z) {
        ctx->pc = 0x6e92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e95:
    /* NOP */
    /* 29:6e95 */     /* NOP */
    /* OR $08 */
    /* 29:6e96 */     gb_or8(ctx, 0x08);
    ctx->pc = 0x6e98;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e98:
    /* LD A,B */
    /* 29:6e98 */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 29:6e99 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 29:6e9a */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH (C),A */
    /* 29:6e9c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* NOP */
    /* 29:6e9d */     /* NOP */
    /* LD ($9f00),SP */
    /* 29:6e9e */     gb_write16(ctx, 0x9f00, ctx->sp);
    /* SBC A,H */
    /* 29:6ea1 */     gb_sbc8(ctx, ctx->h);
    /* JP $60c3 */
    /* 29:6ea2 */     gb_tick(ctx, 16);
    ctx->pc = 0x60c3; return;
}

/* Function at 29:6eed */
void func_29_6eed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eed: goto loc_6eed;
        case 0x6eef: goto loc_6eef;
        case 0x6f75: goto loc_6f75;
        case 0x7002: goto loc_7002;
        default: break;
    }

loc_6eed:
    /* LD (HL+),A */
    /* 29:6eed */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:6eed */     ctx->hl++;
    /* RST $30 */
    /* 29:6eee */     gb_push16(ctx, 0x6eef);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6eef:
    /* LD ($001f),SP */
    /* 29:6eef */     gb_write16(ctx, 0x001f, ctx->sp);
    /* RLCA */
    /* 29:6ef2 */     gb_rlca(ctx);
    /* RRCA */
    /* 29:6ef3 */     gb_rrca(ctx);
    /* JR 127 */
    /* 29:6ef4 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f75; return;
loc_6f75:
    /* NOP */
    /* 29:6f75 */     /* NOP */
    /* NOP */
    /* 29:6f76 */     /* NOP */
    /* NOP */
    /* 29:6f77 */     /* NOP */
    /* NOP */
    /* 29:6f78 */     /* NOP */
    /* NOP */
    /* 29:6f79 */     /* NOP */
    /* NOP */
    /* 29:6f7a */     /* NOP */
    /* NOP */
    /* 29:6f7b */     /* NOP */
    /* NOP */
    /* 29:6f7c */     /* NOP */
    /* NOP */
    /* 29:6f7d */     /* NOP */
    /* NOP */
    /* 29:6f7e */     /* NOP */
    /* NOP */
    /* 29:6f7f */     /* NOP */
    /* NOP */
    /* 29:6f80 */     /* NOP */
    /* NOP */
    /* 29:6f81 */     /* NOP */
    /* NOP */
    /* 29:6f82 */     /* NOP */
    /* NOP */
    /* 29:6f83 */     /* NOP */
    /* NOP */
    /* 29:6f84 */     /* NOP */
    /* NOP */
    /* 29:6f85 */     /* NOP */
    /* NOP */
    /* 29:6f86 */     /* NOP */
    /* NOP */
    /* 29:6f87 */     /* NOP */
    /* NOP */
    /* 29:6f88 */     /* NOP */
    /* NOP */
    /* 29:6f89 */     /* NOP */
    /* NOP */
    /* 29:6f8a */     /* NOP */
    /* NOP */
    /* 29:6f8b */     /* NOP */
    /* NOP */
    /* 29:6f8c */     /* NOP */
    /* NOP */
    /* 29:6f8d */     /* NOP */
    /* NOP */
    /* 29:6f8e */     /* NOP */
    /* NOP */
    /* 29:6f8f */     /* NOP */
    /* NOP */
    /* 29:6f90 */     /* NOP */
    /* NOP */
    /* 29:6f91 */     /* NOP */
    /* NOP */
    /* 29:6f92 */     /* NOP */
    /* NOP */
    /* 29:6f93 */     /* NOP */
    /* NOP */
    /* 29:6f94 */     /* NOP */
    /* NOP */
    /* 29:6f95 */     /* NOP */
    /* NOP */
    /* 29:6f96 */     /* NOP */
    /* NOP */
    /* 29:6f97 */     /* NOP */
    /* NOP */
    /* 29:6f98 */     /* NOP */
    /* NOP */
    /* 29:6f99 */     /* NOP */
    /* NOP */
    /* 29:6f9a */     /* NOP */
    /* NOP */
    /* 29:6f9b */     /* NOP */
    /* NOP */
    /* 29:6f9c */     /* NOP */
    /* NOP */
    /* 29:6f9d */     /* NOP */
    /* NOP */
    /* 29:6f9e */     /* NOP */
    /* NOP */
    /* 29:6f9f */     /* NOP */
    /* NOP */
    /* 29:6fa0 */     /* NOP */
    /* NOP */
    /* 29:6fa1 */     /* NOP */
    /* NOP */
    /* 29:6fa2 */     /* NOP */
    /* NOP */
    /* 29:6fa3 */     /* NOP */
    /* NOP */
    /* 29:6fa4 */     /* NOP */
    /* NOP */
    /* 29:6fa5 */     /* NOP */
    /* NOP */
    /* 29:6fa6 */     /* NOP */
    /* NOP */
    /* 29:6fa7 */     /* NOP */
    /* NOP */
    /* 29:6fa8 */     /* NOP */
    /* NOP */
    /* 29:6fa9 */     /* NOP */
    /* NOP */
    /* 29:6faa */     /* NOP */
    /* NOP */
    /* 29:6fab */     /* NOP */
    /* NOP */
    /* 29:6fac */     /* NOP */
    /* NOP */
    /* 29:6fad */     /* NOP */
    /* NOP */
    /* 29:6fae */     /* NOP */
    /* NOP */
    /* 29:6faf */     /* NOP */
    /* NOP */
    /* 29:6fb0 */     /* NOP */
    /* NOP */
    /* 29:6fb1 */     /* NOP */
    /* NOP */
    /* 29:6fb2 */     /* NOP */
    /* NOP */
    /* 29:6fb3 */     /* NOP */
    /* NOP */
    /* 29:6fb4 */     /* NOP */
    /* NOP */
    /* 29:6fb5 */     /* NOP */
    /* NOP */
    /* 29:6fb6 */     /* NOP */
    /* NOP */
    /* 29:6fb7 */     /* NOP */
    /* NOP */
    /* 29:6fb8 */     /* NOP */
    /* NOP */
    /* 29:6fb9 */     /* NOP */
    /* NOP */
    /* 29:6fba */     /* NOP */
    /* NOP */
    /* 29:6fbb */     /* NOP */
    /* NOP */
    /* 29:6fbc */     /* NOP */
    /* NOP */
    /* 29:6fbd */     /* NOP */
    /* NOP */
    /* 29:6fbe */     /* NOP */
    /* NOP */
    /* 29:6fbf */     /* NOP */
    /* NOP */
    /* 29:6fc0 */     /* NOP */
    /* NOP */
    /* 29:6fc1 */     /* NOP */
    /* NOP */
    /* 29:6fc2 */     /* NOP */
    /* NOP */
    /* 29:6fc3 */     /* NOP */
    /* NOP */
    /* 29:6fc4 */     /* NOP */
    /* NOP */
    /* 29:6fc5 */     /* NOP */
    /* NOP */
    /* 29:6fc6 */     /* NOP */
    /* NOP */
    /* 29:6fc7 */     /* NOP */
    /* NOP */
    /* 29:6fc8 */     /* NOP */
    /* NOP */
    /* 29:6fc9 */     /* NOP */
    /* NOP */
    /* 29:6fca */     /* NOP */
    /* NOP */
    /* 29:6fcb */     /* NOP */
    /* NOP */
    /* 29:6fcc */     /* NOP */
    /* NOP */
    /* 29:6fcd */     /* NOP */
    /* NOP */
    /* 29:6fce */     /* NOP */
    /* NOP */
    /* 29:6fcf */     /* NOP */
    /* NOP */
    /* 29:6fd0 */     /* NOP */
    /* NOP */
    /* 29:6fd1 */     /* NOP */
    /* NOP */
    /* 29:6fd2 */     /* NOP */
    /* NOP */
    /* 29:6fd3 */     /* NOP */
    /* NOP */
    /* 29:6fd4 */     /* NOP */
    /* NOP */
    /* 29:6fd5 */     /* NOP */
    /* NOP */
    /* 29:6fd6 */     /* NOP */
    /* NOP */
    /* 29:6fd7 */     /* NOP */
    /* NOP */
    /* 29:6fd8 */     /* NOP */
    /* NOP */
    /* 29:6fd9 */     /* NOP */
    /* NOP */
    /* 29:6fda */     /* NOP */
    /* NOP */
    /* 29:6fdb */     /* NOP */
    /* NOP */
    /* 29:6fdc */     /* NOP */
    /* NOP */
    /* 29:6fdd */     /* NOP */
    /* NOP */
    /* 29:6fde */     /* NOP */
    /* NOP */
    /* 29:6fdf */     /* NOP */
    /* NOP */
    /* 29:6fe0 */     /* NOP */
    /* NOP */
    /* 29:6fe1 */     /* NOP */
    /* NOP */
    /* 29:6fe2 */     /* NOP */
    /* NOP */
    /* 29:6fe3 */     /* NOP */
    /* NOP */
    /* 29:6fe4 */     /* NOP */
    /* NOP */
    /* 29:6fe5 */     /* NOP */
    /* NOP */
    /* 29:6fe6 */     /* NOP */
    /* NOP */
    /* 29:6fe7 */     /* NOP */
    /* NOP */
    /* 29:6fe8 */     /* NOP */
    /* NOP */
    /* 29:6fe9 */     /* NOP */
    /* NOP */
    /* 29:6fea */     /* NOP */
    /* NOP */
    /* 29:6feb */     /* NOP */
    /* NOP */
    /* 29:6fec */     /* NOP */
    /* NOP */
    /* 29:6fed */     /* NOP */
    /* NOP */
    /* 29:6fee */     /* NOP */
    /* NOP */
    /* 29:6fef */     /* NOP */
    /* NOP */
    /* 29:6ff0 */     /* NOP */
    /* NOP */
    /* 29:6ff1 */     /* NOP */
    /* NOP */
    /* 29:6ff2 */     /* NOP */
    /* NOP */
    /* 29:6ff3 */     /* NOP */
    /* NOP */
    /* 29:6ff4 */     /* NOP */
    /* NOP */
    /* 29:6ff5 */     /* NOP */
    /* NOP */
    /* 29:6ff6 */     /* NOP */
    /* NOP */
    /* 29:6ff7 */     /* NOP */
    /* NOP */
    /* 29:6ff8 */     /* NOP */
    /* NOP */
    /* 29:6ff9 */     /* NOP */
    /* NOP */
    /* 29:6ffa */     /* NOP */
    /* NOP */
    /* 29:6ffb */     /* NOP */
    /* NOP */
    /* 29:6ffc */     /* NOP */
    /* NOP */
    /* 29:6ffd */     /* NOP */
    /* NOP */
    /* 29:6ffe */     /* NOP */
    /* NOP */
    /* 29:6fff */     /* NOP */
    /* NOP */
    /* 29:7000 */     /* NOP */
    /* RST $38 */
    /* 29:7001 */     gb_push16(ctx, 0x7002);
    ctx->pc = 0x38;
    gb_tick(ctx, 576);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7002:
    /* INC BC */
    /* 29:7002 */     ctx->bc++;
    ctx->pc = 0x7003;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7003 in bank 41 */
    return;
}

/* Function at 29:71bc */
void func_29_71bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x71bc: goto loc_71bc;
        case 0x71be: goto loc_71be;
        case 0x71c1: goto loc_71c1;
        case 0x71c2: goto loc_71c2;
        case 0x71c6: goto loc_71c6;
        case 0x71cd: goto loc_71cd;
        case 0x71de: goto loc_71de;
        case 0x71e9: goto loc_71e9;
        case 0x71ea: goto loc_71ea;
        case 0x71ee: goto loc_71ee;
        case 0x7203: goto loc_7203;
        case 0x7209: goto loc_7209;
        case 0x7251: goto loc_7251;
        case 0x7293: goto loc_7293;
        case 0x729b: goto loc_729b;
        case 0x729f: goto loc_729f;
        case 0x72a1: goto loc_72a1;
        case 0x72a3: goto loc_72a3;
        case 0x72a4: goto loc_72a4;
        case 0x72a5: goto loc_72a5;
        case 0x72ad: goto loc_72ad;
        case 0x72ae: goto loc_72ae;
        case 0x72af: goto loc_72af;
        case 0x72b1: goto loc_72b1;
        default: break;
    }

loc_71bc:
    /* JR NC,48 */
    /* 29:71bc */     if (!ctx->f_c) {
        ctx->pc = 0x71ee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x71be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71be:
    /* INC SP */
    /* 29:71be */     ctx->sp++;
    /* INC SP */
    /* 29:71bf */     ctx->sp++;
    /* RST $18 */
    /* 29:71c0 */     gb_push16(ctx, 0x71c1);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71c1:
    /* RET C */
    /* 29:71c1 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x71c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71c2:
    /* RRA */
    /* 29:71c2 */     gb_rra(ctx);
    /* RRA */
    /* 29:71c3 */     gb_rra(ctx);
    /* JR C,24 */
    /* 29:71c4 */     if (ctx->f_c) {
        ctx->pc = 0x71de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71c6:
    /* DEC SP */
    /* 29:71c6 */     ctx->sp--;
    /* DEC SP */
    /* 29:71c7 */     ctx->sp--;
    /* LD A,(HL-) */
    /* 29:71c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 29:71c8 */     ctx->hl--;
    /* LD A,(HL+) */
    /* 29:71c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 29:71c9 */     ctx->hl++;
    /* LD A,(HL) */
    /* 29:71ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR Z,-7 */
    /* 29:71cb */     if (ctx->f_z) {
        ctx->pc = 0x71c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x71cd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_71cd:
    /* JP HL */
    /* 29:71cd */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_71de:
    /* DEC B */
    /* 29:71de */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 29:71df */     ctx->b = gb_dec8(ctx, ctx->b);
    /* AND B */
    /* 29:71e0 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e1 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e2 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e3 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e4 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e5 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e6 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 29:71e7 */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 29:71e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71e9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_71e9:
    /* RET NZ */
    /* 29:71e9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71ea:
    /* ADD A,B */
    /* 29:71ea */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:71eb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:71ec */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:71ed */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x71ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_71ee:
    /* NOP */
    /* 29:71ee */     /* NOP */
    /* NOP */
    /* 29:71ef */     /* NOP */
    /* NOP */
    /* 29:71f0 */     /* NOP */
    /* NOP */
    /* 29:71f1 */     /* NOP */
    /* NOP */
    /* 29:71f2 */     /* NOP */
    /* NOP */
    /* 29:71f3 */     /* NOP */
    /* NOP */
    /* 29:71f4 */     /* NOP */
    /* NOP */
    /* 29:71f5 */     /* NOP */
    /* NOP */
    /* 29:71f6 */     /* NOP */
    /* NOP */
    /* 29:71f7 */     /* NOP */
    /* NOP */
    /* 29:71f8 */     /* NOP */
    /* NOP */
    /* 29:71f9 */     /* NOP */
    /* NOP */
    /* 29:71fa */     /* NOP */
    /* NOP */
    /* 29:71fb */     /* NOP */
    /* NOP */
    /* 29:71fc */     /* NOP */
    /* NOP */
    /* 29:71fd */     /* NOP */
    /* NOP */
    /* 29:71fe */     /* NOP */
    /* NOP */
    /* 29:71ff */     /* NOP */
    /* DAA */
    /* 29:7200 */     gb_daa(ctx);
    /* JR NZ,78 */
    /* 29:7201 */     if (!ctx->f_z) {
        ctx->pc = 0x7251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7203;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_7203:
    /* LD B,C */
    /* 29:7203 */     ctx->b = ctx->c;
    /* SBC A,L */
    /* 29:7204 */     gb_sbc8(ctx, ctx->l);
    /* ADD A,E */
    /* 29:7205 */     gb_add8(ctx, ctx->e);
    /* SBC A,E */
    /* 29:7206 */     gb_sbc8(ctx, ctx->e);
    /* ADD A,A */
    /* 29:7207 */     gb_add8(ctx, ctx->a);
    /* RST $20 */
    /* 29:7208 */     gb_push16(ctx, 0x7209);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7209:
    /* SBC A,A */
    /* 29:7209 */     gb_sbc8(ctx, ctx->a);
    /* RES n,r */
    /* 29:720a */     ctx->a &= ~(1 << 7);
    /* LD (HL),A */
    /* 29:720c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,A */
    /* 29:720d */     ctx->a = ctx->a;
    /* LD C,A */
    /* 29:720e */     ctx->c = ctx->a;
    /* LD A,A */
    /* 29:720f */     ctx->a = ctx->a;
    /* INC A */
    /* 29:7210 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7211;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7211 in bank 41 */
    return;
loc_7251:
    /* NOP */
    /* 29:7251 */     /* NOP */
    /* NOP */
    /* 29:7252 */     /* NOP */
    /* NOP */
    /* 29:7253 */     /* NOP */
    /* NOP */
    /* 29:7254 */     /* NOP */
    /* NOP */
    /* 29:7255 */     /* NOP */
    /* NOP */
    /* 29:7256 */     /* NOP */
    /* NOP */
    /* 29:7257 */     /* NOP */
    /* NOP */
    /* 29:7258 */     /* NOP */
    /* NOP */
    /* 29:7259 */     /* NOP */
    /* NOP */
    /* 29:725a */     /* NOP */
    /* NOP */
    /* 29:725b */     /* NOP */
    /* NOP */
    /* 29:725c */     /* NOP */
    /* NOP */
    /* 29:725d */     /* NOP */
    /* NOP */
    /* 29:725e */     /* NOP */
    /* NOP */
    /* 29:725f */     /* NOP */
    /* NOP */
    /* 29:7260 */     /* NOP */
    /* NOP */
    /* 29:7261 */     /* NOP */
    /* NOP */
    /* 29:7262 */     /* NOP */
    /* NOP */
    /* 29:7263 */     /* NOP */
    /* NOP */
    /* 29:7264 */     /* NOP */
    /* NOP */
    /* 29:7265 */     /* NOP */
    /* NOP */
    /* 29:7266 */     /* NOP */
    /* NOP */
    /* 29:7267 */     /* NOP */
    /* NOP */
    /* 29:7268 */     /* NOP */
    /* NOP */
    /* 29:7269 */     /* NOP */
    /* NOP */
    /* 29:726a */     /* NOP */
    /* NOP */
    /* 29:726b */     /* NOP */
    /* NOP */
    /* 29:726c */     /* NOP */
    /* NOP */
    /* 29:726d */     /* NOP */
    /* NOP */
    /* 29:726e */     /* NOP */
    /* NOP */
    /* 29:726f */     /* NOP */
    /* NOP */
    /* 29:7270 */     /* NOP */
    /* NOP */
    /* 29:7271 */     /* NOP */
    /* NOP */
    /* 29:7272 */     /* NOP */
    /* NOP */
    /* 29:7273 */     /* NOP */
    /* NOP */
    /* 29:7274 */     /* NOP */
    /* NOP */
    /* 29:7275 */     /* NOP */
    /* NOP */
    /* 29:7276 */     /* NOP */
    /* NOP */
    /* 29:7277 */     /* NOP */
    /* NOP */
    /* 29:7278 */     /* NOP */
    /* NOP */
    /* 29:7279 */     /* NOP */
    /* NOP */
    /* 29:727a */     /* NOP */
    /* NOP */
    /* 29:727b */     /* NOP */
    /* NOP */
    /* 29:727c */     /* NOP */
    /* NOP */
    /* 29:727d */     /* NOP */
    /* NOP */
    /* 29:727e */     /* NOP */
    /* NOP */
    /* 29:727f */     /* NOP */
    /* CCF */
    /* 29:7280 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$223f */
    /* 29:7281 */     ctx->hl = 0x223f;
    /* RRA */
    /* 29:7284 */     gb_rra(ctx);
    /* INC D */
    /* 29:7285 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC DE */
    /* 29:7286 */     ctx->de--;
    /* DEC DE */
    /* 29:7287 */     ctx->de--;
    /* ADD HL,BC */
    /* 29:7288 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 29:7289 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 29:728a */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 29:728b */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 29:728c */     gb_rlca(ctx);
    /* LD B,$07 */
    /* 29:728d */     ctx->b = 0x07;
    /* INC B */
    /* 29:728f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,E */
    /* 29:7290 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 29:7291 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 29:7292 */     gb_push16(ctx, 0x7293);
    ctx->pc = 0x38;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7293:
    /* LD A,H */
    /* 29:7293 */     ctx->a = ctx->h;
    /* CP E */
    /* 29:7294 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 29:7295 */     /* NOP */
    /* CP E */
    /* 29:7296 */     gb_cp8(ctx, ctx->e);
    /* LD BC,$01c7 */
    /* 29:7297 */     ctx->bc = 0x01c7;
    /* RST $28 */
    /* 29:729a */     gb_push16(ctx, 0x729b);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_729b:
    /* LD BC,$00ff */
    /* 29:729b */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 29:729e */     gb_push16(ctx, 0x729f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_729f:
    /* NOP */
    /* 29:729f */     /* NOP */
    /* RST $38 */
    /* 29:72a0 */     gb_push16(ctx, 0x72a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a1:
    /* LD B,B */
    /* 29:72a1 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 29:72a2 */     gb_push16(ctx, 0x72a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a3:
    /* JR C,-1 */
    /* 29:72a3 */     if (ctx->f_c) {
        ctx->pc = 0x72a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72a5; /* fallthrough */
loc_72a4:
    /* RST $38 */
    /* 29:72a4 */     gb_push16(ctx, 0x72a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72a5:
    /* LD C,B */
    /* 29:72a5 */     ctx->c = ctx->b;
    /* OR A */
    /* 29:72a6 */     gb_or8(ctx, ctx->a);
    /* OR H */
    /* 29:72a7 */     gb_or8(ctx, ctx->h);
    /* INC HL */
    /* 29:72a8 */     ctx->hl++;
    /* INC HL */
    /* 29:72a9 */     ctx->hl++;
    /* INC H */
    /* 29:72aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 29:72ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $08 */
    /* 29:72ac */     gb_push16(ctx, 0x72ad);
    ctx->pc = 0x08;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ad:
    /* RET Z */
    /* 29:72ad */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x72ae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ae:
    /* RST $08 */
    /* 29:72ae */     gb_push16(ctx, 0x72af);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72af:
    /* LD C,B */
    /* 29:72af */     ctx->c = ctx->b;
    /* RST $38 */
    /* 29:72b0 */     gb_push16(ctx, 0x72b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72b1:
    goto loc_72b1; /* fallthrough */
}

/* Function at 29:74a5 */
void func_29_74a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74a5: goto loc_74a5;
        case 0x74ac: goto loc_74ac;
        default: break;
    }

loc_74a5:
    /* ADC A,C */
    /* 29:74a5 */     gb_adc8(ctx, ctx->c);
    /* ADD A,D */
    /* 29:74a6 */     gb_add8(ctx, ctx->d);
    /* ADC A,E */
    /* 29:74a7 */     gb_adc8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 29:74a8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 29:74a9 */     gb_adc8(ctx, ctx->a);
    /* ADC A,(HL) */
    /* 29:74aa */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 29:74ab */     gb_push16(ctx, 0x74ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ac:
    /* LD A,A */
    /* 29:74ac */     ctx->a = ctx->a;
    /* ADC A,A */
    /* 29:74ad */     gb_adc8(ctx, ctx->a);
    /* CP C */
    /* 29:74ae */     gb_cp8(ctx, ctx->c);
    /* RET */
    /* 29:74af */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 29:7606 */
void func_29_7606(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7604: goto loc_7604;
        case 0x7606: goto loc_7606;
        case 0x7625: goto loc_7625;
        case 0x7626: goto loc_7626;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x763c: goto loc_763c;
        default: break;
    }

loc_7604:
    /* NOP */
    /* 29:7604 */     /* NOP */
    /* NOP */
    /* 29:7605 */     /* NOP */
    ctx->pc = 0x7606;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7606:
    /* RLCA */
    /* 29:7606 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:7607 */     gb_rlca(ctx);
    /* RRCA */
    /* 29:7608 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 29:7609 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 29:760c */     gb_tick(ctx, 12);
    ctx->pc = 0x7625; return;
loc_7625:
    /* LD BC,$ffff */
    /* 29:7625 */     ctx->bc = 0xffff;
    ctx->pc = 0x7628;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7628; /* fallthrough */
loc_7626:
    /* RST $38 */
    /* 29:7626 */     gb_push16(ctx, 0x7627);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7627:
    /* RST $38 */
    /* 29:7627 */     gb_push16(ctx, 0x7628);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7628:
    /* RST $38 */
    /* 29:7628 */     gb_push16(ctx, 0x7629);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7629:
    /* NOP */
    /* 29:7629 */     /* NOP */
    /* NOP */
    /* 29:762a */     /* NOP */
    /* RST $38 */
    /* 29:762b */     gb_push16(ctx, 0x762c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_762c:
    /* CP $ff */
    /* 29:762c */     gb_cp8(ctx, 0xff);
    /* LD BC,$0001 */
    /* 29:762e */     ctx->bc = 0x0001;
    /* NOP */
    /* 29:7631 */     /* NOP */
    /* NOP */
    /* 29:7632 */     /* NOP */
    /* NOP */
    /* 29:7633 */     /* NOP */
    /* NOP */
    /* 29:7634 */     /* NOP */
    /* NOP */
    /* 29:7635 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 29:7636 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 29:7638 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 29:763a */     if (ctx->f_c) {
        ctx->pc = 0x7604;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x763c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_763c:
    /* JR -24 */
    /* 29:763c */     gb_tick(ctx, 12);
    ctx->pc = 0x7626; return;
}

/* Function at 29:762f */
void func_29_762f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7604: goto loc_7604;
        case 0x7606: goto loc_7606;
        case 0x7625: goto loc_7625;
        case 0x7626: goto loc_7626;
        case 0x7627: goto loc_7627;
        case 0x7628: goto loc_7628;
        case 0x7629: goto loc_7629;
        case 0x762c: goto loc_762c;
        case 0x762f: goto loc_762f;
        case 0x763c: goto loc_763c;
        default: break;
    }

loc_7604:
    /* NOP */
    /* 29:7604 */     /* NOP */
    /* NOP */
    /* 29:7605 */     /* NOP */
    ctx->pc = 0x7606;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7606:
    /* RLCA */
    /* 29:7606 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:7607 */     gb_rlca(ctx);
    /* RRCA */
    /* 29:7608 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 29:7609 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 29:760c */     gb_tick(ctx, 12);
    ctx->pc = 0x7625; return;
loc_7625:
    /* LD BC,$ffff */
    /* 29:7625 */     ctx->bc = 0xffff;
    ctx->pc = 0x7628;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7628; /* fallthrough */
loc_7626:
    /* RST $38 */
    /* 29:7626 */     gb_push16(ctx, 0x7627);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7627:
    /* RST $38 */
    /* 29:7627 */     gb_push16(ctx, 0x7628);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7628:
    /* RST $38 */
    /* 29:7628 */     gb_push16(ctx, 0x7629);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7629:
    /* NOP */
    /* 29:7629 */     /* NOP */
    /* NOP */
    /* 29:762a */     /* NOP */
    /* RST $38 */
    /* 29:762b */     gb_push16(ctx, 0x762c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_762c:
    /* CP $ff */
    /* 29:762c */     gb_cp8(ctx, 0xff);
    /* LD BC,$0001 */
    /* 29:762e */     ctx->bc = 0x0001;
    /* NOP */
    /* 29:7631 */     /* NOP */
    /* NOP */
    /* 29:7632 */     /* NOP */
    /* NOP */
    /* 29:7633 */     /* NOP */
    /* NOP */
    /* 29:7634 */     /* NOP */
    /* NOP */
    /* 29:7635 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 29:7636 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 29:7638 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 29:763a */     if (ctx->f_c) {
        ctx->pc = 0x7604;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x763c;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_763c; /* fallthrough */
loc_762f:
    /* LD BC,$0000 */
    /* 29:762f */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:7632 */     /* NOP */
    /* NOP */
    /* 29:7633 */     /* NOP */
    /* NOP */
    /* 29:7634 */     /* NOP */
    /* NOP */
    /* 29:7635 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 29:7636 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$10) */
    /* 29:7638 */     ctx->a = gb_read8(ctx, 0xff10);
    /* JR C,-56 */
    /* 29:763a */     if (ctx->f_c) {
        ctx->pc = 0x7604;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x763c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_763c:
    /* JR -24 */
    /* 29:763c */     gb_tick(ctx, 12);
    ctx->pc = 0x7626; return;
}

/* Function at 29:77d1 */
void func_29_77d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77b7: goto loc_77b7;
        case 0x77d1: goto loc_77d1;
        case 0x77d3: goto loc_77d3;
        default: break;
    }

loc_77b7:
    /* NOP */
    /* 29:77b7 */     /* NOP */
    /* NOP */
    /* 29:77b8 */     /* NOP */
    /* NOP */
    /* 29:77b9 */     /* NOP */
    /* NOP */
    /* 29:77ba */     /* NOP */
    /* NOP */
    /* 29:77bb */     /* NOP */
    /* NOP */
    /* 29:77bc */     /* NOP */
    /* NOP */
    /* 29:77bd */     /* NOP */
    /* NOP */
    /* 29:77be */     /* NOP */
    /* NOP */
    /* 29:77bf */     /* NOP */
    /* LD HL,$4320 */
    /* 29:77c0 */     ctx->hl = 0x4320;
    /* LD B,B */
    /* 29:77c3 */     ctx->b = ctx->b;
    /* LD B,A */
    /* 29:77c4 */     ctx->b = ctx->a;
    /* LD B,C */
    /* 29:77c5 */     ctx->b = ctx->c;
    /* ADC A,(HL) */
    /* 29:77c6 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,E */
    /* 29:77c7 */     gb_add8(ctx, ctx->e);
    /* SBC A,H */
    /* 29:77c8 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,A */
    /* 29:77c9 */     gb_add8(ctx, ctx->a);
    /* CP B */
    /* 29:77ca */     gb_cp8(ctx, ctx->b);
    /* ADC A,A */
    /* 29:77cb */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 29:77cc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,A */
    /* 29:77cd */     ctx->a = ctx->a;
    /* LD E,H */
    /* 29:77ce */     ctx->e = ctx->h;
    /* LD C,A */
    /* 29:77cf */     ctx->c = ctx->a;
    ctx->pc = 0x77d0;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77d0 in bank 41 */
    return;
loc_77d1:
    /* INC A */
    /* 29:77d1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $08 */
    /* 29:77d2 */     gb_push16(ctx, 0x77d3);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d3:
    /* DI */
    /* 29:77d3 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* JR -31 */
    /* 29:77d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x77b7; return;
}

/* Function at 29:798a */
void func_29_798a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x798a: goto loc_798a;
        case 0x798d: goto loc_798d;
        case 0x798e: goto loc_798e;
        case 0x7990: goto loc_7990;
        case 0x79b0: goto loc_79b0;
        case 0x79f3: goto loc_79f3;
        case 0x7a13: goto loc_7a13;
        case 0x7a18: goto loc_7a18;
        case 0x7a21: goto loc_7a21;
        case 0x7a24: goto loc_7a24;
        case 0x7a27: goto loc_7a27;
        case 0x7a29: goto loc_7a29;
        case 0x7a31: goto loc_7a31;
        case 0x7a33: goto loc_7a33;
        case 0x7a42: goto loc_7a42;
        case 0x7a43: goto loc_7a43;
        case 0x7a4f: goto loc_7a4f;
        case 0x7a54: goto loc_7a54;
        case 0x7a56: goto loc_7a56;
        case 0x7a58: goto loc_7a58;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5c: goto loc_7a5c;
        case 0x7a5e: goto loc_7a5e;
        case 0x7a60: goto loc_7a60;
        case 0x7a7b: goto loc_7a7b;
        case 0x7a89: goto loc_7a89;
        case 0x7a8d: goto loc_7a8d;
        case 0x7a99: goto loc_7a99;
        default: break;
    }

loc_798a:
    /* SET n,r */
    /* 29:798a */     ctx->l |= (1 << 1);
    /* RST $28 */
    /* 29:798c */     gb_push16(ctx, 0x798d);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_798d:
    /* RST $28 */
    /* 29:798d */     gb_push16(ctx, 0x798e);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_798e:
    /* JR NZ,32 */
    /* 29:798e */     if (!ctx->f_z) {
        ctx->pc = 0x79b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7990;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7990:
    /* ADD A,B */
    /* 29:7990 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 29:7991 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 29:7992 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD A,B */
    /* 29:7994 */     ctx->a = ctx->b;
    /* LD C,B */
    /* 29:7995 */     ctx->c = ctx->b;
    /* INC L */
    /* 29:7996 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC (HL) */
    /* 29:7997 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$3a */
    /* 29:7998 */     gb_write8(ctx, ctx->hl, 0x3a);
    /* DEC DE */
    /* 29:799a */     ctx->de--;
    /* DEC D */
    /* 29:799b */     ctx->d = gb_dec8(ctx, ctx->d);
    /* SBC A,C */
    /* 29:799c */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 29:799d */     gb_sbc8(ctx, ctx->a);
    /* RET */
    /* 29:799e */     gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
loc_79b0:
    /* NOP */
    /* 29:79b0 */     /* NOP */
    /* NOP */
    /* 29:79b1 */     /* NOP */
    /* NOP */
    /* 29:79b2 */     /* NOP */
    /* NOP */
    /* 29:79b3 */     /* NOP */
    /* NOP */
    /* 29:79b4 */     /* NOP */
    /* NOP */
    /* 29:79b5 */     /* NOP */
    /* NOP */
    /* 29:79b6 */     /* NOP */
    /* NOP */
    /* 29:79b7 */     /* NOP */
    /* NOP */
    /* 29:79b8 */     /* NOP */
    /* NOP */
    /* 29:79b9 */     /* NOP */
    /* NOP */
    /* 29:79ba */     /* NOP */
    /* NOP */
    /* 29:79bb */     /* NOP */
    /* NOP */
    /* 29:79bc */     /* NOP */
    /* NOP */
    /* 29:79bd */     /* NOP */
    /* NOP */
    /* 29:79be */     /* NOP */
    /* NOP */
    /* 29:79bf */     /* NOP */
    /* SBC A,H */
    /* 29:79c0 */     gb_sbc8(ctx, ctx->h);
    /* ADD A,H */
    /* 29:79c1 */     gb_add8(ctx, ctx->h);
    /* LD E,D */
    /* 29:79c2 */     ctx->e = ctx->d;
    /* LD C,D */
    /* 29:79c3 */     ctx->c = ctx->d;
    /* LD A,E */
    /* 29:79c4 */     ctx->a = ctx->e;
    /* LD C,E */
    /* 29:79c5 */     ctx->c = ctx->e;
    /* LD SP,$0031 */
    /* 29:79c6 */     ctx->sp = 0x0031;
    /* NOP */
    /* 29:79c9 */     /* NOP */
    /* NOP */
    /* 29:79ca */     /* NOP */
    /* NOP */
    /* 29:79cb */     /* NOP */
    /* NOP */
    /* 29:79cc */     /* NOP */
    /* NOP */
    /* 29:79cd */     /* NOP */
    /* NOP */
    /* 29:79ce */     /* NOP */
    /* NOP */
    /* 29:79cf */     /* NOP */
    /* NOP */
    /* 29:79d0 */     /* NOP */
    /* CCF */
    /* 29:79d1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 31 */
    /* 29:79d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x79f3; return;
loc_79f3:
    /* POP HL */
    /* 29:79f3 */     ctx->hl = gb_pop16(ctx);
    /* AND C */
    /* 29:79f4 */     gb_and8(ctx, ctx->c);
    /* POP HL */
    /* 29:79f5 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 29:79f6 */     ctx->bc = gb_pop16(ctx);
    /* LD B,C */
    /* 29:79f7 */     ctx->b = ctx->c;
    /* ADD A,C */
    /* 29:79f8 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 29:79f9 */     gb_add8(ctx, ctx->c);
    /* LD BC,$0001 */
    /* 29:79fa */     ctx->bc = 0x0001;
    /* NOP */
    /* 29:79fd */     /* NOP */
    /* NOP */
    /* 29:79fe */     /* NOP */
    /* NOP */
    /* 29:79ff */     /* NOP */
    /* LD B,$01 */
    /* 29:7a00 */     ctx->b = 0x01;
    /* LD (BC),A */
    /* 29:7a02 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 29:7a03 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 29:7a06 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 29:7a07 */     ctx->bc = 0x0102;
    /* LD (BC),A */
    /* 29:7a0a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 29:7a0b */     ctx->bc = 0x0001;
    /* LD BC,$8000 */
    /* 29:7a0e */     ctx->bc = 0x8000;
    /* LD A,A */
    /* 29:7a11 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 29:7a12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a13;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_7a13:
    /* CCF */
    /* 29:7a13 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,B */
    /* 29:7a14 */     ctx->h = ctx->b;
    /* RRA */
    /* 29:7a15 */     gb_rra(ctx);
    /* JR NC,15 */
    /* 29:7a16 */     if (!ctx->f_c) {
        ctx->pc = 0x7a27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a18:
    /* STOP */
    /* 29:7a18 */     gb_stop(ctx);
    /* LD ($0807),SP */
    /* 29:7a1a */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 29:7a1d */     gb_rlca(ctx);
    /* INC B */
    /* 29:7a1e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:7a1f */     ctx->bc++;
    /* RET NZ */
    /* 29:7a20 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a21;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7a21:
    /* CCF */
    /* 29:7a21 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,15 */
    /* 29:7a22 */     if (!ctx->f_c) {
        ctx->pc = 0x7a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a24;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a24:
    /* LD ($0407),SP */
    /* 29:7a24 */     gb_write16(ctx, 0x0407, ctx->sp);
    ctx->pc = 0x7a27;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a27:
    /* INC BC */
    /* 29:7a27 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:7a28 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7a29;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7a29:
    /* LD BC,$0102 */
    /* 29:7a29 */     ctx->bc = 0x0102;
    /* LD BC,$0100 */
    /* 29:7a2c */     ctx->bc = 0x0100;
    /* NOP */
    /* 29:7a2f */     /* NOP */
    /* RST $38 */
    /* 29:7a30 */     gb_push16(ctx, 0x7a31);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a31:
    /* NOP */
    /* 29:7a31 */     /* NOP */
    /* LD BC,$0000 */
    /* 29:7a32 */     ctx->bc = 0x0000;
    /* NOP */
    /* 29:7a35 */     /* NOP */
    /* NOP */
    /* 29:7a36 */     /* NOP */
    /* NOP */
    /* 29:7a37 */     /* NOP */
    /* NOP */
    /* 29:7a38 */     /* NOP */
    /* NOP */
    /* 29:7a39 */     /* NOP */
    /* NOP */
    /* 29:7a3a */     /* NOP */
    /* NOP */
    /* 29:7a3b */     /* NOP */
    /* NOP */
    /* 29:7a3c */     /* NOP */
    /* NOP */
    /* 29:7a3d */     /* NOP */
    /* NOP */
    /* 29:7a3e */     /* NOP */
    /* NOP */
    /* 29:7a3f */     /* NOP */
    /* NOP */
    /* 29:7a40 */     /* NOP */
    /* RST $38 */
    /* 29:7a41 */     gb_push16(ctx, 0x7a42);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_7a42; /* fallthrough */
loc_7a33:
    /* NOP */
    /* 29:7a33 */     /* NOP */
    /* NOP */
    /* 29:7a34 */     /* NOP */
    /* NOP */
    /* 29:7a35 */     /* NOP */
    /* NOP */
    /* 29:7a36 */     /* NOP */
    /* NOP */
    /* 29:7a37 */     /* NOP */
    /* NOP */
    /* 29:7a38 */     /* NOP */
    /* NOP */
    /* 29:7a39 */     /* NOP */
    /* NOP */
    /* 29:7a3a */     /* NOP */
    /* NOP */
    /* 29:7a3b */     /* NOP */
    /* NOP */
    /* 29:7a3c */     /* NOP */
    /* NOP */
    /* 29:7a3d */     /* NOP */
    /* NOP */
    /* 29:7a3e */     /* NOP */
    /* NOP */
    /* 29:7a3f */     /* NOP */
    /* NOP */
    /* 29:7a40 */     /* NOP */
    /* RST $38 */
    /* 29:7a41 */     gb_push16(ctx, 0x7a42);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a42:
    /* RET NZ */
    /* 29:7a42 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a43;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a43:
    /* CCF */
    /* 29:7a43 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),B */
    /* 29:7a44 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 29:7a45 */     gb_rrca(ctx);
    /* JR 7 */
    /* 29:7a46 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a4f; return;
loc_7a4f:
    /* NOP */
    /* 29:7a4f */     /* NOP */
    /* NOP */
    /* 29:7a50 */     /* NOP */
    /* NOP */
    /* 29:7a51 */     /* NOP */
    /* NOP */
    /* 29:7a52 */     /* NOP */
    /* RST $38 */
    /* 29:7a53 */     gb_push16(ctx, 0x7a54);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a54:
    /* NOP */
    /* 29:7a54 */     /* NOP */
    /* RST $38 */
    /* 29:7a55 */     gb_push16(ctx, 0x7a56);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a56:
    /* NOP */
    /* 29:7a56 */     /* NOP */
    /* RST $38 */
    /* 29:7a57 */     gb_push16(ctx, 0x7a58);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a58:
    /* NOP */
    /* 29:7a58 */     /* NOP */
    /* RST $38 */
    /* 29:7a59 */     gb_push16(ctx, 0x7a5a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a5a:
    /* NOP */
    /* 29:7a5a */     /* NOP */
    /* RST $38 */
    /* 29:7a5b */     gb_push16(ctx, 0x7a5c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a5c:
    /* NOP */
    /* 29:7a5c */     /* NOP */
    /* RST $38 */
    /* 29:7a5d */     gb_push16(ctx, 0x7a5e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a5e:
    /* NOP */
    /* 29:7a5e */     /* NOP */
    /* RST $38 */
    /* 29:7a5f */     gb_push16(ctx, 0x7a60);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a60:
    /* NOP */
    /* 29:7a60 */     /* NOP */
    /* NOP */
    /* 29:7a61 */     /* NOP */
    /* NOP */
    /* 29:7a62 */     /* NOP */
    /* NOP */
    /* 29:7a63 */     /* NOP */
    /* NOP */
    /* 29:7a64 */     /* NOP */
    /* NOP */
    /* 29:7a65 */     /* NOP */
    /* NOP */
    /* 29:7a66 */     /* NOP */
    /* NOP */
    /* 29:7a67 */     /* NOP */
    /* NOP */
    /* 29:7a68 */     /* NOP */
    /* NOP */
    /* 29:7a69 */     /* NOP */
    /* NOP */
    /* 29:7a6a */     /* NOP */
    /* NOP */
    /* 29:7a6b */     /* NOP */
    /* NOP */
    /* 29:7a6c */     /* NOP */
    /* NOP */
    /* 29:7a6d */     /* NOP */
    /* NOP */
    /* 29:7a6e */     /* NOP */
    /* NOP */
    /* 29:7a6f */     /* NOP */
    /* LD H,D */
    /* 29:7a70 */     ctx->h = ctx->d;
    /* LD H,D */
    /* 29:7a71 */     ctx->h = ctx->d;
    /* LD D,E */
    /* 29:7a72 */     ctx->d = ctx->e;
    /* LD D,D */
    /* 29:7a73 */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 29:7a74 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 29:7a75 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 29:7a76 */     ctx->h = ctx->a;
    /* LD A,E */
    /* 29:7a77 */     ctx->a = ctx->e;
    /* DAA */
    /* 29:7a78 */     gb_daa(ctx);
    /* JR C,30 */
    /* 29:7a79 */     if (ctx->f_c) {
        ctx->pc = 0x7a99;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7a7b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7a7b:
    /* ADD HL,DE */
    /* 29:7a7b */     gb_add16(ctx, ctx->de);
    /* DEC B */
    /* 29:7a7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$05 */
    /* 29:7a7d */     ctx->b = 0x05;
    /* LD B,$26 */
    /* 29:7a7f */     ctx->b = 0x26;
    /* LD H,$82 */
    /* 29:7a81 */     ctx->h = 0x82;
    /* LD (BC),A */
    /* 29:7a83 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL+),A */
    /* 29:7a84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:7a84 */     ctx->hl++;
    /* LD (HL+),A */
    /* 29:7a85 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 29:7a85 */     ctx->hl++;
    /* DAA */
    /* 29:7a86 */     gb_daa(ctx);
    /* JR NZ,-96 */
    /* 29:7a87 */     if (!ctx->f_z) {
        ctx->pc = 0x7a29;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a89;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7a89:
    /* LDH ($FF00+$f0),A */
    /* 29:7a89 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LD (HL),C */
    /* 29:7a8b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 29:7a8c */     gb_push16(ctx, 0x7a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7a8d:
    /* RRCA */
    /* 29:7a8d */     gb_rrca(ctx);
    ctx->pc = 0x7a8e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a8e in bank 41 */
    return;
loc_7a99:
    /* OR $9c */
    /* 29:7a99 */     gb_or8(ctx, 0x9c);
    ctx->pc = 0x7a9b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7a9b in bank 41 */
    return;
}

/* Function at 29:7b70 */
void func_29_7b70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b70: goto loc_7b70;
        case 0x7b84: goto loc_7b84;
        case 0x7b8e: goto loc_7b8e;
        default: break;
    }

loc_7b70:
    /* INC B */
    /* 29:7b70 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:7b71 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:7b72 */     gb_rlca(ctx);
    /* INC B */
    /* 29:7b73 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 29:7b74 */     ctx->bc++;
    /* LD (BC),A */
    /* 29:7b75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0101 */
    /* 29:7b76 */     ctx->bc = 0x0101;
    /* LD BC,$0302 */
    /* 29:7b79 */     ctx->bc = 0x0302;
    /* INC B */
    /* 29:7b7c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 29:7b7d */     gb_rlca(ctx);
    /* INC BC */
    /* 29:7b7e */     ctx->bc++;
    /* INC BC */
    /* 29:7b7f */     ctx->bc++;
    /* LD (HL),C */
    /* 29:7b80 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADC A,A */
    /* 29:7b81 */     gb_adc8(ctx, ctx->a);
    /* INC BC */
    /* 29:7b82 */     ctx->bc++;
    /* RST $38 */
    /* 29:7b83 */     gb_push16(ctx, 0x7b84);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b84:
    /* CP $02 */
    /* 29:7b84 */     gb_cp8(ctx, 0x02);
    /* CP $46 */
    /* 29:7b86 */     gb_cp8(ctx, 0x46);
    /* LD SP,$ae39 */
    /* 29:7b88 */     ctx->sp = 0xae39;
    /* XOR A */
    /* 29:7b8b */     gb_xor8(ctx, ctx->a);
    /* LD B,H */
    /* 29:7b8c */     ctx->b = ctx->h;
    /* RST $00 */
    /* 29:7b8d */     gb_push16(ctx, 0x7b8e);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b8e:
    /* JP $9fc3 */
    /* 29:7b8e */     gb_tick(ctx, 16);
    ctx->pc = 0x9fc3; return;
}

/* Function at 29:7bc0 */
void func_29_7bc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc0: goto loc_7bc0;
        case 0x7bc4: goto loc_7bc4;
        case 0x7be5: goto loc_7be5;
        case 0x7be6: goto loc_7be6;
        case 0x7be7: goto loc_7be7;
        case 0x7be8: goto loc_7be8;
        case 0x7be9: goto loc_7be9;
        case 0x7bec: goto loc_7bec;
        case 0x7bfc: goto loc_7bfc;
        default: break;
    }

loc_7bc0:
    /* LD BC,$0101 */
    /* 29:7bc0 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 29:7bc3 */     ctx->bc = 0x0101;
    /* RLCA */
    /* 29:7bc6 */     gb_rlca(ctx);
    /* RLCA */
    /* 29:7bc7 */     gb_rlca(ctx);
    /* RRCA */
    /* 29:7bc8 */     gb_rrca(ctx);
    /* LD ($1718),SP */
    /* 29:7bc9 */     gb_write16(ctx, 0x1718, ctx->sp);
    /* JR 23 */
    /* 29:7bcc */     gb_tick(ctx, 12);
    ctx->pc = 0x7be5; return;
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

/* Function at 29:7bde */
