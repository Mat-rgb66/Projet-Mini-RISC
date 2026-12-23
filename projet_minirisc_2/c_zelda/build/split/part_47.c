#include "prototypes.h"
#include "fast_wait.h"
void func_2f_5008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5008: goto loc_5008;
        case 0x500f: goto loc_500f;
        case 0x5010: goto loc_5010;
        default: break;
    }

loc_5008:
    /* POP BC */
    /* 2f:5008 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2f:5009 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 2f:500a */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:500b */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 2f:500c */     ctx->a = ctx->l;
    /* LD A,L */
    /* 2f:500d */     ctx->a = ctx->l;
    /* RST $38 */
    /* 2f:500e */     gb_push16(ctx, 0x500f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_500f:
    /* RST $38 */
    /* 2f:500f */     gb_push16(ctx, 0x5010);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5010:
    /* JP $ddc3 */
    /* 2f:5010 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 2f:5024 */
void func_2f_5024(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5024: goto loc_5024;
        case 0x502f: goto loc_502f;
        case 0x5030: goto loc_5030;
        default: break;
    }

loc_5024:
    /* CP A */
    /* 2f:5024 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:5025 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:5026 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:5027 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2f:5028 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2f:5029 */     ctx->a = ctx->a;
    /* LD A,E */
    /* 2f:502a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:502b */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 2f:502c */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:502d */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:502e */     gb_push16(ctx, 0x502f);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_502f:
    /* RST $38 */
    /* 2f:502f */     gb_push16(ctx, 0x5030);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5030:
    /* JP $ddc3 */
    /* 2f:5030 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 2f:50d4 */
void func_2f_50d4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50d4: goto loc_50d4;
        case 0x50df: goto loc_50df;
        case 0x50e0: goto loc_50e0;
        default: break;
    }

loc_50d4:
    /* ADC A,L */
    /* 2f:50d4 */     gb_adc8(ctx, ctx->l);
    /* ADC A,L */
    /* 2f:50d5 */     gb_adc8(ctx, ctx->l);
    /* XOR E */
    /* 2f:50d6 */     gb_xor8(ctx, ctx->e);
    /* XOR E */
    /* 2f:50d7 */     gb_xor8(ctx, ctx->e);
    /* OR E */
    /* 2f:50d8 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:50d9 */     gb_or8(ctx, ctx->e);
    /* LD A,E */
    /* 2f:50da */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50db */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50dc */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50dd */     ctx->a = ctx->e;
    /* RST $38 */
    /* 2f:50de */     gb_push16(ctx, 0x50df);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50df:
    /* RST $38 */
    /* 2f:50df */     gb_push16(ctx, 0x50e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50e0:
    /* JP $bdc3 */
    /* 2f:50e0 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 2f:50e3 */
void func_2f_50e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50e3: goto loc_50e3;
        case 0x50ef: goto loc_50ef;
        case 0x50f0: goto loc_50f0;
        default: break;
    }

loc_50e3:
    /* CP L */
    /* 2f:50e3 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:50e4 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:50e5 */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 2f:50e6 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 2f:50e7 */     ctx->a = ctx->l;
    /* LD A,E */
    /* 2f:50e8 */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50e9 */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50ea */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:50eb */     ctx->a = ctx->e;
    /* ADD A,A */
    /* 2f:50ec */     gb_add8(ctx, ctx->a);
    /* ADD A,A */
    /* 2f:50ed */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:50ee */     gb_push16(ctx, 0x50ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ef:
    /* RST $38 */
    /* 2f:50ef */     gb_push16(ctx, 0x50f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50f0:
    /* JP $ddc3 */
    /* 2f:50f0 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 2f:50f4 */
void func_2f_50f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50f4: goto loc_50f4;
        case 0x50ff: goto loc_50ff;
        case 0x5100: goto loc_5100;
        default: break;
    }

loc_50f4:
    /* CP L */
    /* 2f:50f4 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:50f5 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 2f:50f6 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:50f7 */     gb_add8(ctx, ctx->e);
    /* CP A */
    /* 2f:50f8 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:50f9 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2f:50fa */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2f:50fb */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2f:50fc */     ctx->a = ctx->a;
    /* LD A,A */
    /* 2f:50fd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2f:50fe */     gb_push16(ctx, 0x50ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ff:
    /* RST $38 */
    /* 2f:50ff */     gb_push16(ctx, 0x5100);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5100:
    /* JP $bdc3 */
    /* 2f:5100 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 2f:5103 */
void func_2f_5103(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5103: goto loc_5103;
        case 0x510f: goto loc_510f;
        case 0x5110: goto loc_5110;
        default: break;
    }

loc_5103:
    /* CP L */
    /* 2f:5103 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:5104 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:5105 */     gb_cp8(ctx, ctx->l);
    /* LD A,L */
    /* 2f:5106 */     ctx->a = ctx->l;
    /* LD A,L */
    /* 2f:5107 */     ctx->a = ctx->l;
    /* LD H,E */
    /* 2f:5108 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 2f:5109 */     ctx->h = ctx->e;
    /* LD A,E */
    /* 2f:510a */     ctx->a = ctx->e;
    /* LD A,E */
    /* 2f:510b */     ctx->a = ctx->e;
    /* ADD A,L */
    /* 2f:510c */     gb_add8(ctx, ctx->l);
    /* ADD A,L */
    /* 2f:510d */     gb_add8(ctx, ctx->l);
    /* RST $38 */
    /* 2f:510e */     gb_push16(ctx, 0x510f);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_510f:
    /* RST $38 */
    /* 2f:510f */     gb_push16(ctx, 0x5110);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5110:
    /* JP $ddc3 */
    /* 2f:5110 */     gb_tick(ctx, 16);
    ctx->pc = 0xddc3; return;
}

/* Function at 2f:5114 */
void func_2f_5114(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5114: goto loc_5114;
        case 0x511f: goto loc_511f;
        case 0x5120: goto loc_5120;
        default: break;
    }

loc_5114:
    /* CP L */
    /* 2f:5114 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:5115 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 2f:5116 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:5117 */     gb_add8(ctx, ctx->e);
    /* OR A */
    /* 2f:5118 */     gb_or8(ctx, ctx->a);
    /* OR A */
    /* 2f:5119 */     gb_or8(ctx, ctx->a);
    /* LD (HL),A */
    /* 2f:511a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 2f:511b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 2f:511c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD (HL),A */
    /* 2f:511d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 2f:511e */     gb_push16(ctx, 0x511f);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_511f:
    /* RST $38 */
    /* 2f:511f */     gb_push16(ctx, 0x5120);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5120:
    /* JP $bdc3 */
    /* 2f:5120 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
}

/* Function at 2f:5384 */
void func_2f_5384(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5384: goto loc_5384;
        case 0x5388: goto loc_5388;
        case 0x538c: goto loc_538c;
        case 0x5391: goto loc_5391;
        case 0x5392: goto loc_5392;
        case 0x5393: goto loc_5393;
        case 0x5394: goto loc_5394;
        case 0x5395: goto loc_5395;
        case 0x5396: goto loc_5396;
        case 0x5397: goto loc_5397;
        case 0x5398: goto loc_5398;
        case 0x5399: goto loc_5399;
        case 0x539a: goto loc_539a;
        case 0x539b: goto loc_539b;
        case 0x539c: goto loc_539c;
        case 0x539d: goto loc_539d;
        case 0x539e: goto loc_539e;
        case 0x539f: goto loc_539f;
        case 0x53a0: goto loc_53a0;
        case 0x53a1: goto loc_53a1;
        case 0x53a2: goto loc_53a2;
        case 0x53a3: goto loc_53a3;
        case 0x53a4: goto loc_53a4;
        case 0x53a5: goto loc_53a5;
        case 0x53a6: goto loc_53a6;
        case 0x53a7: goto loc_53a7;
        case 0x53a8: goto loc_53a8;
        case 0x53a9: goto loc_53a9;
        case 0x53aa: goto loc_53aa;
        case 0x53ad: goto loc_53ad;
        case 0x53ae: goto loc_53ae;
        case 0x53b1: goto loc_53b1;
        case 0x53b2: goto loc_53b2;
        case 0x53b3: goto loc_53b3;
        case 0x53b4: goto loc_53b4;
        case 0x53b5: goto loc_53b5;
        case 0x53b6: goto loc_53b6;
        case 0x53b7: goto loc_53b7;
        case 0x53b8: goto loc_53b8;
        case 0x53b9: goto loc_53b9;
        case 0x53ba: goto loc_53ba;
        case 0x53bf: goto loc_53bf;
        case 0x53c0: goto loc_53c0;
        default: break;
    }

loc_5384:
    /* LD B,H */
    /* 2f:5384 */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:5385 */     /* NOP */
    /* JR Z,0 */
    /* 2f:5386 */     if (ctx->f_z) {
        ctx->pc = 0x5388;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5388;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5388:
    /* STOP */
    /* 2f:5388 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 2f:538a */     if (ctx->f_z) {
        ctx->pc = 0x538c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x538c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_538c:
    /* LD B,H */
    /* 2f:538c */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:538d */     /* NOP */
    /* NOP */
    /* 2f:538e */     /* NOP */
    /* NOP */
    /* 2f:538f */     /* NOP */
    /* RST $38 */
    /* 2f:5390 */     gb_push16(ctx, 0x5391);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5391:
    /* RST $38 */
    /* 2f:5391 */     gb_push16(ctx, 0x5392);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5392:
    /* RST $38 */
    /* 2f:5392 */     gb_push16(ctx, 0x5393);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5393:
    /* RST $38 */
    /* 2f:5393 */     gb_push16(ctx, 0x5394);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5394:
    /* RST $38 */
    /* 2f:5394 */     gb_push16(ctx, 0x5395);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5395:
    /* RST $38 */
    /* 2f:5395 */     gb_push16(ctx, 0x5396);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5396:
    /* RST $38 */
    /* 2f:5396 */     gb_push16(ctx, 0x5397);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5397:
    /* RST $38 */
    /* 2f:5397 */     gb_push16(ctx, 0x5398);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5398:
    /* RST $38 */
    /* 2f:5398 */     gb_push16(ctx, 0x5399);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5399:
    /* RST $38 */
    /* 2f:5399 */     gb_push16(ctx, 0x539a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539a:
    /* RST $08 */
    /* 2f:539a */     gb_push16(ctx, 0x539b);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539b:
    /* RST $08 */
    /* 2f:539b */     gb_push16(ctx, 0x539c);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539c:
    /* RST $08 */
    /* 2f:539c */     gb_push16(ctx, 0x539d);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539d:
    /* RST $08 */
    /* 2f:539d */     gb_push16(ctx, 0x539e);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539e:
    /* RST $38 */
    /* 2f:539e */     gb_push16(ctx, 0x539f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_539f:
    /* RST $38 */
    /* 2f:539f */     gb_push16(ctx, 0x53a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a0:
    /* RST $38 */
    /* 2f:53a0 */     gb_push16(ctx, 0x53a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a1:
    /* RST $38 */
    /* 2f:53a1 */     gb_push16(ctx, 0x53a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a2:
    /* RST $38 */
    /* 2f:53a2 */     gb_push16(ctx, 0x53a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a3:
    /* RST $38 */
    /* 2f:53a3 */     gb_push16(ctx, 0x53a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a4:
    /* RST $38 */
    /* 2f:53a4 */     gb_push16(ctx, 0x53a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a5:
    /* RST $38 */
    /* 2f:53a5 */     gb_push16(ctx, 0x53a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a6:
    /* RST $38 */
    /* 2f:53a6 */     gb_push16(ctx, 0x53a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a7:
    /* RST $38 */
    /* 2f:53a7 */     gb_push16(ctx, 0x53a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a8:
    /* RST $38 */
    /* 2f:53a8 */     gb_push16(ctx, 0x53a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53a9:
    /* RST $38 */
    /* 2f:53a9 */     gb_push16(ctx, 0x53aa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53aa:
    /* SBC A,A */
    /* 2f:53aa */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:53ab */     gb_sbc8(ctx, ctx->a);
    /* RST $18 */
    /* 2f:53ac */     gb_push16(ctx, 0x53ad);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ad:
    /* RST $18 */
    /* 2f:53ad */     gb_push16(ctx, 0x53ae);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ae:
    /* CP A */
    /* 2f:53ae */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:53af */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:53b0 */     gb_push16(ctx, 0x53b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b1:
    /* RST $38 */
    /* 2f:53b1 */     gb_push16(ctx, 0x53b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b2:
    /* RST $38 */
    /* 2f:53b2 */     gb_push16(ctx, 0x53b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b3:
    /* RST $38 */
    /* 2f:53b3 */     gb_push16(ctx, 0x53b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b4:
    /* RST $38 */
    /* 2f:53b4 */     gb_push16(ctx, 0x53b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b5:
    /* RST $38 */
    /* 2f:53b5 */     gb_push16(ctx, 0x53b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b6:
    /* RST $38 */
    /* 2f:53b6 */     gb_push16(ctx, 0x53b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b7:
    /* RST $38 */
    /* 2f:53b7 */     gb_push16(ctx, 0x53b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b8:
    /* RST $38 */
    /* 2f:53b8 */     gb_push16(ctx, 0x53b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53b9:
    /* RST $38 */
    /* 2f:53b9 */     gb_push16(ctx, 0x53ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53ba:
    /* CCF */
    /* 2f:53ba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:53bb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:53bc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:53bd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2f:53be */     gb_push16(ctx, 0x53bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bf:
    /* RST $38 */
    /* 2f:53bf */     gb_push16(ctx, 0x53c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53c0:
    /* JP $99c3 */
    /* 2f:53c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:56f4 */
void func_2f_56f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56f4: goto loc_56f4;
        case 0x56f8: goto loc_56f8;
        case 0x56fc: goto loc_56fc;
        default: break;
    }

loc_56f4:
    /* LD B,H */
    /* 2f:56f4 */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:56f5 */     /* NOP */
    /* JR Z,0 */
    /* 2f:56f6 */     if (ctx->f_z) {
        ctx->pc = 0x56f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56f8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56f8:
    /* STOP */
    /* 2f:56f8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 2f:56fa */     if (ctx->f_z) {
        ctx->pc = 0x56fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56fc:
    /* LD B,H */
    /* 2f:56fc */     ctx->b = ctx->h;
    /* NOP */
    /* 2f:56fd */     /* NOP */
    /* NOP */
    /* 2f:56fe */     /* NOP */
    /* NOP */
    /* 2f:56ff */     /* NOP */
    /* JP $99c3 */
    /* 2f:5700 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5703 */
void func_2f_5703(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5703: goto loc_5703;
        default: break;
    }

loc_5703:
    /* SBC A,C */
    /* 2f:5703 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5704 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5705 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5706 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5707 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5708 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5709 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:570a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:570b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:570c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:5710 */
void func_2f_5710(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5710: goto loc_5710;
        case 0x5711: goto loc_5711;
        case 0x5712: goto loc_5712;
        case 0x5713: goto loc_5713;
        case 0x5714: goto loc_5714;
        case 0x5715: goto loc_5715;
        case 0x5716: goto loc_5716;
        case 0x5717: goto loc_5717;
        case 0x5718: goto loc_5718;
        case 0x5719: goto loc_5719;
        case 0x571a: goto loc_571a;
        case 0x571b: goto loc_571b;
        case 0x571c: goto loc_571c;
        case 0x571d: goto loc_571d;
        case 0x571e: goto loc_571e;
        case 0x571f: goto loc_571f;
        case 0x5720: goto loc_5720;
        default: break;
    }

loc_5710:
    /* RST $20 */
    /* 2f:5710 */     gb_push16(ctx, 0x5711);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5711:
    /* RST $20 */
    /* 2f:5711 */     gb_push16(ctx, 0x5712);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5712:
    /* RST $00 */
    /* 2f:5712 */     gb_push16(ctx, 0x5713);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5713:
    /* RST $00 */
    /* 2f:5713 */     gb_push16(ctx, 0x5714);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5714:
    /* RST $20 */
    /* 2f:5714 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5715:
    /* RST $20 */
    /* 2f:5715 */     gb_push16(ctx, 0x5716);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5716:
    /* RST $20 */
    /* 2f:5716 */     gb_push16(ctx, 0x5717);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5717:
    /* RST $20 */
    /* 2f:5717 */     gb_push16(ctx, 0x5718);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5718:
    /* RST $20 */
    /* 2f:5718 */     gb_push16(ctx, 0x5719);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5719:
    /* RST $20 */
    /* 2f:5719 */     gb_push16(ctx, 0x571a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571a:
    /* RST $20 */
    /* 2f:571a */     gb_push16(ctx, 0x571b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571b:
    /* RST $20 */
    /* 2f:571b */     gb_push16(ctx, 0x571c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571c:
    /* RST $20 */
    /* 2f:571c */     gb_push16(ctx, 0x571d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571d:
    /* RST $20 */
    /* 2f:571d */     gb_push16(ctx, 0x571e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571e:
    /* RST $38 */
    /* 2f:571e */     gb_push16(ctx, 0x571f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571f:
    /* RST $38 */
    /* 2f:571f */     gb_push16(ctx, 0x5720);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5720:
    /* JP $99c3 */
    /* 2f:5720 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5728 */
void func_2f_5728(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5728: goto loc_5728;
        case 0x5729: goto loc_5729;
        case 0x572a: goto loc_572a;
        case 0x572f: goto loc_572f;
        case 0x5730: goto loc_5730;
        default: break;
    }

loc_5728:
    /* RST $08 */
    /* 2f:5728 */     gb_push16(ctx, 0x5729);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5729:
    /* RST $08 */
    /* 2f:5729 */     gb_push16(ctx, 0x572a);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572a:
    /* SBC A,A */
    /* 2f:572a */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:572b */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2f:572c */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:572d */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:572e */     gb_push16(ctx, 0x572f);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572f:
    /* RST $38 */
    /* 2f:572f */     gb_push16(ctx, 0x5730);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5730:
    /* JP $99c3 */
    /* 2f:5730 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5738 */
void func_2f_5738(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5738: goto loc_5738;
        default: break;
    }

loc_5738:
    /* LD SP,HL */
    /* 2f:5738 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:5739 */     ctx->sp = ctx->hl;
    /* SBC A,C */
    /* 2f:573a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:573b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:573c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:5746 */
void func_2f_5746(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5746: goto loc_5746;
        case 0x574f: goto loc_574f;
        case 0x5750: goto loc_5750;
        case 0x575f: goto loc_575f;
        case 0x5760: goto loc_5760;
        default: break;
    }

loc_5746:
    /* SUB E */
    /* 2f:5746 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 2f:5747 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 2f:5748 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 2f:5749 */     gb_sub8(ctx, ctx->e);
    /* ADD A,C */
    /* 2f:574a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:574b */     gb_add8(ctx, ctx->c);
    /* DI */
    /* 2f:574c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 2f:574d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $38 */
    /* 2f:574e */     gb_push16(ctx, 0x574f);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_574f:
    /* RST $38 */
    /* 2f:574f */     gb_push16(ctx, 0x5750);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5750:
    /* ADD A,C */
    /* 2f:5750 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:5751 */     gb_add8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:5752 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:5753 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:5754 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:5755 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 2f:5756 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:5757 */     gb_add8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2f:5758 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:5759 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:575a */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:575b */     ctx->sp = ctx->hl;
    /* ADD A,E */
    /* 2f:575c */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:575d */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:575e */     gb_push16(ctx, 0x575f);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_575f:
    /* RST $38 */
    /* 2f:575f */     gb_push16(ctx, 0x5760);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5760:
    /* JP $99c3 */
    /* 2f:5760 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5763 */
void func_2f_5763(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5763: goto loc_5763;
        default: break;
    }

loc_5763:
    /* SBC A,C */
    /* 2f:5763 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:5764 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:5765 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,E */
    /* 2f:5766 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:5767 */     gb_add8(ctx, ctx->e);
    /* SBC A,C */
    /* 2f:5768 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5769 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:576a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:576b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:576c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:5770 */
void func_2f_5770(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5770: goto loc_5770;
        case 0x5777: goto loc_5777;
        case 0x5778: goto loc_5778;
        case 0x5779: goto loc_5779;
        case 0x577a: goto loc_577a;
        case 0x577b: goto loc_577b;
        case 0x577c: goto loc_577c;
        case 0x577d: goto loc_577d;
        case 0x577e: goto loc_577e;
        case 0x577f: goto loc_577f;
        case 0x5780: goto loc_5780;
        default: break;
    }

loc_5770:
    /* ADD A,C */
    /* 2f:5770 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:5771 */     gb_add8(ctx, ctx->c);
    /* LD SP,HL */
    /* 2f:5772 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:5773 */     ctx->sp = ctx->hl;
    /* DI */
    /* 2f:5774 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* DI */
    /* 2f:5775 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $20 */
    /* 2f:5776 */     gb_push16(ctx, 0x5777);
    ctx->pc = 0x20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5777:
    /* RST $20 */
    /* 2f:5777 */     gb_push16(ctx, 0x5778);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5778:
    /* RST $20 */
    /* 2f:5778 */     gb_push16(ctx, 0x5779);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5779:
    /* RST $20 */
    /* 2f:5779 */     gb_push16(ctx, 0x577a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577a:
    /* RST $20 */
    /* 2f:577a */     gb_push16(ctx, 0x577b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577b:
    /* RST $20 */
    /* 2f:577b */     gb_push16(ctx, 0x577c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577c:
    /* RST $20 */
    /* 2f:577c */     gb_push16(ctx, 0x577d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577d:
    /* RST $20 */
    /* 2f:577d */     gb_push16(ctx, 0x577e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577e:
    /* RST $38 */
    /* 2f:577e */     gb_push16(ctx, 0x577f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577f:
    /* RST $38 */
    /* 2f:577f */     gb_push16(ctx, 0x5780);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5780:
    /* JP $99c3 */
    /* 2f:5780 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5783 */
void func_2f_5783(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5783: goto loc_5783;
        default: break;
    }

loc_5783:
    /* SBC A,C */
    /* 2f:5783 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5784 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5785 */     gb_sbc8(ctx, ctx->c);
    /* JP $99c3 */
    /* 2f:5786 */     gb_tick(ctx, 16);
    ctx->pc = 0x99c3; return;
}

/* Function at 2f:5789 */
void func_2f_5789(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5789: goto loc_5789;
        default: break;
    }

loc_5789:
    /* SBC A,C */
    /* 2f:5789 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:578a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:578b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:578c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:5792 */
void func_2f_5792(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5792: goto loc_5792;
        default: break;
    }

loc_5792:
    /* SBC A,C */
    /* 2f:5792 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5793 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5794 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:5795 */     gb_sbc8(ctx, ctx->c);
    /* POP BC */
    /* 2f:5796 */     ctx->bc = gb_pop16(ctx);
    /* POP BC */
    /* 2f:5797 */     ctx->bc = gb_pop16(ctx);
    /* LD SP,HL */
    /* 2f:5798 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:5799 */     ctx->sp = ctx->hl;
    /* SBC A,C */
    /* 2f:579a */     gb_sbc8(ctx, ctx->c);
    /* SBC A,C */
    /* 2f:579b */     gb_sbc8(ctx, ctx->c);
    /* JP $ffc3 */
    /* 2f:579c */     gb_tick(ctx, 16);
    ctx->pc = 0xffc3; return;
}

/* Function at 2f:5875 */
void func_2f_5875(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5875: goto loc_5875;
        case 0x587d: goto loc_587d;
        case 0x587f: goto loc_587f;
        case 0x5880: goto loc_5880;
        case 0x5881: goto loc_5881;
        case 0x5882: goto loc_5882;
        case 0x5885: goto loc_5885;
        case 0x5887: goto loc_5887;
        case 0x5888: goto loc_5888;
        case 0x588c: goto loc_588c;
        case 0x588f: goto loc_588f;
        default: break;
    }

loc_5875:
    /* ADD A,C */
    /* 2f:5875 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 2f:5876 */     /* NOP */
    /* LD B,D */
    /* 2f:5877 */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5878 */     /* NOP */
    /* INC A */
    /* 2f:5879 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:587a */     /* NOP */
    /* JR 0 */
    /* 2f:587b */     gb_tick(ctx, 12);
    ctx->pc = 0x587d; return;
loc_587d:
    /* NOP */
    /* 2f:587d */     /* NOP */
    /* RST $38 */
    /* 2f:587e */     gb_push16(ctx, 0x587f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_587f:
    /* RST $38 */
    /* 2f:587f */     gb_push16(ctx, 0x5880);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5880:
    /* RST $08 */
    /* 2f:5880 */     gb_push16(ctx, 0x5881);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5881:
    /* RST $08 */
    /* 2f:5881 */     gb_push16(ctx, 0x5882);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5882:
    /* LD L,A */
    /* 2f:5882 */     ctx->l = ctx->a;
    /* DAA */
    /* 2f:5883 */     gb_daa(ctx);
    /* RST $38 */
    /* 2f:5884 */     gb_push16(ctx, 0x5885);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5885:
    /* RLCA */
    /* 2f:5885 */     gb_rlca(ctx);
    /* RST $38 */
    /* 2f:5886 */     gb_push16(ctx, 0x5887);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5887:
    /* DAA */
    /* 2f:5887 */     gb_daa(ctx);
    ctx->pc = 0x5888;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5888:
    /* DI */
    /* 2f:5888 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* CALL $cdc3 */
    /* 2f:5889 */     gb_push16(ctx, 0x588c);
    ctx->pc = 0xcdc3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_588c:
    /* POP HL */
    /* 2f:588c */     ctx->hl = gb_pop16(ctx);
    /* POP HL */
    /* 2f:588d */     ctx->hl = gb_pop16(ctx);
    /* RST $18 */
    /* 2f:588e */     gb_push16(ctx, 0x588f);
    ctx->pc = 0x18;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_588f:
    /* JP $c3c3 */
    /* 2f:588f */     gb_tick(ctx, 16);
    ctx->pc = 0xc3c3; return;
}

/* Function at 2f:58bc */
void func_2f_58bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58bc: goto loc_58bc;
        case 0x58bf: goto loc_58bf;
        case 0x58c0: goto loc_58c0;
        default: break;
    }

loc_58bc:
    /* CP L */
    /* 2f:58bc */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 2f:58bd */     gb_cp8(ctx, ctx->l);
    /* RST $38 */
    /* 2f:58be */     gb_push16(ctx, 0x58bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58bf:
    /* RST $38 */
    /* 2f:58bf */     gb_push16(ctx, 0x58c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c0:
    /* JP $81c3 */
    /* 2f:58c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 2f:5906 */
void func_2f_5906(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5906: goto loc_5906;
        case 0x590b: goto loc_590b;
        case 0x590f: goto loc_590f;
        case 0x5910: goto loc_5910;
        case 0x5927: goto loc_5927;
        default: break;
    }

loc_5906:
    /* LD A,(BC) */
    /* 2f:5906 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC H */
    /* 2f:5907 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,B */
    /* 2f:5908 */     ctx->b = ctx->b;
    /* JR Z,28 */
    /* 2f:5909 */     if (ctx->f_z) {
        ctx->pc = 0x5927;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x590b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_590b:
    /* INC E */
    /* 2f:590b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 2f:590c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:590d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 2f:590e */     gb_push16(ctx, 0x590f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_590f:
    /* RST $38 */
    /* 2f:590f */     gb_push16(ctx, 0x5910);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5910:
    /* JP $bdc3 */
    /* 2f:5910 */     gb_tick(ctx, 16);
    ctx->pc = 0xbdc3; return;
loc_5927:
    /* LD A,D */
    /* 2f:5927 */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 2f:5928 */     gb_add8(ctx, ctx->c);
    /* INC B */
    /* 2f:5929 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:592a */     gb_add8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2f:592b */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 2f:592c */     ctx->bc++;
    /* LD BC,$8387 */
    /* 2f:592d */     ctx->bc = 0x8387;
    ctx->pc = 0x5930;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5930 in bank 47 */
    return;
}

/* Function at 2f:5913 */
void func_2f_5913(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5913: goto loc_5913;
        case 0xff81: goto loc_ff81;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

loc_5913:
    /* ADD A,C */
    /* 2f:5913 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 2f:5914 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 2f:5915 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:5916 */     gb_add8(ctx, ctx->c);
    /* JP $ff81 */
    /* 2f:5917 */     gb_tick(ctx, 16);
    ctx->pc = 0xff81; return;
loc_ff81:
    /* LD B,(HL) */
    /* ff81 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,$28 */
    /* ff82 */     ctx->a = 0x28;
    ctx->pc = 0xff84;
    gb_tick(ctx, 16);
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

/* Function at 2f:5a02 */
void func_2f_5a02(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a02: goto loc_5a02;
        case 0x5a20: goto loc_5a20;
        case 0x5a40: goto loc_5a40;
        default: break;
    }

loc_5a02:
    /* LD B,D */
    /* 2f:5a02 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a03 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a04 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a05 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a06 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a20; return;
loc_5a20:
    /* NOP */
    /* 2f:5a20 */     /* NOP */
    /* NOP */
    /* 2f:5a21 */     /* NOP */
    /* LD B,D */
    /* 2f:5a22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a23 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a40; return;
loc_5a40:
    /* EI */
    /* 2f:5a40 */     ctx->ime_pending = 1;
    ctx->pc = 0x5a41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a41 in bank 47 */
    return;
}

/* Function at 2f:5a0a */
void func_2f_5a0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a0a: goto loc_5a0a;
        case 0x5a30: goto loc_5a30;
        case 0x5a50: goto loc_5a50;
        case 0x5a51: goto loc_5a51;
        default: break;
    }

loc_5a0a:
    /* INC H */
    /* 2f:5a0a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5a0c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a0d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5a0e */     /* NOP */
    /* NOP */
    /* 2f:5a0f */     /* NOP */
    /* NOP */
    /* 2f:5a10 */     /* NOP */
    /* NOP */
    /* 2f:5a11 */     /* NOP */
    /* LD B,D */
    /* 2f:5a12 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a13 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a14 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a16 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a30; return;
loc_5a30:
    /* NOP */
    /* 2f:5a30 */     /* NOP */
    /* NOP */
    /* 2f:5a31 */     /* NOP */
    /* LD B,D */
    /* 2f:5a32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a33 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a50; return;
loc_5a50:
    /* RST $18 */
    /* 2f:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* CP A */
    /* 2f:5a51 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:5a52 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2f:5a53 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 2f:5a54 */     ctx->e = ctx->a;
    /* CCF */
    /* 2f:5a55 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP L */
    /* 2f:5a56 */     gb_cp8(ctx, ctx->l);
    /* SBC A,A */
    /* 2f:5a57 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5a58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a58 in bank 47 */
    return;
}

/* Function at 2f:5a1a */
void func_2f_5a1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a1a: goto loc_5a1a;
        case 0x5a20: goto loc_5a20;
        case 0x5a40: goto loc_5a40;
        default: break;
    }

loc_5a1a:
    /* INC H */
    /* 2f:5a1a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a1b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5a1c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a1d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5a1e */     /* NOP */
    /* NOP */
    /* 2f:5a1f */     /* NOP */
    ctx->pc = 0x5a20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a20:
    /* NOP */
    /* 2f:5a20 */     /* NOP */
    /* NOP */
    /* 2f:5a21 */     /* NOP */
    /* LD B,D */
    /* 2f:5a22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a23 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a40; return;
loc_5a40:
    /* EI */
    /* 2f:5a40 */     ctx->ime_pending = 1;
    ctx->pc = 0x5a41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a41 in bank 47 */
    return;
}

/* Function at 2f:5a2a */
void func_2f_5a2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a2a: goto loc_5a2a;
        case 0x5a30: goto loc_5a30;
        case 0x5a50: goto loc_5a50;
        case 0x5a51: goto loc_5a51;
        default: break;
    }

loc_5a2a:
    /* INC H */
    /* 2f:5a2a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a2b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5a2c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a2d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5a2e */     /* NOP */
    /* NOP */
    /* 2f:5a2f */     /* NOP */
    ctx->pc = 0x5a30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a30:
    /* NOP */
    /* 2f:5a30 */     /* NOP */
    /* NOP */
    /* 2f:5a31 */     /* NOP */
    /* LD B,D */
    /* 2f:5a32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5a33 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5a34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5a35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5a36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a50; return;
loc_5a50:
    /* RST $18 */
    /* 2f:5a50 */     gb_push16(ctx, 0x5a51);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a51:
    /* CP A */
    /* 2f:5a51 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 2f:5a52 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 2f:5a53 */     ctx->a = ctx->a;
    /* LD E,A */
    /* 2f:5a54 */     ctx->e = ctx->a;
    /* CCF */
    /* 2f:5a55 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP L */
    /* 2f:5a56 */     gb_cp8(ctx, ctx->l);
    /* SBC A,A */
    /* 2f:5a57 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5a58;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5a58 in bank 47 */
    return;
}

/* Function at 2f:5a59 */
void func_2f_5a59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a59: goto loc_5a59;
        case 0x5a5c: goto loc_5a5c;
        case 0x5a74: goto loc_5a74;
        case 0x5a75: goto loc_5a75;
        case 0x5a77: goto loc_5a77;
        case 0x5a79: goto loc_5a79;
        case 0x5a7b: goto loc_5a7b;
        case 0x5a7d: goto loc_5a7d;
        case 0x5a7f: goto loc_5a7f;
        case 0x5a8c: goto loc_5a8c;
        case 0x5aa2: goto loc_5aa2;
        case 0x5aa5: goto loc_5aa5;
        case 0x5aa7: goto loc_5aa7;
        case 0x5aa9: goto loc_5aa9;
        case 0x5aab: goto loc_5aab;
        case 0x5aad: goto loc_5aad;
        case 0x5aaf: goto loc_5aaf;
        case 0x5ab1: goto loc_5ab1;
        case 0x5ab2: goto loc_5ab2;
        case 0x5ab5: goto loc_5ab5;
        case 0x5ab7: goto loc_5ab7;
        case 0x5ab9: goto loc_5ab9;
        case 0x5abb: goto loc_5abb;
        case 0x5abd: goto loc_5abd;
        case 0x5abf: goto loc_5abf;
        case 0x5ade: goto loc_5ade;
        case 0x5ae1: goto loc_5ae1;
        case 0x5ae3: goto loc_5ae3;
        case 0x5aed: goto loc_5aed;
        case 0x5aef: goto loc_5aef;
        case 0x5af2: goto loc_5af2;
        case 0x5b20: goto loc_5b20;
        case 0x5b40: goto loc_5b40;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5a59:
    /* POP DE */
    /* 2f:5a59 */     ctx->de = gb_pop16(ctx);
    /* LD E,A */
    /* 2f:5a5a */     ctx->e = ctx->a;
    /* RST $18 */
    /* 2f:5a5b */     gb_push16(ctx, 0x5a5c);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a5c:
    /* SBC A,H */
    /* 2f:5a5c */     gb_sbc8(ctx, ctx->h);
    /* OR A */
    /* 2f:5a5d */     gb_or8(ctx, ctx->a);
    /* LD A,(HL+) */
    /* 2f:5a5e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:5a5e */     ctx->hl++;
    /* LD A,E */
    /* 2f:5a5f */     ctx->a = ctx->e;
    /* RRCA */
    /* 2f:5a60 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:5a61 */     gb_rrca(ctx);
    /* JR 16 */
    /* 2f:5a62 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a74; return;
loc_5a74:
    /* RST $38 */
    /* 2f:5a74 */     gb_push16(ctx, 0x5a75);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a75:
    /* NOP */
    /* 2f:5a75 */     /* NOP */
    /* RST $38 */
    /* 2f:5a76 */     gb_push16(ctx, 0x5a77);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a77:
    /* NOP */
    /* 2f:5a77 */     /* NOP */
    /* RST $38 */
    /* 2f:5a78 */     gb_push16(ctx, 0x5a79);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a79:
    /* NOP */
    /* 2f:5a79 */     /* NOP */
    /* RST $38 */
    /* 2f:5a7a */     gb_push16(ctx, 0x5a7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7b:
    /* NOP */
    /* 2f:5a7b */     /* NOP */
    /* RST $38 */
    /* 2f:5a7c */     gb_push16(ctx, 0x5a7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7d:
    /* NOP */
    /* 2f:5a7d */     /* NOP */
    /* RST $38 */
    /* 2f:5a7e */     gb_push16(ctx, 0x5a7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a7f:
    /* NOP */
    /* 2f:5a7f */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2f:5a80 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR 8 */
    /* 2f:5a82 */     gb_tick(ctx, 12);
    ctx->pc = 0x5a8c; return;
loc_5a8c:
    /* POP DE */
    /* 2f:5a8c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:5a8d */     gb_rrca(ctx);
    /* POP DE */
    /* 2f:5a8e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:5a8f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 2f:5a90 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a91 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a93 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a95 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a97 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a99 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a9b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:5a9d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$ff) */
    /* 2f:5a9f */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $38 */
    /* 2f:5aa1 */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa2:
    /* NOP */
    /* 2f:5aa2 */     /* NOP */
    /* NOP */
    /* 2f:5aa3 */     /* NOP */
    /* RST $38 */
    /* 2f:5aa4 */     gb_push16(ctx, 0x5aa5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa5:
    /* NOP */
    /* 2f:5aa5 */     /* NOP */
    /* RST $38 */
    /* 2f:5aa6 */     gb_push16(ctx, 0x5aa7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa7:
    /* NOP */
    /* 2f:5aa7 */     /* NOP */
    /* RST $38 */
    /* 2f:5aa8 */     gb_push16(ctx, 0x5aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa9:
    /* NOP */
    /* 2f:5aa9 */     /* NOP */
    /* RST $38 */
    /* 2f:5aaa */     gb_push16(ctx, 0x5aab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aab:
    /* NOP */
    /* 2f:5aab */     /* NOP */
    /* RST $38 */
    /* 2f:5aac */     gb_push16(ctx, 0x5aad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aad:
    /* NOP */
    /* 2f:5aad */     /* NOP */
    /* RST $38 */
    /* 2f:5aae */     gb_push16(ctx, 0x5aaf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aaf:
    /* NOP */
    /* 2f:5aaf */     /* NOP */
    /* RST $38 */
    /* 2f:5ab0 */     gb_push16(ctx, 0x5ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab1:
    /* RST $38 */
    /* 2f:5ab1 */     gb_push16(ctx, 0x5ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab2:
    /* NOP */
    /* 2f:5ab2 */     /* NOP */
    /* NOP */
    /* 2f:5ab3 */     /* NOP */
    /* RST $38 */
    /* 2f:5ab4 */     gb_push16(ctx, 0x5ab5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab5:
    /* NOP */
    /* 2f:5ab5 */     /* NOP */
    /* RST $38 */
    /* 2f:5ab6 */     gb_push16(ctx, 0x5ab7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab7:
    /* NOP */
    /* 2f:5ab7 */     /* NOP */
    /* RST $38 */
    /* 2f:5ab8 */     gb_push16(ctx, 0x5ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab9:
    /* NOP */
    /* 2f:5ab9 */     /* NOP */
    /* RST $38 */
    /* 2f:5aba */     gb_push16(ctx, 0x5abb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abb:
    /* NOP */
    /* 2f:5abb */     /* NOP */
    /* RST $38 */
    /* 2f:5abc */     gb_push16(ctx, 0x5abd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abd:
    /* NOP */
    /* 2f:5abd */     /* NOP */
    /* RST $38 */
    /* 2f:5abe */     gb_push16(ctx, 0x5abf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5abf:
    /* NOP */
    /* 2f:5abf */     /* NOP */
    /* NOP */
    /* 2f:5ac0 */     /* NOP */
    /* NOP */
    /* 2f:5ac1 */     /* NOP */
    /* NOP */
    /* 2f:5ac2 */     /* NOP */
    /* NOP */
    /* 2f:5ac3 */     /* NOP */
    /* JR 24 */
    /* 2f:5ac4 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ade; return;
loc_5ade:
    /* ADD A,B */
    /* 2f:5ade */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:5adf */     gb_add8(ctx, ctx->b);
    /* RST $28 */
    /* 2f:5ae0 */     gb_push16(ctx, 0x5ae1);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ae1:
    /* NOP */
    /* 2f:5ae1 */     /* NOP */
    /* RST $00 */
    /* 2f:5ae2 */     gb_push16(ctx, 0x5ae3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ae3:
    /* NOP */
    /* 2f:5ae3 */     /* NOP */
    /* CP E */
    /* 2f:5ae4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:5ae5 */     /* NOP */
    /* LD A,H */
    /* 2f:5ae6 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:5ae7 */     /* NOP */
    /* LD A,H */
    /* 2f:5ae8 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:5ae9 */     /* NOP */
    /* CP E */
    /* 2f:5aea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:5aeb */     /* NOP */
    /* RST $00 */
    /* 2f:5aec */     gb_push16(ctx, 0x5aed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aed:
    /* NOP */
    /* 2f:5aed */     /* NOP */
    /* RST $28 */
    /* 2f:5aee */     gb_push16(ctx, 0x5aef);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aef:
    /* NOP */
    /* 2f:5aef */     /* NOP */
    /* NOP */
    /* 2f:5af0 */     /* NOP */
    /* NOP */
    /* 2f:5af1 */     /* NOP */
    ctx->pc = 0x5af2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5af2:
    /* LD A,(HL) */
    /* 2f:5af2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:5af3 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:5af6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:5af7 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:5afa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$0100 */
    /* 2f:5afb */     ctx->bc = 0x0100;
    /* NOP */
    /* 2f:5afe */     /* NOP */
    /* LD A,A */
    /* 2f:5aff */     ctx->a = ctx->a;
    /* NOP */
    /* 2f:5b00 */     /* NOP */
    /* NOP */
    /* 2f:5b01 */     /* NOP */
    /* LD B,D */
    /* 2f:5b02 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b03 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b04 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b05 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b06 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b20; return;
loc_5b20:
    /* NOP */
    /* 2f:5b20 */     /* NOP */
    /* NOP */
    /* 2f:5b21 */     /* NOP */
    /* LD B,D */
    /* 2f:5b22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b23 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b40; return;
loc_5b40:
    /* SBC A,A */
    /* 2f:5b40 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2f:5b41 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 2f:5b42 */     /* NOP */
    /* NOP */
    /* 2f:5b43 */     /* NOP */
    /* POP DE */
    /* 2f:5b44 */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 2f:5b45 */     gb_sub8(ctx, ctx->c);
    /* LD E,E */
    /* 2f:5b46 */     ctx->e = ctx->e;
    /* LD E,E */
    /* 2f:5b47 */     ctx->e = ctx->e;
    /* LD E,A */
    /* 2f:5b48 */     ctx->e = ctx->a;
    /* LD D,L */
    /* 2f:5b49 */     ctx->d = ctx->l;
    /* PUSH DE */
    /* 2f:5b4a */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 2f:5b4b */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 2f:5b4c */     ctx->d = ctx->c;
    /* LD D,C */
    /* 2f:5b4d */     ctx->d = ctx->c;
    /* NOP */
    /* 2f:5b4e */     /* NOP */
    /* NOP */
    /* 2f:5b4f */     /* NOP */
    ctx->pc = 0x5b50;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b50:
    /* LD SP,HL */
    /* 2f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 47 */
    return;
}

/* Function at 2f:5b0a */
void func_2f_5b0a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b0a: goto loc_5b0a;
        case 0x5b30: goto loc_5b30;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b0a:
    /* INC H */
    /* 2f:5b0a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5b0c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b0d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5b0e */     /* NOP */
    /* NOP */
    /* 2f:5b0f */     /* NOP */
    /* NOP */
    /* 2f:5b10 */     /* NOP */
    /* NOP */
    /* 2f:5b11 */     /* NOP */
    /* LD B,D */
    /* 2f:5b12 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b13 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b14 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b16 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b30; return;
loc_5b30:
    /* NOP */
    /* 2f:5b30 */     /* NOP */
    /* NOP */
    /* 2f:5b31 */     /* NOP */
    /* LD B,D */
    /* 2f:5b32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b33 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b50; return;
loc_5b50:
    /* LD SP,HL */
    /* 2f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 47 */
    return;
}

/* Function at 2f:5b1a */
void func_2f_5b1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b1a: goto loc_5b1a;
        case 0x5b20: goto loc_5b20;
        case 0x5b40: goto loc_5b40;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b1a:
    /* INC H */
    /* 2f:5b1a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b1b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5b1c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b1d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5b1e */     /* NOP */
    /* NOP */
    /* 2f:5b1f */     /* NOP */
    ctx->pc = 0x5b20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b20:
    /* NOP */
    /* 2f:5b20 */     /* NOP */
    /* NOP */
    /* 2f:5b21 */     /* NOP */
    /* LD B,D */
    /* 2f:5b22 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b23 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b24 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b25 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b26 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b40; return;
loc_5b40:
    /* SBC A,A */
    /* 2f:5b40 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 2f:5b41 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 2f:5b42 */     /* NOP */
    /* NOP */
    /* 2f:5b43 */     /* NOP */
    /* POP DE */
    /* 2f:5b44 */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 2f:5b45 */     gb_sub8(ctx, ctx->c);
    /* LD E,E */
    /* 2f:5b46 */     ctx->e = ctx->e;
    /* LD E,E */
    /* 2f:5b47 */     ctx->e = ctx->e;
    /* LD E,A */
    /* 2f:5b48 */     ctx->e = ctx->a;
    /* LD D,L */
    /* 2f:5b49 */     ctx->d = ctx->l;
    /* PUSH DE */
    /* 2f:5b4a */     gb_push16(ctx, ctx->de);
    /* PUSH DE */
    /* 2f:5b4b */     gb_push16(ctx, ctx->de);
    /* LD D,C */
    /* 2f:5b4c */     ctx->d = ctx->c;
    /* LD D,C */
    /* 2f:5b4d */     ctx->d = ctx->c;
    /* NOP */
    /* 2f:5b4e */     /* NOP */
    /* NOP */
    /* 2f:5b4f */     /* NOP */
    ctx->pc = 0x5b50;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5b50:
    /* LD SP,HL */
    /* 2f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 47 */
    return;
}

/* Function at 2f:5b2a */
void func_2f_5b2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b2a: goto loc_5b2a;
        case 0x5b30: goto loc_5b30;
        case 0x5b50: goto loc_5b50;
        default: break;
    }

loc_5b2a:
    /* INC H */
    /* 2f:5b2a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b2b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5b2c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b2d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5b2e */     /* NOP */
    /* NOP */
    /* 2f:5b2f */     /* NOP */
    ctx->pc = 0x5b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b30:
    /* NOP */
    /* 2f:5b30 */     /* NOP */
    /* NOP */
    /* 2f:5b31 */     /* NOP */
    /* LD B,D */
    /* 2f:5b32 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5b33 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5b34 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5b35 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5b36 */     gb_tick(ctx, 12);
    ctx->pc = 0x5b50; return;
loc_5b50:
    /* LD SP,HL */
    /* 2f:5b50 */     ctx->sp = ctx->hl;
    ctx->pc = 0x5b51;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5b51 in bank 47 */
    return;
}

/* Function at 2f:5bbe */
void func_2f_5bbe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bbe: goto loc_5bbe;
        case 0x5bf0: goto loc_5bf0;
        case 0x5c01: goto loc_5c01;
        case 0x5c06: goto loc_5c06;
        case 0x5c07: goto loc_5c07;
        case 0x5c08: goto loc_5c08;
        case 0x5c0a: goto loc_5c0a;
        default: break;
    }

loc_5bbe:
    /* CP A */
    /* 2f:5bbe */     gb_cp8(ctx, ctx->a);
    /* LD H,C */
    /* 2f:5bbf */     ctx->h = ctx->c;
    /* LD L,D */
    /* 2f:5bc0 */     ctx->l = ctx->d;
    /* LD D,(HL) */
    /* 2f:5bc1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 2f:5bc2 */     ctx->l = ctx->d;
    /* LD D,(HL) */
    /* 2f:5bc3 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 2f:5bc4 */     ctx->a = ctx->d;
    /* LD B,(HL) */
    /* 2f:5bc5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD L,E */
    /* 2f:5bc6 */     ctx->l = ctx->e;
    /* LD D,(HL) */
    /* 2f:5bc7 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD L,D */
    /* 2f:5bc8 */     ctx->l = ctx->d;
    /* LD D,A */
    /* 2f:5bc9 */     ctx->d = ctx->a;
    /* LD A,D */
    /* 2f:5bca */     ctx->a = ctx->d;
    /* LD D,A */
    /* 2f:5bcb */     ctx->d = ctx->a;
    /* DEC A */
    /* 2f:5bcc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$00 */
    /* 2f:5bcd */     ctx->a = 0x00;
    /* NOP */
    /* 2f:5bcf */     /* NOP */
    /* NOP */
    /* 2f:5bd0 */     /* NOP */
    /* NOP */
    /* 2f:5bd1 */     /* NOP */
    /* LD B,D */
    /* 2f:5bd2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5bd3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5bd4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5bd5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5bd6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5bf0; return;
loc_5bf0:
    /* CP $ff */
    /* 2f:5bf0 */     gb_cp8(ctx, 0xff);
    /* LD BC,$3d01 */
    /* 2f:5bf2 */     ctx->bc = 0x3d01;
    /* ADD HL,DE */
    /* 2f:5bf5 */     gb_add16(ctx, ctx->de);
    /* AND L */
    /* 2f:5bf6 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 2f:5bf7 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 2f:5bf8 */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 2f:5bf9 */     gb_and8(ctx, ctx->l);
    /* DEC A */
    /* 2f:5bfa */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 2f:5bfb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND L */
    /* 2f:5bfc */     gb_and8(ctx, ctx->l);
    /* AND L */
    /* 2f:5bfd */     gb_and8(ctx, ctx->l);
    /* LD BC,$0301 */
    /* 2f:5bfe */     ctx->bc = 0x0301;
    ctx->pc = 0x5c01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5c01:
    /* RRCA */
    /* 2f:5c01 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:5c02 */     gb_rrca(ctx);
    /* CCF */
    /* 2f:5c03 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2f:5c04 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 2f:5c05 */     ctx->a = ctx->a;
    ctx->pc = 0x5c06;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c06:
    /* JR C,-1 */
    /* 2f:5c06 */     if (ctx->f_c) {
        ctx->pc = 0x5c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5c08; /* fallthrough */
loc_5c07:
    /* RST $38 */
    /* 2f:5c07 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c08:
    /* JR C,-9 */
    /* 2f:5c08 */     if (ctx->f_c) {
        ctx->pc = 0x5c01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c0a:
    /* DEC SP */
    /* 2f:5c0a */     ctx->sp--;
    ctx->pc = 0x5c0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c0b in bank 47 */
    return;
}

/* Function at 2f:5bda */
void func_2f_5bda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bda: goto loc_5bda;
        case 0x5c00: goto loc_5c00;
        case 0x5c01: goto loc_5c01;
        case 0x5c06: goto loc_5c06;
        case 0x5c07: goto loc_5c07;
        case 0x5c08: goto loc_5c08;
        case 0x5c0a: goto loc_5c0a;
        default: break;
    }

loc_5bda:
    /* INC H */
    /* 2f:5bda */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5bdb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5bdc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5bdd */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5bde */     /* NOP */
    /* NOP */
    /* 2f:5bdf */     /* NOP */
    /* NOP */
    /* 2f:5be0 */     /* NOP */
    /* NOP */
    /* 2f:5be1 */     /* NOP */
    /* LD B,D */
    /* 2f:5be2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5be3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5be4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5be5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5be6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c00; return;
loc_5c00:
    /* INC BC */
    /* 2f:5c00 */     ctx->bc++;
    ctx->pc = 0x5c01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c01:
    /* RRCA */
    /* 2f:5c01 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:5c02 */     gb_rrca(ctx);
    /* CCF */
    /* 2f:5c03 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC E */
    /* 2f:5c04 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 2f:5c05 */     ctx->a = ctx->a;
    ctx->pc = 0x5c06;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c06:
    /* JR C,-1 */
    /* 2f:5c06 */     if (ctx->f_c) {
        ctx->pc = 0x5c07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5c08; /* fallthrough */
loc_5c07:
    /* RST $38 */
    /* 2f:5c07 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c08:
    /* JR C,-9 */
    /* 2f:5c08 */     if (ctx->f_c) {
        ctx->pc = 0x5c01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c0a:
    /* DEC SP */
    /* 2f:5c0a */     ctx->sp--;
    ctx->pc = 0x5c0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c0b in bank 47 */
    return;
}

/* Function at 2f:5dfe */
void func_2f_5dfe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dfe: goto loc_5dfe;
        case 0x5dff: goto loc_5dff;
        case 0x5e00: goto loc_5e00;
        case 0x5e17: goto loc_5e17;
        case 0x5e21: goto loc_5e21;
        case 0x5e22: goto loc_5e22;
        case 0x5e27: goto loc_5e27;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e33: goto loc_5e33;
        case 0x5e34: goto loc_5e34;
        case 0x5e37: goto loc_5e37;
        case 0x5e39: goto loc_5e39;
        default: break;
    }

loc_5dfe:
    /* LDH A,($FF00+$c0) */
    /* 2f:5dfe */     ctx->a = gb_read8(ctx, 0xffc0);
    ctx->pc = 0x5e00;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_5e00; /* fallthrough */
loc_5dff:
    /* RET NZ */
    /* 2f:5dff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e00:
    /* LD BC,$0601 */
    /* 2f:5e00 */     ctx->bc = 0x0601;
    /* RLCA */
    /* 2f:5e03 */     gb_rlca(ctx);
    /* DEC BC */
    /* 2f:5e04 */     ctx->bc--;
    /* INC C */
    /* 2f:5e05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,$18 */
    /* 2f:5e06 */     ctx->d = 0x18;
    /* RLA */
    /* 2f:5e08 */     gb_rla(ctx);
    /* JR 35 */
    /* 2f:5e09 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e2e; return;
loc_5e17:
    /* RLCA */
    /* 2f:5e17 */     gb_rlca(ctx);
    /* LD HL,SP+10 */
    /* 2f:5e18 */     gb_ld_hl_sp_n(ctx, 10);
    /* LDH A,(C) */
    /* 2f:5e1a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5e1b in bank 47 */
    return;
loc_5e21:
    /* RST $38 */
    /* 2f:5e21 */     gb_push16(ctx, 0x5e22);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e22:
    /* LD A,A */
    /* 2f:5e22 */     ctx->a = ctx->a;
    /* STOP */
    /* 2f:5e23 */     gb_stop(ctx);
    /* JR NZ,-16 */
    /* 2f:5e25 */     if (!ctx->f_z) {
        ctx->pc = 0x5e17;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e27:
    /* LDH ($FF00+$1f),A */
    /* 2f:5e27 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD D,B */
    /* 2f:5e29 */     ctx->d = ctx->b;
    /* LD C,A */
    /* 2f:5e2a */     ctx->c = ctx->a;
    /* CPL */
    /* 2f:5e2b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SRA r */
    /* 2f:5e2c */     ctx->h = gb_sra(ctx, ctx->h);
    ctx->pc = 0x5e2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e2e:
    /* LD E,$c8 */
    /* 2f:5e2e */     ctx->e = 0xc8;
    /* NOP */
    /* 2f:5e30 */     /* NOP */
    /* NOP */
    /* 2f:5e31 */     /* NOP */
    /* RET NZ */
    /* 2f:5e32 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e33:
    /* RET NZ */
    /* 2f:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e34:
    /* OR B */
    /* 2f:5e34 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2f:5e35 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 2f:5e36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e37;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e37:
    /* JR C,-24 */
    /* 2f:5e37 */     if (ctx->f_c) {
        ctx->pc = 0x5e21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e39:
    /* JR -60 */
    /* 2f:5e39 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dff; return;
}

/* Function at 2f:5e1d */
void func_2f_5e1d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dff: goto loc_5dff;
        case 0x5e00: goto loc_5e00;
        case 0x5e17: goto loc_5e17;
        case 0x5e1d: goto loc_5e1d;
        case 0x5e21: goto loc_5e21;
        case 0x5e22: goto loc_5e22;
        case 0x5e27: goto loc_5e27;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e33: goto loc_5e33;
        case 0x5e34: goto loc_5e34;
        case 0x5e37: goto loc_5e37;
        case 0x5e39: goto loc_5e39;
        default: break;
    }

loc_5dff:
    /* RET NZ */
    /* 2f:5dff */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e00:
    /* LD BC,$0601 */
    /* 2f:5e00 */     ctx->bc = 0x0601;
    /* RLCA */
    /* 2f:5e03 */     gb_rlca(ctx);
    /* DEC BC */
    /* 2f:5e04 */     ctx->bc--;
    /* INC C */
    /* 2f:5e05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD D,$18 */
    /* 2f:5e06 */     ctx->d = 0x18;
    /* RLA */
    /* 2f:5e08 */     gb_rla(ctx);
    /* JR 35 */
    /* 2f:5e09 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e2e; return;
loc_5e17:
    /* RLCA */
    /* 2f:5e17 */     gb_rlca(ctx);
    /* LD HL,SP+10 */
    /* 2f:5e18 */     gb_ld_hl_sp_n(ctx, 10);
    /* LDH A,(C) */
    /* 2f:5e1a */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    ctx->pc = 0x5e1b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5e1b in bank 47 */
    return;
loc_5e1d:
    /* INC (HL) */
    /* 2f:5e1d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,B */
    /* 2f:5e1e */     ctx->a = ctx->b;
    /* INC DE */
    /* 2f:5e1f */     ctx->de++;
    /* RST $38 */
    /* 2f:5e20 */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e21:
    /* RST $38 */
    /* 2f:5e21 */     gb_push16(ctx, 0x5e22);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e22:
    /* LD A,A */
    /* 2f:5e22 */     ctx->a = ctx->a;
    /* STOP */
    /* 2f:5e23 */     gb_stop(ctx);
    /* JR NZ,-16 */
    /* 2f:5e25 */     if (!ctx->f_z) {
        ctx->pc = 0x5e17;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e27:
    /* LDH ($FF00+$1f),A */
    /* 2f:5e27 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD D,B */
    /* 2f:5e29 */     ctx->d = ctx->b;
    /* LD C,A */
    /* 2f:5e2a */     ctx->c = ctx->a;
    /* CPL */
    /* 2f:5e2b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SRA r */
    /* 2f:5e2c */     ctx->h = gb_sra(ctx, ctx->h);
    ctx->pc = 0x5e2e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e2e:
    /* LD E,$c8 */
    /* 2f:5e2e */     ctx->e = 0xc8;
    /* NOP */
    /* 2f:5e30 */     /* NOP */
    /* NOP */
    /* 2f:5e31 */     /* NOP */
    /* RET NZ */
    /* 2f:5e32 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e33:
    /* RET NZ */
    /* 2f:5e33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e34:
    /* OR B */
    /* 2f:5e34 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 2f:5e35 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 2f:5e36 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5e37;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5e37:
    /* JR C,-24 */
    /* 2f:5e37 */     if (ctx->f_c) {
        ctx->pc = 0x5e21;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e39:
    /* JR -60 */
    /* 2f:5e39 */     gb_tick(ctx, 12);
    ctx->pc = 0x5dff; return;
}

/* Function at 2f:5e72 */
void func_2f_5e72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e72: goto loc_5e72;
        case 0x5e77: goto loc_5e77;
        default: break;
    }

loc_5e72:
    /* LD B,$fc */
    /* 2f:5e72 */     ctx->b = 0xfc;
    /* LD E,$fc */
    /* 2f:5e74 */     ctx->e = 0xfc;
    /* RST $28 */
    /* 2f:5e76 */     gb_push16(ctx, 0x5e77);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e77:
    /* LDH A,(C) */
    /* 2f:5e77 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RETI */
    /* 2f:5e78 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5e79 in bank 47 */
    return;
}

/* Function at 2f:5e9d */
void func_2f_5e9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e9d: goto loc_5e9d;
        case 0x5ec0: goto loc_5ec0;
        case 0x5ec1: goto loc_5ec1;
        case 0x5ec3: goto loc_5ec3;
        case 0x5ec9: goto loc_5ec9;
        case 0x5ecb: goto loc_5ecb;
        case 0x5ecd: goto loc_5ecd;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed1: goto loc_5ed1;
        case 0x5ed3: goto loc_5ed3;
        case 0x5ed5: goto loc_5ed5;
        case 0x5ed9: goto loc_5ed9;
        case 0x5edd: goto loc_5edd;
        default: break;
    }

loc_5e9d:
    /* INC (HL) */
    /* 2f:5e9d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,B */
    /* 2f:5e9e */     ctx->a = ctx->b;
    /* INC DE */
    /* 2f:5e9f */     ctx->de++;
    /* NOP */
    /* 2f:5ea0 */     /* NOP */
    /* NOP */
    /* 2f:5ea1 */     /* NOP */
    /* LD B,D */
    /* 2f:5ea2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ea3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5ea4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ea5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5ea6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ec0; return;
loc_5ec0:
    /* RST $38 */
    /* 2f:5ec0 */     gb_push16(ctx, 0x5ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec1:
    /* ADD A,A */
    /* 2f:5ec1 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:5ec2 */     gb_push16(ctx, 0x5ec3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec3:
    /* LD HL,SP+-1 */
    /* 2f:5ec3 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 2f:5ec5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-57 */
    /* 2f:5ec6 */     gb_ld_hl_sp_n(ctx, -57);
    /* RST $00 */
    /* 2f:5ec8 */     gb_push16(ctx, 0x5ec9);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec9:
    /* LD A,B */
    /* 2f:5ec9 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2f:5eca */     gb_push16(ctx, 0x5ecb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ecb:
    /* LD B,E */
    /* 2f:5ecb */     ctx->b = ctx->e;
    /* RST $38 */
    /* 2f:5ecc */     gb_push16(ctx, 0x5ecd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ecd:
    /* CP $ff */
    /* 2f:5ecd */     gb_cp8(ctx, 0xff);
    /* ADD A,B */
    /* 2f:5ecf */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x5ed0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ed0:
    /* RST $38 */
    /* 2f:5ed0 */     gb_push16(ctx, 0x5ed1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed1:
    /* POP HL */
    /* 2f:5ed1 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:5ed2 */     gb_push16(ctx, 0x5ed3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed3:
    /* RRA */
    /* 2f:5ed3 */     gb_rra(ctx);
    /* RST $38 */
    /* 2f:5ed4 */     gb_push16(ctx, 0x5ed5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed5:
    /* LD BC,$8779 */
    /* 2f:5ed5 */     ctx->bc = 0x8779;
    /* RST $08 */
    /* 2f:5ed8 */     gb_push16(ctx, 0x5ed9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed9:
    /* LD SP,$ffff */
    /* 2f:5ed9 */     ctx->sp = 0xffff;
    /* RST $38 */
    /* 2f:5edc */     gb_push16(ctx, 0x5edd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5edd:
    /* LD (BC),A */
    /* 2f:5edd */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5ede;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 47 */
    return;
}

/* Function at 2f:5eaa */
void func_2f_5eaa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eaa: goto loc_5eaa;
        case 0x5ed0: goto loc_5ed0;
        case 0x5ed1: goto loc_5ed1;
        case 0x5ed3: goto loc_5ed3;
        case 0x5ed5: goto loc_5ed5;
        case 0x5ed9: goto loc_5ed9;
        case 0x5edd: goto loc_5edd;
        default: break;
    }

loc_5eaa:
    /* INC H */
    /* 2f:5eaa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5eab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5eac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ead */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5eae */     /* NOP */
    /* NOP */
    /* 2f:5eaf */     /* NOP */
    /* NOP */
    /* 2f:5eb0 */     /* NOP */
    /* NOP */
    /* 2f:5eb1 */     /* NOP */
    /* LD B,D */
    /* 2f:5eb2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5eb3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5eb4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5eb5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5eb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ed0; return;
loc_5ed0:
    /* RST $38 */
    /* 2f:5ed0 */     gb_push16(ctx, 0x5ed1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed1:
    /* POP HL */
    /* 2f:5ed1 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:5ed2 */     gb_push16(ctx, 0x5ed3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed3:
    /* RRA */
    /* 2f:5ed3 */     gb_rra(ctx);
    /* RST $38 */
    /* 2f:5ed4 */     gb_push16(ctx, 0x5ed5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed5:
    /* LD BC,$8779 */
    /* 2f:5ed5 */     ctx->bc = 0x8779;
    /* RST $08 */
    /* 2f:5ed8 */     gb_push16(ctx, 0x5ed9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ed9:
    /* LD SP,$ffff */
    /* 2f:5ed9 */     ctx->sp = 0xffff;
    /* RST $38 */
    /* 2f:5edc */     gb_push16(ctx, 0x5edd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5edd:
    /* LD (BC),A */
    /* 2f:5edd */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x5ede;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ede in bank 47 */
    return;
}

/* Function at 2f:5ee2 */
void func_2f_5ee2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ee2: goto loc_5ee2;
        case 0x5eea: goto loc_5eea;
        case 0x5f10: goto loc_5f10;
        default: break;
    }

loc_5ee2:
    /* XOR L */
    /* 2f:5ee2 */     gb_xor8(ctx, ctx->l);
    /* INC L */
    /* 2f:5ee3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,D */
    /* 2f:5ee4 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 2f:5ee5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADC A,C */
    /* 2f:5ee6 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:5ee7 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 2f:5ee8 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:5ee9 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5eea:
    /* CP L */
    /* 2f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 2f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 2f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:5ef0 */     /* NOP */
    /* NOP */
    /* 2f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 2f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5f10:
    /* LD L,H */
    /* 2f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 2f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
}

/* Function at 2f:5efa */
void func_2f_5efa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eea: goto loc_5eea;
        case 0x5efa: goto loc_5efa;
        case 0x5f03: goto loc_5f03;
        case 0x5f0e: goto loc_5f0e;
        case 0x5f10: goto loc_5f10;
        default: break;
    }

loc_5eea:
    /* CP L */
    /* 2f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 2f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 2f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:5ef0 */     /* NOP */
    /* NOP */
    /* 2f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 2f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5efa:
    /* INC H */
    /* 2f:5efa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5efb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5efc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5efd */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5efe */     /* NOP */
    /* NOP */
    /* 2f:5eff */     /* NOP */
    /* LD C,B */
    /* 2f:5f00 */     ctx->c = ctx->b;
    /* LD (HL),B */
    /* 2f:5f01 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET C */
    /* 2f:5f02 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5f03;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5f03:
    /* LD H,B */
    /* 2f:5f03 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 2f:5f04 */     gb_sbc8(ctx, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 2f:5f05 */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 2f:5f07 */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$8f),A */
    /* 2f:5f09 */     gb_write8(ctx, 0xff8f, ctx->a);
    /* LDH A,($FF00+$86) */
    /* 2f:5f0b */     ctx->a = gb_read8(ctx, 0xff86);
    /* LD SP,HL */
    /* 2f:5f0d */     ctx->sp = ctx->hl;
    ctx->pc = 0x5f0e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f0e:
    /* ADD A,B */
    /* 2f:5f0e */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:5f0f */     gb_push16(ctx, 0x5f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f10:
    /* LD L,H */
    /* 2f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 2f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
}

/* Function at 2f:5f14 */
void func_2f_5f14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eea: goto loc_5eea;
        case 0x5f0e: goto loc_5f0e;
        case 0x5f10: goto loc_5f10;
        case 0x5f14: goto loc_5f14;
        default: break;
    }

loc_5eea:
    /* CP L */
    /* 2f:5eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 2f:5eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2f:5eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2f:5eed */     ctx->b = ctx->d;
    /* CP L */
    /* 2f:5eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:5eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:5ef0 */     /* NOP */
    /* NOP */
    /* 2f:5ef1 */     /* NOP */
    /* LD B,D */
    /* 2f:5ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f10; return;
loc_5f0e:
    /* ADD A,B */
    /* 2f:5f0e */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:5f0f */     gb_push16(ctx, 0x5f10);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f10:
    /* LD L,H */
    /* 2f:5f10 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 2f:5f11 */     gb_tick(ctx, 12);
    ctx->pc = 0x5eea; return;
loc_5f14:
    /* XOR A */
    /* 2f:5f14 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2f:5f15 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 2f:5f16 */     ctx->e = ctx->h;
    /* LDH ($FF00+$58),A */
    /* 2f:5f17 */     gb_write8(ctx, 0xff58, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 2f:5f19 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 2f:5f1b */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 2f:5f1d */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$36),A */
    /* 2f:5f1f */     gb_write8(ctx, 0xff36, ctx->a);
    /* JR -21 */
    /* 2f:5f21 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f0e; return;
}

/* Function at 2f:5f84 */
void func_2f_5f84(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f6a: goto loc_5f6a;
        case 0x5f7c: goto loc_5f7c;
        case 0x5f84: goto loc_5f84;
        default: break;
    }

loc_5f6a:
    /* LD HL,SP+-49 */
    /* 2f:5f6a */     gb_ld_hl_sp_n(ctx, -49);
    /* DI */
    /* 2f:5f6c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC E */
    /* 2f:5f6d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD SP,-16 */
    /* 2f:5f6e */     gb_add_sp(ctx, -16);
    /* LD A,$10 */
    /* 2f:5f70 */     ctx->a = 0x10;
    /* SBC A,(HL) */
    /* 2f:5f72 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($b43c),SP */
    /* 2f:5f73 */     gb_write16(ctx, 0xb43c, ctx->sp);
    /* LD A,H */
    /* 2f:5f76 */     ctx->a = ctx->h;
    /* OR H */
    /* 2f:5f77 */     gb_or8(ctx, ctx->h);
    /* INC (HL) */
    /* 2f:5f78 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL Z,$f8f8 */
    /* 2f:5f79 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5f7c);
        ctx->pc = 0xf8f8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f7c;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5f7c:
    /* LDH ($FF00+$00),A */
    /* 2f:5f7c */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2f:5f7e */     /* NOP */
    /* NOP */
    /* 2f:5f7f */     /* NOP */
    /* LD (HL),$18 */
    /* 2f:5f80 */     gb_write8(ctx, ctx->hl, 0x18);
    ctx->pc = 0x5f82;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f82 in bank 47 */
    return;
loc_5f84:
    /* PUSH BC */
    /* 2f:5f84 */     gb_push16(ctx, ctx->bc);
    /* LD A,$62 */
    /* 2f:5f85 */     ctx->a = 0x62;
    /* RRA */
    /* 2f:5f87 */     gb_rra(ctx);
    /* LD (HL-),A */
    /* 2f:5f88 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:5f88 */     ctx->hl--;
    /* RRCA */
    /* 2f:5f89 */     gb_rrca(ctx);
    /* LD SP,$710f */
    /* 2f:5f8a */     ctx->sp = 0x710f;
    /* RRCA */
    /* 2f:5f8d */     gb_rrca(ctx);
    /* POP AF */
    /* 2f:5f8e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 2f:5f8f */     gb_rrca(ctx);
    /* LD L,H */
    /* 2f:5f90 */     ctx->l = ctx->h;
    /* JR -41 */
    /* 2f:5f91 */     gb_tick(ctx, 12);
    ctx->pc = 0x5f6a; return;
}

/* Function at 2f:5f94 */
void func_2f_5f94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f94: goto loc_5f94;
        case 0x5fc0: goto loc_5fc0;
        case 0x5fc6: goto loc_5fc6;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fcd: goto loc_5fcd;
        default: break;
    }

loc_5f94:
    /* XOR A */
    /* 2f:5f94 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 2f:5f95 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,H */
    /* 2f:5f96 */     ctx->e = ctx->h;
    /* LDH ($FF00+$58),A */
    /* 2f:5f97 */     gb_write8(ctx, 0xff58, ctx->a);
    /* LDH ($FF00+$98),A */
    /* 2f:5f99 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH ($FF00+$9c),A */
    /* 2f:5f9b */     gb_write8(ctx, 0xff9c, ctx->a);
    /* LDH ($FF00+$9f),A */
    /* 2f:5f9d */     gb_write8(ctx, 0xff9f, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 2f:5f9f */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2f:5fa1 */     /* NOP */
    /* LD B,D */
    /* 2f:5fa2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5fa3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5fa4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5fa5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5fa6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fc0; return;
loc_5fc0:
    /* ADD A,A */
    /* 2f:5fc0 */     gb_add8(ctx, ctx->a);
    /* LD HL,SP+-1 */
    /* 2f:5fc1 */     gb_ld_hl_sp_n(ctx, -1);
    /* POP BC */
    /* 2f:5fc3 */     ctx->bc = gb_pop16(ctx);
    /* CP $7f */
    /* 2f:5fc4 */     gb_cp8(ctx, 0x7f);
    ctx->pc = 0x5fc6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5fc6:
    /* RST $38 */
    /* 2f:5fc6 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fc7:
    /* LD B,C */
    /* 2f:5fc7 */     ctx->b = ctx->c;
    /* ADC A,A */
    /* 2f:5fc8 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 2f:5fc9 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* ADD A,E */
    /* 2f:5fcb */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:5fcc */     gb_push16(ctx, 0x5fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fcd:
    goto loc_5fcd; /* fallthrough */
}

/* Function at 2f:5faa */
void func_2f_5faa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5faa: goto loc_5faa;
        case 0x5fd0: goto loc_5fd0;
        case 0x5fd1: goto loc_5fd1;
        case 0x5fd5: goto loc_5fd5;
        case 0x5fd9: goto loc_5fd9;
        case 0x5fdd: goto loc_5fdd;
        case 0x5fe1: goto loc_5fe1;
        default: break;
    }

loc_5faa:
    /* INC H */
    /* 2f:5faa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5fab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5fac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5fad */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5fae */     /* NOP */
    /* NOP */
    /* 2f:5faf */     /* NOP */
    /* NOP */
    /* 2f:5fb0 */     /* NOP */
    /* NOP */
    /* 2f:5fb1 */     /* NOP */
    /* LD B,D */
    /* 2f:5fb2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5fb3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5fb4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5fb5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5fb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fd0; return;
loc_5fd0:
    /* RST $38 */
    /* 2f:5fd0 */     gb_push16(ctx, 0x5fd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd1:
    /* LD BC,$f1ff */
    /* 2f:5fd1 */     ctx->bc = 0xf1ff;
    /* RST $28 */
    /* 2f:5fd4 */     gb_push16(ctx, 0x5fd5);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd5:
    /* LD E,$ff */
    /* 2f:5fd5 */     ctx->e = 0xff;
    /* POP AF */
    /* 2f:5fd7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 2f:5fd8 */     gb_push16(ctx, 0x5fd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fd9:
    /* LD BC,$8f73 */
    /* 2f:5fd9 */     ctx->bc = 0x8f73;
    /* RST $38 */
    /* 2f:5fdc */     gb_push16(ctx, 0x5fdd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fdd:
    /* LD BC,$ffff */
    /* 2f:5fdd */     ctx->bc = 0xffff;
    /* RST $20 */
    /* 2f:5fe0 */     gb_push16(ctx, 0x5fe1);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe1:
    /* NOP */
    /* 2f:5fe1 */     /* NOP */
    ctx->pc = 0x5fe2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5fe2 in bank 47 */
    return;
}

/* Function at 2f:5fe4 */
void func_2f_5fe4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe4: goto loc_5fe4;
        default: break;
    }

loc_5fe4:
    /* AND L */
    /* 2f:5fe4 */     gb_and8(ctx, ctx->l);
    /* INC H */
    /* 2f:5fe5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 2f:5fe6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:5fe7 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 2f:5fe8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:5fe9 */     ctx->c = ctx->d;
    /* LD E,(HL) */
    /* 2f:5fea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 2f:5feb */     ctx->d = ctx->d;
    /* CP L */
    /* 2f:5fec */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:5fed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $0000 */
    /* 2f:5fee */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 2f:5ff2 */
void func_2f_5ff2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ff2: goto loc_5ff2;
        case 0x6010: goto loc_6010;
        default: break;
    }

loc_5ff2:
    /* LD B,D */
    /* 2f:5ff2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ff3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:5ff4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ff5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:5ff6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6010; return;
loc_6010:
    /* JP $24c3 */
    /* 2f:6010 */     gb_tick(ctx, 16);
    ctx->pc = 0x24c3; return;
}

/* Function at 2f:5ffa */
void func_2f_5ffa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fc6: goto loc_5fc6;
        case 0x5fc7: goto loc_5fc7;
        case 0x5fcd: goto loc_5fcd;
        case 0x5ffa: goto loc_5ffa;
        case 0x6000: goto loc_6000;
        case 0x6001: goto loc_6001;
        default: break;
    }

loc_5fc6:
    /* RST $38 */
    /* 2f:5fc6 */     gb_push16(ctx, 0x5fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fc7:
    /* LD B,C */
    /* 2f:5fc7 */     ctx->b = ctx->c;
    /* ADC A,A */
    /* 2f:5fc8 */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 2f:5fc9 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* ADD A,E */
    /* 2f:5fcb */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:5fcc */     gb_push16(ctx, 0x5fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fcd:
    goto loc_5fcd; /* fallthrough */
loc_5ffa:
    /* INC H */
    /* 2f:5ffa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:5ffb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:5ffc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:5ffd */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:5ffe */     /* NOP */
    /* NOP */
    /* 2f:5fff */     /* NOP */
    ctx->pc = 0x6000;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6000:
    /* RST $20 */
    /* 2f:6000 */     gb_push16(ctx, 0x6001);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6001:
    /* JR -61 */
    /* 2f:6001 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fc6; return;
}

/* Function at 2f:6003 */
void func_2f_6003(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6003: goto loc_6003;
        case 0x6006: goto loc_6006;
        case 0x6007: goto loc_6007;
        case 0x6008: goto loc_6008;
        case 0x600a: goto loc_600a;
        case 0x600b: goto loc_600b;
        case 0x600c: goto loc_600c;
        case 0x66ff: goto loc_66ff;
        default: break;
    }

loc_6003:
    /* INC A */
    /* 2f:6003 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:6004 */     /* NOP */
    /* RST $38 */
    /* 2f:6005 */     gb_push16(ctx, 0x6006);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6006:
    /* JR -1 */
    /* 2f:6006 */     gb_tick(ctx, 12);
    ctx->pc = 0x6007; return;
loc_6007:
    /* RST $38 */
    /* 2f:6007 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6008:
    /* INC A */
    /* 2f:6008 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:6009 */     gb_push16(ctx, 0x600a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600a:
    /* RST $38 */
    /* 2f:600a */     gb_push16(ctx, 0x600b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600b:
    /* RST $38 */
    /* 2f:600b */     gb_push16(ctx, 0x600c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_600c:
    /* JP $66ff */
    /* 2f:600c */     gb_tick(ctx, 16);
    ctx->pc = 0x66ff; return;
loc_66ff:
    /* LD A,A */
    /* 2f:66ff */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 2f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 2f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 2f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 2f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6139 */
void func_2f_6139(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6139: goto loc_6139;
        case 0x613e: goto loc_613e;
        case 0x6141: goto loc_6141;
        case 0x6146: goto loc_6146;
        case 0x6148: goto loc_6148;
        case 0x6149: goto loc_6149;
        default: break;
    }

loc_6139:
    /* LD HL,SP+-61 */
    /* 2f:6139 */     gb_ld_hl_sp_n(ctx, -61);
    /* LDH A,($FF00+$a7) */
    /* 2f:613b */     ctx->a = gb_read8(ctx, 0xffa7);
    /* RET NC */
    /* 2f:613d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x613e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_613e:
    /* LD H,E */
    /* 2f:613e */     ctx->h = ctx->e;
    /* SUB B */
    /* 2f:613f */     gb_sub8(ctx, ctx->b);
    /* RST $20 */
    /* 2f:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* JR 3 */
    /* 2f:6141 */     gb_tick(ctx, 12);
    ctx->pc = 0x6146; return;
loc_6146:
    /* INC E */
    /* 2f:6146 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:6147 */     gb_push16(ctx, 0x6148);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6148:
    /* RST $00 */
    /* 2f:6148 */     gb_push16(ctx, 0x6149);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6149:
    /* RRA */
    /* 2f:6149 */     gb_rra(ctx);
    /* JP $c50f */
    /* 2f:614a */     gb_tick(ctx, 16);
    ctx->pc = 0xc50f; return;
}

/* Function at 2f:6144 */
void func_2f_6144(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6144: goto loc_6144;
        case 0x6146: goto loc_6146;
        case 0x6148: goto loc_6148;
        case 0x6149: goto loc_6149;
        default: break;
    }

loc_6144:
    /* LD HL,SP+-1 */
    /* 2f:6144 */     gb_ld_hl_sp_n(ctx, -1);
    ctx->pc = 0x6146;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6146:
    /* INC E */
    /* 2f:6146 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:6147 */     gb_push16(ctx, 0x6148);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6148:
    /* RST $00 */
    /* 2f:6148 */     gb_push16(ctx, 0x6149);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6149:
    /* RRA */
    /* 2f:6149 */     gb_rra(ctx);
    /* JP $c50f */
    /* 2f:614a */     gb_tick(ctx, 16);
    ctx->pc = 0xc50f; return;
}

/* Function at 2f:6192 */
void func_2f_6192(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6192: goto loc_6192;
        case 0x61b0: goto loc_61b0;
        case 0x61d0: goto loc_61d0;
        case 0x61fc: goto loc_61fc;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_6192:
    /* LD B,D */
    /* 2f:6192 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6193 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6194 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6195 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6196 */     gb_tick(ctx, 12);
    ctx->pc = 0x61b0; return;
loc_61b0:
    /* NOP */
    /* 2f:61b0 */     /* NOP */
    /* NOP */
    /* 2f:61b1 */     /* NOP */
    /* LD B,D */
    /* 2f:61b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:61b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:61b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61d0; return;
loc_61d0:
    /* NOP */
    /* 2f:61d0 */     /* NOP */
    /* NOP */
    /* 2f:61d1 */     /* NOP */
    /* NOP */
    /* 2f:61d2 */     /* NOP */
    /* RRA */
    /* 2f:61d3 */     gb_rra(ctx);
    /* JR 38 */
    /* 2f:61d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x61fc; return;
loc_61fc:
    /* NOP */
    /* 2f:61fc */     /* NOP */
    /* NOP */
    /* 2f:61fd */     /* NOP */
    /* NOP */
    /* 2f:61fe */     /* NOP */
    /* NOP */
    /* 2f:61ff */     /* NOP */
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* NOP */
    /* 2f:6200 */     /* NOP */
    /* NOP */
    /* 2f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 2f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 2f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 2f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x6207 in bank 47 */
    return;
}

/* Function at 2f:619a */
void func_2f_619a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x619a: goto loc_619a;
        case 0x61c0: goto loc_61c0;
        case 0x61c4: goto loc_61c4;
        case 0x61cb: goto loc_61cb;
        case 0x61d0: goto loc_61d0;
        case 0x61fc: goto loc_61fc;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_619a:
    /* INC H */
    /* 2f:619a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:619b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:619c */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:619d */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:619e */     /* NOP */
    /* NOP */
    /* 2f:619f */     /* NOP */
    /* NOP */
    /* 2f:61a0 */     /* NOP */
    /* NOP */
    /* 2f:61a1 */     /* NOP */
    /* LD B,D */
    /* 2f:61a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:61a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:61a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61c0; return;
loc_61c0:
    /* NOP */
    /* 2f:61c0 */     /* NOP */
    /* NOP */
    /* 2f:61c1 */     /* NOP */
    /* JR NZ,0 */
    /* 2f:61c2 */     if (!ctx->f_z) {
        ctx->pc = 0x61c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61c4:
    /* LD (HL-),A */
    /* 2f:61c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:61c4 */     ctx->hl--;
    /* NOP */
    /* 2f:61c5 */     /* NOP */
    /* LD D,$00 */
    /* 2f:61c6 */     ctx->d = 0x00;
    /* CALL NZ,$6000 */
    /* 2f:61c8 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x61cb);
        ctx->pc = 0x6000;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61cb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_61cb:
    /* NOP */
    /* 2f:61cb */     /* NOP */
    /* NOP */
    /* 2f:61cc */     /* NOP */
    /* NOP */
    /* 2f:61cd */     /* NOP */
    /* NOP */
    /* 2f:61ce */     /* NOP */
    /* NOP */
    /* 2f:61cf */     /* NOP */
    ctx->pc = 0x61d0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_61d0:
    /* NOP */
    /* 2f:61d0 */     /* NOP */
    /* NOP */
    /* 2f:61d1 */     /* NOP */
    /* NOP */
    /* 2f:61d2 */     /* NOP */
    /* RRA */
    /* 2f:61d3 */     gb_rra(ctx);
    /* JR 38 */
    /* 2f:61d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x61fc; return;
loc_61fc:
    /* NOP */
    /* 2f:61fc */     /* NOP */
    /* NOP */
    /* 2f:61fd */     /* NOP */
    /* NOP */
    /* 2f:61fe */     /* NOP */
    /* NOP */
    /* 2f:61ff */     /* NOP */
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* NOP */
    /* 2f:6200 */     /* NOP */
    /* NOP */
    /* 2f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 2f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 2f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 2f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x6207 in bank 47 */
    return;
}

/* Function at 2f:61aa */
void func_2f_61aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61aa: goto loc_61aa;
        case 0x61b0: goto loc_61b0;
        case 0x61d0: goto loc_61d0;
        case 0x61fc: goto loc_61fc;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_61aa:
    /* INC H */
    /* 2f:61aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:61ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61ad */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:61ae */     /* NOP */
    /* NOP */
    /* 2f:61af */     /* NOP */
    ctx->pc = 0x61b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61b0:
    /* NOP */
    /* 2f:61b0 */     /* NOP */
    /* NOP */
    /* 2f:61b1 */     /* NOP */
    /* LD B,D */
    /* 2f:61b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:61b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:61b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x61d0; return;
loc_61d0:
    /* NOP */
    /* 2f:61d0 */     /* NOP */
    /* NOP */
    /* 2f:61d1 */     /* NOP */
    /* NOP */
    /* 2f:61d2 */     /* NOP */
    /* RRA */
    /* 2f:61d3 */     gb_rra(ctx);
    /* JR 38 */
    /* 2f:61d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x61fc; return;
loc_61fc:
    /* NOP */
    /* 2f:61fc */     /* NOP */
    /* NOP */
    /* 2f:61fd */     /* NOP */
    /* NOP */
    /* 2f:61fe */     /* NOP */
    /* NOP */
    /* 2f:61ff */     /* NOP */
    ctx->pc = 0x6200;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6200:
    /* NOP */
    /* 2f:6200 */     /* NOP */
    /* NOP */
    /* 2f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 2f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 2f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 2f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x6207 in bank 47 */
    return;
}

/* Function at 2f:61d5 */
void func_2f_61d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61d5: goto loc_61d5;
        case 0x6200: goto loc_6200;
        case 0x6202: goto loc_6202;
        case 0x6236: goto loc_6236;
        default: break;
    }

loc_61d5:
    /* LD H,$14 */
    /* 2f:61d5 */     ctx->h = 0x14;
    /* LD A,(HL+) */
    /* 2f:61d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:61d7 */     ctx->hl++;
    /* INC L */
    /* 2f:61d8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD D,D */
    /* 2f:61d9 */     ctx->d = ctx->d;
    /* LD A,B */
    /* 2f:61da */     ctx->a = ctx->b;
    /* ADD A,H */
    /* 2f:61db */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 2f:61dc */     /* NOP */
    /* LD HL,SP+0 */
    /* 2f:61dd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2f:61df */     /* NOP */
    /* NOP */
    /* 2f:61e0 */     /* NOP */
    /* NOP */
    /* 2f:61e1 */     /* NOP */
    /* LD B,D */
    /* 2f:61e2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61e3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:61e4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:61e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6200; return;
loc_6200:
    /* NOP */
    /* 2f:6200 */     /* NOP */
    /* NOP */
    /* 2f:6201 */     /* NOP */
    ctx->pc = 0x6202;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6202:
    /* RLCA */
    /* 2f:6202 */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:6203 */     gb_rlca(ctx);
    /* RRA */
    /* 2f:6204 */     gb_rra(ctx);
    /* JR 47 */
    /* 2f:6205 */     gb_tick(ctx, 12);
    ctx->pc = 0x6236; return;
loc_6236:
    /* warning: fallthrough to unanalyzed code at 0x6207 in bank 47 */
    return;
}

/* Function at 2f:61ea */
void func_2f_61ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61ea: goto loc_61ea;
        default: break;
    }

loc_61ea:
    /* INC H */
    /* 2f:61ea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:61eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:61ec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:61ed */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:61ee */     /* NOP */
    /* NOP */
    /* 2f:61ef */     /* NOP */
    /* JP $81ff */
    /* 2f:61f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x81ff; return;
}

/* Function at 2f:6249 */
void func_2f_6249(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6249: goto loc_6249;
        case 0x624d: goto loc_624d;
        case 0x6254: goto loc_6254;
        case 0x625d: goto loc_625d;
        default: break;
    }

loc_6249:
    /* RLCA */
    /* 2f:6249 */     gb_rlca(ctx);
    /* LD (HL),E */
    /* 2f:624a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* RLCA */
    /* 2f:624b */     gb_rlca(ctx);
    /* RST $18 */
    /* 2f:624c */     gb_push16(ctx, 0x624d);
    ctx->pc = 0x18;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_624d:
    /* DEC B */
    /* 2f:624d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 2f:624e */     ctx->sp = ctx->hl;
    /* LD ($ff01),SP */
    /* 2f:624f */     gb_write16(ctx, 0xff01, ctx->sp);
    /* LD (BC),A */
    /* 2f:6252 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2f:6253 */     gb_push16(ctx, 0x6254);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6254:
    /* DEC B */
    /* 2f:6254 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CP $0f */
    /* 2f:6255 */     gb_cp8(ctx, 0x0f);
    /* CP $1f */
    /* 2f:6257 */     gb_cp8(ctx, 0x1f);
    /* LD SP,HL */
    /* 2f:6259 */     ctx->sp = ctx->hl;
    /* LD A,$f8 */
    /* 2f:625a */     ctx->a = 0xf8;
    /* RST $38 */
    /* 2f:625c */     gb_push16(ctx, 0x625d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_625d:
    /* JP HL */
    /* 2f:625d */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6276 */
void func_2f_6276(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6276: goto loc_6276;
        case 0x6278: goto loc_6278;
        case 0x627a: goto loc_627a;
        case 0x6285: goto loc_6285;
        case 0x6288: goto loc_6288;
        case 0x62c4: goto loc_62c4;
        case 0x62c5: goto loc_62c5;
        case 0x62d8: goto loc_62d8;
        default: break;
    }

loc_6276:
    /* LD A,A */
    /* 2f:6276 */     ctx->a = ctx->a;
    /* RET NC */
    /* 2f:6277 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6278;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6278:
    /* LD A,L */
    /* 2f:6278 */     ctx->a = ctx->l;
    /* RET NC */
    /* 2f:6279 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x627a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_627a:
    /* LD D,A */
    /* 2f:627a */     ctx->d = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 2f:627b */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND B */
    /* 2f:627d */     gb_and8(ctx, ctx->b);
    /* SBC A,E */
    /* 2f:627e */     gb_sbc8(ctx, ctx->e);
    /* STOP */
    /* 2f:627f */     gb_stop(ctx);
    /* RLCA */
    /* 2f:6281 */     gb_rlca(ctx);
    /* ADD SP,15 */
    /* 2f:6282 */     gb_add_sp(ctx, 15);
    /* RST $00 */
    /* 2f:6284 */     gb_push16(ctx, 0x6285);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6285:
    /* RLCA */
    /* 2f:6285 */     gb_rlca(ctx);
    /* ADD A,B */
    /* 2f:6286 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:6287 */     /* NOP */
    ctx->pc = 0x6288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6288:
    /* ADD A,A */
    /* 2f:6288 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 2f:6289 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2f:628a */     ctx->de--;
    /* JR 55 */
    /* 2f:628b */     gb_tick(ctx, 12);
    ctx->pc = 0x62c4; return;
loc_62c4:
    /* RET NZ */
    /* 2f:62c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c5:
    /* NOP */
    /* 2f:62c5 */     /* NOP */
    /* ADD A,B */
    /* 2f:62c6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:62c7 */     /* NOP */
    /* ADD A,B */
    /* 2f:62c8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:62c9 */     /* NOP */
    /* NOP */
    /* 2f:62ca */     /* NOP */
    /* NOP */
    /* 2f:62cb */     /* NOP */
    /* NOP */
    /* 2f:62cc */     /* NOP */
    /* NOP */
    /* 2f:62cd */     /* NOP */
    /* NOP */
    /* 2f:62ce */     /* NOP */
    /* NOP */
    /* 2f:62cf */     /* NOP */
    /* LD BC,$0300 */
    /* 2f:62d0 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2f:62d3 */     /* NOP */
    /* RLCA */
    /* 2f:62d4 */     gb_rlca(ctx);
    /* NOP */
    /* 2f:62d5 */     /* NOP */
    /* RLCA */
    /* 2f:62d6 */     gb_rlca(ctx);
    /* NOP */
    /* 2f:62d7 */     /* NOP */
    ctx->pc = 0x62d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_62d8:
    /* RRCA */
    /* 2f:62d8 */     gb_rrca(ctx);
    /* NOP */
    /* 2f:62d9 */     /* NOP */
    /* RRCA */
    /* 2f:62da */     gb_rrca(ctx);
    /* NOP */
    /* 2f:62db */     /* NOP */
    /* RRA */
    /* 2f:62dc */     gb_rra(ctx);
    /* NOP */
    /* 2f:62dd */     /* NOP */
    /* RRA */
    /* 2f:62de */     gb_rra(ctx);
    /* NOP */
    /* 2f:62df */     /* NOP */
    /* LD HL,SP+1 */
    /* 2f:62e0 */     gb_ld_hl_sp_n(ctx, 1);
    /* POP HL */
    /* 2f:62e2 */     ctx->hl = gb_pop16(ctx);
    /* LD (BC),A */
    /* 2f:62e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $8604 */
    /* 2f:62e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8604; return;
}

/* Function at 2f:62e7 */
void func_2f_62e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6288: goto loc_6288;
        case 0x62c4: goto loc_62c4;
        case 0x62c5: goto loc_62c5;
        case 0x62d8: goto loc_62d8;
        case 0x62e7: goto loc_62e7;
        case 0x62ed: goto loc_62ed;
        case 0x62f6: goto loc_62f6;
        case 0x62f7: goto loc_62f7;
        case 0x62f9: goto loc_62f9;
        case 0x62fe: goto loc_62fe;
        case 0x630b: goto loc_630b;
        case 0x630e: goto loc_630e;
        case 0x632f: goto loc_632f;
        case 0x6367: goto loc_6367;
        default: break;
    }

loc_6288:
    /* ADD A,A */
    /* 2f:6288 */     gb_add8(ctx, ctx->a);
    /* RLCA */
    /* 2f:6289 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2f:628a */     ctx->de--;
    /* JR 55 */
    /* 2f:628b */     gb_tick(ctx, 12);
    ctx->pc = 0x62c4; return;
loc_62c4:
    /* RET NZ */
    /* 2f:62c4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62c5:
    /* NOP */
    /* 2f:62c5 */     /* NOP */
    /* ADD A,B */
    /* 2f:62c6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:62c7 */     /* NOP */
    /* ADD A,B */
    /* 2f:62c8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:62c9 */     /* NOP */
    /* NOP */
    /* 2f:62ca */     /* NOP */
    /* NOP */
    /* 2f:62cb */     /* NOP */
    /* NOP */
    /* 2f:62cc */     /* NOP */
    /* NOP */
    /* 2f:62cd */     /* NOP */
    /* NOP */
    /* 2f:62ce */     /* NOP */
    /* NOP */
    /* 2f:62cf */     /* NOP */
    /* LD BC,$0300 */
    /* 2f:62d0 */     ctx->bc = 0x0300;
    /* NOP */
    /* 2f:62d3 */     /* NOP */
    /* RLCA */
    /* 2f:62d4 */     gb_rlca(ctx);
    /* NOP */
    /* 2f:62d5 */     /* NOP */
    /* RLCA */
    /* 2f:62d6 */     gb_rlca(ctx);
    /* NOP */
    /* 2f:62d7 */     /* NOP */
    ctx->pc = 0x62d8;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_62d8:
    /* RRCA */
    /* 2f:62d8 */     gb_rrca(ctx);
    /* NOP */
    /* 2f:62d9 */     /* NOP */
    /* RRCA */
    /* 2f:62da */     gb_rrca(ctx);
    /* NOP */
    /* 2f:62db */     /* NOP */
    /* RRA */
    /* 2f:62dc */     gb_rra(ctx);
    /* NOP */
    /* 2f:62dd */     /* NOP */
    /* RRA */
    /* 2f:62de */     gb_rra(ctx);
    /* NOP */
    /* 2f:62df */     /* NOP */
    /* LD HL,SP+1 */
    /* 2f:62e0 */     gb_ld_hl_sp_n(ctx, 1);
    /* POP HL */
    /* 2f:62e2 */     ctx->hl = gb_pop16(ctx);
    /* LD (BC),A */
    /* 2f:62e3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* JP $8604 */
    /* 2f:62e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8604; return;
loc_62e7:
    /* ADD HL,BC */
    /* 2f:62e7 */     gb_add16(ctx, ctx->bc);
    /* ADC A,A */
    /* 2f:62e8 */     gb_adc8(ctx, ctx->a);
    /* STOP */
    /* 2f:62e9 */     gb_stop(ctx);
    /* JR NZ,30 */
    /* 2f:62eb */     if (!ctx->f_z) {
        ctx->pc = 0x630b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62ed:
    /* LD B,C */
    /* 2f:62ed */     ctx->b = ctx->c;
    /* INC L */
    /* 2f:62ee */     ctx->l = gb_inc8(ctx, ctx->l);
    /* SUB E */
    /* 2f:62ef */     gb_sub8(ctx, ctx->e);
    /* LD BC,$83c0 */
    /* 2f:62f0 */     ctx->bc = 0x83c0;
    /* LD B,B */
    /* 2f:62f3 */     ctx->b = ctx->b;
    /* RLCA */
    /* 2f:62f4 */     gb_rlca(ctx);
    /* RET NZ */
    /* 2f:62f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_62f6:
    /* RST $00 */
    /* 2f:62f6 */     gb_push16(ctx, 0x62f7);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62f7:
    /* JR NZ,-113 */
    /* 2f:62f7 */     if (!ctx->f_z) {
        ctx->pc = 0x6288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62f9:
    /* LD (HL),B */
    /* 2f:62f9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 2f:62fa */     gb_rrca(ctx);
    /* LDH ($FF00+$1f),A */
    /* 2f:62fb */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET NZ */
    /* 2f:62fd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62fe:
    /* RRA */
    /* 2f:62fe */     gb_rra(ctx);
    /* ADD A,B */
    /* 2f:62ff */     gb_add8(ctx, ctx->b);
    /* RLA */
    /* 2f:6300 */     gb_rla(ctx);
    /* JR 44 */
    /* 2f:6301 */     gb_tick(ctx, 12);
    ctx->pc = 0x632f; return;
loc_630b:
    /* LD A,A */
    /* 2f:630b */     ctx->a = ctx->a;
    /* ADD A,E */
    /* 2f:630c */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:630d */     gb_push16(ctx, 0x630e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_630e:
    /* ADD A,L */
    /* 2f:630e */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x630f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x630f in bank 47 */
    return;
loc_632f:
    /* CP $e8 */
    /* 2f:632f */     gb_cp8(ctx, 0xe8);
    /* JR 52 */
    /* 2f:6331 */     gb_tick(ctx, 12);
    ctx->pc = 0x6367; return;
loc_6367:
    /* LD H,A */
    /* 2f:6367 */     ctx->h = ctx->a;
    /* LD (HL),A */
    /* 2f:6368 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RRCA */
    /* 2f:6369 */     gb_rrca(ctx);
    /* LD L,A */
    /* 2f:636a */     ctx->l = ctx->a;
    /* RRA */
    /* 2f:636b */     gb_rra(ctx);
    /* SBC A,$3f */
    /* 2f:636c */     gb_sbc8(ctx, 0x3f);
    /* LDH A,($FF00+$ff) */
    /* 2f:636e */     ctx->a = gb_read8(ctx, 0xffff);
    /* SBC A,$08 */
    /* 2f:6370 */     gb_sbc8(ctx, 0x08);
    /* EI */
    /* 2f:6372 */     ctx->ime_pending = 1;
    /* INC C */
    /* 2f:6373 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* ADD HL,SP */
    /* 2f:6374 */     gb_add16(ctx, ctx->sp);
    /* ADC A,$f1 */
    /* 2f:6375 */     gb_adc8(ctx, 0xf1);
    /* CP $e2 */
    /* 2f:6377 */     gb_cp8(ctx, 0xe2);
    ctx->pc = 0x6379;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6379 in bank 47 */
    return;
}

/* Function at 2f:6390 */
void func_2f_6390(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6390: goto loc_6390;
        case 0x6397: goto loc_6397;
        case 0x639d: goto loc_639d;
        case 0x63a0: goto loc_63a0;
        case 0x63cd: goto loc_63cd;
        case 0x63cf: goto loc_63cf;
        default: break;
    }

loc_6390:
    /* INC H */
    /* 2f:6390 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,$6a */
    /* 2f:6391 */     gb_sbc8(ctx, 0x6a);
    /* SBC A,(HL) */
    /* 2f:6393 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JP Z,$963e */
    /* 2f:6394 */     if (ctx->f_z) {
        ctx->pc = 0x963e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6397;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6397:
    /* LD A,(HL) */
    /* 2f:6397 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,$fc */
    /* 2f:6398 */     ctx->h = 0xfc;
    /* CALL Z,$38f8 */
    /* 2f:639a */     if (ctx->f_z) {
        gb_push16(ctx, 0x639d);
        ctx->pc = 0x38f8;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x639d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_639d:
    /* LDH A,($FF00+$f0) */
    /* 2f:639d */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RET NZ */
    /* 2f:639f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63a0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_63a0:
    /* INC A */
    /* 2f:63a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,E */
    /* 2f:63a1 */     ctx->b = ctx->e;
    /* INC E */
    /* 2f:63a2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC HL */
    /* 2f:63a3 */     ctx->hl++;
    /* JR 39 */
    /* 2f:63a4 */     gb_tick(ctx, 12);
    ctx->pc = 0x63cd; return;
loc_63cd:
    /* NOP */
    /* 2f:63cd */     /* NOP */
    /* RST $38 */
    /* 2f:63ce */     gb_push16(ctx, 0x63cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63cf:
    /* NOP */
    /* 2f:63cf */     /* NOP */
    /* LD A,$00 */
    /* 2f:63d0 */     ctx->a = 0x00;
    /* LD A,(HL) */
    /* 2f:63d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2f:63d3 */     /* NOP */
    /* CP $00 */
    /* 2f:63d4 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x63d6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63d6 in bank 47 */
    return;
}

/* Function at 2f:65c9 */
void func_2f_65c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c9: goto loc_65c9;
        case 0x65ca: goto loc_65ca;
        case 0x65cc: goto loc_65cc;
        case 0x65d8: goto loc_65d8;
        default: break;
    }

loc_65c9:
    /* RST $20 */
    /* 2f:65c9 */     gb_push16(ctx, 0x65ca);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ca:
    /* LD E,D */
    /* 2f:65ca */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:65cb */     gb_push16(ctx, 0x65cc);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cc:
    /* LD A,(HL) */
    /* 2f:65cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC H */
    /* 2f:65cd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2f:65ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 7 */
    /* 2f:65cf */     gb_tick(ctx, 12);
    ctx->pc = 0x65d8; return;
loc_65d8:
    /* SBC A,A */
    /* 2f:65d8 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,L */
    /* 2f:65d9 */     gb_sbc8(ctx, ctx->l);
    /* CP L */
    /* 2f:65da */     gb_cp8(ctx, ctx->l);
    /* XOR E */
    /* 2f:65db */     gb_xor8(ctx, ctx->e);
    /* LD A,(HL+) */
    /* 2f:65dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:65dc */     ctx->hl++;
    /* LD A,$fc */
    /* 2f:65dd */     ctx->a = 0xfc;
    ctx->pc = 0x65df;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65df in bank 47 */
    return;
}

/* Function at 2f:65e4 */
void func_2f_65e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5500: goto loc_5500;
        case 0x5501: goto loc_5501;
        case 0x5502: goto loc_5502;
        case 0x65e4: goto loc_65e4;
        default: break;
    }

loc_5500:
    /* RST $20 */
    /* 2f:5500 */     gb_push16(ctx, 0x5501);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5501:
    /* RST $20 */
    /* 2f:5501 */     gb_push16(ctx, 0x5502);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5502:
    goto loc_5502; /* fallthrough */
loc_65e4:
    /* AND L */
    /* 2f:65e4 */     gb_and8(ctx, ctx->l);
    /* INC H */
    /* 2f:65e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 2f:65e6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:65e7 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 2f:65e8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:65e9 */     ctx->c = ctx->d;
    /* LD E,(HL) */
    /* 2f:65ea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 2f:65eb */     ctx->d = ctx->d;
    /* CP L */
    /* 2f:65ec */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:65ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $5500 */
    /* 2f:65ee */     gb_tick(ctx, 16);
    ctx->pc = 0x5500; return;
}

/* Function at 2f:662c */
void func_2f_662c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x662c: goto loc_662c;
        case 0x662d: goto loc_662d;
        case 0x662e: goto loc_662e;
        case 0x6637: goto loc_6637;
        case 0x663b: goto loc_663b;
        case 0x6643: goto loc_6643;
        case 0x6651: goto loc_6651;
        case 0x6652: goto loc_6652;
        case 0x6653: goto loc_6653;
        case 0x6655: goto loc_6655;
        case 0x6659: goto loc_6659;
        case 0x6674: goto loc_6674;
        case 0x6675: goto loc_6675;
        case 0x6677: goto loc_6677;
        case 0x6679: goto loc_6679;
        case 0x667b: goto loc_667b;
        case 0x667d: goto loc_667d;
        case 0x667f: goto loc_667f;
        case 0x668c: goto loc_668c;
        case 0x66a4: goto loc_66a4;
        case 0x66ae: goto loc_66ae;
        case 0x66af: goto loc_66af;
        case 0x66be: goto loc_66be;
        case 0x66bf: goto loc_66bf;
        case 0x66de: goto loc_66de;
        case 0x66e0: goto loc_66e0;
        case 0x66e1: goto loc_66e1;
        case 0x66e3: goto loc_66e3;
        case 0x66ed: goto loc_66ed;
        case 0x66ee: goto loc_66ee;
        case 0x66ef: goto loc_66ef;
        case 0x66ff: goto loc_66ff;
        default: break;
    }

loc_662c:
    /* RST $30 */
    /* 2f:662c */     gb_push16(ctx, 0x662d);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_662d:
    /* RET NC */
    /* 2f:662d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x662e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_662e:
    /* LDH A,($FF00+$d0) */
    /* 2f:662e */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD B,B */
    /* 2f:6630 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 2f:6631 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2f:6632 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:6633 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 2f:6634 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RET C */
    /* 2f:6636 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6637;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6637:
    /* SBC A,B */
    /* 2f:6637 */     gb_sbc8(ctx, ctx->b);
    /* CALL C,$de94 */
    /* 2f:6638 */     if (ctx->f_c) {
        gb_push16(ctx, 0x663b);
        ctx->pc = 0xde94;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x663b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_663b:
    /* SUB (HL) */
    /* 2f:663b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,$16 */
    /* 2f:663c */     gb_sbc8(ctx, 0x16);
    /* LD E,$16 */
    /* 2f:663e */     ctx->e = 0x16;
    /* CP $ff */
    /* 2f:6640 */     gb_cp8(ctx, 0xff);
    /* RST $08 */
    /* 2f:6642 */     gb_push16(ctx, 0x6643);
    ctx->pc = 0x08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6643:
    /* ADD A,C */
    /* 2f:6643 */     gb_add8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:6644 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 2f:6645 */     gb_and8(ctx, ctx->b);
    /* CP E */
    /* 2f:6646 */     gb_cp8(ctx, ctx->e);
    /* ADD A,B */
    /* 2f:6647 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2f:6648 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2f:6649 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 2f:664a */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 2f:664b */     gb_add8(ctx, ctx->b);
    /* SUB D */
    /* 2f:664c */     gb_sub8(ctx, ctx->d);
    /* ADD A,B */
    /* 2f:664d */     gb_add8(ctx, ctx->b);
    /* CALL Z,$7f80 */
    /* 2f:664e */     if (ctx->f_z) {
        gb_push16(ctx, 0x6651);
        ctx->pc = 0x7f80;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6651;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6651:
    /* RST $38 */
    /* 2f:6651 */     gb_push16(ctx, 0x6652);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6652:
    /* RST $38 */
    /* 2f:6652 */     gb_push16(ctx, 0x6653);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6653:
    /* ADD A,C */
    /* 2f:6653 */     gb_add8(ctx, ctx->c);
    /* RST $18 */
    /* 2f:6654 */     gb_push16(ctx, 0x6655);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6655:
    /* LD HL,$01fb */
    /* 2f:6655 */     ctx->hl = 0x01fb;
    /* RST $38 */
    /* 2f:6658 */     gb_push16(ctx, 0x6659);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6659:
    /* LD BC,$01ff */
    /* 2f:6659 */     ctx->bc = 0x01ff;
    /* ADD HL,DE */
    /* 2f:665c */     gb_add16(ctx, ctx->de);
    /* LD BC,$01c3 */
    /* 2f:665d */     ctx->bc = 0x01c3;
    /* RRCA */
    /* 2f:6660 */     gb_rrca(ctx);
    /* RRCA */
    /* 2f:6661 */     gb_rrca(ctx);
    /* JR 16 */
    /* 2f:6662 */     gb_tick(ctx, 12);
    ctx->pc = 0x6674; return;
loc_6674:
    /* RST $38 */
    /* 2f:6674 */     gb_push16(ctx, 0x6675);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6675:
    /* NOP */
    /* 2f:6675 */     /* NOP */
    /* RST $38 */
    /* 2f:6676 */     gb_push16(ctx, 0x6677);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6677:
    /* NOP */
    /* 2f:6677 */     /* NOP */
    /* RST $38 */
    /* 2f:6678 */     gb_push16(ctx, 0x6679);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6679:
    /* NOP */
    /* 2f:6679 */     /* NOP */
    /* RST $38 */
    /* 2f:667a */     gb_push16(ctx, 0x667b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667b:
    /* NOP */
    /* 2f:667b */     /* NOP */
    /* RST $38 */
    /* 2f:667c */     gb_push16(ctx, 0x667d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667d:
    /* NOP */
    /* 2f:667d */     /* NOP */
    /* RST $38 */
    /* 2f:667e */     gb_push16(ctx, 0x667f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_667f:
    /* NOP */
    /* 2f:667f */     /* NOP */
    /* LDH A,($FF00+$f0) */
    /* 2f:6680 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JR 8 */
    /* 2f:6682 */     gb_tick(ctx, 12);
    ctx->pc = 0x668c; return;
loc_668c:
    /* POP DE */
    /* 2f:668c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:668d */     gb_rrca(ctx);
    /* POP DE */
    /* 2f:668e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:668f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 2f:6690 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 2f:6691 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6693 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6695 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6697 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6699 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:669b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:669d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$7f) */
    /* 2f:669f */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD A,A */
    /* 2f:66a1 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 2f:66a2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2f:66a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66a4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_66a4:
    /* LDH ($FF00+$80),A */
    /* 2f:66a4 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LDH A,($FF00+$9f) */
    /* 2f:66a6 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* LDH A,($FF00+$9f) */
    /* 2f:66a8 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* CP A */
    /* 2f:66aa */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:66ab */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:66ac */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:66ad */     gb_push16(ctx, 0x66ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ae:
    /* RST $38 */
    /* 2f:66ae */     gb_push16(ctx, 0x66af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66af:
    /* SBC A,A */
    /* 2f:66af */     gb_sbc8(ctx, ctx->a);
    /* CP $fe */
    /* 2f:66b0 */     gb_cp8(ctx, 0xfe);
    /* LD A,L */
    /* 2f:66b2 */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 2f:66b3 */     gb_add8(ctx, ctx->e);
    /* RLCA */
    /* 2f:66b4 */     gb_rlca(ctx);
    /* ADD A,C */
    /* 2f:66b5 */     gb_add8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:66b6 */     gb_adc8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2f:66b7 */     ctx->sp = ctx->hl;
    /* ADC A,A */
    /* 2f:66b8 */     gb_adc8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2f:66b9 */     ctx->sp = ctx->hl;
    /* EI */
    /* 2f:66ba */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 2f:66bb */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:66bc */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 2f:66bd */     gb_push16(ctx, 0x66be);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66be:
    /* RST $38 */
    /* 2f:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* LD SP,HL */
    /* 2f:66bf */     ctx->sp = ctx->hl;
    /* NOP */
    /* 2f:66c0 */     /* NOP */
    /* NOP */
    /* 2f:66c1 */     /* NOP */
    /* NOP */
    /* 2f:66c2 */     /* NOP */
    /* NOP */
    /* 2f:66c3 */     /* NOP */
    /* JR 24 */
    /* 2f:66c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x66de; return;
loc_66de:
    /* LD B,B */
    /* 2f:66de */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2f:66df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66e0:
    /* RST $28 */
    /* 2f:66e0 */     gb_push16(ctx, 0x66e1);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e1:
    /* NOP */
    /* 2f:66e1 */     /* NOP */
    /* RST $00 */
    /* 2f:66e2 */     gb_push16(ctx, 0x66e3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e3:
    /* NOP */
    /* 2f:66e3 */     /* NOP */
    /* CP E */
    /* 2f:66e4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:66e5 */     /* NOP */
    /* LD A,H */
    /* 2f:66e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:66e7 */     /* NOP */
    /* LD A,H */
    /* 2f:66e8 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:66e9 */     /* NOP */
    /* CP E */
    /* 2f:66ea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:66eb */     /* NOP */
    /* RST $00 */
    /* 2f:66ec */     gb_push16(ctx, 0x66ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ed:
    /* NOP */
    /* 2f:66ed */     /* NOP */
    ctx->pc = 0x66ee;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_66ee:
    /* RST $28 */
    /* 2f:66ee */     gb_push16(ctx, 0x66ef);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ef:
    /* NOP */
    /* 2f:66ef */     /* NOP */
    /* NOP */
    /* 2f:66f0 */     /* NOP */
    /* NOP */
    /* 2f:66f1 */     /* NOP */
    /* LD A,(HL) */
    /* 2f:66f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:66f3 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:66f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:66f7 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:66fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$0100 */
    /* 2f:66fb */     ctx->bc = 0x0100;
    /* NOP */
    /* 2f:66fe */     /* NOP */
    ctx->pc = 0x66ff;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_66ff:
    /* LD A,A */
    /* 2f:66ff */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 2f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 2f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 2f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 2f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6681 */
void func_2f_6681(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6681: goto loc_6681;
        case 0x6689: goto loc_6689;
        case 0x668c: goto loc_668c;
        case 0x66a4: goto loc_66a4;
        case 0x66ae: goto loc_66ae;
        case 0x66af: goto loc_66af;
        case 0x66be: goto loc_66be;
        case 0x66bf: goto loc_66bf;
        case 0x66de: goto loc_66de;
        case 0x66e0: goto loc_66e0;
        case 0x66e1: goto loc_66e1;
        case 0x66e3: goto loc_66e3;
        case 0x66ed: goto loc_66ed;
        case 0x66ee: goto loc_66ee;
        case 0x66ef: goto loc_66ef;
        case 0x66ff: goto loc_66ff;
        default: break;
    }

loc_6681:
    /* LDH A,($FF00+$18) */
    /* 2f:6681 */     ctx->a = gb_read8(ctx, 0xff18);
    /* LD ($0cd4),SP */
    /* 2f:6683 */     gb_write16(ctx, 0x0cd4, ctx->sp);
    /* JP NC,$d10e */
    /* 2f:6686 */     if (!ctx->f_c) {
        ctx->pc = 0xd10e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6689;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6689:
    /* RRCA */
    /* 2f:6689 */     gb_rrca(ctx);
    /* POP DE */
    /* 2f:668a */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:668b */     gb_rrca(ctx);
    ctx->pc = 0x668c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_668c:
    /* POP DE */
    /* 2f:668c */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:668d */     gb_rrca(ctx);
    /* POP DE */
    /* 2f:668e */     ctx->de = gb_pop16(ctx);
    /* RRCA */
    /* 2f:668f */     gb_rrca(ctx);
    /* ADC A,E */
    /* 2f:6690 */     gb_adc8(ctx, ctx->e);
    /* LDH A,($FF00+$8b) */
    /* 2f:6691 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6693 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6695 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6697 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:6699 */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:669b */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$8b) */
    /* 2f:669d */     ctx->a = gb_read8(ctx, 0xff8b);
    /* LDH A,($FF00+$7f) */
    /* 2f:669f */     ctx->a = gb_read8(ctx, 0xff7f);
    /* LD A,A */
    /* 2f:66a1 */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 2f:66a2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 2f:66a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66a4;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_66a4:
    /* LDH ($FF00+$80),A */
    /* 2f:66a4 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LDH A,($FF00+$9f) */
    /* 2f:66a6 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* LDH A,($FF00+$9f) */
    /* 2f:66a8 */     ctx->a = gb_read8(ctx, 0xff9f);
    /* CP A */
    /* 2f:66aa */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:66ab */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:66ac */     gb_sbc8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:66ad */     gb_push16(ctx, 0x66ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ae:
    /* RST $38 */
    /* 2f:66ae */     gb_push16(ctx, 0x66af);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66af:
    /* SBC A,A */
    /* 2f:66af */     gb_sbc8(ctx, ctx->a);
    /* CP $fe */
    /* 2f:66b0 */     gb_cp8(ctx, 0xfe);
    /* LD A,L */
    /* 2f:66b2 */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 2f:66b3 */     gb_add8(ctx, ctx->e);
    /* RLCA */
    /* 2f:66b4 */     gb_rlca(ctx);
    /* ADD A,C */
    /* 2f:66b5 */     gb_add8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:66b6 */     gb_adc8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2f:66b7 */     ctx->sp = ctx->hl;
    /* ADC A,A */
    /* 2f:66b8 */     gb_adc8(ctx, ctx->a);
    /* LD SP,HL */
    /* 2f:66b9 */     ctx->sp = ctx->hl;
    /* EI */
    /* 2f:66ba */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 2f:66bb */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 2f:66bc */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 2f:66bd */     gb_push16(ctx, 0x66be);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66be:
    /* RST $38 */
    /* 2f:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* LD SP,HL */
    /* 2f:66bf */     ctx->sp = ctx->hl;
    /* NOP */
    /* 2f:66c0 */     /* NOP */
    /* NOP */
    /* 2f:66c1 */     /* NOP */
    /* NOP */
    /* 2f:66c2 */     /* NOP */
    /* NOP */
    /* 2f:66c3 */     /* NOP */
    /* JR 24 */
    /* 2f:66c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x66de; return;
loc_66de:
    /* LD B,B */
    /* 2f:66de */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2f:66df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x66e0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66e0:
    /* RST $28 */
    /* 2f:66e0 */     gb_push16(ctx, 0x66e1);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e1:
    /* NOP */
    /* 2f:66e1 */     /* NOP */
    /* RST $00 */
    /* 2f:66e2 */     gb_push16(ctx, 0x66e3);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e3:
    /* NOP */
    /* 2f:66e3 */     /* NOP */
    /* CP E */
    /* 2f:66e4 */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:66e5 */     /* NOP */
    /* LD A,H */
    /* 2f:66e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:66e7 */     /* NOP */
    /* LD A,H */
    /* 2f:66e8 */     ctx->a = ctx->h;
    /* NOP */
    /* 2f:66e9 */     /* NOP */
    /* CP E */
    /* 2f:66ea */     gb_cp8(ctx, ctx->e);
    /* NOP */
    /* 2f:66eb */     /* NOP */
    /* RST $00 */
    /* 2f:66ec */     gb_push16(ctx, 0x66ed);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ed:
    /* NOP */
    /* 2f:66ed */     /* NOP */
    ctx->pc = 0x66ee;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_66ee:
    /* RST $28 */
    /* 2f:66ee */     gb_push16(ctx, 0x66ef);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ef:
    /* NOP */
    /* 2f:66ef */     /* NOP */
    /* NOP */
    /* 2f:66f0 */     /* NOP */
    /* NOP */
    /* 2f:66f1 */     /* NOP */
    /* LD A,(HL) */
    /* 2f:66f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:66f3 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:66f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$017e */
    /* 2f:66f7 */     ctx->bc = 0x017e;
    /* LD A,(HL) */
    /* 2f:66fa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$0100 */
    /* 2f:66fb */     ctx->bc = 0x0100;
    /* NOP */
    /* 2f:66fe */     /* NOP */
    ctx->pc = 0x66ff;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_66ff:
    /* LD A,A */
    /* 2f:66ff */     ctx->a = ctx->a;
    /* SBC A,A */
    /* 2f:6700 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6701 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6702 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,(HL) */
    /* 2f:6703 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 2f:6704 */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 2f:6705 */     gb_sbc8(ctx, ctx->a);
    /* OR E */
    /* 2f:6706 */     gb_or8(ctx, ctx->e);
    /* OR E */
    /* 2f:6707 */     gb_or8(ctx, ctx->e);
    /* JP HL */
    /* 2f:6708 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6857 */
void func_2f_6857(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6857: goto loc_6857;
        case 0x6858: goto loc_6858;
        case 0x685d: goto loc_685d;
        case 0x687c: goto loc_687c;
        case 0x6891: goto loc_6891;
        case 0x6892: goto loc_6892;
        case 0x6895: goto loc_6895;
        case 0x6896: goto loc_6896;
        case 0x6897: goto loc_6897;
        case 0x689c: goto loc_689c;
        case 0x689f: goto loc_689f;
        case 0x68a1: goto loc_68a1;
        case 0x68a2: goto loc_68a2;
        case 0x68ab: goto loc_68ab;
        case 0x68ac: goto loc_68ac;
        default: break;
    }

loc_6857:
    /* RET NZ */
    /* 2f:6857 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6858;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6858:
    /* CP L */
    /* 2f:6858 */     gb_cp8(ctx, ctx->l);
    /* LD H,D */
    /* 2f:6859 */     ctx->h = ctx->d;
    /* LD E,A */
    /* 2f:685a */     ctx->e = ctx->a;
    /* JR NC,63 */
    /* 2f:685b */     if (!ctx->f_c) {
        ctx->pc = 0x689c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x685d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_685d:
    /* SUB B */
    /* 2f:685d */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 2f:685e */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:685f */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 2f:6860 */     /* NOP */
    /* NOP */
    /* 2f:6861 */     /* NOP */
    /* JR 24 */
    /* 2f:6862 */     gb_tick(ctx, 12);
    ctx->pc = 0x687c; return;
loc_687c:
    /* LD L,(HL) */
    /* 2f:687c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 2f:687d */     ctx->h = ctx->d;
    /* LD C,A */
    /* 2f:687e */     ctx->c = ctx->a;
    /* LD B,C */
    /* 2f:687f */     ctx->b = ctx->c;
    /* CP A */
    /* 2f:6880 */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:6881 */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 2f:6882 */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:6883 */     gb_sub8(ctx, ctx->b);
    /* CP E */
    /* 2f:6884 */     gb_cp8(ctx, ctx->e);
    /* SUB H */
    /* 2f:6885 */     gb_sub8(ctx, ctx->h);
    /* CP A */
    /* 2f:6886 */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:6887 */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 2f:6888 */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:6889 */     gb_sub8(ctx, ctx->b);
    /* CP E */
    /* 2f:688a */     gb_cp8(ctx, ctx->e);
    /* SUB B */
    /* 2f:688b */     gb_sub8(ctx, ctx->b);
    /* CP (HL) */
    /* 2f:688c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 2f:688d */     gb_sub8(ctx, ctx->c);
    /* CP A */
    /* 2f:688e */     gb_cp8(ctx, ctx->a);
    /* SUB B */
    /* 2f:688f */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:6890 */     gb_push16(ctx, 0x6891);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6891:
    /* RST $38 */
    /* 2f:6891 */     gb_push16(ctx, 0x6892);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6892:
    /* NOP */
    /* 2f:6892 */     /* NOP */
    /* NOP */
    /* 2f:6893 */     /* NOP */
    /* RST $38 */
    /* 2f:6894 */     gb_push16(ctx, 0x6895);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6895:
    /* RST $38 */
    /* 2f:6895 */     gb_push16(ctx, 0x6896);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6896:
    /* RST $38 */
    /* 2f:6896 */     gb_push16(ctx, 0x6897);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6897:
    /* NOP */
    /* 2f:6897 */     /* NOP */
    /* CP A */
    /* 2f:6898 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 2f:6899 */     /* NOP */
    ctx->pc = 0x689a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x689a in bank 47 */
    return;
loc_689c:
    /* EI */
    /* 2f:689c */     ctx->ime_pending = 1;
    /* INC B */
    /* 2f:689d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:689e */     gb_push16(ctx, 0x689f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_689f:
    /* NOP */
    /* 2f:689f */     /* NOP */
    /* RST $38 */
    /* 2f:68a0 */     gb_push16(ctx, 0x68a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a1:
    /* RST $38 */
    /* 2f:68a1 */     gb_push16(ctx, 0x68a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68a2:
    /* ADD A,C */
    /* 2f:68a2 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:68a3 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 2f:68a4 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 2f:68a5 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 2f:68a6 */     gb_cp8(ctx, ctx->l);
    /* ADD A,C */
    /* 2f:68a7 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:68a8 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:68a9 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:68aa */     gb_push16(ctx, 0x68ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ab:
    /* RST $38 */
    /* 2f:68ab */     gb_push16(ctx, 0x68ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ac:
    goto loc_68ac; /* fallthrough */
}

/* Function at 2f:68df */
void func_2f_68df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68c2: goto loc_68c2;
        case 0x68c3: goto loc_68c3;
        case 0x68c9: goto loc_68c9;
        case 0x68cb: goto loc_68cb;
        case 0x68cd: goto loc_68cd;
        case 0x68d1: goto loc_68d1;
        case 0x68d3: goto loc_68d3;
        case 0x68d5: goto loc_68d5;
        case 0x68d9: goto loc_68d9;
        case 0x68dd: goto loc_68dd;
        case 0x68df: goto loc_68df;
        case 0x68ec: goto loc_68ec;
        case 0x68f3: goto loc_68f3;
        case 0x68f5: goto loc_68f5;
        default: break;
    }

loc_68c2:
    /* RST $38 */
    /* 2f:68c2 */     gb_push16(ctx, 0x68c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c3:
    /* LD HL,SP+-1 */
    /* 2f:68c3 */     gb_ld_hl_sp_n(ctx, -1);
    /* ADD A,B */
    /* 2f:68c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-57 */
    /* 2f:68c6 */     gb_ld_hl_sp_n(ctx, -57);
    /* RST $00 */
    /* 2f:68c8 */     gb_push16(ctx, 0x68c9);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c9:
    /* LD A,B */
    /* 2f:68c9 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 2f:68ca */     gb_push16(ctx, 0x68cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68cb:
    /* LD B,E */
    /* 2f:68cb */     ctx->b = ctx->e;
    /* RST $38 */
    /* 2f:68cc */     gb_push16(ctx, 0x68cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68cd:
    /* CP $ff */
    /* 2f:68cd */     gb_cp8(ctx, 0xff);
    /* ADD A,B */
    /* 2f:68cf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:68d0 */     gb_push16(ctx, 0x68d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d1:
    /* POP HL */
    /* 2f:68d1 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:68d2 */     gb_push16(ctx, 0x68d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d3:
    /* RRA */
    /* 2f:68d3 */     gb_rra(ctx);
    /* RST $38 */
    /* 2f:68d4 */     gb_push16(ctx, 0x68d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d5:
    /* LD BC,$8779 */
    /* 2f:68d5 */     ctx->bc = 0x8779;
    /* RST $08 */
    /* 2f:68d8 */     gb_push16(ctx, 0x68d9);
    ctx->pc = 0x08;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d9:
    /* LD SP,$ffff */
    /* 2f:68d9 */     ctx->sp = 0xffff;
    /* RST $38 */
    /* 2f:68dc */     gb_push16(ctx, 0x68dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68dd:
    /* LD (BC),A */
    /* 2f:68dd */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x68de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68de in bank 47 */
    return;
loc_68df:
    /* LD E,$00 */
    /* 2f:68df */     ctx->e = 0x00;
    /* NOP */
    /* 2f:68e1 */     /* NOP */
    /* LD A,(HL) */
    /* 2f:68e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2f:68e3 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 2f:68e4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2f:68e5 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 2f:68e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2f:68e7 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 2f:68e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2f:68e9 */     gb_add8(ctx, ctx->b);
    /* LD A,(HL) */
    /* 2f:68ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 2f:68eb */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x68ec;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_68ec:
    /* NOP */
    /* 2f:68ec */     /* NOP */
    /* ADD A,B */
    /* 2f:68ed */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:68ee */     /* NOP */
    /* CP $df */
    /* 2f:68ef */     gb_cp8(ctx, 0xdf);
    /* LD H,B */
    /* 2f:68f1 */     ctx->h = ctx->b;
    /* RST $28 */
    /* 2f:68f2 */     gb_push16(ctx, 0x68f3);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68f3:
    /* JR NC,-9 */
    /* 2f:68f3 */     if (!ctx->f_c) {
        ctx->pc = 0x68ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68f5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68f5:
    /* JR -53 */
    /* 2f:68f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x68c2; return;
}

/* Function at 2f:69e9 */
void func_2f_69e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69e9: goto loc_69e9;
        case 0x69eb: goto loc_69eb;
        default: break;
    }

loc_69e9:
    /* AND L */
    /* 2f:69e9 */     gb_and8(ctx, ctx->l);
    /* RST $20 */
    /* 2f:69ea */     gb_push16(ctx, 0x69eb);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69eb:
    /* SBC A,C */
    /* 2f:69eb */     gb_sbc8(ctx, ctx->c);
    /* JP $ffbd */
    /* 2f:69ec */     gb_tick(ctx, 16);
    ctx->pc = 0xffbd; return;
}

/* Function at 2f:69f8 */
void func_2f_69f8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69f8: goto loc_69f8;
        case 0x69fb: goto loc_69fb;
        case 0x69ff: goto loc_69ff;
        case 0x6a00: goto loc_6a00;
        case 0x6a05: goto loc_6a05;
        case 0x6a07: goto loc_6a07;
        default: break;
    }

loc_69f8:
    /* XOR D */
    /* 2f:69f8 */     gb_xor8(ctx, ctx->d);
    /* LD D,L */
    /* 2f:69f9 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 2f:69fa */     gb_push16(ctx, 0x69fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69fb:
    /* NOP */
    /* 2f:69fb */     /* NOP */
    /* NOP */
    /* 2f:69fc */     /* NOP */
    /* NOP */
    /* 2f:69fd */     /* NOP */
    /* RST $38 */
    /* 2f:69fe */     gb_push16(ctx, 0x69ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ff:
    /* RST $38 */
    /* 2f:69ff */     gb_push16(ctx, 0x6a00);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a00:
    /* CCF */
    /* 2f:6a00 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 2f:6a01 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 2f:6a02 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 2f:6a03 */     ctx->b = ctx->b;
    /* RST $28 */
    /* 2f:6a04 */     gb_push16(ctx, 0x6a05);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a05:
    /* SBC A,A */
    /* 2f:6a05 */     gb_sbc8(ctx, ctx->a);
    /* RST $18 */
    /* 2f:6a06 */     gb_push16(ctx, 0x6a07);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a07:
    /* CP A */
    /* 2f:6a07 */     gb_cp8(ctx, ctx->a);
    /* OR $bd */
    /* 2f:6a08 */     gb_or8(ctx, 0xbd);
    /* ADD SP,-73 */
    /* 2f:6a0a */     gb_add_sp(ctx, -73);
    /* JP HL */
    /* 2f:6a0c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6aa6 */
void func_2f_6aa6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6aa6: goto loc_6aa6;
        default: break;
    }

loc_6aa6:
    /* ADD A,C */
    /* 2f:6aa6 */     gb_add8(ctx, ctx->c);
    /* LDH (C),A */
    /* 2f:6aa7 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SBC A,B */
    /* 2f:6aa8 */     gb_sbc8(ctx, ctx->b);
    /* RETI */
    /* 2f:6aa9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6aaa in bank 47 */
    return;
}

/* Function at 2f:6b58 */
void func_2f_6b58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b58: goto loc_6b58;
        default: break;
    }

loc_6b58:
    /* LD (HL),E */
    /* 2f:6b58 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* POP HL */
    /* 2f:6b59 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 2f:6b5a */     ctx->de = gb_pop16(ctx);
    /* POP HL */
    /* 2f:6b5b */     ctx->hl = gb_pop16(ctx);
    /* JP HL */
    /* 2f:6b5c */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:6b69 */
void func_2f_6b69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b69: goto loc_6b69;
        case 0x6b6e: goto loc_6b6e;
        case 0x6b6f: goto loc_6b6f;
        case 0x6b70: goto loc_6b70;
        default: break;
    }

loc_6b69:
    /* ADD A,A */
    /* 2f:6b69 */     gb_add8(ctx, ctx->a);
    /* EI */
    /* 2f:6b6a */     ctx->ime_pending = 1;
    /* XOR A */
    /* 2f:6b6b */     gb_xor8(ctx, ctx->a);
    /* ADD A,E */
    /* 2f:6b6c */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:6b6d */     gb_push16(ctx, 0x6b6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6e:
    /* RST $38 */
    /* 2f:6b6e */     gb_push16(ctx, 0x6b6f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b6f:
    /* RST $38 */
    /* 2f:6b6f */     gb_push16(ctx, 0x6b70);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b70:
    /* CPL */
    /* 2f:6b70 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RETI */
    /* 2f:6b71 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6b72 in bank 47 */
    return;
}

/* Function at 2f:6bc2 */
void func_2f_6bc2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bc2: goto loc_6bc2;
        case 0x6bc4: goto loc_6bc4;
        case 0x6bc6: goto loc_6bc6;
        case 0x6bc8: goto loc_6bc8;
        default: break;
    }

loc_6bc2:
    /* XOR B */
    /* 2f:6bc2 */     gb_xor8(ctx, ctx->b);
    /* RST $18 */
    /* 2f:6bc3 */     gb_push16(ctx, 0x6bc4);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc4:
    /* OR A */
    /* 2f:6bc4 */     gb_or8(ctx, ctx->a);
    /* RST $08 */
    /* 2f:6bc5 */     gb_push16(ctx, 0x6bc6);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc6:
    /* CP C */
    /* 2f:6bc6 */     gb_cp8(ctx, ctx->c);
    /* RST $00 */
    /* 2f:6bc7 */     gb_push16(ctx, 0x6bc8);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc8:
    /* CP L */
    /* 2f:6bc8 */     gb_cp8(ctx, ctx->l);
    /* JP $c3a1 */
    /* 2f:6bc9 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a1; return;
}

/* Function at 2f:6cdc */
void func_2f_6cdc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cdc: goto loc_6cdc;
        case 0x6d00: goto loc_6d00;
        case 0x6d01: goto loc_6d01;
        default: break;
    }

loc_6cdc:
    /* RRA */
    /* 2f:6cdc */     gb_rra(ctx);
    /* NOP */
    /* 2f:6cdd */     /* NOP */
    /* RRA */
    /* 2f:6cde */     gb_rra(ctx);
    /* NOP */
    /* 2f:6cdf */     /* NOP */
    /* NOP */
    /* 2f:6ce0 */     /* NOP */
    /* NOP */
    /* 2f:6ce1 */     /* NOP */
    /* LD B,D */
    /* 2f:6ce2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6ce3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6ce4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6ce5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6ce6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d00; return;
loc_6d00:
    /* RET NZ */
    /* 2f:6d00 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6d01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d01:
    /* CP A */
    /* 2f:6d01 */     gb_cp8(ctx, ctx->a);
    /* OR D */
    /* 2f:6d02 */     gb_or8(ctx, ctx->d);
    ctx->pc = 0x6d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d03 in bank 47 */
    return;
}

/* Function at 2f:6cea */
void func_2f_6cea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6cea: goto loc_6cea;
        case 0x6d10: goto loc_6d10;
        default: break;
    }

loc_6cea:
    /* INC H */
    /* 2f:6cea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6ceb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:6cec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6ced */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:6cee */     /* NOP */
    /* NOP */
    /* 2f:6cef */     /* NOP */
    /* NOP */
    /* 2f:6cf0 */     /* NOP */
    /* NOP */
    /* 2f:6cf1 */     /* NOP */
    /* LD B,D */
    /* 2f:6cf2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6cf3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6cf4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6cf5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6cf6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d10; return;
loc_6d10:
    /* INC BC */
    /* 2f:6d10 */     ctx->bc++;
    ctx->pc = 0x6d11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d11 in bank 47 */
    return;
}

/* Function at 2f:6dda */
void func_2f_6dda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dad: goto loc_6dad;
        case 0x6dda: goto loc_6dda;
        case 0x6de9: goto loc_6de9;
        case 0x6deb: goto loc_6deb;
        case 0x6e00: goto loc_6e00;
        case 0x6e09: goto loc_6e09;
        case 0x6e0f: goto loc_6e0f;
        case 0x6e10: goto loc_6e10;
        case 0x6e13: goto loc_6e13;
        case 0x6e14: goto loc_6e14;
        case 0x6e17: goto loc_6e17;
        case 0x6e19: goto loc_6e19;
        case 0x6e1b: goto loc_6e1b;
        case 0x6e1d: goto loc_6e1d;
        case 0x6e20: goto loc_6e20;
        case 0x6e24: goto loc_6e24;
        case 0x6e27: goto loc_6e27;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e37: goto loc_6e37;
        case 0x6e67: goto loc_6e67;
        case 0x6e69: goto loc_6e69;
        case 0x6e6c: goto loc_6e6c;
        case 0x6e70: goto loc_6e70;
        case 0x6e80: goto loc_6e80;
        case 0x6e81: goto loc_6e81;
        default: break;
    }

loc_6dad:
    /* RLCA */
    /* 2f:6dad */     gb_rlca(ctx);
    /* LD A,A */
    /* 2f:6dae */     ctx->a = ctx->a;
    /* INC BC */
    /* 2f:6daf */     ctx->bc++;
    /* SBC A,$f0 */
    /* 2f:6db0 */     gb_sbc8(ctx, 0xf0);
    /* LD E,(HL) */
    /* 2f:6db2 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6db3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6db3 in bank 47 */
    return;
loc_6dda:
    /* LD HL,SP+0 */
    /* 2f:6dda */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 2f:6ddc */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 2f:6dde */     /* NOP */
    /* NOP */
    /* 2f:6ddf */     /* NOP */
    /* NOP */
    /* 2f:6de0 */     /* NOP */
    /* NOP */
    /* 2f:6de1 */     /* NOP */
    /* LD B,D */
    /* 2f:6de2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6de3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6de4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6de5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6de6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e00; return;
loc_6de9:
    /* JR 36 */
    /* 2f:6de9 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e0f; return;
loc_6deb:
    /* INC H */
    /* 2f:6deb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:6dec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6ded */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:6dee */     /* NOP */
    /* NOP */
    /* 2f:6def */     /* NOP */
    /* NOP */
    /* 2f:6df0 */     /* NOP */
    /* NOP */
    /* 2f:6df1 */     /* NOP */
    /* LD B,D */
    /* 2f:6df2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6df3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6df4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6df5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6df6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e10; return;
loc_6e00:
    /* NOP */
    /* 2f:6e00 */     /* NOP */
    /* NOP */
    /* 2f:6e01 */     /* NOP */
    /* INC BC */
    /* 2f:6e02 */     ctx->bc++;
    /* INC BC */
    /* 2f:6e03 */     ctx->bc++;
    /* LD B,$04 */
    /* 2f:6e04 */     ctx->b = 0x04;
    /* LD C,$08 */
    /* 2f:6e06 */     ctx->c = 0x08;
    /* RRCA */
    /* 2f:6e08 */     gb_rrca(ctx);
    ctx->pc = 0x6e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e09:
    /* LD ($080f),SP */
    /* 2f:6e09 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 2f:6e0c */     gb_rlca(ctx);
    /* INC B */
    /* 2f:6e0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 2f:6e0e */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x6e0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e0f:
    /* LD B,$00 */
    /* 2f:6e0f */     ctx->b = 0x00;
    /* NOP */
    /* 2f:6e11 */     /* NOP */
    /* RET NZ */
    /* 2f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6e13; /* fallthrough */
loc_6e10:
    /* NOP */
    /* 2f:6e10 */     /* NOP */
    /* NOP */
    /* 2f:6e11 */     /* NOP */
    /* RET NZ */
    /* 2f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e13:
    /* RET NZ */
    /* 2f:6e13 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e14:
    /* LD H,B */
    /* 2f:6e14 */     ctx->h = ctx->b;
    /* JR NZ,80 */
    /* 2f:6e15 */     if (!ctx->f_z) {
        ctx->pc = 0x6e67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e17;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e17:
    /* JR NC,-48 */
    /* 2f:6e17 */     if (!ctx->f_c) {
        ctx->pc = 0x6de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e19:
    /* JR NC,-48 */
    /* 2f:6e19 */     if (!ctx->f_c) {
        ctx->pc = 0x6deb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1b:
    /* JR NC,-112 */
    /* 2f:6e1b */     if (!ctx->f_c) {
        ctx->pc = 0x6dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1d:
    /* LD (HL),B */
    /* 2f:6e1d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,-32 */
    /* 2f:6e1e */     if (!ctx->f_z) {
        ctx->pc = 0x6e00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e20:
    /* LD HL,SP+-112 */
    /* 2f:6e20 */     gb_ld_hl_sp_n(ctx, -112);
    /* CP A */
    /* 2f:6e22 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 2f:6e23 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e24:
    /* LD E,A */
    /* 2f:6e24 */     ctx->e = ctx->a;
    /* LD H,A */
    /* 2f:6e25 */     ctx->h = ctx->a;
    /* RST $28 */
    /* 2f:6e26 */     gb_push16(ctx, 0x6e27);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e27:
    /* OR B */
    /* 2f:6e27 */     gb_or8(ctx, ctx->b);
    /* CP B */
    /* 2f:6e28 */     gb_cp8(ctx, ctx->b);
    /* SBC A,A */
    /* 2f:6e29 */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 2f:6e2a */     gb_push16(ctx, 0x6e2b);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2b:
    /* ADC A,A */
    /* 2f:6e2b */     gb_adc8(ctx, ctx->a);
    /* AND B */
    /* 2f:6e2c */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:6e2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e2e:
    /* RST $18 */
    /* 2f:6e2e */     gb_push16(ctx, 0x6e2f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2f:
    /* AND B */
    /* 2f:6e2f */     gb_and8(ctx, ctx->b);
    /* LD A,C */
    /* 2f:6e30 */     ctx->a = ctx->c;
    /* DAA */
    /* 2f:6e31 */     gb_daa(ctx);
    /* LDH A,(C) */
    /* 2f:6e32 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,(HL) */
    /* 2f:6e33 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 2f:6e34 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,(HL) */
    /* 2f:6e35 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 2f:6e36 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e37:
    /* DEC A */
    /* 2f:6e37 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC E */
    /* 2f:6e38 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2f:6e39 */     ctx->sp = ctx->hl;
    ctx->pc = 0x6e3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e3a in bank 47 */
    return;
loc_6e67:
    /* JR NZ,-96 */
    /* 2f:6e67 */     if (!ctx->f_z) {
        ctx->pc = 0x6e09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e69;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e69:
    /* LD B,B */
    /* 2f:6e69 */     ctx->b = ctx->b;
    /* XOR H */
    /* 2f:6e6a */     gb_xor8(ctx, ctx->h);
    /* RET NZ */
    /* 2f:6e6b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e6c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e6c:
    /* LD HL,SP+-64 */
    /* 2f:6e6c */     gb_ld_hl_sp_n(ctx, -64);
    /* LD (HL),B */
    /* 2f:6e6e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 2f:6e6f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e70;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e70:
    /* RRCA */
    /* 2f:6e70 */     gb_rrca(ctx);
    /* INC BC */
    /* 2f:6e71 */     ctx->bc++;
    /* DEC E */
    /* 2f:6e72 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2f:6e73 */     ctx->bc++;
    /* DAA */
    /* 2f:6e74 */     gb_daa(ctx);
    /* NOP */
    /* 2f:6e75 */     /* NOP */
    /* LD B,$00 */
    /* 2f:6e76 */     ctx->b = 0x00;
    /* INC B */
    /* 2f:6e78 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2f:6e79 */     /* NOP */
    /* NOP */
    /* 2f:6e7a */     /* NOP */
    /* NOP */
    /* 2f:6e7b */     /* NOP */
    /* NOP */
    /* 2f:6e7c */     /* NOP */
    /* NOP */
    /* 2f:6e7d */     /* NOP */
    /* NOP */
    /* 2f:6e7e */     /* NOP */
    /* NOP */
    /* 2f:6e7f */     /* NOP */
    ctx->pc = 0x6e80;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6e80:
    /* RST $20 */
    /* 2f:6e80 */     gb_push16(ctx, 0x6e81);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e81:
    /* NOP */
    /* 2f:6e81 */     /* NOP */
    /* RETI */
    /* 2f:6e82 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_2f_6e83(ctx);
    return;
}

/* Function at 2f:6dea */
void func_2f_6dea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dad: goto loc_6dad;
        case 0x6de9: goto loc_6de9;
        case 0x6dea: goto loc_6dea;
        case 0x6deb: goto loc_6deb;
        case 0x6e00: goto loc_6e00;
        case 0x6e09: goto loc_6e09;
        case 0x6e0f: goto loc_6e0f;
        case 0x6e10: goto loc_6e10;
        case 0x6e13: goto loc_6e13;
        case 0x6e14: goto loc_6e14;
        case 0x6e17: goto loc_6e17;
        case 0x6e19: goto loc_6e19;
        case 0x6e1b: goto loc_6e1b;
        case 0x6e1d: goto loc_6e1d;
        case 0x6e20: goto loc_6e20;
        case 0x6e24: goto loc_6e24;
        case 0x6e27: goto loc_6e27;
        case 0x6e2b: goto loc_6e2b;
        case 0x6e2e: goto loc_6e2e;
        case 0x6e2f: goto loc_6e2f;
        case 0x6e37: goto loc_6e37;
        case 0x6e67: goto loc_6e67;
        case 0x6e69: goto loc_6e69;
        case 0x6e6c: goto loc_6e6c;
        case 0x6e70: goto loc_6e70;
        case 0x6e80: goto loc_6e80;
        case 0x6e81: goto loc_6e81;
        default: break;
    }

loc_6dad:
    /* RLCA */
    /* 2f:6dad */     gb_rlca(ctx);
    /* LD A,A */
    /* 2f:6dae */     ctx->a = ctx->a;
    /* INC BC */
    /* 2f:6daf */     ctx->bc++;
    /* SBC A,$f0 */
    /* 2f:6db0 */     gb_sbc8(ctx, 0xf0);
    /* LD E,(HL) */
    /* 2f:6db2 */     ctx->e = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6db3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6db3 in bank 47 */
    return;
loc_6de9:
    /* JR 36 */
    /* 2f:6de9 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e0f; return;
loc_6dea:
    /* INC H */
    /* 2f:6dea */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x6deb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6deb:
    /* INC H */
    /* 2f:6deb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:6dec */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6ded */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:6dee */     /* NOP */
    /* NOP */
    /* 2f:6def */     /* NOP */
    /* NOP */
    /* 2f:6df0 */     /* NOP */
    /* NOP */
    /* 2f:6df1 */     /* NOP */
    /* LD B,D */
    /* 2f:6df2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:6df3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:6df4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:6df5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:6df6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e10; return;
loc_6e00:
    /* NOP */
    /* 2f:6e00 */     /* NOP */
    /* NOP */
    /* 2f:6e01 */     /* NOP */
    /* INC BC */
    /* 2f:6e02 */     ctx->bc++;
    /* INC BC */
    /* 2f:6e03 */     ctx->bc++;
    /* LD B,$04 */
    /* 2f:6e04 */     ctx->b = 0x04;
    /* LD C,$08 */
    /* 2f:6e06 */     ctx->c = 0x08;
    /* RRCA */
    /* 2f:6e08 */     gb_rrca(ctx);
    ctx->pc = 0x6e09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6e09:
    /* LD ($080f),SP */
    /* 2f:6e09 */     gb_write16(ctx, 0x080f, ctx->sp);
    /* RLCA */
    /* 2f:6e0c */     gb_rlca(ctx);
    /* INC B */
    /* 2f:6e0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 2f:6e0e */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x6e0f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e0f:
    /* LD B,$00 */
    /* 2f:6e0f */     ctx->b = 0x00;
    /* NOP */
    /* 2f:6e11 */     /* NOP */
    /* RET NZ */
    /* 2f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6e13; /* fallthrough */
loc_6e10:
    /* NOP */
    /* 2f:6e10 */     /* NOP */
    /* NOP */
    /* 2f:6e11 */     /* NOP */
    /* RET NZ */
    /* 2f:6e12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e13:
    /* RET NZ */
    /* 2f:6e13 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e14:
    /* LD H,B */
    /* 2f:6e14 */     ctx->h = ctx->b;
    /* JR NZ,80 */
    /* 2f:6e15 */     if (!ctx->f_z) {
        ctx->pc = 0x6e67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e17;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e17:
    /* JR NC,-48 */
    /* 2f:6e17 */     if (!ctx->f_c) {
        ctx->pc = 0x6de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e19;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e19:
    /* JR NC,-48 */
    /* 2f:6e19 */     if (!ctx->f_c) {
        ctx->pc = 0x6deb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1b:
    /* JR NC,-112 */
    /* 2f:6e1b */     if (!ctx->f_c) {
        ctx->pc = 0x6dad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e1d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1d:
    /* LD (HL),B */
    /* 2f:6e1d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,-32 */
    /* 2f:6e1e */     if (!ctx->f_z) {
        ctx->pc = 0x6e00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e20:
    /* LD HL,SP+-112 */
    /* 2f:6e20 */     gb_ld_hl_sp_n(ctx, -112);
    /* CP A */
    /* 2f:6e22 */     gb_cp8(ctx, ctx->a);
    /* RET Z */
    /* 2f:6e23 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6e24;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e24:
    /* LD E,A */
    /* 2f:6e24 */     ctx->e = ctx->a;
    /* LD H,A */
    /* 2f:6e25 */     ctx->h = ctx->a;
    /* RST $28 */
    /* 2f:6e26 */     gb_push16(ctx, 0x6e27);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e27:
    /* OR B */
    /* 2f:6e27 */     gb_or8(ctx, ctx->b);
    /* CP B */
    /* 2f:6e28 */     gb_cp8(ctx, ctx->b);
    /* SBC A,A */
    /* 2f:6e29 */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 2f:6e2a */     gb_push16(ctx, 0x6e2b);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2b:
    /* ADC A,A */
    /* 2f:6e2b */     gb_adc8(ctx, ctx->a);
    /* AND B */
    /* 2f:6e2c */     gb_and8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:6e2d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e2e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e2e:
    /* RST $18 */
    /* 2f:6e2e */     gb_push16(ctx, 0x6e2f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e2f:
    /* AND B */
    /* 2f:6e2f */     gb_and8(ctx, ctx->b);
    /* LD A,C */
    /* 2f:6e30 */     ctx->a = ctx->c;
    /* DAA */
    /* 2f:6e31 */     gb_daa(ctx);
    /* LDH A,(C) */
    /* 2f:6e32 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,(HL) */
    /* 2f:6e33 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 2f:6e34 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADC A,(HL) */
    /* 2f:6e35 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $00 */
    /* 2f:6e36 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e37:
    /* DEC A */
    /* 2f:6e37 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC E */
    /* 2f:6e38 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD SP,HL */
    /* 2f:6e39 */     ctx->sp = ctx->hl;
    ctx->pc = 0x6e3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e3a in bank 47 */
    return;
loc_6e67:
    /* JR NZ,-96 */
    /* 2f:6e67 */     if (!ctx->f_z) {
        ctx->pc = 0x6e09;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e69;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e69:
    /* LD B,B */
    /* 2f:6e69 */     ctx->b = ctx->b;
    /* XOR H */
    /* 2f:6e6a */     gb_xor8(ctx, ctx->h);
    /* RET NZ */
    /* 2f:6e6b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e6c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e6c:
    /* LD HL,SP+-64 */
    /* 2f:6e6c */     gb_ld_hl_sp_n(ctx, -64);
    /* LD (HL),B */
    /* 2f:6e6e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 2f:6e6f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6e70;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e70:
    /* RRCA */
    /* 2f:6e70 */     gb_rrca(ctx);
    /* INC BC */
    /* 2f:6e71 */     ctx->bc++;
    /* DEC E */
    /* 2f:6e72 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2f:6e73 */     ctx->bc++;
    /* DAA */
    /* 2f:6e74 */     gb_daa(ctx);
    /* NOP */
    /* 2f:6e75 */     /* NOP */
    /* LD B,$00 */
    /* 2f:6e76 */     ctx->b = 0x00;
    /* INC B */
    /* 2f:6e78 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 2f:6e79 */     /* NOP */
    /* NOP */
    /* 2f:6e7a */     /* NOP */
    /* NOP */
    /* 2f:6e7b */     /* NOP */
    /* NOP */
    /* 2f:6e7c */     /* NOP */
    /* NOP */
    /* 2f:6e7d */     /* NOP */
    /* NOP */
    /* 2f:6e7e */     /* NOP */
    /* NOP */
    /* 2f:6e7f */     /* NOP */
    ctx->pc = 0x6e80;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6e80:
    /* RST $20 */
    /* 2f:6e80 */     gb_push16(ctx, 0x6e81);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e81:
    /* NOP */
    /* 2f:6e81 */     /* NOP */
    /* RETI */
    /* 2f:6e82 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_2f_6e83(ctx);
    return;
}

/* Function at 2f:6e83 */
void func_2f_6e83(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e83: goto loc_6e83;
        case 0x6e9b: goto loc_6e9b;
        case 0x6ea2: goto loc_6ea2;
        case 0x6ecb: goto loc_6ecb;
        case 0x6ecc: goto loc_6ecc;
        default: break;
    }

loc_6e83:
    /* LDH ($FF00+$34),A */
    /* 2f:6e83 */     gb_write8(ctx, 0xff34, ctx->a);
    /* LD HL,SP+74 */
    /* 2f:6e85 */     gb_ld_hl_sp_n(ctx, 74);
    /* INC A */
    /* 2f:6e87 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,$0c */
    /* 2f:6e88 */     ctx->d = 0x0c;
    /* INC C */
    /* 2f:6e8a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,$3a */
    /* 2f:6e8b */     ctx->b = 0x3a;
    /* LD B,$0e */
    /* 2f:6e8d */     ctx->b = 0x0e;
    /* LD (BC),A */
    /* 2f:6e8f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,(HL) */
    /* 2f:6e90 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2f:6e91 */     /* NOP */
    /* SBC A,E */
    /* 2f:6e92 */     gb_sbc8(ctx, ctx->e);
    /* RLCA */
    /* 2f:6e93 */     gb_rlca(ctx);
    /* XOR H */
    /* 2f:6e94 */     gb_xor8(ctx, ctx->h);
    /* RRA */
    /* 2f:6e95 */     gb_rra(ctx);
    /* LD D,D */
    /* 2f:6e96 */     ctx->d = ctx->d;
    /* INC A */
    /* 2f:6e97 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD L,B */
    /* 2f:6e98 */     ctx->l = ctx->b;
    /* JR NC,48 */
    /* 2f:6e99 */     if (!ctx->f_c) {
        ctx->pc = 0x6ecb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e9b;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6e9b:
    /* LD H,B */
    /* 2f:6e9b */     ctx->h = ctx->b;
    /* LD E,H */
    /* 2f:6e9c */     ctx->e = ctx->h;
    /* LD H,B */
    /* 2f:6e9d */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 2f:6e9e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 2f:6e9f */     ctx->b = ctx->b;
    /* LD A,(HL) */
    /* 2f:6ea0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 2f:6ea1 */     gb_push16(ctx, 0x6ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ea2:
    /* JP $9dff */
    /* 2f:6ea2 */     gb_tick(ctx, 16);
    ctx->pc = 0x9dff; return;
loc_6ecb:
    /* RST $20 */
    /* 2f:6ecb */     gb_push16(ctx, 0x6ecc);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ecc:
    /* SET n,r */
    /* 2f:6ecc */     ctx->a |= (1 << 4);
    ctx->pc = 0x6ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6ece in bank 47 */
    return;
}

/* Function at 2f:6eb5 */
void func_2f_6eb5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e53: goto loc_6e53;
        case 0x6eb5: goto loc_6eb5;
        default: break;
    }

loc_6e53:
    /* LD H,B */
    /* 2f:6e53 */     ctx->h = ctx->b;
    ctx->pc = 0x6e54;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e54 in bank 47 */
    return;
loc_6eb5:
    /* INC A */
    /* 2f:6eb5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2f:6eb6 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6eb7 */     ctx->b = ctx->d;
    /* JR -103 */
    /* 2f:6eb8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e53; return;
}

/* Function at 2f:6ebb */
void func_2f_6ebb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ebb: goto loc_6ebb;
        default: break;
    }

loc_6ebb:
    /* SBC A,C */
    /* 2f:6ebb */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:6ebc */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6ebd */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 2f:6ebe */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 2f:6ee0 */
void func_2f_6ee0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ee0: goto loc_6ee0;
        case 0x6ee7: goto loc_6ee7;
        case 0x6efd: goto loc_6efd;
        case 0x6f07: goto loc_6f07;
        case 0x6f0b: goto loc_6f0b;
        case 0x6f13: goto loc_6f13;
        case 0x6f15: goto loc_6f15;
        case 0x6f4e: goto loc_6f4e;
        case 0x6f51: goto loc_6f51;
        case 0x6f62: goto loc_6f62;
        case 0x6f64: goto loc_6f64;
        case 0x6f6e: goto loc_6f6e;
        case 0x6f7e: goto loc_6f7e;
        case 0x6f83: goto loc_6f83;
        case 0x6f87: goto loc_6f87;
        case 0x6f8e: goto loc_6f8e;
        case 0x6f97: goto loc_6f97;
        case 0x6f99: goto loc_6f99;
        case 0x6fa2: goto loc_6fa2;
        case 0x6fea: goto loc_6fea;
        case 0x6fef: goto loc_6fef;
        case 0x6ff0: goto loc_6ff0;
        case 0x6ff2: goto loc_6ff2;
        case 0x6ff3: goto loc_6ff3;
        case 0x6ff4: goto loc_6ff4;
        case 0x6ffb: goto loc_6ffb;
        case 0x6ffc: goto loc_6ffc;
        case 0x7002: goto loc_7002;
        case 0x7004: goto loc_7004;
        case 0x7006: goto loc_7006;
        case 0x7008: goto loc_7008;
        case 0x700a: goto loc_700a;
        case 0x700c: goto loc_700c;
        case 0x700e: goto loc_700e;
        case 0x7011: goto loc_7011;
        case 0x701f: goto loc_701f;
        case 0x7020: goto loc_7020;
        case 0x7027: goto loc_7027;
        case 0x702b: goto loc_702b;
        case 0x702f: goto loc_702f;
        case 0x7030: goto loc_7030;
        default: break;
    }

loc_6ee0:
    /* RRCA */
    /* 2f:6ee0 */     gb_rrca(ctx);
    /* LD ($1019),SP */
    /* 2f:6ee1 */     gb_write16(ctx, 0x1019, ctx->sp);
    /* INC SP */
    /* 2f:6ee4 */     ctx->sp++;
    /* JR NZ,103 */
    /* 2f:6ee5 */     if (!ctx->f_z) {
        ctx->pc = 0x6f4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ee7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ee7:
    /* LD B,B */
    /* 2f:6ee7 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2f:6ee8 */     ctx->a = ctx->a;
    /* LD B,A */
    /* 2f:6ee9 */     ctx->b = ctx->a;
    /* LD E,B */
    /* 2f:6eea */     ctx->e = ctx->b;
    /* LD L,B */
    /* 2f:6eeb */     ctx->l = ctx->b;
    /* CPL */
    /* 2f:6eec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CCF */
    /* 2f:6eed */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 2f:6eee */     ctx->de++;
    /* INC DE */
    /* 2f:6eef */     ctx->de++;
    /* NOP */
    /* 2f:6ef0 */     /* NOP */
    /* NOP */
    /* 2f:6ef1 */     /* NOP */
    /* LD A,(HL) */
    /* 2f:6ef2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$116e */
    /* 2f:6ef3 */     ctx->bc = 0x116e;
    /* LD A,(HL) */
    /* 2f:6ef6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$413e */
    /* 2f:6ef7 */     ctx->bc = 0x413e;
    /* LD A,D */
    /* 2f:6efa */     ctx->a = ctx->d;
    /* DEC B */
    /* 2f:6efb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 2f:6efc */     /* NOP */
    ctx->pc = 0x6efd;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6efd:
    /* LD BC,$7f00 */
    /* 2f:6efd */     ctx->bc = 0x7f00;
    /* RRCA */
    /* 2f:6f00 */     gb_rrca(ctx);
    /* LD ($1019),SP */
    /* 2f:6f01 */     gb_write16(ctx, 0x1019, ctx->sp);
    /* INC SP */
    /* 2f:6f04 */     ctx->sp++;
    /* JR NZ,103 */
    /* 2f:6f05 */     if (!ctx->f_z) {
        ctx->pc = 0x6f6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f07;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f07:
    /* LD B,B */
    /* 2f:6f07 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 2f:6f08 */     ctx->a = ctx->a;
    /* LD B,A */
    /* 2f:6f09 */     ctx->b = ctx->a;
    /* LD HL,SP+-120 */
    /* 2f:6f0a */     gb_ld_hl_sp_n(ctx, -120);
    /* DI */
    /* 2f:6f0c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 2f:6f0d */     gb_sub8(ctx, ctx->e);
    /* DI */
    /* 2f:6f0e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 2f:6f0f */     gb_sub8(ctx, ctx->e);
    /* AND B */
    /* 2f:6f10 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:6f11 */     ctx->h = ctx->b;
    /* RET NC */
    /* 2f:6f12 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f13;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_6f13; /* fallthrough */
loc_6f0b:
    /* ADC A,B */
    /* 2f:6f0b */     gb_adc8(ctx, ctx->b);
    /* DI */
    /* 2f:6f0c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 2f:6f0d */     gb_sub8(ctx, ctx->e);
    /* DI */
    /* 2f:6f0e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* SUB E */
    /* 2f:6f0f */     gb_sub8(ctx, ctx->e);
    /* AND B */
    /* 2f:6f10 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:6f11 */     ctx->h = ctx->b;
    /* RET NC */
    /* 2f:6f12 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6f13;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f13:
    /* JR NC,-24 */
    /* 2f:6f13 */     if (!ctx->f_c) {
        ctx->pc = 0x6efd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6f15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f15:
    /* JR -12 */
    /* 2f:6f15 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f0b; return;
loc_6f4e:
    /* NOP */
    /* 2f:6f4e */     /* NOP */
    /* NOP */
    /* 2f:6f4f */     /* NOP */
    /* DEC BC */
    /* 2f:6f50 */     ctx->bc--;
    ctx->pc = 0x6f51;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6f51:
    /* LD B,$03 */
    /* 2f:6f51 */     ctx->b = 0x03;
    /* LD B,$37 */
    /* 2f:6f53 */     ctx->b = 0x37;
    /* LD (BC),A */
    /* 2f:6f55 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2f:6f56 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2f:6f57 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2f:6f58 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2f:6f59 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 2f:6f5a */     ctx->bc--;
    /* LD B,$7f */
    /* 2f:6f5b */     ctx->b = 0x7f;
    /* LD B,$17 */
    /* 2f:6f5d */     ctx->b = 0x17;
    /* LD C,$f0 */
    /* 2f:6f5f */     ctx->c = 0xf0;
    /* RET NZ */
    /* 2f:6f61 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f62;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6f62:
    /* CP B */
    /* 2f:6f62 */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:6f63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f64:
    goto loc_6f64; /* fallthrough */
loc_6f6e:
    /* NOP */
    /* 2f:6f6e */     /* NOP */
    /* NOP */
    /* 2f:6f6f */     /* NOP */
    /* NOP */
    /* 2f:6f70 */     /* NOP */
    /* NOP */
    /* 2f:6f71 */     /* NOP */
    /* NOP */
    /* 2f:6f72 */     /* NOP */
    /* NOP */
    /* 2f:6f73 */     /* NOP */
    /* INC E */
    /* 2f:6f74 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 2f:6f75 */     /* NOP */
    /* LD A,(BC) */
    /* 2f:6f76 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 2f:6f77 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 2f:6f78 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 2f:6f79 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC (HL) */
    /* 2f:6f7a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC BC */
    /* 2f:6f7b */     ctx->bc++;
    /* RRA */
    /* 2f:6f7c */     gb_rra(ctx);
    /* INC BC */
    /* 2f:6f7d */     ctx->bc++;
    ctx->pc = 0x6f7e;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6f7e:
    /* LD C,$03 */
    /* 2f:6f7e */     ctx->c = 0x03;
    /* CALL C,$5c06 */
    /* 2f:6f80 */     if (ctx->f_c) {
        gb_push16(ctx, 0x6f83);
        ctx->pc = 0x5c06;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f83;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6f83:
    /* LD H,$67 */
    /* 2f:6f83 */     ctx->h = 0x67;
    /* INC E */
    /* 2f:6f85 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $20 */
    /* 2f:6f86 */     gb_push16(ctx, 0x6f87);
    ctx->pc = 0x20;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f87:
    /* INC E */
    /* 2f:6f87 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADC A,D */
    /* 2f:6f88 */     gb_adc8(ctx, ctx->d);
    /* LD A,H */
    /* 2f:6f89 */     ctx->a = ctx->h;
    /* HALT */
    /* 2f:6f8a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6f8b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6f8b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD HL,SP+-68 */
    /* 2f:6f8b */     gb_ld_hl_sp_n(ctx, -68);
    /* RET NZ */
    /* 2f:6f8d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f8e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6f8e:
    /* POP HL */
    /* 2f:6f8e */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 2f:6f8f */     /* NOP */
    /* CP E */
    /* 2f:6f90 */     gb_cp8(ctx, ctx->e);
    /* LD H,B */
    /* 2f:6f91 */     ctx->h = ctx->b;
    /* LD A,(HL-) */
    /* 2f:6f92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:6f92 */     ctx->hl--;
    /* LD H,H */
    /* 2f:6f93 */     ctx->h = ctx->h;
    /* LD H,(HL) */
    /* 2f:6f94 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR C,-25 */
    /* 2f:6f95 */     if (ctx->f_c) {
        ctx->pc = 0x6f7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f97;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6f97:
    /* JR C,81 */
    /* 2f:6f97 */     if (ctx->f_c) {
        ctx->pc = 0x6fea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6f99;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6f99:
    /* LD A,$6e */
    /* 2f:6f99 */     ctx->a = 0x6e;
    /* RRA */
    /* 2f:6f9b */     gb_rra(ctx);
    /* DEC A */
    /* 2f:6f9c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2f:6f9d */     ctx->bc++;
    /* ADD A,A */
    /* 2f:6f9e */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 2f:6f9f */     /* NOP */
    /* AND C */
    /* 2f:6fa0 */     gb_and8(ctx, ctx->c);
    /* RST $18 */
    /* 2f:6fa1 */     gb_push16(ctx, 0x6fa2);
    ctx->pc = 0x18;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fa2:
    goto loc_6fa2; /* fallthrough */
loc_6fea:
    /* LD H,(HL) */
    /* 2f:6fea */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD E,(HL) */
    /* 2f:6feb */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,H */
    /* 2f:6fec */     ctx->a = ctx->h;
    /* LD A,H */
    /* 2f:6fed */     ctx->a = ctx->h;
    /* RET Z */
    /* 2f:6fee */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6fef;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6fef:
    /* RET Z */
    /* 2f:6fef */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6ff0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ff0:
    /* LD B,H */
    /* 2f:6ff0 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 2f:6ff1 */     gb_push16(ctx, 0x6ff2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff2:
    /* RST $38 */
    /* 2f:6ff2 */     gb_push16(ctx, 0x6ff3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff3:
    /* RST $38 */
    /* 2f:6ff3 */     gb_push16(ctx, 0x6ff4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff4:
    /* XOR $11 */
    /* 2f:6ff4 */     gb_xor8(ctx, 0x11);
    /* XOR $11 */
    /* 2f:6ff6 */     gb_xor8(ctx, 0x11);
    /* XOR $11 */
    /* 2f:6ff8 */     gb_xor8(ctx, 0x11);
    /* RST $38 */
    /* 2f:6ffa */     gb_push16(ctx, 0x6ffb);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffb:
    /* RST $38 */
    /* 2f:6ffb */     gb_push16(ctx, 0x6ffc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffc:
    /* NOP */
    /* 2f:6ffc */     /* NOP */
    /* NOP */
    /* 2f:6ffd */     /* NOP */
    /* NOP */
    /* 2f:6ffe */     /* NOP */
    /* NOP */
    /* 2f:6fff */     /* NOP */
    /* AND D */
    /* 2f:7000 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7001 */     gb_push16(ctx, 0x7002);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7002:
    /* AND D */
    /* 2f:7002 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7003 */     gb_push16(ctx, 0x7004);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7004:
    /* AND D */
    /* 2f:7004 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7005 */     gb_push16(ctx, 0x7006);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7006:
    /* AND D */
    /* 2f:7006 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7007 */     gb_push16(ctx, 0x7008);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7008:
    /* AND D */
    /* 2f:7008 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7009 */     gb_push16(ctx, 0x700a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700a:
    /* LDH (C),A */
    /* 2f:700a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 2f:700b */     gb_push16(ctx, 0x700c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700c:
    /* SBC A,(HL) */
    /* 2f:700c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 2f:700d */     gb_push16(ctx, 0x700e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_700e:
    /* SUB A */
    /* 2f:700e */     gb_sub8(ctx, ctx->a);
    /* EI */
    /* 2f:700f */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 2f:7010 */     gb_push16(ctx, 0x7011);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7011:
    /* INC BC */
    /* 2f:7011 */     ctx->bc++;
    /* LD B,$fa */
    /* 2f:7012 */     ctx->b = 0xfa;
    /* LD A,(DE) */
    /* 2f:7014 */     ctx->a = gb_read8(ctx, ctx->de);
    /* OR $07 */
    /* 2f:7015 */     gb_or8(ctx, 0x07);
    /* LD A,($f64b) */
    /* 2f:7017 */     ctx->a = gb_read8(ctx, 0xf64b);
    /* RLA */
    /* 2f:701a */     gb_rla(ctx);
    /* LD A,($ff03) */
    /* 2f:701b */     ctx->a = gb_read8(ctx, 0xff03);
    /* RST $38 */
    /* 2f:701e */     gb_push16(ctx, 0x701f);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_701f:
    /* RST $38 */
    /* 2f:701f */     gb_push16(ctx, 0x7020);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7020:
    /* EI */
    /* 2f:7020 */     ctx->ime_pending = 1;
    /* LD B,$a6 */
    /* 2f:7021 */     ctx->b = 0xa6;
    /* LD E,E */
    /* 2f:7023 */     ctx->e = ctx->e;
    /* JP NZ,$aa3f */
    /* 2f:7024 */     if (!ctx->f_z) {
        ctx->pc = 0xaa3f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7027;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7027:
    /* LD E,A */
    /* 2f:7027 */     ctx->e = ctx->a;
    /* JP NZ,$e23f */
    /* 2f:7028 */     if (!ctx->f_z) {
        ctx->pc = 0xe23f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x702b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_702b:
    /* RRA */
    /* 2f:702b */     gb_rra(ctx);
    /* ADD A,D */
    /* 2f:702c */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 2f:702d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2f:702e */     gb_push16(ctx, 0x702f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_702f:
    /* RST $38 */
    /* 2f:702f */     gb_push16(ctx, 0x7030);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7030:
    /* RET */
    /* 2f:7030 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f:6fb3 */
void func_2f_6fb3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f51: goto loc_6f51;
        case 0x6f62: goto loc_6f62;
        case 0x6f64: goto loc_6f64;
        case 0x6fb3: goto loc_6fb3;
        default: break;
    }

loc_6f51:
    /* LD B,$03 */
    /* 2f:6f51 */     ctx->b = 0x03;
    /* LD B,$37 */
    /* 2f:6f53 */     ctx->b = 0x37;
    /* LD (BC),A */
    /* 2f:6f55 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 2f:6f56 */     gb_rra(ctx);
    /* LD (BC),A */
    /* 2f:6f57 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 2f:6f58 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 2f:6f59 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 2f:6f5a */     ctx->bc--;
    /* LD B,$7f */
    /* 2f:6f5b */     ctx->b = 0x7f;
    /* LD B,$17 */
    /* 2f:6f5d */     ctx->b = 0x17;
    /* LD C,$f0 */
    /* 2f:6f5f */     ctx->c = 0xf0;
    /* RET NZ */
    /* 2f:6f61 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f62;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6f62:
    /* CP B */
    /* 2f:6f62 */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:6f63 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6f64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f64:
    goto loc_6f64; /* fallthrough */
loc_6fb3:
    /* INC A */
    /* 2f:6fb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* ADD A,C */
    /* 2f:6fb4 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6fb5 */     ctx->b = ctx->d;
    /* JR -103 */
    /* 2f:6fb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f51; return;
}

/* Function at 2f:6fb9 */
void func_2f_6fb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fb9: goto loc_6fb9;
        case 0x6fba: goto loc_6fba;
        default: break;
    }

loc_6fb9:
    /* SBC A,C */
    /* 2f:6fb9 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x6fba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6fba:
    /* ADD A,C */
    /* 2f:6fba */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6fbb */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 2f:6fbc */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
}

/* Function at 2f:6fc9 */
void func_2f_6fc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fba: goto loc_6fba;
        case 0x6fc9: goto loc_6fc9;
        case 0x6fca: goto loc_6fca;
        case 0x6fcc: goto loc_6fcc;
        case 0x6fcd: goto loc_6fcd;
        default: break;
    }

loc_6fba:
    /* ADD A,C */
    /* 2f:6fba */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6fbb */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 2f:6fbc */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
loc_6fc9:
    /* RST $20 */
    /* 2f:6fc9 */     gb_push16(ctx, 0x6fca);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fca:
    /* LD E,D */
    /* 2f:6fca */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:6fcb */     gb_push16(ctx, 0x6fcc);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fcc:
    /* LD A,(HL) */
    /* 2f:6fcc */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fcd:
    /* INC H */
    /* 2f:6fcd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2f:6fce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR -23 */
    /* 2f:6fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x6fba; return;
}

/* Function at 2f:6fe0 */
void func_2f_6fe0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fba: goto loc_6fba;
        case 0x6fcd: goto loc_6fcd;
        case 0x6fdb: goto loc_6fdb;
        case 0x6fe0: goto loc_6fe0;
        case 0x6fe3: goto loc_6fe3;
        case 0x6fe5: goto loc_6fe5;
        default: break;
    }

loc_6fba:
    /* ADD A,C */
    /* 2f:6fba */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 2f:6fbb */     ctx->b = ctx->d;
    /* JP $ff3c */
    /* 2f:6fbc */     gb_tick(ctx, 16);
    ctx->pc = 0xff3c; return;
loc_6fcd:
    /* INC H */
    /* 2f:6fcd */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 2f:6fce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR -23 */
    /* 2f:6fcf */     gb_tick(ctx, 12);
    ctx->pc = 0x6fba; return;
loc_6fdb:
    /* OR A */
    /* 2f:6fdb */     gb_or8(ctx, ctx->a);
    /* LD A,(HL+) */
    /* 2f:6fdc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:6fdc */     ctx->hl++;
    /* LD (HL),$fc */
    /* 2f:6fdd */     gb_write8(ctx, ctx->hl, 0xfc);
    ctx->pc = 0x6fdf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6fdf in bank 47 */
    return;
loc_6fe0:
    /* AND B */
    /* 2f:6fe0 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:6fe1 */     ctx->h = ctx->b;
    /* RET NC */
    /* 2f:6fe2 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6fe3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fe3:
    /* JR NC,-24 */
    /* 2f:6fe3 */     if (!ctx->f_c) {
        ctx->pc = 0x6fcd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6fe5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6fe5:
    /* JR -12 */
    /* 2f:6fe5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fdb; return;
}

/* Function at 2f:702a */
void func_2f_702a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x702a: goto loc_702a;
        case 0x702b: goto loc_702b;
        case 0x702f: goto loc_702f;
        case 0x7030: goto loc_7030;
        default: break;
    }

loc_702a:
    /* LDH (C),A */
    /* 2f:702a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x702b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_702b:
    /* RRA */
    /* 2f:702b */     gb_rra(ctx);
    /* ADD A,D */
    /* 2f:702c */     gb_add8(ctx, ctx->d);
    /* LD A,A */
    /* 2f:702d */     ctx->a = ctx->a;
    /* RST $38 */
    /* 2f:702e */     gb_push16(ctx, 0x702f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_702f:
    /* RST $38 */
    /* 2f:702f */     gb_push16(ctx, 0x7030);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7030:
    /* RET */
    /* 2f:7030 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2f:704a */
void func_2f_704a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x704a: goto loc_704a;
        case 0x704e: goto loc_704e;
        case 0x7052: goto loc_7052;
        case 0x7054: goto loc_7054;
        case 0x7056: goto loc_7056;
        case 0x7058: goto loc_7058;
        case 0x705a: goto loc_705a;
        case 0x705c: goto loc_705c;
        case 0x705e: goto loc_705e;
        default: break;
    }

loc_704a:
    /* LDH A,($FF00+$ff) */
    /* 2f:704a */     ctx->a = gb_read8(ctx, 0xffff);
    /* XOR H */
    /* 2f:704c */     gb_xor8(ctx, ctx->h);
    /* RST $38 */
    /* 2f:704d */     gb_push16(ctx, 0x704e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_704e:
    /* XOR A */
    /* 2f:704e */     gb_xor8(ctx, ctx->a);
    /* DI */
    /* 2f:704f */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD B,L */
    /* 2f:7050 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 2f:7051 */     gb_push16(ctx, 0x7052);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7052:
    /* LD B,L */
    /* 2f:7052 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 2f:7053 */     gb_push16(ctx, 0x7054);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7054:
    /* LD B,L */
    /* 2f:7054 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 2f:7055 */     gb_push16(ctx, 0x7056);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7056:
    /* LD B,L */
    /* 2f:7056 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 2f:7057 */     gb_push16(ctx, 0x7058);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7058:
    /* LD B,L */
    /* 2f:7058 */     ctx->b = ctx->l;
    /* RST $38 */
    /* 2f:7059 */     gb_push16(ctx, 0x705a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705a:
    /* LD B,A */
    /* 2f:705a */     ctx->b = ctx->a;
    /* RST $38 */
    /* 2f:705b */     gb_push16(ctx, 0x705c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705c:
    /* LD A,C */
    /* 2f:705c */     ctx->a = ctx->c;
    /* RST $38 */
    /* 2f:705d */     gb_push16(ctx, 0x705e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_705e:
    /* JP HL */
    /* 2f:705e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:7181 */
void func_2f_7181(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7181: goto loc_7181;
        case 0x7185: goto loc_7185;
        default: break;
    }

loc_7181:
    /* LD H,A */
    /* 2f:7181 */     ctx->h = ctx->a;
    /* CALL NZ,$cb7c */
    /* 2f:7182 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x7185);
        ctx->pc = 0xcb7c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7185;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7185:
    /* LD A,E */
    /* 2f:7185 */     ctx->a = ctx->e;
    /* BIT 7,E */
    /* 2f:7186 */     gb_bit(ctx, 7, ctx->e);
    /* RET */
    /* 2f:7188 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 2f:71c7 */
void func_2f_71c7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ff: goto loc_40ff;
        case 0x4100: goto loc_4100;
        case 0x4107: goto loc_4107;
        case 0x4108: goto loc_4108;
        case 0x71c7: goto loc_71c7;
        case 0x71cd: goto loc_71cd;
        case 0x71d0: goto loc_71d0;
        case 0x7218: goto loc_7218;
        case 0x7236: goto loc_7236;
        case 0x7238: goto loc_7238;
        case 0x723f: goto loc_723f;
        case 0x7242: goto loc_7242;
        case 0x7245: goto loc_7245;
        case 0x7248: goto loc_7248;
        case 0x724e: goto loc_724e;
        case 0x7252: goto loc_7252;
        case 0x7254: goto loc_7254;
        case 0x7256: goto loc_7256;
        case 0x7258: goto loc_7258;
        case 0x725c: goto loc_725c;
        case 0x725e: goto loc_725e;
        case 0x7260: goto loc_7260;
        case 0x7261: goto loc_7261;
        case 0x7262: goto loc_7262;
        case 0x7263: goto loc_7263;
        case 0x7264: goto loc_7264;
        case 0x7265: goto loc_7265;
        case 0x7266: goto loc_7266;
        case 0x726a: goto loc_726a;
        case 0x726c: goto loc_726c;
        case 0x7287: goto loc_7287;
        case 0x728d: goto loc_728d;
        case 0x7295: goto loc_7295;
        case 0x7296: goto loc_7296;
        case 0x7298: goto loc_7298;
        case 0x72c0: goto loc_72c0;
        case 0x72d0: goto loc_72d0;
        case 0x72e1: goto loc_72e1;
        case 0x72e2: goto loc_72e2;
        case 0x72e3: goto loc_72e3;
        case 0x72e4: goto loc_72e4;
        case 0x72e5: goto loc_72e5;
        case 0x72e6: goto loc_72e6;
        case 0x72ea: goto loc_72ea;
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
loc_71c7:
    /* LD C,D */
    /* 2f:71c7 */     ctx->c = ctx->d;
    /* LD HL,SP+-56 */
    /* 2f:71c8 */     gb_ld_hl_sp_n(ctx, -56);
    /* CP $7c */
    /* 2f:71ca */     gb_cp8(ctx, 0x7c);
    /* RST $38 */
    /* 2f:71cc */     gb_push16(ctx, 0x71cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71cd:
    /* LD C,$ff */
    /* 2f:71cd */     ctx->c = 0xff;
    /* RST $38 */
    /* 2f:71cf */     gb_push16(ctx, 0x71d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71d0:
    /* LD H,A */
    /* 2f:71d0 */     ctx->h = ctx->a;
    /* LD A,(HL) */
    /* 2f:71d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 2f:71d2 */     ctx->a = ctx->a;
    /* INC A */
    /* 2f:71d3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RRA */
    /* 2f:71d4 */     gb_rra(ctx);
    /* JR 95 */
    /* 2f:71d5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7236; return;
loc_7218:
    /* INC BC */
    /* 2f:7218 */     ctx->bc++;
    ctx->pc = 0x7219;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7219 in bank 47 */
    return;
loc_7236:
    /* JR NZ,-32 */
    /* 2f:7236 */     if (!ctx->f_z) {
        ctx->pc = 0x7218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7238;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7238:
    /* STOP */
    /* 2f:7238 */     gb_stop(ctx);
    /* ADC A,H */
    /* 2f:723a */     gb_adc8(ctx, ctx->h);
    /* LD A,H */
    /* 2f:723b */     ctx->a = ctx->h;
    /* JP NZ,$c23e */
    /* 2f:723c */     if (!ctx->f_z) {
        ctx->pc = 0xc23e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x723f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_723f:
    /* LD A,$87 */
    /* 2f:723f */     ctx->a = 0x87;
    /* RST $38 */
    /* 2f:7241 */     gb_push16(ctx, 0x7242);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7242:
    /* JP NZ,$40ff */
    /* 2f:7242 */     if (!ctx->f_z) {
        ctx->pc = 0x40ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7245;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7245:
    /* LD A,A */
    /* 2f:7245 */     ctx->a = ctx->a;
    /* JR NZ,63 */
    /* 2f:7246 */     if (!ctx->f_z) {
        ctx->pc = 0x7287;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7248;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7248:
    /* LD A,B */
    /* 2f:7248 */     ctx->a = ctx->b;
    /* LD E,A */
    /* 2f:7249 */     ctx->e = ctx->a;
    /* CCF */
    /* 2f:724a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,A */
    /* 2f:724b */     ctx->c = ctx->a;
    /* JR C,63 */
    /* 2f:724c */     if (ctx->f_c) {
        ctx->pc = 0x728d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x724e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_724e:
    /* LD E,$19 */
    /* 2f:724e */     ctx->e = 0x19;
    /* INC E */
    /* 2f:7250 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:7251 */     gb_push16(ctx, 0x7252);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7252:
    /* INC E */
    /* 2f:7252 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:7253 */     gb_push16(ctx, 0x7254);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7254:
    /* INC E */
    /* 2f:7254 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:7255 */     gb_push16(ctx, 0x7256);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7256:
    /* LD C,B */
    /* 2f:7256 */     ctx->c = ctx->b;
    /* RST $38 */
    /* 2f:7257 */     gb_push16(ctx, 0x7258);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7258:
    /* LDH ($FF00+$ff),A */
    /* 2f:7258 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD (HL),D */
    /* 2f:725a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 2f:725b */     gb_push16(ctx, 0x725c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725c:
    /* LD A,(HL) */
    /* 2f:725c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $18 */
    /* 2f:725d */     gb_push16(ctx, 0x725e);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725e:
    /* ADD HL,SP */
    /* 2f:725e */     gb_add16(ctx, ctx->sp);
    /* RST $08 */
    /* 2f:725f */     gb_push16(ctx, 0x7260);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7260:
    /* JR C,-1 */
    /* 2f:7260 */     if (ctx->f_c) {
        ctx->pc = 0x7261;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7262;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7262; /* fallthrough */
loc_7261:
    /* RST $38 */
    /* 2f:7261 */     gb_push16(ctx, 0x7262);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7262:
    /* JR C,-1 */
    /* 2f:7262 */     if (ctx->f_c) {
        ctx->pc = 0x7263;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7264;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7264; /* fallthrough */
loc_7263:
    /* RST $38 */
    /* 2f:7263 */     gb_push16(ctx, 0x7264);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7264:
    /* JR C,-1 */
    /* 2f:7264 */     if (ctx->f_c) {
        ctx->pc = 0x7265;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7266;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7266; /* fallthrough */
loc_7265:
    /* RST $38 */
    /* 2f:7265 */     gb_push16(ctx, 0x7266);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7266:
    /* STOP */
    /* 2f:7266 */     gb_stop(ctx);
    /* INC B */
    /* 2f:7268 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7269 */     gb_push16(ctx, 0x726a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726a:
    /* RRA */
    /* 2f:726a */     gb_rra(ctx);
    /* RST $38 */
    /* 2f:726b */     gb_push16(ctx, 0x726c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_726c:
    /* LD (HL),$fb */
    /* 2f:726c */     gb_write8(ctx, ctx->hl, 0xfb);
    ctx->pc = 0x726e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x726e in bank 47 */
    return;
loc_7287:
    /* LD A,L */
    /* 2f:7287 */     ctx->a = ctx->l;
    /* DEC HL */
    /* 2f:7288 */     ctx->hl--;
    /* CCF */
    /* 2f:7289 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 2f:728a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 2f:728b */     ctx->de++;
    /* ADD HL,HL */
    /* 2f:728c */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x728d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_728d:
    /* SCF */
    /* 2f:728d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD (HL+),A */
    /* 2f:728e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:728e */     ctx->hl++;
    /* LD A,$7c */
    /* 2f:728f */     ctx->a = 0x7c;
    /* LD A,H */
    /* 2f:7291 */     ctx->a = ctx->h;
    /* JP C,$23e6 */
    /* 2f:7292 */     if (ctx->f_c) {
        ctx->pc = 0x23e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7295;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7295:
    /* RST $38 */
    /* 2f:7295 */     gb_push16(ctx, 0x7296);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7296:
    /* LD A,L */
    /* 2f:7296 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 2f:7297 */     gb_push16(ctx, 0x7298);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7298:
    /* ADC A,C */
    /* 2f:7298 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:7299 */     gb_adc8(ctx, ctx->a);
    /* LD H,$2f */
    /* 2f:729a */     ctx->h = 0x2f;
    /* LD (HL),B */
    /* 2f:729c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,(HL) */
    /* 2f:729d */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 2f:729e */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 2f:729f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2f:72a0 */     /* NOP */
    /* NOP */
    /* 2f:72a1 */     /* NOP */
    /* LD B,D */
    /* 2f:72a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:72a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:72a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:72a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:72a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x72c0; return;
loc_72c0:
    /* NOP */
    /* 2f:72c0 */     /* NOP */
    /* NOP */
    /* 2f:72c1 */     /* NOP */
    /* LD B,B */
    /* 2f:72c2 */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:72c3 */     /* NOP */
    /* NOP */
    /* 2f:72c4 */     /* NOP */
    /* INC A */
    /* 2f:72c5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2f:72c6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:72c7 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 2f:72c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2f:72c9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 2f:72ca */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 2f:72cb */     gb_sbc8(ctx, ctx->c);
    /* LD E,E */
    /* 2f:72cc */     ctx->e = ctx->e;
    /* AND H */
    /* 2f:72cd */     gb_and8(ctx, ctx->h);
    /* LD L,C */
    /* 2f:72ce */     ctx->l = ctx->c;
    /* SUB (HL) */
    /* 2f:72cf */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x72d0;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_72d0:
    /* NOP */
    /* 2f:72d0 */     /* NOP */
    /* INC C */
    /* 2f:72d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 2f:72d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 2f:72d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0014),SP */
    /* 2f:72d4 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC D */
    /* 2f:72d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72d8 */     /* NOP */
    /* INC D */
    /* 2f:72d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72da */     /* NOP */
    /* LD ($8000),SP */
    /* 2f:72db */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 2f:72de */     /* NOP */
    /* CP B */
    /* 2f:72df */     gb_cp8(ctx, ctx->b);
    /* JR C,-1 */
    /* 2f:72e0 */     if (ctx->f_c) {
        ctx->pc = 0x72e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_72e2; /* fallthrough */
loc_72e1:
    /* RST $38 */
    /* 2f:72e1 */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e2:
    /* JR C,-1 */
    /* 2f:72e2 */     if (ctx->f_c) {
        ctx->pc = 0x72e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e4; /* fallthrough */
loc_72e3:
    /* RST $38 */
    /* 2f:72e3 */     gb_push16(ctx, 0x72e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e4:
    /* JR C,-1 */
    /* 2f:72e4 */     if (ctx->f_c) {
        ctx->pc = 0x72e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e6; /* fallthrough */
loc_72e5:
    /* RST $38 */
    /* 2f:72e5 */     gb_push16(ctx, 0x72e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e6:
    /* STOP */
    /* 2f:72e6 */     gb_stop(ctx);
    /* NOP */
    /* 2f:72e8 */     /* NOP */
    /* RST $38 */
    /* 2f:72e9 */     gb_push16(ctx, 0x72ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ea:
    /* LD HL,$43fe */
    /* 2f:72ea */     ctx->hl = 0x43fe;
    ctx->pc = 0x72ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72ed in bank 47 */
    return;
}

/* Function at 2f:721b */
void func_2f_721b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x720d: goto loc_720d;
        case 0x721b: goto loc_721b;
        case 0x7221: goto loc_7221;
        case 0x7222: goto loc_7222;
        case 0x7223: goto loc_7223;
        case 0x7224: goto loc_7224;
        default: break;
    }

loc_720d:
    /* LD A,H */
    /* 2f:720d */     ctx->a = ctx->h;
    /* LD B,A */
    /* 2f:720e */     ctx->b = ctx->a;
    /* LD A,B */
    /* 2f:720f */     ctx->a = ctx->b;
    ctx->pc = 0x7210;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7210 in bank 47 */
    return;
loc_721b:
    /* INC A */
    /* 2f:721b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* POP BC */
    /* 2f:721c */     ctx->bc = gb_pop16(ctx);
    /* LD A,$80 */
    /* 2f:721d */     ctx->a = 0x80;
    /* LD A,A */
    /* 2f:721f */     ctx->a = ctx->a;
    /* RST $00 */
    /* 2f:7220 */     gb_push16(ctx, 0x7221);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7221:
    /* RST $38 */
    /* 2f:7221 */     gb_push16(ctx, 0x7222);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7222:
    /* JR C,-1 */
    /* 2f:7222 */     if (ctx->f_c) {
        ctx->pc = 0x7223;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7224;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7224; /* fallthrough */
loc_7223:
    /* RST $38 */
    /* 2f:7223 */     gb_push16(ctx, 0x7224);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7224:
    /* JR -25 */
    /* 2f:7224 */     gb_tick(ctx, 12);
    ctx->pc = 0x720d; return;
}

/* Function at 2f:727e */
void func_2f_727e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x727e: goto loc_727e;
        case 0x7287: goto loc_7287;
        case 0x728d: goto loc_728d;
        case 0x7295: goto loc_7295;
        case 0x7296: goto loc_7296;
        case 0x7298: goto loc_7298;
        case 0x72c0: goto loc_72c0;
        case 0x72d0: goto loc_72d0;
        case 0x72e1: goto loc_72e1;
        case 0x72e2: goto loc_72e2;
        case 0x72e3: goto loc_72e3;
        case 0x72e4: goto loc_72e4;
        case 0x72e5: goto loc_72e5;
        case 0x72e6: goto loc_72e6;
        case 0x72ea: goto loc_72ea;
        default: break;
    }

loc_727e:
    /* LD A,B */
    /* 2f:727e */     ctx->a = ctx->b;
    /* SBC A,B */
    /* 2f:727f */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:7280 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2f:7281 */     ctx->h = ctx->b;
    /* LD (HL),E */
    /* 2f:7282 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,E */
    /* 2f:7283 */     ctx->d = ctx->e;
    /* LD (HL),L */
    /* 2f:7284 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD D,(HL) */
    /* 2f:7285 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,(HL) */
    /* 2f:7286 */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7287;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7287:
    /* LD A,L */
    /* 2f:7287 */     ctx->a = ctx->l;
    /* DEC HL */
    /* 2f:7288 */     ctx->hl--;
    /* CCF */
    /* 2f:7289 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC E */
    /* 2f:728a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC DE */
    /* 2f:728b */     ctx->de++;
    /* ADD HL,HL */
    /* 2f:728c */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x728d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_728d:
    /* SCF */
    /* 2f:728d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD (HL+),A */
    /* 2f:728e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:728e */     ctx->hl++;
    /* LD A,$7c */
    /* 2f:728f */     ctx->a = 0x7c;
    /* LD A,H */
    /* 2f:7291 */     ctx->a = ctx->h;
    /* JP C,$23e6 */
    /* 2f:7292 */     if (ctx->f_c) {
        ctx->pc = 0x23e6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7295;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7295:
    /* RST $38 */
    /* 2f:7295 */     gb_push16(ctx, 0x7296);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7296:
    /* LD A,L */
    /* 2f:7296 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 2f:7297 */     gb_push16(ctx, 0x7298);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7298:
    /* ADC A,C */
    /* 2f:7298 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:7299 */     gb_adc8(ctx, ctx->a);
    /* LD H,$2f */
    /* 2f:729a */     ctx->h = 0x2f;
    /* LD (HL),B */
    /* 2f:729c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD D,(HL) */
    /* 2f:729d */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 2f:729e */     ctx->d = ctx->b;
    /* LD (HL),B */
    /* 2f:729f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 2f:72a0 */     /* NOP */
    /* NOP */
    /* 2f:72a1 */     /* NOP */
    /* LD B,D */
    /* 2f:72a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:72a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:72a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:72a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:72a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x72c0; return;
loc_72c0:
    /* NOP */
    /* 2f:72c0 */     /* NOP */
    /* NOP */
    /* 2f:72c1 */     /* NOP */
    /* LD B,B */
    /* 2f:72c2 */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:72c3 */     /* NOP */
    /* NOP */
    /* 2f:72c4 */     /* NOP */
    /* INC A */
    /* 2f:72c5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 2f:72c6 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:72c7 */     ctx->b = ctx->d;
    /* LD A,(HL) */
    /* 2f:72c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 2f:72c9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 2f:72ca */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 2f:72cb */     gb_sbc8(ctx, ctx->c);
    /* LD E,E */
    /* 2f:72cc */     ctx->e = ctx->e;
    /* AND H */
    /* 2f:72cd */     gb_and8(ctx, ctx->h);
    /* LD L,C */
    /* 2f:72ce */     ctx->l = ctx->c;
    /* SUB (HL) */
    /* 2f:72cf */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x72d0;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_72d0:
    /* NOP */
    /* 2f:72d0 */     /* NOP */
    /* INC C */
    /* 2f:72d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 2f:72d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 2f:72d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0014),SP */
    /* 2f:72d4 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC D */
    /* 2f:72d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72d8 */     /* NOP */
    /* INC D */
    /* 2f:72d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72da */     /* NOP */
    /* LD ($8000),SP */
    /* 2f:72db */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 2f:72de */     /* NOP */
    /* CP B */
    /* 2f:72df */     gb_cp8(ctx, ctx->b);
    /* JR C,-1 */
    /* 2f:72e0 */     if (ctx->f_c) {
        ctx->pc = 0x72e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_72e2; /* fallthrough */
loc_72e1:
    /* RST $38 */
    /* 2f:72e1 */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e2:
    /* JR C,-1 */
    /* 2f:72e2 */     if (ctx->f_c) {
        ctx->pc = 0x72e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e4; /* fallthrough */
loc_72e3:
    /* RST $38 */
    /* 2f:72e3 */     gb_push16(ctx, 0x72e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e4:
    /* JR C,-1 */
    /* 2f:72e4 */     if (ctx->f_c) {
        ctx->pc = 0x72e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e6; /* fallthrough */
loc_72e5:
    /* RST $38 */
    /* 2f:72e5 */     gb_push16(ctx, 0x72e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e6:
    /* STOP */
    /* 2f:72e6 */     gb_stop(ctx);
    /* NOP */
    /* 2f:72e8 */     /* NOP */
    /* RST $38 */
    /* 2f:72e9 */     gb_push16(ctx, 0x72ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ea:
    /* LD HL,$43fe */
    /* 2f:72ea */     ctx->hl = 0x43fe;
    ctx->pc = 0x72ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72ed in bank 47 */
    return;
}

/* Function at 2f:72aa */
void func_2f_72aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72aa: goto loc_72aa;
        case 0x72d0: goto loc_72d0;
        case 0x72e1: goto loc_72e1;
        case 0x72e2: goto loc_72e2;
        case 0x72e3: goto loc_72e3;
        case 0x72e4: goto loc_72e4;
        case 0x72e5: goto loc_72e5;
        case 0x72e6: goto loc_72e6;
        case 0x72ea: goto loc_72ea;
        default: break;
    }

loc_72aa:
    /* INC H */
    /* 2f:72aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:72ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:72ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:72ad */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:72ae */     /* NOP */
    /* NOP */
    /* 2f:72af */     /* NOP */
    /* NOP */
    /* 2f:72b0 */     /* NOP */
    /* NOP */
    /* 2f:72b1 */     /* NOP */
    /* LD B,D */
    /* 2f:72b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:72b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:72b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:72b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:72b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x72d0; return;
loc_72d0:
    /* NOP */
    /* 2f:72d0 */     /* NOP */
    /* INC C */
    /* 2f:72d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 2f:72d2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 2f:72d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD ($0014),SP */
    /* 2f:72d4 */     gb_write16(ctx, 0x0014, ctx->sp);
    /* INC D */
    /* 2f:72d7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72d8 */     /* NOP */
    /* INC D */
    /* 2f:72d9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 2f:72da */     /* NOP */
    /* LD ($8000),SP */
    /* 2f:72db */     gb_write16(ctx, 0x8000, ctx->sp);
    /* NOP */
    /* 2f:72de */     /* NOP */
    /* CP B */
    /* 2f:72df */     gb_cp8(ctx, ctx->b);
    /* JR C,-1 */
    /* 2f:72e0 */     if (ctx->f_c) {
        ctx->pc = 0x72e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_72e2; /* fallthrough */
loc_72e1:
    /* RST $38 */
    /* 2f:72e1 */     gb_push16(ctx, 0x72e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e2:
    /* JR C,-1 */
    /* 2f:72e2 */     if (ctx->f_c) {
        ctx->pc = 0x72e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e4; /* fallthrough */
loc_72e3:
    /* RST $38 */
    /* 2f:72e3 */     gb_push16(ctx, 0x72e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e4:
    /* JR C,-1 */
    /* 2f:72e4 */     if (ctx->f_c) {
        ctx->pc = 0x72e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_72e6; /* fallthrough */
loc_72e5:
    /* RST $38 */
    /* 2f:72e5 */     gb_push16(ctx, 0x72e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72e6:
    /* STOP */
    /* 2f:72e6 */     gb_stop(ctx);
    /* NOP */
    /* 2f:72e8 */     /* NOP */
    /* RST $38 */
    /* 2f:72e9 */     gb_push16(ctx, 0x72ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ea:
    /* LD HL,$43fe */
    /* 2f:72ea */     ctx->hl = 0x43fe;
    ctx->pc = 0x72ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72ed in bank 47 */
    return;
}

/* Function at 2f:72ee */
void func_2f_72ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72ee: goto loc_72ee;
        case 0x72f2: goto loc_72f2;
        case 0x72f4: goto loc_72f4;
        case 0x72f9: goto loc_72f9;
        case 0x72ff: goto loc_72ff;
        case 0x7306: goto loc_7306;
        case 0x7308: goto loc_7308;
        case 0x730a: goto loc_730a;
        case 0x730c: goto loc_730c;
        case 0x730e: goto loc_730e;
        case 0x7310: goto loc_7310;
        default: break;
    }

loc_72ee:
    /* LD B,A */
    /* 2f:72ee */     ctx->b = ctx->a;
    /* LD HL,SP+-121 */
    /* 2f:72ef */     gb_ld_hl_sp_n(ctx, -121);
    /* RST $38 */
    /* 2f:72f1 */     gb_push16(ctx, 0x72f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f2:
    /* LD B,E */
    /* 2f:72f2 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 2f:72f3 */     gb_push16(ctx, 0x72f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72f4:
    /* LDH ($FF00+$7f),A */
    /* 2f:72f4 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* OR B */
    /* 2f:72f6 */     gb_or8(ctx, ctx->b);
    /* CCF */
    /* 2f:72f7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),B */
    /* 2f:72f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x72f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72f9:
    /* LD E,A */
    /* 2f:72f9 */     ctx->e = ctx->a;
    /* LD (HL),C */
    /* 2f:72fa */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD E,(HL) */
    /* 2f:72fb */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 2f:72fc */     ctx->h = ctx->e;
    /* LD A,H */
    /* 2f:72fd */     ctx->a = ctx->h;
    /* RST $00 */
    /* 2f:72fe */     gb_push16(ctx, 0x72ff);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72ff:
    /* LD A,B */
    /* 2f:72ff */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 2f:7300 */     gb_add8(ctx, ctx->a);
    /* LD HL,SP+-106 */
    /* 2f:7301 */     gb_ld_hl_sp_n(ctx, -106);
    /* LD SP,HL */
    /* 2f:7303 */     ctx->sp = ctx->hl;
    /* OR B */
    /* 2f:7304 */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7305 */     gb_push16(ctx, 0x7306);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7306:
    /* AND B */
    /* 2f:7306 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7307 */     gb_push16(ctx, 0x7308);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7308:
    /* AND B */
    /* 2f:7308 */     gb_and8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7309 */     gb_push16(ctx, 0x730a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730a:
    /* ADD A,E */
    /* 2f:730a */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:730b */     gb_push16(ctx, 0x730c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730c:
    /* ADD A,A */
    /* 2f:730c */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:730d */     gb_push16(ctx, 0x730e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730e:
    /* ADD A,A */
    /* 2f:730e */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:730f */     gb_push16(ctx, 0x7310);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7310:
    /* JR -25 */
    /* 2f:7310 */     gb_tick(ctx, 12);
    ctx->pc = 0x72f9; return;
}

/* Function at 2f:7394 */
void func_2f_7394(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7394: goto loc_7394;
        case 0x7396: goto loc_7396;
        case 0x7399: goto loc_7399;
        case 0x739e: goto loc_739e;
        case 0x73c0: goto loc_73c0;
        case 0x73cc: goto loc_73cc;
        case 0x73d0: goto loc_73d0;
        case 0x73d2: goto loc_73d2;
        case 0x73d5: goto loc_73d5;
        case 0x73e2: goto loc_73e2;
        case 0x73e4: goto loc_73e4;
        case 0x73e8: goto loc_73e8;
        case 0x73ef: goto loc_73ef;
        case 0x73f2: goto loc_73f2;
        default: break;
    }

loc_7394:
    /* OR D */
    /* 2f:7394 */     gb_or8(ctx, ctx->d);
    /* CP $ca */
    /* 2f:7395 */     gb_cp8(ctx, 0xca);
    /* ADC A,$0a */
    /* 2f:7397 */     gb_adc8(ctx, 0x0a);
    ctx->pc = 0x7399;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_7399; /* fallthrough */
loc_7396:
    /* JP Z,$0ace */
    /* 2f:7396 */     if (ctx->f_z) {
        ctx->pc = 0xace;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7399;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7399:
    /* LD C,$0e */
    /* 2f:7399 */     ctx->c = 0x0e;
    /* LD C,$00 */
    /* 2f:739b */     ctx->c = 0x00;
    /* LD B,$00 */
    /* 2f:739d */     ctx->b = 0x00;
    /* NOP */
    /* 2f:739f */     /* NOP */
    /* NOP */
    /* 2f:73a0 */     /* NOP */
    /* NOP */
    /* 2f:73a1 */     /* NOP */
    /* LD B,D */
    /* 2f:73a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:73a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:73a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73c0; return;
loc_739e:
    /* NOP */
    /* 2f:739e */     /* NOP */
    /* NOP */
    /* 2f:739f */     /* NOP */
    /* NOP */
    /* 2f:73a0 */     /* NOP */
    /* NOP */
    /* 2f:73a1 */     /* NOP */
    /* LD B,D */
    /* 2f:73a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:73a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:73a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73c0; return;
loc_73c0:
    /* ADD HL,SP */
    /* 2f:73c0 */     gb_add16(ctx, ctx->sp);
    /* LD B,(HL) */
    /* 2f:73c1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$013a */
    /* 2f:73c2 */     ctx->bc = 0x013a;
    /* LD (BC),A */
    /* 2f:73c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$4162 */
    /* 2f:73c6 */     ctx->bc = 0x4162;
    /* SUB D */
    /* 2f:73c9 */     gb_sub8(ctx, ctx->d);
    /* JR NZ,-46 */
    /* 2f:73ca */     if (!ctx->f_z) {
        ctx->pc = 0x739e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73cc;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_73cc:
    /* NOP */
    /* 2f:73cc */     /* NOP */
    /* LD D,D */
    /* 2f:73cd */     ctx->d = ctx->d;
    /* NOP */
    /* 2f:73ce */     /* NOP */
    /* LD H,C */
    /* 2f:73cf */     ctx->h = ctx->c;
    ctx->pc = 0x73d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d0:
    /* JR Z,-60 */
    /* 2f:73d0 */     if (ctx->f_z) {
        ctx->pc = 0x7396;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73d2:
    /* LD L,B */
    /* 2f:73d2 */     ctx->l = ctx->b;
    /* SUB H */
    /* 2f:73d3 */     gb_sub8(ctx, ctx->h);
    /* RET C */
    /* 2f:73d4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d5:
    /* INC H */
    /* 2f:73d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 2f:73d6 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2f:73d7 */     ctx->a = ctx->b;
    /* NOP */
    /* 2f:73d8 */     /* NOP */
    /* LD B,B */
    /* 2f:73d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:73da */     /* NOP */
    /* LD B,B */
    /* 2f:73db */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:73dc */     /* NOP */
    /* LD B,B */
    /* 2f:73dd */     ctx->b = ctx->b;
    /* LD BC,$1c80 */
    /* 2f:73de */     ctx->bc = 0x1c80;
    /* RST $38 */
    /* 2f:73e1 */     gb_push16(ctx, 0x73e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e2:
    /* INC E */
    /* 2f:73e2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:73e3 */     gb_push16(ctx, 0x73e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e4:
    /* LD ($00ff),SP */
    /* 2f:73e4 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 2f:73e7 */     gb_push16(ctx, 0x73e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e8:
    /* STOP */
    /* 2f:73e8 */     gb_stop(ctx);
    /* ADC A,H */
    /* 2f:73ea */     gb_adc8(ctx, ctx->h);
    /* LD A,A */
    /* 2f:73eb */     ctx->a = ctx->a;
    /* JP NZ,$e23f */
    /* 2f:73ec */     if (!ctx->f_z) {
        ctx->pc = 0xe23f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73ef:
    /* RRA */
    /* 2f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 2f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 2f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 2f:73aa */
void func_2f_73aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7396: goto loc_7396;
        case 0x7399: goto loc_7399;
        case 0x739e: goto loc_739e;
        case 0x73aa: goto loc_73aa;
        case 0x73c0: goto loc_73c0;
        case 0x73cc: goto loc_73cc;
        case 0x73d0: goto loc_73d0;
        case 0x73d2: goto loc_73d2;
        case 0x73d5: goto loc_73d5;
        case 0x73e2: goto loc_73e2;
        case 0x73e4: goto loc_73e4;
        case 0x73e8: goto loc_73e8;
        case 0x73ef: goto loc_73ef;
        case 0x73f2: goto loc_73f2;
        default: break;
    }

loc_7396:
    /* JP Z,$0ace */
    /* 2f:7396 */     if (ctx->f_z) {
        ctx->pc = 0xace;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7399;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7399:
    /* LD C,$0e */
    /* 2f:7399 */     ctx->c = 0x0e;
    /* LD C,$00 */
    /* 2f:739b */     ctx->c = 0x00;
    /* LD B,$00 */
    /* 2f:739d */     ctx->b = 0x00;
    /* NOP */
    /* 2f:739f */     /* NOP */
    /* NOP */
    /* 2f:73a0 */     /* NOP */
    /* NOP */
    /* 2f:73a1 */     /* NOP */
    /* LD B,D */
    /* 2f:73a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:73a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:73a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73c0; return;
loc_739e:
    /* NOP */
    /* 2f:739e */     /* NOP */
    /* NOP */
    /* 2f:739f */     /* NOP */
    /* NOP */
    /* 2f:73a0 */     /* NOP */
    /* NOP */
    /* 2f:73a1 */     /* NOP */
    /* LD B,D */
    /* 2f:73a2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73a3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:73a4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:73a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73c0; return;
loc_73aa:
    /* INC H */
    /* 2f:73aa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:73ac */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73ad */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:73ae */     /* NOP */
    /* NOP */
    /* 2f:73af */     /* NOP */
    /* NOP */
    /* 2f:73b0 */     /* NOP */
    /* NOP */
    /* 2f:73b1 */     /* NOP */
    /* LD B,D */
    /* 2f:73b2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:73b3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:73b4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:73b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:73b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x73d0; return;
loc_73c0:
    /* ADD HL,SP */
    /* 2f:73c0 */     gb_add16(ctx, ctx->sp);
    /* LD B,(HL) */
    /* 2f:73c1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$013a */
    /* 2f:73c2 */     ctx->bc = 0x013a;
    /* LD (BC),A */
    /* 2f:73c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$4162 */
    /* 2f:73c6 */     ctx->bc = 0x4162;
    /* SUB D */
    /* 2f:73c9 */     gb_sub8(ctx, ctx->d);
    /* JR NZ,-46 */
    /* 2f:73ca */     if (!ctx->f_z) {
        ctx->pc = 0x739e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73cc;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_73cc:
    /* NOP */
    /* 2f:73cc */     /* NOP */
    /* LD D,D */
    /* 2f:73cd */     ctx->d = ctx->d;
    /* NOP */
    /* 2f:73ce */     /* NOP */
    /* LD H,C */
    /* 2f:73cf */     ctx->h = ctx->c;
    ctx->pc = 0x73d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d0:
    /* JR Z,-60 */
    /* 2f:73d0 */     if (ctx->f_z) {
        ctx->pc = 0x7396;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73d2:
    /* LD L,B */
    /* 2f:73d2 */     ctx->l = ctx->b;
    /* SUB H */
    /* 2f:73d3 */     gb_sub8(ctx, ctx->h);
    /* RET C */
    /* 2f:73d4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73d5:
    /* INC H */
    /* 2f:73d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,B */
    /* 2f:73d6 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 2f:73d7 */     ctx->a = ctx->b;
    /* NOP */
    /* 2f:73d8 */     /* NOP */
    /* LD B,B */
    /* 2f:73d9 */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:73da */     /* NOP */
    /* LD B,B */
    /* 2f:73db */     ctx->b = ctx->b;
    /* NOP */
    /* 2f:73dc */     /* NOP */
    /* LD B,B */
    /* 2f:73dd */     ctx->b = ctx->b;
    /* LD BC,$1c80 */
    /* 2f:73de */     ctx->bc = 0x1c80;
    /* RST $38 */
    /* 2f:73e1 */     gb_push16(ctx, 0x73e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e2:
    /* INC E */
    /* 2f:73e2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 2f:73e3 */     gb_push16(ctx, 0x73e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e4:
    /* LD ($00ff),SP */
    /* 2f:73e4 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 2f:73e7 */     gb_push16(ctx, 0x73e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73e8:
    /* STOP */
    /* 2f:73e8 */     gb_stop(ctx);
    /* ADC A,H */
    /* 2f:73ea */     gb_adc8(ctx, ctx->h);
    /* LD A,A */
    /* 2f:73eb */     ctx->a = ctx->a;
    /* JP NZ,$e23f */
    /* 2f:73ec */     if (!ctx->f_z) {
        ctx->pc = 0xe23f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73ef:
    /* RRA */
    /* 2f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 2f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 2f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 2f:73ee */
void func_2f_73ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73ee: goto loc_73ee;
        case 0x73ef: goto loc_73ef;
        case 0x73f2: goto loc_73f2;
        default: break;
    }

loc_73ee:
    /* LDH (C),A */
    /* 2f:73ee */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x73ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73ef:
    /* RRA */
    /* 2f:73ef */     gb_rra(ctx);
    /* POP HL */
    /* 2f:73f0 */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 2f:73f1 */     gb_push16(ctx, 0x73f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73f2:
    /* JP $23ff */
    /* 2f:73f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x23ff; return;
}

/* Function at 2f:7450 */
void func_2f_7450(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7446: goto loc_7446;
        case 0x7450: goto loc_7450;
        default: break;
    }

loc_7446:
    /* LD ($08fe),SP */
    /* 2f:7446 */     gb_write16(ctx, 0x08fe, ctx->sp);
    ctx->pc = 0x7449;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7449 in bank 47 */
    return;
loc_7450:
    /* LD A,(BC) */
    /* 2f:7450 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD B,$16 */
    /* 2f:7451 */     ctx->b = 0x16;
    /* INC C */
    /* 2f:7453 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC (HL) */
    /* 2f:7454 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC C */
    /* 2f:7455 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,L */
    /* 2f:7456 */     ctx->l = ctx->l;
    /* JR -19 */
    /* 2f:7457 */     gb_tick(ctx, 12);
    ctx->pc = 0x7446; return;
}

/* Function at 2f:745a */
void func_2f_745a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x741d: goto loc_741d;
        case 0x741e: goto loc_741e;
        case 0x7420: goto loc_7420;
        case 0x7421: goto loc_7421;
        case 0x745a: goto loc_745a;
        case 0x745f: goto loc_745f;
        case 0x7465: goto loc_7465;
        case 0x7467: goto loc_7467;
        case 0x7491: goto loc_7491;
        case 0x7492: goto loc_7492;
        case 0x7493: goto loc_7493;
        case 0x7494: goto loc_7494;
        case 0x7496: goto loc_7496;
        case 0x7498: goto loc_7498;
        case 0x749a: goto loc_749a;
        case 0x749d: goto loc_749d;
        case 0x749f: goto loc_749f;
        case 0x74a2: goto loc_74a2;
        case 0x74b6: goto loc_74b6;
        default: break;
    }

loc_741d:
    /* RST $38 */
    /* 2f:741d */     gb_push16(ctx, 0x741e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_741e:
    /* PUSH HL */
    /* 2f:741e */     gb_push16(ctx, ctx->hl);
    /* RST $38 */
    /* 2f:741f */     gb_push16(ctx, 0x7420);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7420:
    /* RST $38 */
    /* 2f:7420 */     gb_push16(ctx, 0x7421);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7421:
    /* LD HL,SP+-50 */
    /* 2f:7421 */     gb_ld_hl_sp_n(ctx, -50);
    /* ADC A,L */
    /* 2f:7423 */     gb_adc8(ctx, ctx->l);
    ctx->pc = 0x7424;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7424 in bank 47 */
    return;
loc_745a:
    /* RLA */
    /* 2f:745a */     gb_rla(ctx);
    /* LD HL,SP+19 */
    /* 2f:745b */     gb_ld_hl_sp_n(ctx, 19);
    /* INC A */
    /* 2f:745d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 2f:745e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x745f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_745f:
    /* CCF */
    /* 2f:745f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,B */
    /* 2f:7460 */     ctx->d = ctx->b;
    /* LD H,B */
    /* 2f:7461 */     ctx->h = ctx->b;
    /* LD L,B */
    /* 2f:7462 */     ctx->l = ctx->b;
    /* JR NC,44 */
    /* 2f:7463 */     if (!ctx->f_c) {
        ctx->pc = 0x7491;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7465;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7465:
    /* JR NC,-74 */
    /* 2f:7465 */     if (!ctx->f_c) {
        ctx->pc = 0x741d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7467:
    /* JR -73 */
    /* 2f:7467 */     gb_tick(ctx, 12);
    ctx->pc = 0x7420; return;
loc_7491:
    /* RST $38 */
    /* 2f:7491 */     gb_push16(ctx, 0x7492);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7492:
    /* RST $38 */
    /* 2f:7492 */     gb_push16(ctx, 0x7493);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7493:
    /* RST $38 */
    /* 2f:7493 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7494:
    /* INC C */
    /* 2f:7494 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:7495 */     gb_push16(ctx, 0x7496);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7496:
    /* NOP */
    /* 2f:7496 */     /* NOP */
    /* RST $38 */
    /* 2f:7497 */     gb_push16(ctx, 0x7498);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7498:
    /* NOP */
    /* 2f:7498 */     /* NOP */
    /* RST $38 */
    /* 2f:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LDH ($FF00+$ff),A */
    /* 2f:749a */     gb_write8(ctx, 0xffff, ctx->a);
    /* RST $18 */
    /* 2f:749c */     gb_push16(ctx, 0x749d);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749d:
    /* JR C,23 */
    /* 2f:749d */     if (ctx->f_c) {
        ctx->pc = 0x74b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x749f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_749f:
    /* INC C */
    /* 2f:749f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC A */
    /* 2f:74a0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:74a1 */     gb_push16(ctx, 0x74a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74a2:
    /* LD B,E */
    /* 2f:74a2 */     ctx->b = ctx->e;
    /* JP $81f9 */
    /* 2f:74a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x81f9; return;
loc_74b6:
    /* warning: fallthrough to unanalyzed code at 0x74a6 in bank 47 */
    return;
}

/* Function at 2f:7527 */
void func_2f_7527(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7527: goto loc_7527;
        case 0x7528: goto loc_7528;
        case 0x752a: goto loc_752a;
        default: break;
    }

loc_7527:
    /* SBC A,A */
    /* 2f:7527 */     gb_sbc8(ctx, ctx->a);
    ctx->pc = 0x7528;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7528:
    /* LD SP,HL */
    /* 2f:7528 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 2f:7529 */     gb_push16(ctx, 0x752a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_752a:
    /* JP $07fe */
    /* 2f:752a */     gb_tick(ctx, 16);
    ctx->pc = 0x07fe; return;
}

/* Function at 2f:7562 */
void func_2f_7562(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7528: goto loc_7528;
        case 0x752a: goto loc_752a;
        case 0x754e: goto loc_754e;
        case 0x754f: goto loc_754f;
        case 0x7550: goto loc_7550;
        case 0x7551: goto loc_7551;
        case 0x7553: goto loc_7553;
        case 0x7555: goto loc_7555;
        case 0x755e: goto loc_755e;
        case 0x755f: goto loc_755f;
        case 0x7560: goto loc_7560;
        case 0x7562: goto loc_7562;
        case 0x756e: goto loc_756e;
        case 0x756f: goto loc_756f;
        case 0x7570: goto loc_7570;
        case 0x7571: goto loc_7571;
        case 0x7573: goto loc_7573;
        default: break;
    }

loc_7528:
    /* LD SP,HL */
    /* 2f:7528 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 2f:7529 */     gb_push16(ctx, 0x752a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_752a:
    /* JP $07fe */
    /* 2f:752a */     gb_tick(ctx, 16);
    ctx->pc = 0x07fe; return;
loc_754e:
    /* RST $38 */
    /* 2f:754e */     gb_push16(ctx, 0x754f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_754f:
    /* RST $38 */
    /* 2f:754f */     gb_push16(ctx, 0x7550);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7550:
    /* RST $10 */
    /* 2f:7550 */     gb_push16(ctx, 0x7551);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7551:
    /* CCF */
    /* 2f:7551 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NC */
    /* 2f:7552 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7553;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7553:
    /* JR C,-45 */
    /* 2f:7553 */     if (ctx->f_c) {
        ctx->pc = 0x7528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7555;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7555:
    /* INC A */
    /* 2f:7555 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* POP AF */
    /* 2f:7556 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$e8 */
    /* 2f:7557 */     ctx->e = 0xe8;
    /* RRA */
    /* 2f:7559 */     gb_rra(ctx);
    /* LD H,H */
    /* 2f:755a */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 2f:755b */     gb_sbc8(ctx, ctx->a);
    /* LD (BC),A */
    /* 2f:755c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 2f:755d */     gb_push16(ctx, 0x755e);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_755e:
    /* RST $38 */
    /* 2f:755e */     gb_push16(ctx, 0x755f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_755f:
    /* RST $38 */
    /* 2f:755f */     gb_push16(ctx, 0x7560);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7560:
    goto loc_7560; /* fallthrough */
loc_7562:
    /* DEC BC */
    /* 2f:7562 */     ctx->bc--;
    /* INC E */
    /* 2f:7563 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SRL r */
    /* 2f:7564 */     ctx->h = gb_srl(ctx, ctx->h);
    /* ADC A,A */
    /* 2f:7566 */     gb_adc8(ctx, ctx->a);
    /* LD A,B */
    /* 2f:7567 */     ctx->a = ctx->b;
    /* RLA */
    /* 2f:7568 */     gb_rla(ctx);
    /* LD HL,SP+38 */
    /* 2f:7569 */     gb_ld_hl_sp_n(ctx, 38);
    /* LD SP,HL */
    /* 2f:756b */     ctx->sp = ctx->hl;
    /* LD B,B */
    /* 2f:756c */     ctx->b = ctx->b;
    /* RST $38 */
    /* 2f:756d */     gb_push16(ctx, 0x756e);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756e:
    /* RST $38 */
    /* 2f:756e */     gb_push16(ctx, 0x756f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756f:
    /* RST $38 */
    /* 2f:756f */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7570:
    /* RST $18 */
    /* 2f:7570 */     gb_push16(ctx, 0x7571);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7571:
    /* JR C,-37 */
    /* 2f:7571 */     if (ctx->f_c) {
        ctx->pc = 0x754e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7573;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7573:
    /* INC A */
    /* 2f:7573 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RETI */
    /* 2f:7574 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_2f_7575(ctx);
    return;
}

/* Function at 2f:7575 */
void func_2f_7575(GBContext* ctx) {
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
        case 0x7575: goto loc_7575;
        case 0x7579: goto loc_7579;
        case 0x757a: goto loc_757a;
        case 0x757c: goto loc_757c;
        case 0x757d: goto loc_757d;
        case 0x757e: goto loc_757e;
        case 0x757f: goto loc_757f;
        case 0x7580: goto loc_7580;
        case 0x7581: goto loc_7581;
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
loc_7575:
    /* LD A,$90 */
    /* 2f:7575 */     ctx->a = 0x90;
    /* LD A,A */
    /* 2f:7577 */     ctx->a = ctx->a;
    /* JR NC,-1 */
    /* 2f:7578 */     if (!ctx->f_c) {
        ctx->pc = 0x7579;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x757a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_757a; /* fallthrough */
loc_7579:
    /* RST $38 */
    /* 2f:7579 */     gb_push16(ctx, 0x757a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757a:
    /* LD H,B */
    /* 2f:757a */     ctx->h = ctx->b;
    /* RST $38 */
    /* 2f:757b */     gb_push16(ctx, 0x757c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757c:
    /* RET NZ */
    /* 2f:757c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x757d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_757d:
    /* RST $38 */
    /* 2f:757d */     gb_push16(ctx, 0x757e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757e:
    /* RST $38 */
    /* 2f:757e */     gb_push16(ctx, 0x757f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757f:
    /* RST $38 */
    /* 2f:757f */     gb_push16(ctx, 0x7580);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7580:
    /* RET NC */
    /* 2f:7580 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7581;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7581:
    /* LDH ($FF00+$73),A */
    /* 2f:7581 */     gb_write8(ctx, 0xff73, ctx->a);
    /* JP $43f3 */
    /* 2f:7583 */     gb_tick(ctx, 16);
    ctx->pc = 0x43f3; return;
}

/* Function at 2f:7642 */
void func_2f_7642(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75ff: goto loc_75ff;
        case 0x7604: goto loc_7604;
        case 0x7642: goto loc_7642;
        case 0x7644: goto loc_7644;
        case 0x764c: goto loc_764c;
        case 0x764e: goto loc_764e;
        case 0x7650: goto loc_7650;
        case 0x7652: goto loc_7652;
        case 0x7654: goto loc_7654;
        case 0x7664: goto loc_7664;
        case 0x7666: goto loc_7666;
        case 0x7669: goto loc_7669;
        case 0x766d: goto loc_766d;
        case 0x7676: goto loc_7676;
        default: break;
    }

loc_75ff:
    /* LD A,A */
    /* 2f:75ff */     ctx->a = ctx->a;
    /* CP $f1 */
    /* 2f:7600 */     gb_cp8(ctx, 0xf1);
    /* ADC A,A */
    /* 2f:7602 */     gb_adc8(ctx, ctx->a);
    /* RST $08 */
    /* 2f:7603 */     gb_push16(ctx, 0x7604);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7604:
    /* LD D,L */
    /* 2f:7604 */     ctx->d = ctx->l;
    ctx->pc = 0x7605;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7605 in bank 47 */
    return;
loc_7642:
    /* ADC A,B */
    /* 2f:7642 */     gb_adc8(ctx, ctx->b);
    /* NOP */
    /* 2f:7643 */     /* NOP */
    ctx->pc = 0x7644;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7644:
    /* PUSH DE */
    /* 2f:7644 */     gb_push16(ctx, ctx->de);
    /* LD ($887f),SP */
    /* 2f:7645 */     gb_write16(ctx, 0x887f, ctx->sp);
    /* LD ($ffdd),A */
    /* 2f:7648 */     gb_write8(ctx, 0xffdd, ctx->a);
    /* RST $38 */
    /* 2f:764b */     gb_push16(ctx, 0x764c);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764c:
    /* LD (HL),B */
    /* 2f:764c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2f:764d */     gb_push16(ctx, 0x764e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_764e:
    /* NOP */
    /* 2f:764e */     /* NOP */
    /* RST $38 */
    /* 2f:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* JR C,-16 */
    /* 2f:7650 */     if (ctx->f_c) {
        ctx->pc = 0x7642;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_7642;
    } /* C */
    ctx->pc = 0x7652;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7652:
    /* JR NZ,-16 */
    /* 2f:7652 */     if (!ctx->f_z) {
        ctx->pc = 0x7644;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7654;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7654:
    /* LD (HL),$e0 */
    /* 2f:7654 */     gb_write8(ctx, ctx->hl, 0xe0);
    /* INC A */
    /* 2f:7656 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$30),A */
    /* 2f:7657 */     gb_write8(ctx, 0xff30, ctx->a);
    /* ADD SP,40 */
    /* 2f:7659 */     gb_add_sp(ctx, 40);
    /* LDH A,($FF00+$3f) */
    /* 2f:765b */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LDH A,($FF00+$34) */
    /* 2f:765d */     ctx->a = gb_read8(ctx, 0xff34);
    /* LD HL,SP+0 */
    /* 2f:765f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2f:7661 */     /* NOP */
    /* JR 0 */
    /* 2f:7662 */     gb_tick(ctx, 12);
    ctx->pc = 0x7664; return;
loc_7664:
    /* JR Z,16 */
    /* 2f:7664 */     if (ctx->f_z) {
        ctx->pc = 0x7676;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7666;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7666:
    /* LD B,B */
    /* 2f:7666 */     ctx->b = ctx->b;
    /* JR NC,-106 */
    /* 2f:7667 */     if (!ctx->f_c) {
        ctx->pc = 0x75ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7669;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7669:
    /* LD H,B */
    /* 2f:7669 */     ctx->h = ctx->b;
    /* CALL C,$48e0 */
    /* 2f:766a */     if (ctx->f_c) {
        gb_push16(ctx, 0x766d);
        ctx->pc = 0x48e0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x766d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_766d:
    /* LDH A,($FF00+$20) */
    /* 2f:766d */     ctx->a = gb_read8(ctx, 0xff20);
    /* LDH A,($FF00+$14) */
    /* 2f:766f */     ctx->a = gb_read8(ctx, 0xff14);
    /* RRCA */
    /* 2f:7671 */     gb_rrca(ctx);
    /* LD E,$07 */
    /* 2f:7672 */     ctx->e = 0x07;
    /* DEC SP */
    /* 2f:7674 */     ctx->sp--;
    /* RLCA */
    /* 2f:7675 */     gb_rlca(ctx);
    ctx->pc = 0x7676;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7676:
    /* LD C,A */
    /* 2f:7676 */     ctx->c = ctx->a;
    /* NOP */
    /* 2f:7677 */     /* NOP */
    /* INC C */
    /* 2f:7678 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 2f:7679 */     /* NOP */
    /* LD ($0000),SP */
    /* 2f:767a */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 2f:767d */     /* NOP */
    /* NOP */
    /* 2f:767e */     /* NOP */
    /* NOP */
    /* 2f:767f */     /* NOP */
    /* INC BC */
    /* 2f:7680 */     ctx->bc++;
    ctx->pc = 0x7681;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7681 in bank 47 */
    return;
}

/* Function at 2f:76b8 */
void func_2f_76b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76b8: goto loc_76b8;
        default: break;
    }

loc_76b8:
    /* LD SP,HL */
    /* 2f:76b8 */     ctx->sp = ctx->hl;
    /* ADC A,A */
    /* 2f:76b9 */     gb_adc8(ctx, ctx->a);
    /* OR $26 */
    /* 2f:76ba */     gb_or8(ctx, 0x26);
    /* RETI */
    /* 2f:76bc */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x76bd in bank 47 */
    return;
}

/* Function at 2f:770a */
void func_2f_770a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x770a: goto loc_770a;
        case 0x770e: goto loc_770e;
        case 0x7712: goto loc_7712;
        case 0x7717: goto loc_7717;
        case 0x7759: goto loc_7759;
        default: break;
    }

loc_770a:
    /* ADD HL,SP */
    /* 2f:770a */     gb_add16(ctx, ctx->sp);
    /* CP $76 */
    /* 2f:770b */     gb_cp8(ctx, 0x76);
    /* RST $28 */
    /* 2f:770d */     gb_push16(ctx, 0x770e);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_770e:
    /* DI */
    /* 2f:770e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* POP BC */
    /* 2f:770f */     ctx->bc = gb_pop16(ctx);
    /* ADD A,(HL) */
    /* 2f:7710 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $08 */
    /* 2f:7711 */     gb_push16(ctx, 0x7712);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7712:
    /* LD H,H */
    /* 2f:7712 */     ctx->h = ctx->h;
    /* SBC A,A */
    /* 2f:7713 */     gb_sbc8(ctx, ctx->a);
    /* CALL Z,$78ff */
    /* 2f:7714 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7717);
        ctx->pc = 0x78ff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7717;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7717:
    /* CCF */
    /* 2f:7717 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 2f:7718 */     gb_tick(ctx, 12);
    ctx->pc = 0x7759; return;
loc_7759:
    /* RLA */
    /* 2f:7759 */     gb_rla(ctx);
    /* INC D */
    /* 2f:775a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RRCA */
    /* 2f:775b */     gb_rrca(ctx);
    ctx->pc = 0x775c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x775c in bank 47 */
    return;
}

/* Function at 2f:771a */
void func_2f_771a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x771a: goto loc_771a;
        case 0x771d: goto loc_771d;
        case 0x7fe0: goto loc_7fe0;
        case 0x7fe1: goto loc_7fe1;
        default: break;
    }

loc_771a:
    /* CALL Z,$ae3f */
    /* 2f:771a */     if (ctx->f_z) {
        gb_push16(ctx, 0x771d);
        ctx->pc = 0xae3f;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x771d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_771d:
    /* LD B,E */
    /* 2f:771d */     ctx->b = ctx->e;
    /* DEC (HL) */
    /* 2f:771e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JP $7fe0 */
    /* 2f:771f */     gb_tick(ctx, 16);
    ctx->pc = 0x7fe0; return;
loc_7fe0:
    /* RST $20 */
    /* 2f:7fe0 */     gb_push16(ctx, 0x7fe1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fe1:
    /* NOP */
    /* 2f:7fe1 */     /* NOP */
    ctx->pc = 0x7fe2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fe2 in bank 47 */
    return;
}

/* Function at 2f:7724 */
void func_2f_7724(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7724: goto loc_7724;
        case 0x7726: goto loc_7726;
        default: break;
    }

loc_7724:
    /* LD D,E */
    /* 2f:7724 */     ctx->d = ctx->e;
    /* RST $20 */
    /* 2f:7725 */     gb_push16(ctx, 0x7726);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7726:
    /* XOR L */
    /* 2f:7726 */     gb_xor8(ctx, ctx->l);
    /* JP $c7b9 */
    /* 2f:7727 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7b9; return;
}

/* Function at 2f:789f */
void func_2f_789f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x789f: goto loc_789f;
        case 0x78a7: goto loc_78a7;
        case 0x78ab: goto loc_78ab;
        default: break;
    }

loc_789f:
    /* ADD SP,0 */
    /* 2f:789f */     gb_add_sp(ctx, 0);
    /* NOP */
    /* 2f:78a1 */     /* NOP */
    /* INC A */
    /* 2f:78a2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2f:78a3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 2f:78a4 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2f:78a5 */     ctx->b = ctx->d;
    /* RST $10 */
    /* 2f:78a6 */     gb_push16(ctx, 0x78a7);
    ctx->pc = 0x10;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_78a7:
    /* ADD A,C */
    /* 2f:78a7 */     gb_add8(ctx, ctx->c);
    /* JP Z,$a681 */
    /* 2f:78a8 */     if (ctx->f_z) {
        ctx->pc = 0xa681;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78ab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78ab:
    /* RETI */
    /* 2f:78ab */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x78ac in bank 47 */
    return;
}

/* Function at 2f:78ff */
void func_2f_78ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78ff: goto loc_78ff;
        case 0x7909: goto loc_7909;
        case 0x790b: goto loc_790b;
        case 0x790d: goto loc_790d;
        case 0x7938: goto loc_7938;
        case 0x794c: goto loc_794c;
        case 0x7978: goto loc_7978;
        default: break;
    }

loc_78ff:
    /* SBC A,(HL) */
    /* 2f:78ff */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,B */
    /* 2f:7900 */     gb_adc8(ctx, ctx->b);
    /* ADC A,B */
    /* 2f:7901 */     gb_adc8(ctx, ctx->b);
    /* AND H */
    /* 2f:7902 */     gb_and8(ctx, ctx->h);
    /* ADD A,H */
    /* 2f:7903 */     gb_add8(ctx, ctx->h);
    /* LD (HL),E */
    /* 2f:7904 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD B,E */
    /* 2f:7905 */     ctx->b = ctx->e;
    /* LD A,(HL-) */
    /* 2f:7906 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2f:7906 */     ctx->hl--;
    /* JR NZ,47 */
    /* 2f:7907 */     if (!ctx->f_z) {
        ctx->pc = 0x7938;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7909;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7909:
    /* JR NC,109 */
    /* 2f:7909 */     if (!ctx->f_c) {
        ctx->pc = 0x7978;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x790b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_790b:
    /* LD D,D */
    /* 2f:790b */     ctx->d = ctx->d;
    /* RST $38 */
    /* 2f:790c */     gb_push16(ctx, 0x790d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_790d:
    /* SBC A,H */
    /* 2f:790d */     gb_sbc8(ctx, ctx->h);
    ctx->pc = 0x790e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x790e in bank 47 */
    return;
loc_7938:
    /* ADD SP,-24 */
    /* 2f:7938 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 2f:793a */     ctx->e = ctx->h;
    /* INC C */
    /* 2f:793b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($ad02) */
    /* 2f:793c */     ctx->a = gb_read8(ctx, 0xad02);
    /* LD D,C */
    /* 2f:793f */     ctx->d = ctx->c;
    /* LD D,$0c */
    /* 2f:7940 */     ctx->d = 0x0c;
    /* JR 8 */
    /* 2f:7942 */     gb_tick(ctx, 12);
    ctx->pc = 0x794c; return;
loc_794c:
    /* CCF */
    /* 2f:794c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$00 */
    /* 2f:794d */     ctx->a = 0x00;
    /* NOP */
    /* 2f:794f */     /* NOP */
    /* DAA */
    /* 2f:7950 */     gb_daa(ctx);
    /* INC BC */
    /* 2f:7951 */     ctx->bc++;
    ctx->pc = 0x7952;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7952 in bank 47 */
    return;
loc_7978:
    /* LD B,H */
    /* 2f:7978 */     ctx->b = ctx->h;
    /* ADD A,H */
    /* 2f:7979 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x797a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x797a in bank 47 */
    return;
}

/* Function at 2f:792f */
void func_2f_792f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x792f: goto loc_792f;
        case 0x7934: goto loc_7934;
        case 0x7938: goto loc_7938;
        case 0x794c: goto loc_794c;
        default: break;
    }

loc_792f:
    /* INC (HL) */
    /* 2f:792f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND B */
    /* 2f:7930 */     gb_and8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:7931 */     ctx->h = ctx->b;
    /* LD B,B */
    /* 2f:7932 */     ctx->b = ctx->b;
    /* RET NZ */
    /* 2f:7933 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7934;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7934:
    /* ADC A,H */
    /* 2f:7934 */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 2f:7935 */     gb_adc8(ctx, ctx->h);
    /* INC D */
    /* 2f:7936 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 2f:7937 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x7938;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7938:
    /* ADD SP,-24 */
    /* 2f:7938 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 2f:793a */     ctx->e = ctx->h;
    /* INC C */
    /* 2f:793b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,($ad02) */
    /* 2f:793c */     ctx->a = gb_read8(ctx, 0xad02);
    /* LD D,C */
    /* 2f:793f */     ctx->d = ctx->c;
    /* LD D,$0c */
    /* 2f:7940 */     ctx->d = 0x0c;
    /* JR 8 */
    /* 2f:7942 */     gb_tick(ctx, 12);
    ctx->pc = 0x794c; return;
loc_794c:
    /* CCF */
    /* 2f:794c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$00 */
    /* 2f:794d */     ctx->a = 0x00;
    /* NOP */
    /* 2f:794f */     /* NOP */
    /* DAA */
    /* 2f:7950 */     gb_daa(ctx);
    /* INC BC */
    /* 2f:7951 */     ctx->bc++;
    ctx->pc = 0x7952;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7952 in bank 47 */
    return;
}

/* Function at 2f:796a */
void func_2f_796a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x796a: goto loc_796a;
        case 0x796e: goto loc_796e;
        case 0x796f: goto loc_796f;
        case 0x7984: goto loc_7984;
        default: break;
    }

loc_796a:
    /* CP A */
    /* 2f:796a */     gb_cp8(ctx, ctx->a);
    /* LD H,B */
    /* 2f:796b */     ctx->h = ctx->b;
    /* LD H,B */
    /* 2f:796c */     ctx->h = ctx->b;
    /* RET NZ */
    /* 2f:796d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x796e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_796e:
    /* RET NZ */
    /* 2f:796e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x796f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_796f:
    /* ADD A,B */
    /* 2f:796f */     gb_add8(ctx, ctx->b);
    /* ADD SP,48 */
    /* 2f:7970 */     gb_add_sp(ctx, 48);
    /* JR 16 */
    /* 2f:7972 */     gb_tick(ctx, 12);
    ctx->pc = 0x7984; return;
loc_7984:
    /* warning: fallthrough to unanalyzed code at 0x797a in bank 47 */
    return;
}

/* Function at 2f:7a6a */
void func_2f_7a6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a6a: goto loc_7a6a;
        default: break;
    }

loc_7a6a:
    /* CP L */
    /* 2f:7a6a */     gb_cp8(ctx, ctx->l);
    /* ADD A,$ce */
    /* 2f:7a6b */     gb_add8(ctx, 0xce);
    /* ADD A,E */
    /* 2f:7a6d */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 2f:7a6e */     gb_add8(ctx, ctx->e);
    /* ADD A,C */
    /* 2f:7a6f */     gb_add8(ctx, ctx->c);
    /* STOP */
    /* 2f:7a70 */     gb_stop(ctx);
    /* POP AF */
    /* 2f:7a72 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH A,($FF00+$b0) */
    /* 2f:7a73 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD H,C */
    /* 2f:7a75 */     ctx->h = ctx->c;
    /* LD H,C */
    /* 2f:7a76 */     ctx->h = ctx->c;
    /* LD HL,$2163 */
    /* 2f:7a77 */     ctx->hl = 0x2163;
    /* AND E */
    /* 2f:7a7a */     gb_and8(ctx, ctx->e);
    /* LD H,C */
    /* 2f:7a7b */     ctx->h = ctx->c;
    /* LD H,C */
    /* 2f:7a7c */     ctx->h = ctx->c;
    /* JP $83c3 */
    /* 2f:7a7d */     gb_tick(ctx, 16);
    ctx->pc = 0x83c3; return;
}

/* Function at 2f:7a80 */
void func_2f_7a80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a80: goto loc_7a80;
        default: break;
    }

loc_7a80:
    /* LD ($8f0f),SP */
    /* 2f:7a80 */     gb_write16(ctx, 0x8f0f, ctx->sp);
    /* RRCA */
    /* 2f:7a83 */     gb_rrca(ctx);
    /* DEC C */
    /* 2f:7a84 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 2f:7a85 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2f:7a86 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,H */
    /* 2f:7a87 */     gb_add8(ctx, ctx->h);
    /* ADD A,$84 */
    /* 2f:7a88 */     gb_add8(ctx, 0x84);
    /* PUSH BC */
    /* 2f:7a8a */     gb_push16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 2f:7a8b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,(HL) */
    /* 2f:7a8c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $c1c3 */
    /* 2f:7a8d */     gb_tick(ctx, 16);
    ctx->pc = 0xc1c3; return;
}

/* Function at 2f:7b79 */
void func_2f_7b79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b79: goto loc_7b79;
        case 0x7b85: goto loc_7b85;
        case 0x7b8f: goto loc_7b8f;
        case 0x7b99: goto loc_7b99;
        case 0x7b9e: goto loc_7b9e;
        case 0x7ba1: goto loc_7ba1;
        case 0x7ba3: goto loc_7ba3;
        case 0x7ba5: goto loc_7ba5;
        case 0x7ba8: goto loc_7ba8;
        default: break;
    }

loc_7b79:
    /* RRA */
    /* 2f:7b79 */     gb_rra(ctx);
    /* DEC B */
    /* 2f:7b7a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CP $fc */
    /* 2f:7b7b */     gb_cp8(ctx, 0xfc);
    /* LD HL,SP+3 */
    /* 2f:7b7d */     gb_ld_hl_sp_n(ctx, 3);
    /* NOP */
    /* 2f:7b7f */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 2f:7b80 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$c0),A */
    /* 2f:7b82 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NC */
    /* 2f:7b84 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7b85;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7b85:
    /* LDH ($FF00+$df),A */
    /* 2f:7b85 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LDH ($FF00+$c7),A */
    /* 2f:7b87 */     gb_write8(ctx, 0xffc7, ctx->a);
    /* LD HL,SP+-96 */
    /* 2f:7b89 */     gb_ld_hl_sp_n(ctx, -96);
    /* LD A,A */
    /* 2f:7b8b */     ctx->a = ctx->a;
    /* CCF */
    /* 2f:7b8c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 2f:7b8d */     gb_rra(ctx);
    /* RET NZ */
    /* 2f:7b8e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b8f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7b8f:
    /* NOP */
    /* 2f:7b8f */     /* NOP */
    /* DEC E */
    /* 2f:7b90 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC B */
    /* 2f:7b91 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC SP */
    /* 2f:7b92 */     ctx->sp--;
    /* ADD HL,BC */
    /* 2f:7b93 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2f:7b94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC DE */
    /* 2f:7b95 */     ctx->de++;
    /* JP NC,$9c3e */
    /* 2f:7b96 */     if (!ctx->f_c) {
        ctx->pc = 0x9c3e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7b99;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7b99:
    /* LD A,H */
    /* 2f:7b99 */     ctx->a = ctx->h;
    /* LD SP,$c6e0 */
    /* 2f:7b9a */     ctx->sp = 0xc6e0;
    /* RET NZ */
    /* 2f:7b9d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7b9e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b9e:
    /* DEC A */
    /* 2f:7b9e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 2f:7b9f */     /* NOP */
    /* RST $38 */
    /* 2f:7ba0 */     gb_push16(ctx, 0x7ba1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ba1:
    /* SUB A */
    /* 2f:7ba1 */     gb_sub8(ctx, ctx->a);
    /* RST $38 */
    /* 2f:7ba2 */     gb_push16(ctx, 0x7ba3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ba3:
    /* OR D */
    /* 2f:7ba3 */     gb_or8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7ba4 */     gb_push16(ctx, 0x7ba5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ba5:
    /* JP NC,$8aff */
    /* 2f:7ba5 */     if (!ctx->f_c) {
        ctx->pc = 0x8aff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ba8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ba8:
    /* LD A,A */
    /* 2f:7ba8 */     ctx->a = ctx->a;
    /* LD B,H */
    /* 2f:7ba9 */     ctx->b = ctx->h;
    /* CCF */
    /* 2f:7baa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC H */
    /* 2f:7bab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* SBC A,A */
    /* 2f:7bac */     gb_sbc8(ctx, ctx->a);
    /* RRA */
    /* 2f:7bad */     gb_rra(ctx);
    /* LDH ($FF00+$00),A */
    /* 2f:7bae */     gb_write8(ctx, 0xff00, ctx->a);
    /* JP HL */
    /* 2f:7bb0 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 2f:7be4 */
void func_2f_7be4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7be4: goto loc_7be4;
        default: break;
    }

loc_7be4:
    /* AND L */
    /* 2f:7be4 */     gb_and8(ctx, ctx->l);
    /* INC H */
    /* 2f:7be5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD C,(HL) */
    /* 2f:7be6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:7be7 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 2f:7be8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,D */
    /* 2f:7be9 */     ctx->c = ctx->d;
    /* LD E,(HL) */
    /* 2f:7bea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 2f:7beb */     ctx->d = ctx->d;
    /* CP L */
    /* 2f:7bec */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:7bed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c300 */
    /* 2f:7bee */     gb_tick(ctx, 16);
    ctx->pc = 0xc300; return;
}

/* Function at 2f:7bf2 */
void func_2f_7bf2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bf2: goto loc_7bf2;
        case 0x7bf4: goto loc_7bf4;
        default: break;
    }

loc_7bf2:
    /* SBC A,C */
    /* 2f:7bf2 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2f:7bf3 */     gb_push16(ctx, 0x7bf4);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bf4:
    /* INC A */
    /* 2f:7bf4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $ff00 */
    /* 2f:7bf5 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 2f:7bfb */
void func_2f_7bfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bfa: goto loc_7bfa;
        case 0x7bfb: goto loc_7bfb;
        case 0x7c02: goto loc_7c02;
        case 0x7c04: goto loc_7c04;
        case 0x7c06: goto loc_7c06;
        case 0x7e81: goto loc_7e81;
        case 0x7e89: goto loc_7e89;
        default: break;
    }

loc_7bfa:
    /* JP $7e81 */
    /* 2f:7bfa */     gb_tick(ctx, 16);
    ctx->pc = 0x7e81; return;
loc_7bfb:
    /* ADD A,C */
    /* 2f:7bfb */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 2f:7bfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2f:7bfd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 2f:7bfe */     /* NOP */
    /* NOP */
    /* 2f:7bff */     /* NOP */
    /* NOP */
    /* 2f:7c00 */     /* NOP */
    /* RST $38 */
    /* 2f:7c01 */     gb_push16(ctx, 0x7c02);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c02:
    /* NOP */
    /* 2f:7c02 */     /* NOP */
    /* RST $38 */
    /* 2f:7c03 */     gb_push16(ctx, 0x7c04);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c04:
    /* INC BC */
    /* 2f:7c04 */     ctx->bc++;
    /* RST $38 */
    /* 2f:7c05 */     gb_push16(ctx, 0x7c06);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c06:
    /* LD C,$fc */
    /* 2f:7c06 */     ctx->c = 0xfc;
    /* JR -16 */
    /* 2f:7c08 */     gb_tick(ctx, 12);
    ctx->pc = 0x7bfa; return;
loc_7e81:
    /* LD E,$21 */
    /* 2f:7e81 */     ctx->e = 0x21;
    /* LD HL,$4350 */
    /* 2f:7e83 */     ctx->hl = 0x4350;
    /* LD B,C */
    /* 2f:7e86 */     ctx->b = ctx->c;
    /* LD B,H */
    /* 2f:7e87 */     ctx->b = ctx->h;
    /* RET NZ */
    /* 2f:7e88 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e89;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7e89:
    /* LD C,B */
    /* 2f:7e89 */     ctx->c = ctx->b;
    /* LDH ($FF00+$a9),A */
    /* 2f:7e8a */     gb_write8(ctx, 0xffa9, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 2f:7e8c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,SP+-104 */
    /* 2f:7e8e */     gb_ld_hl_sp_n(ctx, -104);
    /* LD A,B */
    /* 2f:7e90 */     ctx->a = ctx->b;
    /* LD A,B */
    /* 2f:7e91 */     ctx->a = ctx->b;
    /* ADD A,H */
    /* 2f:7e92 */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 2f:7e93 */     gb_add8(ctx, ctx->h);
    /* LD (DE),A */
    /* 2f:7e94 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (BC),A */
    /* 2f:7e95 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 2f:7e96 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH (C),A */
    /* 2f:7e97 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RLCA */
    /* 2f:7e98 */     gb_rlca(ctx);
    /* LD (DE),A */
    /* 2f:7e99 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 2f:7e9a */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRCA */
    /* 2f:7e9b */     gb_rrca(ctx);
    /* ADD HL,BC */
    /* 2f:7e9c */     gb_add16(ctx, ctx->bc);
    /* RRCA */
    /* 2f:7e9d */     gb_rrca(ctx);
    /* ADD HL,DE */
    /* 2f:7e9e */     gb_add16(ctx, ctx->de);
    /* LD E,A */
    /* 2f:7e9f */     ctx->e = ctx->a;
    ctx->pc = 0x7ea0;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ea0 in bank 47 */
    return;
}

/* Function at 2f:7d08 */
void func_2f_7d08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d06: goto loc_7d06;
        case 0x7d08: goto loc_7d08;
        case 0x7d12: goto loc_7d12;
        case 0x7d13: goto loc_7d13;
        case 0x7d2b: goto loc_7d2b;
        case 0x7d2d: goto loc_7d2d;
        case 0x7d46: goto loc_7d46;
        case 0x7d48: goto loc_7d48;
        case 0x7d4a: goto loc_7d4a;
        case 0x7d68: goto loc_7d68;
        case 0x7d6d: goto loc_7d6d;
        case 0x7d6e: goto loc_7d6e;
        case 0x7d6f: goto loc_7d6f;
        case 0x7d76: goto loc_7d76;
        case 0x7da7: goto loc_7da7;
        case 0x7db5: goto loc_7db5;
        default: break;
    }

loc_7d06:
    /* DEC BC */
    /* 2f:7d06 */     ctx->bc--;
    ctx->pc = 0x7d07;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7d07 in bank 47 */
    return;
loc_7d08:
    /* RRCA */
    /* 2f:7d08 */     gb_rrca(ctx);
    /* LD HL,SP+31 */
    /* 2f:7d09 */     gb_ld_hl_sp_n(ctx, 31);
    /* LDH A,($FF00+$1e) */
    /* 2f:7d0b */     ctx->a = gb_read8(ctx, 0xff1e);
    /* LDH A,($FF00+$3c) */
    /* 2f:7d0d */     ctx->a = gb_read8(ctx, 0xff3c);
    /* LDH ($FF00+$80),A */
    /* 2f:7d0f */     gb_write8(ctx, 0xff80, ctx->a);
    /* RST $38 */
    /* 2f:7d11 */     gb_push16(ctx, 0x7d12);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d12:
    /* RET NZ */
    /* 2f:7d12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d13:
    /* LD A,A */
    /* 2f:7d13 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 2f:7d14 */     ctx->h = ctx->b;
    /* CCF */
    /* 2f:7d15 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 2f:7d16 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7d18 */     gb_stop(ctx);
    /* JR 15 */
    /* 2f:7d1a */     gb_tick(ctx, 12);
    ctx->pc = 0x7d2b; return;
loc_7d2b:
    /* ADD A,B */
    /* 2f:7d2b */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:7d2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d2d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d2d:
    /* ADD A,B */
    /* 2f:7d2d */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 2f:7d2e */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 2f:7d2f */     gb_add8(ctx, ctx->b);
    /* DEC BC */
    /* 2f:7d30 */     ctx->bc--;
    /* RLCA */
    /* 2f:7d31 */     gb_rlca(ctx);
    /* DEC DE */
    /* 2f:7d32 */     ctx->de--;
    /* RLCA */
    /* 2f:7d33 */     gb_rlca(ctx);
    /* LD A,$03 */
    /* 2f:7d34 */     ctx->a = 0x03;
    /* DEC A */
    /* 2f:7d36 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2f:7d37 */     ctx->bc++;
    /* DEC A */
    /* 2f:7d38 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 2f:7d39 */     ctx->bc++;
    /* CCF */
    /* 2f:7d3a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$011f */
    /* 2f:7d3b */     ctx->bc = 0x011f;
    /* LD C,$01 */
    /* 2f:7d3e */     ctx->c = 0x01;
    /* LD H,B */
    /* 2f:7d40 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 2f:7d41 */     gb_add8(ctx, ctx->b);
    /* LD H,B */
    /* 2f:7d42 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 2f:7d43 */     gb_add8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 2f:7d44 */     if (!ctx->f_c) {
        ctx->pc = 0x7d06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d46;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7d46:
    /* OR B */
    /* 2f:7d46 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:7d47 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d48;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d48:
    /* CP B */
    /* 2f:7d48 */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 2f:7d49 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d4a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d4a:
    /* SBC A,H */
    /* 2f:7d4a */     gb_sbc8(ctx, ctx->h);
    /* LDH ($FF00+$de),A */
    /* 2f:7d4b */     gb_write8(ctx, 0xffde, ctx->a);
    /* LDH ($FF00+$cf),A */
    /* 2f:7d4d */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LDH A,($FF00+$06) */
    /* 2f:7d4f */     ctx->a = gb_read8(ctx, 0xff06);
    /* LD BC,$0106 */
    /* 2f:7d51 */     ctx->bc = 0x0106;
    /* INC C */
    /* 2f:7d54 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 2f:7d55 */     ctx->bc++;
    /* DEC C */
    /* 2f:7d56 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 2f:7d57 */     ctx->bc++;
    /* DEC E */
    /* 2f:7d58 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC BC */
    /* 2f:7d59 */     ctx->bc++;
    /* ADD HL,SP */
    /* 2f:7d5a */     gb_add16(ctx, ctx->sp);
    /* RLCA */
    /* 2f:7d5b */     gb_rlca(ctx);
    /* LD A,E */
    /* 2f:7d5c */     ctx->a = ctx->e;
    /* RLCA */
    /* 2f:7d5d */     gb_rlca(ctx);
    /* DI */
    /* 2f:7d5e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 2f:7d5f */     gb_rrca(ctx);
    /* NOP */
    /* 2f:7d60 */     /* NOP */
    /* NOP */
    /* 2f:7d61 */     /* NOP */
    /* RLCA */
    /* 2f:7d62 */     gb_rlca(ctx);
    /* RLCA */
    /* 2f:7d63 */     gb_rlca(ctx);
    /* INC E */
    /* 2f:7d64 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 2f:7d65 */     gb_rra(ctx);
    /* JR NC,63 */
    /* 2f:7d66 */     if (!ctx->f_c) {
        ctx->pc = 0x7da7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d68;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_7d68:
    /* LD H,E */
    /* 2f:7d68 */     ctx->h = ctx->e;
    /* LD A,H */
    /* 2f:7d69 */     ctx->a = ctx->h;
    /* LD H,A */
    /* 2f:7d6a */     ctx->h = ctx->a;
    /* LD A,B */
    /* 2f:7d6b */     ctx->a = ctx->b;
    /* RST $00 */
    /* 2f:7d6c */     gb_push16(ctx, 0x7d6d);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6d:
    /* LD HL,SP+-57 */
    /* 2f:7d6d */     gb_ld_hl_sp_n(ctx, -57);
    ctx->pc = 0x7d6f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7d6f; /* fallthrough */
loc_7d6e:
    /* RST $00 */
    /* 2f:7d6e */     gb_push16(ctx, 0x7d6f);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d6f:
    /* LD HL,SP+0 */
    /* 2f:7d6f */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 2f:7d71 */     /* NOP */
    /* LDH ($FF00+$e0),A */
    /* 2f:7d72 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR C,-8 */
    /* 2f:7d74 */     if (ctx->f_c) {
        ctx->pc = 0x7d6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7d76:
    /* INC C */
    /* 2f:7d76 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7d77;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7d77 in bank 47 */
    return;
loc_7da7:
    /* NOP */
    /* 2f:7da7 */     /* NOP */
    /* RRCA */
    /* 2f:7da8 */     gb_rrca(ctx);
    /* NOP */
    /* 2f:7da9 */     /* NOP */
    /* RRCA */
    /* 2f:7daa */     gb_rrca(ctx);
    /* NOP */
    /* 2f:7dab */     /* NOP */
    /* INC BC */
    /* 2f:7dac */     ctx->bc++;
    /* NOP */
    /* 2f:7dad */     /* NOP */
    /* LD BC,$c000 */
    /* 2f:7dae */     ctx->bc = 0xc000;
    /* NOP */
    /* 2f:7db1 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 2f:7db2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 2f:7db4 */     gb_push16(ctx, 0x7db5);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7db5:
    /* NOP */
    /* 2f:7db5 */     /* NOP */
    /* LD A,A */
    /* 2f:7db6 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 2f:7db7 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 2f:7db8 */     gb_rra(ctx);
    /* LDH ($FF00+$03),A */
    /* 2f:7db9 */     gb_write8(ctx, 0xff03, ctx->a);
    ctx->pc = 0x7dbb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7dbb in bank 47 */
    return;
}

/* Function at 2f:7df3 */
void func_2f_7df3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7df3: goto loc_7df3;
        default: break;
    }

loc_7df3:
    /* LD A,(HL) */
    /* 2f:7df3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 2f:7df4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2f:7df5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 2f:7df6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:7df7 */     /* NOP */
    /* ADD A,C */
    /* 2f:7df8 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 2f:7df9 */     gb_add8(ctx, ctx->c);
    /* JP $ff42 */
    /* 2f:7dfa */     gb_tick(ctx, 16);
    ctx->pc = 0xff42; return;
}

/* Function at 2f:7dfd */
void func_2f_7dfd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dfd: goto loc_7dfd;
        case 0x7e00: goto loc_7e00;
        case 0x7e04: goto loc_7e04;
        default: break;
    }

loc_7dfd:
    /* INC A */
    /* 2f:7dfd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:7dfe */     /* NOP */
    /* RST $38 */
    /* 2f:7dff */     gb_push16(ctx, 0x7e00);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e00:
    /* CP L */
    /* 2f:7e00 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2f:7e01 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e02 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e03 */     gb_push16(ctx, 0x7e04);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e04:
    /* AND L */
    /* 2f:7e04 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2f:7e05 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2f:7e10 */
void func_2f_7e10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e10: goto loc_7e10;
        case 0x7e14: goto loc_7e14;
        default: break;
    }

loc_7e10:
    /* CP L */
    /* 2f:7e10 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2f:7e11 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e12 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e13 */     gb_push16(ctx, 0x7e14);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e14:
    /* AND L */
    /* 2f:7e14 */     gb_and8(ctx, ctx->l);
    /* JP $ffff */
    /* 2f:7e15 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2f:7e18 */
void func_2f_7e18(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e18: goto loc_7e18;
        case 0x7e1f: goto loc_7e1f;
        case 0x7e24: goto loc_7e24;
        default: break;
    }

loc_7e18:
    /* ADD A,B */
    /* 2f:7e18 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 2f:7e19 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 2f:7e1a */     /* NOP */
    /* NOP */
    /* 2f:7e1b */     /* NOP */
    /* LD A,A */
    /* 2f:7e1c */     ctx->a = ctx->a;
    /* NOP */
    /* 2f:7e1d */     /* NOP */
    /* RST $38 */
    /* 2f:7e1e */     gb_push16(ctx, 0x7e1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1f:
    /* LD A,$bd */
    /* 2f:7e1f */     ctx->a = 0xbd;
    /* LD A,(HL) */
    /* 2f:7e21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e22 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e23 */     gb_push16(ctx, 0x7e24);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e24:
    /* AND L */
    /* 2f:7e24 */     gb_and8(ctx, ctx->l);
    /* JP $ffff */
    /* 2f:7e25 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2f:7e2f */
void func_2f_7e2f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e2f: goto loc_7e2f;
        case 0x7e34: goto loc_7e34;
        default: break;
    }

loc_7e2f:
    /* INC E */
    /* 2f:7e2f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP L */
    /* 2f:7e30 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2f:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e32 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e33 */     gb_push16(ctx, 0x7e34);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e34:
    /* AND L */
    /* 2f:7e34 */     gb_and8(ctx, ctx->l);
    /* JP $ffff */
    /* 2f:7e35 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2f:7e3f */
void func_2f_7e3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e3f: goto loc_7e3f;
        case 0x7e44: goto loc_7e44;
        default: break;
    }

loc_7e3f:
    /* LD A,(HL) */
    /* 2f:7e3f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP L */
    /* 2f:7e40 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2f:7e41 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e42 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e43 */     gb_push16(ctx, 0x7e44);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e44:
    /* AND L */
    /* 2f:7e44 */     gb_and8(ctx, ctx->l);
    /* JP $ffff */
    /* 2f:7e45 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 2f:7e48 */
void func_2f_7e48(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e48: goto loc_7e48;
        case 0x7e4f: goto loc_7e4f;
        case 0x7e54: goto loc_7e54;
        default: break;
    }

loc_7e48:
    /* LD BC,$0001 */
    /* 2f:7e48 */     ctx->bc = 0x0001;
    /* NOP */
    /* 2f:7e4b */     /* NOP */
    /* CP $00 */
    /* 2f:7e4c */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 2f:7e4e */     gb_push16(ctx, 0x7e4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e4f:
    /* CP $bd */
    /* 2f:7e4f */     gb_cp8(ctx, 0xbd);
    /* LD A,(HL) */
    /* 2f:7e51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,D */
    /* 2f:7e52 */     ctx->e = ctx->d;
    /* RST $20 */
    /* 2f:7e53 */     gb_push16(ctx, 0x7e54);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e54:
    /* AND L */
    /* 2f:7e54 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2f:7e55 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2f:7ee2 */
void func_2f_7ee2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ee2: goto loc_7ee2;
        case 0x7f10: goto loc_7f10;
        case 0x7f11: goto loc_7f11;
        case 0x7f15: goto loc_7f15;
        case 0x7f19: goto loc_7f19;
        case 0x7f1b: goto loc_7f1b;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f1f: goto loc_7f1f;
        case 0x7f20: goto loc_7f20;
        case 0x7f21: goto loc_7f21;
        case 0x7f23: goto loc_7f23;
        case 0x7f25: goto loc_7f25;
        case 0x7f27: goto loc_7f27;
        case 0x7f2b: goto loc_7f2b;
        case 0x7f2d: goto loc_7f2d;
        case 0x7f2f: goto loc_7f2f;
        case 0x7f30: goto loc_7f30;
        case 0x7f31: goto loc_7f31;
        case 0x7f33: goto loc_7f33;
        case 0x7f34: goto loc_7f34;
        case 0x7f35: goto loc_7f35;
        case 0x7f36: goto loc_7f36;
        case 0x7f37: goto loc_7f37;
        case 0x7f38: goto loc_7f38;
        case 0x7f39: goto loc_7f39;
        case 0x7f3a: goto loc_7f3a;
        case 0x7f3b: goto loc_7f3b;
        case 0x7f3d: goto loc_7f3d;
        case 0x7f3f: goto loc_7f3f;
        case 0x7f40: goto loc_7f40;
        case 0x7f41: goto loc_7f41;
        case 0x7f43: goto loc_7f43;
        case 0x7f4c: goto loc_7f4c;
        case 0x7f4d: goto loc_7f4d;
        default: break;
    }

loc_7ee2:
    /* XOR L */
    /* 2f:7ee2 */     gb_xor8(ctx, ctx->l);
    /* INC L */
    /* 2f:7ee3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,D */
    /* 2f:7ee4 */     ctx->c = ctx->d;
    /* LD C,(HL) */
    /* 2f:7ee5 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADC A,C */
    /* 2f:7ee6 */     gb_adc8(ctx, ctx->c);
    /* ADC A,A */
    /* 2f:7ee7 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 2f:7ee8 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,A */
    /* 2f:7ee9 */     gb_sbc8(ctx, ctx->a);
    /* CP L */
    /* 2f:7eea */     gb_cp8(ctx, ctx->l);
    /* AND A */
    /* 2f:7eeb */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 2f:7eec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 2f:7eed */     ctx->b = ctx->d;
    /* CP L */
    /* 2f:7eee */     gb_cp8(ctx, ctx->l);
    /* INC A */
    /* 2f:7eef */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 2f:7ef0 */     /* NOP */
    /* NOP */
    /* 2f:7ef1 */     /* NOP */
    /* LD B,D */
    /* 2f:7ef2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:7ef3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:7ef4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:7ef5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:7ef6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7f10; return;
loc_7f10:
    /* RST $38 */
    /* 2f:7f10 */     gb_push16(ctx, 0x7f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f11:
    /* LD DE,$11ff */
    /* 2f:7f11 */     ctx->de = 0x11ff;
    /* RST $38 */
    /* 2f:7f14 */     gb_push16(ctx, 0x7f15);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f15:
    /* LD E,$ff */
    /* 2f:7f15 */     ctx->e = 0xff;
    /* INC D */
    /* 2f:7f17 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f18 */     gb_push16(ctx, 0x7f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f19:
    /* INC D */
    /* 2f:7f19 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f1a */     gb_push16(ctx, 0x7f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1b:
    /* INC SP */
    /* 2f:7f1b */     ctx->sp++;
    /* RST $38 */
    /* 2f:7f1c */     gb_push16(ctx, 0x7f1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1d:
    /* ADD A,B */
    /* 2f:7f1d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7f1e */     gb_push16(ctx, 0x7f1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1f:
    /* RST $38 */
    /* 2f:7f1f */     gb_push16(ctx, 0x7f20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f20:
    /* RST $38 */
    /* 2f:7f20 */     gb_push16(ctx, 0x7f21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f21:
    /* INC D */
    /* 2f:7f21 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f22 */     gb_push16(ctx, 0x7f23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f23:
    /* INC D */
    /* 2f:7f23 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f24 */     gb_push16(ctx, 0x7f25);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f25:
    /* LD (HL+),A */
    /* 2f:7f25 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f25 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f26 */     gb_push16(ctx, 0x7f27);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f27:
    /* LD A,$ff */
    /* 2f:7f27 */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 2f:7f29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f29 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f2a */     gb_push16(ctx, 0x7f2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2b:
    /* LD H,E */
    /* 2f:7f2b */     ctx->h = ctx->e;
    /* RST $38 */
    /* 2f:7f2c */     gb_push16(ctx, 0x7f2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2d:
    /* NOP */
    /* 2f:7f2d */     /* NOP */
    /* RST $38 */
    /* 2f:7f2e */     gb_push16(ctx, 0x7f2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2f:
    /* RST $38 */
    /* 2f:7f2f */     gb_push16(ctx, 0x7f30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f30:
    /* RST $38 */
    /* 2f:7f30 */     gb_push16(ctx, 0x7f31);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f31:
    /* LD (HL+),A */
    /* 2f:7f31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f31 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f32 */     gb_push16(ctx, 0x7f33);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f33:
    /* JR NZ,-1 */
    /* 2f:7f33 */     if (!ctx->f_z) {
        ctx->pc = 0x7f34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f35; /* fallthrough */
loc_7f34:
    /* RST $38 */
    /* 2f:7f34 */     gb_push16(ctx, 0x7f35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f35:
    /* JR C,-1 */
    /* 2f:7f35 */     if (ctx->f_c) {
        ctx->pc = 0x7f36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f37; /* fallthrough */
loc_7f36:
    /* RST $38 */
    /* 2f:7f36 */     gb_push16(ctx, 0x7f37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f37:
    /* JR NZ,-1 */
    /* 2f:7f37 */     if (!ctx->f_z) {
        ctx->pc = 0x7f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f39; /* fallthrough */
loc_7f38:
    /* RST $38 */
    /* 2f:7f38 */     gb_push16(ctx, 0x7f39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f39:
    /* JR NZ,-1 */
    /* 2f:7f39 */     if (!ctx->f_z) {
        ctx->pc = 0x7f3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f3b; /* fallthrough */
loc_7f3a:
    /* RST $38 */
    /* 2f:7f3a */     gb_push16(ctx, 0x7f3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3b:
    /* LD (HL),B */
    /* 2f:7f3b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2f:7f3c */     gb_push16(ctx, 0x7f3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3d:
    /* NOP */
    /* 2f:7f3d */     /* NOP */
    /* RST $38 */
    /* 2f:7f3e */     gb_push16(ctx, 0x7f3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3f:
    /* RST $38 */
    /* 2f:7f3f */     gb_push16(ctx, 0x7f40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f40:
    /* RST $38 */
    /* 2f:7f40 */     gb_push16(ctx, 0x7f41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f41:
    /* SUB D */
    /* 2f:7f41 */     gb_sub8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f42 */     gb_push16(ctx, 0x7f43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f43:
    /* STOP */
    /* 2f:7f43 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f45 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f47 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f49 */     gb_stop(ctx);
    /* JR C,-1 */
    /* 2f:7f4b */     if (ctx->f_c) {
        ctx->pc = 0x7f4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f4d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_7f4d; /* fallthrough */
loc_7f4c:
    /* RST $38 */
    /* 2f:7f4c */     gb_push16(ctx, 0x7f4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f4d:
    /* LD BC,$ffff */
    /* 2f:7f4d */     ctx->bc = 0xffff;
    /* AND L */
    /* 2f:7f50 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2f:7f51 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2f:7efa */
void func_2f_7efa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7efa: goto loc_7efa;
        default: break;
    }

loc_7efa:
    /* INC H */
    /* 2f:7efa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:7efb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,D */
    /* 2f:7efc */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:7efd */     ctx->b = ctx->d;
    /* NOP */
    /* 2f:7efe */     /* NOP */
    /* NOP */
    /* 2f:7eff */     /* NOP */
    /* AND L */
    /* 2f:7f00 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2f:7f01 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2f:7f08 */
void func_2f_7f08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f08: goto loc_7f08;
        case 0x7f0a: goto loc_7f0a;
        case 0x7f0c: goto loc_7f0c;
        case 0x7f0e: goto loc_7f0e;
        case 0x7f10: goto loc_7f10;
        case 0x7f11: goto loc_7f11;
        case 0x7f15: goto loc_7f15;
        case 0x7f19: goto loc_7f19;
        case 0x7f1b: goto loc_7f1b;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f1f: goto loc_7f1f;
        case 0x7f20: goto loc_7f20;
        case 0x7f21: goto loc_7f21;
        case 0x7f23: goto loc_7f23;
        case 0x7f25: goto loc_7f25;
        case 0x7f27: goto loc_7f27;
        case 0x7f2b: goto loc_7f2b;
        case 0x7f2d: goto loc_7f2d;
        case 0x7f2f: goto loc_7f2f;
        case 0x7f30: goto loc_7f30;
        case 0x7f31: goto loc_7f31;
        case 0x7f33: goto loc_7f33;
        case 0x7f34: goto loc_7f34;
        case 0x7f35: goto loc_7f35;
        case 0x7f36: goto loc_7f36;
        case 0x7f37: goto loc_7f37;
        case 0x7f38: goto loc_7f38;
        case 0x7f39: goto loc_7f39;
        case 0x7f3a: goto loc_7f3a;
        case 0x7f3b: goto loc_7f3b;
        case 0x7f3d: goto loc_7f3d;
        case 0x7f3f: goto loc_7f3f;
        case 0x7f40: goto loc_7f40;
        case 0x7f41: goto loc_7f41;
        case 0x7f43: goto loc_7f43;
        case 0x7f4c: goto loc_7f4c;
        case 0x7f4d: goto loc_7f4d;
        default: break;
    }

loc_7f08:
    /* SBC A,C */
    /* 2f:7f08 */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 2f:7f09 */     gb_push16(ctx, 0x7f0a);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0a:
    /* ADD A,C */
    /* 2f:7f0a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 2f:7f0b */     gb_push16(ctx, 0x7f0c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0c:
    /* LD B,D */
    /* 2f:7f0c */     ctx->b = ctx->d;
    /* RST $38 */
    /* 2f:7f0d */     gb_push16(ctx, 0x7f0e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f0e:
    /* CP L */
    /* 2f:7f0e */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 2f:7f0f */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7f10;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7f10:
    /* RST $38 */
    /* 2f:7f10 */     gb_push16(ctx, 0x7f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f11:
    /* LD DE,$11ff */
    /* 2f:7f11 */     ctx->de = 0x11ff;
    /* RST $38 */
    /* 2f:7f14 */     gb_push16(ctx, 0x7f15);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f15:
    /* LD E,$ff */
    /* 2f:7f15 */     ctx->e = 0xff;
    /* INC D */
    /* 2f:7f17 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f18 */     gb_push16(ctx, 0x7f19);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f19:
    /* INC D */
    /* 2f:7f19 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f1a */     gb_push16(ctx, 0x7f1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1b:
    /* INC SP */
    /* 2f:7f1b */     ctx->sp++;
    /* RST $38 */
    /* 2f:7f1c */     gb_push16(ctx, 0x7f1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1d:
    /* ADD A,B */
    /* 2f:7f1d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 2f:7f1e */     gb_push16(ctx, 0x7f1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f1f:
    /* RST $38 */
    /* 2f:7f1f */     gb_push16(ctx, 0x7f20);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f20:
    /* RST $38 */
    /* 2f:7f20 */     gb_push16(ctx, 0x7f21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f21:
    /* INC D */
    /* 2f:7f21 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f22 */     gb_push16(ctx, 0x7f23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f23:
    /* INC D */
    /* 2f:7f23 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f24 */     gb_push16(ctx, 0x7f25);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f25:
    /* LD (HL+),A */
    /* 2f:7f25 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f25 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f26 */     gb_push16(ctx, 0x7f27);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f27:
    /* LD A,$ff */
    /* 2f:7f27 */     ctx->a = 0xff;
    /* LD (HL+),A */
    /* 2f:7f29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f29 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f2a */     gb_push16(ctx, 0x7f2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2b:
    /* LD H,E */
    /* 2f:7f2b */     ctx->h = ctx->e;
    /* RST $38 */
    /* 2f:7f2c */     gb_push16(ctx, 0x7f2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2d:
    /* NOP */
    /* 2f:7f2d */     /* NOP */
    /* RST $38 */
    /* 2f:7f2e */     gb_push16(ctx, 0x7f2f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f2f:
    /* RST $38 */
    /* 2f:7f2f */     gb_push16(ctx, 0x7f30);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f30:
    /* RST $38 */
    /* 2f:7f30 */     gb_push16(ctx, 0x7f31);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f31:
    /* LD (HL+),A */
    /* 2f:7f31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2f:7f31 */     ctx->hl++;
    /* RST $38 */
    /* 2f:7f32 */     gb_push16(ctx, 0x7f33);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f33:
    /* JR NZ,-1 */
    /* 2f:7f33 */     if (!ctx->f_z) {
        ctx->pc = 0x7f34;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f35; /* fallthrough */
loc_7f34:
    /* RST $38 */
    /* 2f:7f34 */     gb_push16(ctx, 0x7f35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f35:
    /* JR C,-1 */
    /* 2f:7f35 */     if (ctx->f_c) {
        ctx->pc = 0x7f36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f37; /* fallthrough */
loc_7f36:
    /* RST $38 */
    /* 2f:7f36 */     gb_push16(ctx, 0x7f37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f37:
    /* JR NZ,-1 */
    /* 2f:7f37 */     if (!ctx->f_z) {
        ctx->pc = 0x7f38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f39; /* fallthrough */
loc_7f38:
    /* RST $38 */
    /* 2f:7f38 */     gb_push16(ctx, 0x7f39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f39:
    /* JR NZ,-1 */
    /* 2f:7f39 */     if (!ctx->f_z) {
        ctx->pc = 0x7f3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f3b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_7f3b; /* fallthrough */
loc_7f3a:
    /* RST $38 */
    /* 2f:7f3a */     gb_push16(ctx, 0x7f3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3b:
    /* LD (HL),B */
    /* 2f:7f3b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 2f:7f3c */     gb_push16(ctx, 0x7f3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3d:
    /* NOP */
    /* 2f:7f3d */     /* NOP */
    /* RST $38 */
    /* 2f:7f3e */     gb_push16(ctx, 0x7f3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f3f:
    /* RST $38 */
    /* 2f:7f3f */     gb_push16(ctx, 0x7f40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f40:
    /* RST $38 */
    /* 2f:7f40 */     gb_push16(ctx, 0x7f41);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f41:
    /* SUB D */
    /* 2f:7f41 */     gb_sub8(ctx, ctx->d);
    /* RST $38 */
    /* 2f:7f42 */     gb_push16(ctx, 0x7f43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f43:
    /* STOP */
    /* 2f:7f43 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f45 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f47 */     gb_stop(ctx);
    /* STOP */
    /* 2f:7f49 */     gb_stop(ctx);
    /* JR C,-1 */
    /* 2f:7f4b */     if (ctx->f_c) {
        ctx->pc = 0x7f4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7f4d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_7f4d; /* fallthrough */
loc_7f4c:
    /* RST $38 */
    /* 2f:7f4c */     gb_push16(ctx, 0x7f4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7f4d:
    /* LD BC,$ffff */
    /* 2f:7f4d */     ctx->bc = 0xffff;
    /* AND L */
    /* 2f:7f50 */     gb_and8(ctx, ctx->l);
    /* JP $c3a5 */
    /* 2f:7f51 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3a5; return;
}

/* Function at 2f:7fa8 */
void func_2f_7fa8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7fa8: goto loc_7fa8;
        case 0x7fd0: goto loc_7fd0;
        case 0x7fe0: goto loc_7fe0;
        case 0x7fe1: goto loc_7fe1;
        default: break;
    }

loc_7fa8:
    /* RRCA */
    /* 2f:7fa8 */     gb_rrca(ctx);
    /* NOP */
    /* 2f:7fa9 */     /* NOP */
    /* RRCA */
    /* 2f:7faa */     gb_rrca(ctx);
    /* NOP */
    /* 2f:7fab */     /* NOP */
    /* INC BC */
    /* 2f:7fac */     ctx->bc++;
    /* NOP */
    /* 2f:7fad */     /* NOP */
    /* LD BC,$0000 */
    /* 2f:7fae */     ctx->bc = 0x0000;
    /* NOP */
    /* 2f:7fb1 */     /* NOP */
    /* LD B,D */
    /* 2f:7fb2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 2f:7fb3 */     ctx->b = ctx->d;
    /* INC H */
    /* 2f:7fb4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 2f:7fb5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 2f:7fb6 */     gb_tick(ctx, 12);
    ctx->pc = 0x7fd0; return;
loc_7fd0:
    /* LD D,C */
    /* 2f:7fd0 */     ctx->d = ctx->c;
    /* ADC A,B */
    /* 2f:7fd1 */     gb_adc8(ctx, ctx->b);
    /* LD D,C */
    /* 2f:7fd2 */     ctx->d = ctx->c;
    /* ADC A,B */
    /* 2f:7fd3 */     gb_adc8(ctx, ctx->b);
    /* LD B,L */
    /* 2f:7fd4 */     ctx->b = ctx->l;
    /* ADC A,B */
    /* 2f:7fd5 */     gb_adc8(ctx, ctx->b);
    /* LD B,B */
    /* 2f:7fd6 */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 2f:7fd7 */     gb_adc8(ctx, ctx->a);
    /* RLCA */
    /* 2f:7fd8 */     gb_rlca(ctx);
    /* LD HL,SP+119 */
    /* 2f:7fd9 */     gb_ld_hl_sp_n(ctx, 119);
    /* ADC A,B */
    /* 2f:7fdb */     gb_adc8(ctx, ctx->b);
    /* LD (HL),A */
    /* 2f:7fdc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* ADC A,A */
    /* 2f:7fdd */     gb_adc8(ctx, ctx->a);
    /* LD HL,SP+-1 */
    /* 2f:7fde */     gb_ld_hl_sp_n(ctx, -1);
    ctx->pc = 0x7fe0;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7fe0:
    /* RST $20 */
    /* 2f:7fe0 */     gb_push16(ctx, 0x7fe1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fe1:
    /* NOP */
    /* 2f:7fe1 */     /* NOP */
    ctx->pc = 0x7fe2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fe2 in bank 47 */
    return;
}

/* Function at 2fa5 */
void func_2fa5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2fa5: goto loc_2fa5;
        case 0x2fa9: goto loc_2fa9;
        case 0x2fb2: goto loc_2fb2;
        case 0x2fbd: goto loc_2fbd;
        default: break;
    }

loc_2fa5:
    /* RRCA */
    /* 2fa5 */     gb_rrca(ctx);
    /* CALL $0b07 */
    /* 2fa6 */     gb_push16(ctx, 0x2fa9);
    ctx->pc = 0xb07;
    gb_tick(ctx, 28);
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

/* Function at 2fc4 */
void func_2fc4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2fc4: goto loc_2fc4;
        case 0x2fd9: goto loc_2fd9;
        case 0x2fdd: goto loc_2fdd;
        case 0x2fe3: goto loc_2fe3;
        case 0x2fe8: goto loc_2fe8;
        case 0x2fee: goto loc_2fee;
        case 0x2ff1: goto loc_2ff1;
        case 0x2ffa: goto loc_2ffa;
        case 0x2fff: goto loc_2fff;
        case 0x3000: goto loc_3000;
        case 0x3001: goto loc_3001;
        case 0x3002: goto loc_3002;
        default: break;
    }

loc_2fc4:
    /* LD A,(HL) */
    /* 2fc4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 2fc5 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 2fc6 */     ctx->b = 0x00;
    /* SLA r */
    /* 2fc8 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 2fca */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 2fcc */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 2fce */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$6749 */
    /* 2fd0 */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$f7) */
    /* 2fd3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2fd5 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 2fd7 */     if (ctx->f_z) {
        ctx->pc = 0x2fe3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fd9;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_2fd9:
    /* CP $10 */
    /* 2fd9 */     gb_cp8(ctx, 0x10);
    /* JR NZ,11 */
    /* 2fdb */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fdd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2fdd:
    /* LDH A,($FF00+$f6) */
    /* 2fdd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2fdf */     gb_cp8(ctx, 0xb5);
    /* JR NZ,5 */
    /* 2fe1 */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fe3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fe3:
    /* LD HL,$4760 */
    /* 2fe3 */     ctx->hl = 0x4760;
    /* JR 9 */
    /* 2fe6 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ff1; return;
loc_2fe8:
    /* LD A,($dba5) */
    /* 2fe8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2feb */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2fec */     if (ctx->f_z) {
        ctx->pc = 0x2ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fee:
    /* LD HL,$4000 */
    /* 2fee */     ctx->hl = 0x4000;
    ctx->pc = 0x2ff1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ff1:
    /* ADD HL,BC */
    /* 2ff1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 2ff2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff2 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 2ff4 */     ctx->de++;
    /* LD A,(HL+) */
    /* 2ff5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff5 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,E */
    /* 2ff7 */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 2ff8 */     gb_add8(ctx, 0x1f);
    ctx->pc = 0x2ffa;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2ffa:
    /* LD E,A */
    /* 2ffa */     ctx->e = ctx->a;
    /* LD A,D */
    /* 2ffb */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 2ffc */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 2ffe */     ctx->d = ctx->a;
    ctx->pc = 0x2fff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2fff:
    /* LD A,(HL+) */
    /* 2fff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2fff */     ctx->hl++;
    ctx->pc = 0x3000;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3000:
    /* LD (DE),A */
    /* 3000 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3001;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3001:
    /* INC DE */
    /* 3001 */     ctx->de++;
    ctx->pc = 0x3002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3002:
    /* LD A,(HL) */
    /* 3002 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 3003 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 3004 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2fc9 */
void func_2fc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2fc9: goto loc_2fc9;
        case 0x2fd9: goto loc_2fd9;
        case 0x2fdd: goto loc_2fdd;
        case 0x2fe3: goto loc_2fe3;
        case 0x2fe8: goto loc_2fe8;
        case 0x2fee: goto loc_2fee;
        case 0x2ff1: goto loc_2ff1;
        case 0x2ffa: goto loc_2ffa;
        case 0x2fff: goto loc_2fff;
        case 0x3000: goto loc_3000;
        case 0x3001: goto loc_3001;
        case 0x3002: goto loc_3002;
        default: break;
    }

loc_2fc9:
    /* LD HL,$10cb */
    /* 2fc9 */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 2fcc */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 2fce */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$6749 */
    /* 2fd0 */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$f7) */
    /* 2fd3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2fd5 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 2fd7 */     if (ctx->f_z) {
        ctx->pc = 0x2fe3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fd9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2fd9:
    /* CP $10 */
    /* 2fd9 */     gb_cp8(ctx, 0x10);
    /* JR NZ,11 */
    /* 2fdb */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fdd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2fdd:
    /* LDH A,($FF00+$f6) */
    /* 2fdd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2fdf */     gb_cp8(ctx, 0xb5);
    /* JR NZ,5 */
    /* 2fe1 */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fe3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fe3:
    /* LD HL,$4760 */
    /* 2fe3 */     ctx->hl = 0x4760;
    /* JR 9 */
    /* 2fe6 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ff1; return;
loc_2fe8:
    /* LD A,($dba5) */
    /* 2fe8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2feb */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2fec */     if (ctx->f_z) {
        ctx->pc = 0x2ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fee:
    /* LD HL,$4000 */
    /* 2fee */     ctx->hl = 0x4000;
    ctx->pc = 0x2ff1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ff1:
    /* ADD HL,BC */
    /* 2ff1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 2ff2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff2 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 2ff4 */     ctx->de++;
    /* LD A,(HL+) */
    /* 2ff5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff5 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,E */
    /* 2ff7 */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 2ff8 */     gb_add8(ctx, 0x1f);
    ctx->pc = 0x2ffa;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2ffa:
    /* LD E,A */
    /* 2ffa */     ctx->e = ctx->a;
    /* LD A,D */
    /* 2ffb */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 2ffc */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 2ffe */     ctx->d = ctx->a;
    ctx->pc = 0x2fff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2fff:
    /* LD A,(HL+) */
    /* 2fff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2fff */     ctx->hl++;
    ctx->pc = 0x3000;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3000:
    /* LD (DE),A */
    /* 3000 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3001;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3001:
    /* INC DE */
    /* 3001 */     ctx->de++;
    ctx->pc = 0x3002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3002:
    /* LD A,(HL) */
    /* 3002 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 3003 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 3004 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2fcb */
void func_2fcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2fcb: goto loc_2fcb;
        case 0x2fcd: goto loc_2fcd;
        case 0x2fd9: goto loc_2fd9;
        case 0x2fdd: goto loc_2fdd;
        case 0x2fe3: goto loc_2fe3;
        case 0x2fe8: goto loc_2fe8;
        case 0x2fee: goto loc_2fee;
        case 0x2ff1: goto loc_2ff1;
        case 0x2ffa: goto loc_2ffa;
        case 0x2fff: goto loc_2fff;
        case 0x3000: goto loc_3000;
        case 0x3001: goto loc_3001;
        case 0x3002: goto loc_3002;
        default: break;
    }

loc_2fcb:
    /* STOP */
    /* 2fcb */     gb_stop(ctx);
loc_2fcd:
    /* LD HL,$10cb */
    /* 2fcd */     ctx->hl = 0x10cb;
    /* LD HL,$6749 */
    /* 2fd0 */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$f7) */
    /* 2fd3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2fd5 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 2fd7 */     if (ctx->f_z) {
        ctx->pc = 0x2fe3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fd9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2fd9:
    /* CP $10 */
    /* 2fd9 */     gb_cp8(ctx, 0x10);
    /* JR NZ,11 */
    /* 2fdb */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fdd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2fdd:
    /* LDH A,($FF00+$f6) */
    /* 2fdd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 2fdf */     gb_cp8(ctx, 0xb5);
    /* JR NZ,5 */
    /* 2fe1 */     if (!ctx->f_z) {
        ctx->pc = 0x2fe8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2fe3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fe3:
    /* LD HL,$4760 */
    /* 2fe3 */     ctx->hl = 0x4760;
    /* JR 9 */
    /* 2fe6 */     gb_tick(ctx, 12);
    ctx->pc = 0x2ff1; return;
loc_2fe8:
    /* LD A,($dba5) */
    /* 2fe8 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2feb */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 2fec */     if (ctx->f_z) {
        ctx->pc = 0x2ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2fee;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2fee:
    /* LD HL,$4000 */
    /* 2fee */     ctx->hl = 0x4000;
    ctx->pc = 0x2ff1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ff1:
    /* ADD HL,BC */
    /* 2ff1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 2ff2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff2 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 2ff4 */     ctx->de++;
    /* LD A,(HL+) */
    /* 2ff5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff5 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,E */
    /* 2ff7 */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 2ff8 */     gb_add8(ctx, 0x1f);
    ctx->pc = 0x2ffa;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2ffa:
    /* LD E,A */
    /* 2ffa */     ctx->e = ctx->a;
    /* LD A,D */
    /* 2ffb */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 2ffc */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 2ffe */     ctx->d = ctx->a;
    ctx->pc = 0x2fff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2fff:
    /* LD A,(HL+) */
    /* 2fff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2fff */     ctx->hl++;
    ctx->pc = 0x3000;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3000:
    /* LD (DE),A */
    /* 3000 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3001;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3001:
    /* INC DE */
    /* 3001 */     ctx->de++;
    ctx->pc = 0x3002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3002:
    /* LD A,(HL) */
    /* 3002 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 3003 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 3004 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 2fed */
void func_2fed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2fed: goto loc_2fed;
        case 0x2fee: goto loc_2fee;
        case 0x2ff1: goto loc_2ff1;
        case 0x2ffa: goto loc_2ffa;
        case 0x2fff: goto loc_2fff;
        case 0x3000: goto loc_3000;
        case 0x3001: goto loc_3001;
        case 0x3002: goto loc_3002;
        default: break;
    }

loc_2fed:
    /* INC BC */
    /* 2fed */     ctx->bc++;
    ctx->pc = 0x2fee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2fee:
    /* LD HL,$4000 */
    /* 2fee */     ctx->hl = 0x4000;
    ctx->pc = 0x2ff1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2ff1:
    /* ADD HL,BC */
    /* 2ff1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 2ff2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff2 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 2ff4 */     ctx->de++;
    /* LD A,(HL+) */
    /* 2ff5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2ff5 */     ctx->hl++;
    /* LD (DE),A */
    /* 2ff6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,E */
    /* 2ff7 */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 2ff8 */     gb_add8(ctx, 0x1f);
    ctx->pc = 0x2ffa;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2ffa:
    /* LD E,A */
    /* 2ffa */     ctx->e = ctx->a;
    /* LD A,D */
    /* 2ffb */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 2ffc */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 2ffe */     ctx->d = ctx->a;
    ctx->pc = 0x2fff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2fff:
    /* LD A,(HL+) */
    /* 2fff */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2fff */     ctx->hl++;
    ctx->pc = 0x3000;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3000:
    /* LD (DE),A */
    /* 3000 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3001;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3001:
    /* INC DE */
    /* 3001 */     ctx->de++;
    ctx->pc = 0x3002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3002:
    /* LD A,(HL) */
    /* 3002 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 3003 */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 3004 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3005 */
void func_3005(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3005: goto loc_3005;
        case 0x3007: goto loc_3007;
        case 0x3010: goto loc_3010;
        case 0x301a: goto loc_301a;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_3005:
    /* LD A,$02 */
    /* 3005 */     ctx->a = 0x02;
    ctx->pc = 0x3007;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3007:
    /* LDH ($FF00+$70),A */
    /* 3007 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 3009 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 300a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 300b */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 1 */
    /* 300d */     gb_tick(ctx, 12);
    ctx->pc = 0x3010; return;
loc_3010:
    /* LD B,$00 */
    /* 3010 */     ctx->b = 0x00;
    /* SLA r */
    /* 3012 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3014 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 3016 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3018 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x301a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_301a:
    /* LD A,$1a */
    /* 301a */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 301c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 301f */     gb_push16(ctx, 0x3022);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3006 */
void func_3006(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3006: goto loc_3006;
        case 0x3007: goto loc_3007;
        case 0x3010: goto loc_3010;
        case 0x301a: goto loc_301a;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_3006:
    /* LD (BC),A */
    /* 3006 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x3007;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3007:
    /* LDH ($FF00+$70),A */
    /* 3007 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 3009 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 300a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 300b */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 1 */
    /* 300d */     gb_tick(ctx, 12);
    ctx->pc = 0x3010; return;
loc_3010:
    /* LD B,$00 */
    /* 3010 */     ctx->b = 0x00;
    /* SLA r */
    /* 3012 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3014 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 3016 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3018 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x301a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_301a:
    /* LD A,$1a */
    /* 301a */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 301c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 301f */     gb_push16(ctx, 0x3022);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3008 */
void func_3008(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3008: goto loc_3008;
        case 0x3010: goto loc_3010;
        case 0x301a: goto loc_301a;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_3008:
    /* LD (HL),B */
    /* 3008 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,(HL) */
    /* 3009 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 300a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 300b */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 1 */
    /* 300d */     gb_tick(ctx, 12);
    ctx->pc = 0x3010; return;
loc_3010:
    /* LD B,$00 */
    /* 3010 */     ctx->b = 0x00;
    /* SLA r */
    /* 3012 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3014 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 3016 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3018 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x301a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_301a:
    /* LD A,$1a */
    /* 301a */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 301c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 301f */     gb_push16(ctx, 0x3022);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 300f */
void func_300f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x300f: goto loc_300f;
        case 0x3010: goto loc_3010;
        case 0x301a: goto loc_301a;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_300f:
    /* LD C,(HL) */
    /* 300f */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3010;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3010:
    /* LD B,$00 */
    /* 3010 */     ctx->b = 0x00;
    /* SLA r */
    /* 3012 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3014 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 3016 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3018 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x301a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_301a:
    /* LD A,$1a */
    /* 301a */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 301c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 301f */     gb_push16(ctx, 0x3022);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3013 */
void func_3013(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3013: goto loc_3013;
        case 0x301a: goto loc_301a;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_3013:
    /* LD HL,$10cb */
    /* 3013 */     ctx->hl = 0x10cb;
    /* SLA r */
    /* 3016 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 3018 */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x301a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_301a:
    /* LD A,$1a */
    /* 301a */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 301c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 301f */     gb_push16(ctx, 0x3022);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3020 */
void func_3020(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3020: goto loc_3020;
        case 0x3021: goto loc_3021;
        case 0x3022: goto loc_3022;
        case 0x3025: goto loc_3025;
        case 0x3028: goto loc_3028;
        case 0x302b: goto loc_302b;
        case 0x302e: goto loc_302e;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3043: goto loc_3043;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_3020:
    /* HALT */
    /* 3020 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x3021;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x3021;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
loc_3021:
    /* LD H,L */
    /* 3021 */     ctx->h = ctx->l;
    ctx->pc = 0x3022;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3022:
    /* CALL $38fc */
    /* 3022 */     gb_push16(ctx, 0x3025);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3025:
    /* LD A,($dba5) */
    /* 3025 */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x3028;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3028:
    /* AND A */
    /* 3028 */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 3029 */     if (ctx->f_z) {
        ctx->pc = 0x3043;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x302b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302b:
    /* LD HL,$43b0 */
    /* 302b */     ctx->hl = 0x43b0;
    ctx->pc = 0x302e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_302e:
    /* LDH A,($FF00+$f7) */
    /* 302e */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x3030;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3043:
    /* LD HL,$6b1d */
    /* 3043 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x3046;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 302f */
void func_302f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x302f: goto loc_302f;
        case 0x3030: goto loc_3030;
        case 0x3034: goto loc_3034;
        case 0x3038: goto loc_3038;
        case 0x303e: goto loc_303e;
        case 0x3046: goto loc_3046;
        case 0x304b: goto loc_304b;
        case 0x304d: goto loc_304d;
        case 0x3055: goto loc_3055;
        case 0x305f: goto loc_305f;
        case 0x3065: goto loc_3065;
        case 0x3078: goto loc_3078;
        case 0x3080: goto loc_3080;
        case 0x3083: goto loc_3083;
        case 0x3088: goto loc_3088;
        case 0x308b: goto loc_308b;
        case 0x3091: goto loc_3091;
        default: break;
    }

loc_302f:
    /* RST $30 */
    /* 302f */     gb_push16(ctx, 0x3030);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_3030:
    /* CP $ff */
    /* 3030 */     gb_cp8(ctx, 0xff);
    /* JR Z,10 */
    /* 3032 */     if (ctx->f_z) {
        ctx->pc = 0x303e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3034;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3034:
    /* CP $10 */
    /* 3034 */     gb_cp8(ctx, 0x10);
    /* JR NZ,14 */
    /* 3036 */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3038;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3038:
    /* LDH A,($FF00+$f6) */
    /* 3038 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 303a */     gb_cp8(ctx, 0xb5);
    /* JR NZ,8 */
    /* 303c */     if (!ctx->f_z) {
        ctx->pc = 0x3046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x303e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_303e:
    /* LD HL,$4760 */
    /* 303e */     ctx->hl = 0x4760;
    /* JR 3 */
    /* 3041 */     gb_tick(ctx, 12);
    ctx->pc = 0x3046; return;
loc_3046:
    /* PUSH DE */
    /* 3046 */     gb_push16(ctx, ctx->de);
    /* ADD HL,BC */
    /* 3047 */     gb_add16(ctx, ctx->bc);
    /* CALL $2fbe */
    /* 3048 */     gb_push16(ctx, 0x304b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_304b:
    /* POP DE */
    /* 304b */     ctx->de = gb_pop16(ctx);
    /* PUSH HL */
    /* 304c */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x304d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_304d:
    /* LDH A,($FF00+$df) */
    /* 304d */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 304f */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 3052 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD H,A */
    /* 3054 */     ctx->h = ctx->a;
    ctx->pc = 0x3055;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3055:
    /* LDH A,($FF00+$e1) */
    /* 3055 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LD L,A */
    /* 3057 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3058 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 305a */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $2fbe */
    /* 305c */     gb_push16(ctx, 0x305f);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_305f:
    /* XOR A */
    /* 305f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3060 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 3062 */     gb_push16(ctx, 0x3065);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3065:
    /* LD A,H */
    /* 3065 */     ctx->a = ctx->h;
    /* LDH ($FF00+$e0),A */
    /* 3066 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,L */
    /* 3068 */     ctx->a = ctx->l;
    /* LDH ($FF00+$e1),A */
    /* 3069 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* POP HL */
    /* 306b */     ctx->hl = gb_pop16(ctx);
    /* LD A,E */
    /* 306c */     ctx->a = ctx->e;
    /* ADD A,$1f */
    /* 306d */     gb_add8(ctx, 0x1f);
    /* LD E,A */
    /* 306f */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3070 */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3071 */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3073 */     ctx->d = ctx->a;
    /* PUSH DE */
    /* 3074 */     gb_push16(ctx, ctx->de);
    /* CALL $2fbe */
    /* 3075 */     gb_push16(ctx, 0x3078);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_3078:
    /* POP DE */
    /* 3078 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$df) */
    /* 3079 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 307b */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 307e */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x3080;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_3080:
    /* LD H,A */
    /* 3080 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$e1) */
    /* 3081 */     ctx->a = gb_read8(ctx, 0xffe1);
    ctx->pc = 0x3083;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3083:
    /* LD L,A */
    /* 3083 */     ctx->l = ctx->a;
    /* LD A,$01 */
    /* 3084 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3086 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x3088;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3088:
    /* CALL $2fbe */
    /* 3088 */     gb_push16(ctx, 0x308b);
    ctx->pc = 0x2fbe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_308b:
    /* XOR A */
    /* 308b */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 308c */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $38fc */
    /* 308e */     gb_push16(ctx, 0x3091);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3091:
    /* RET */
    /* 3091 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3044 */
