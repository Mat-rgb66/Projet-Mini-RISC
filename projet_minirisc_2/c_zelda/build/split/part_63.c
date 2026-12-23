#include "prototypes.h"
#include "fast_wait.h"
void func_3c_521d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x521d: goto loc_521d;
        case 0x5225: goto loc_5225;
        case 0x5238: goto loc_5238;
        case 0x523a: goto loc_523a;
        case 0x5263: goto loc_5263;
        default: break;
    }

loc_521d:
    /* INC E */
    /* 3c:521d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SUB (HL) */
    /* 3c:521e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,$07 */
    /* 3c:521f */     ctx->d = 0x07;
    /* SUB (HL) */
    /* 3c:5221 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH A,($FF00+$e3) */
    /* 3c:5222 */     ctx->a = gb_read8(ctx, 0xffe3);
    /* RST $38 */
    /* 3c:5224 */     gb_push16(ctx, 0x5225);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5225:
    /* EI */
    /* 3c:5225 */     ctx->ime_pending = 1;
    /* JR 16 */
    /* 3c:5226 */     gb_tick(ctx, 12);
    ctx->pc = 0x5238; return;
loc_5238:
    /* JR NZ,0 */
    /* 3c:5238 */     if (!ctx->f_z) {
        ctx->pc = 0x523a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x523a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_523a:
    /* LD (HL),D */
    /* 3c:523a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 3c:523b */     /* NOP */
    /* XOR H */
    /* 3c:523c */     gb_xor8(ctx, ctx->h);
    /* LD B,C */
    /* 3c:523d */     ctx->b = ctx->c;
    /* INC C */
    /* 3c:523e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3c:523f */     ctx->bc++;
    /* ADD A,B */
    /* 3c:5240 */     gb_add8(ctx, ctx->b);
    /* LD E,E */
    /* 3c:5241 */     ctx->e = ctx->e;
    /* LD A,(BC) */
    /* 3c:5242 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* XOR L */
    /* 3c:5243 */     gb_xor8(ctx, ctx->l);
    /* SUB B */
    /* 3c:5244 */     gb_sub8(ctx, ctx->b);
    /* OR D */
    /* 3c:5245 */     gb_or8(ctx, ctx->d);
    /* JR 27 */
    /* 3c:5246 */     gb_tick(ctx, 12);
    ctx->pc = 0x5263; return;
loc_5263:
    /* XOR $3e */
    /* 3c:5263 */     gb_xor8(ctx, 0x3e);
    /* CP $6c */
    /* 3c:5265 */     gb_cp8(ctx, 0x6c);
    /* LD A,$00 */
    /* 3c:5267 */     ctx->a = 0x00;
    /* LD C,H */
    /* 3c:5269 */     ctx->c = ctx->h;
    /* AND C */
    /* 3c:526a */     gb_and8(ctx, ctx->c);
    /* HALT */
    /* 3c:526b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x526c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x526c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,(HL+) */
    /* 3c:526c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c:526c */     ctx->hl++;
    ctx->pc = 0x526d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x526d in bank 60 */
    return;
}

/* Function at 3c:5228 */
void func_3c_5228(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5228: goto loc_5228;
        case 0x5229: goto loc_5229;
        case 0x522a: goto loc_522a;
        case 0x5237: goto loc_5237;
        case 0x523a: goto loc_523a;
        case 0x5263: goto loc_5263;
        default: break;
    }

loc_5228:
    /* RST $18 */
    /* 3c:5228 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5229:
    /* RST $18 */
    /* 3c:5229 */     gb_push16(ctx, 0x522a);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_522a:
    /* ADC A,L */
    /* 3c:522a */     gb_adc8(ctx, ctx->l);
    /* ADC A,L */
    /* 3c:522b */     gb_adc8(ctx, ctx->l);
    /* LD D,E */
    /* 3c:522c */     ctx->d = ctx->e;
    /* LD (DE),A */
    /* 3c:522d */     gb_write8(ctx, ctx->de, ctx->a);
    /* DI */
    /* 3c:522e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LDH A,($FF00+$69) */
    /* 3c:522f */     ctx->a = gb_read8(ctx, 0xff69);
    /* ADD HL,BC */
    /* 3c:5231 */     gb_add16(ctx, ctx->bc);
    /* DEC C */
    /* 3c:5232 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD DE,$0400 */
    /* 3c:5233 */     ctx->de = 0x0400;
    /* RST $20 */
    /* 3c:5236 */     gb_push16(ctx, 0x5237);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5237:
    /* LD ($0020),SP */
    /* 3c:5237 */     gb_write16(ctx, 0x0020, ctx->sp);
    ctx->pc = 0x523a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_523a:
    /* LD (HL),D */
    /* 3c:523a */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 3c:523b */     /* NOP */
    /* XOR H */
    /* 3c:523c */     gb_xor8(ctx, ctx->h);
    /* LD B,C */
    /* 3c:523d */     ctx->b = ctx->c;
    /* INC C */
    /* 3c:523e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 3c:523f */     ctx->bc++;
    /* ADD A,B */
    /* 3c:5240 */     gb_add8(ctx, ctx->b);
    /* LD E,E */
    /* 3c:5241 */     ctx->e = ctx->e;
    /* LD A,(BC) */
    /* 3c:5242 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* XOR L */
    /* 3c:5243 */     gb_xor8(ctx, ctx->l);
    /* SUB B */
    /* 3c:5244 */     gb_sub8(ctx, ctx->b);
    /* OR D */
    /* 3c:5245 */     gb_or8(ctx, ctx->d);
    /* JR 27 */
    /* 3c:5246 */     gb_tick(ctx, 12);
    ctx->pc = 0x5263; return;
loc_5263:
    /* XOR $3e */
    /* 3c:5263 */     gb_xor8(ctx, 0x3e);
    /* CP $6c */
    /* 3c:5265 */     gb_cp8(ctx, 0x6c);
    /* LD A,$00 */
    /* 3c:5267 */     ctx->a = 0x00;
    /* LD C,H */
    /* 3c:5269 */     ctx->c = ctx->h;
    /* AND C */
    /* 3c:526a */     gb_and8(ctx, ctx->c);
    /* HALT */
    /* 3c:526b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x526c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x526c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,(HL+) */
    /* 3c:526c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c:526c */     ctx->hl++;
    ctx->pc = 0x526d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x526d in bank 60 */
    return;
}

/* Function at 3c:530a */
void func_3c_530a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e0: goto loc_52e0;
        case 0x52e4: goto loc_52e4;
        case 0x52eb: goto loc_52eb;
        case 0x52ee: goto loc_52ee;
        case 0x52fd: goto loc_52fd;
        case 0x530a: goto loc_530a;
        case 0x530e: goto loc_530e;
        case 0x530f: goto loc_530f;
        case 0x5317: goto loc_5317;
        case 0x531d: goto loc_531d;
        case 0x5320: goto loc_5320;
        case 0x533d: goto loc_533d;
        case 0x5347: goto loc_5347;
        case 0x534f: goto loc_534f;
        case 0x5355: goto loc_5355;
        case 0x5c88: goto loc_5c88;
        case 0x5c8a: goto loc_5c8a;
        case 0x5c8c: goto loc_5c8c;
        case 0x5c8e: goto loc_5c8e;
        case 0x5c90: goto loc_5c90;
        case 0x5c92: goto loc_5c92;
        case 0x5c99: goto loc_5c99;
        case 0x5c9b: goto loc_5c9b;
        case 0x5c9d: goto loc_5c9d;
        case 0x5c9f: goto loc_5c9f;
        default: break;
    }

loc_52e0:
    /* LD A,L */
    /* 3c:52e0 */     ctx->a = ctx->l;
    /* LD SP,$e3eb */
    /* 3c:52e1 */     ctx->sp = 0xe3eb;
    ctx->pc = 0x52e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52e4:
    /* ADD A,B */
    /* 3c:52e4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3c:52e5 */     gb_add8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 3c:52e6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3c:52e7 */     /* NOP */
    /* JP NZ,$1380 */
    /* 3c:52e8 */     if (!ctx->f_z) {
        ctx->pc = 0x1380;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52eb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52eb:
    /* INC BC */
    /* 3c:52eb */     ctx->bc++;
    /* JR Z,32 */
    /* 3c:52ec */     if (ctx->f_z) {
        ctx->pc = 0x530e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52ee:
    /* LD (DE),A */
    /* 3c:52ee */     gb_write8(ctx, ctx->de, ctx->a);
    /* STOP */
    /* 3c:52ef */     gb_stop(ctx);
    /* LD C,(HL) */
    /* 3c:52f1 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC D */
    /* 3c:52f2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($007f),SP */
    /* 3c:52f3 */     gb_write16(ctx, 0x007f, ctx->sp);
    /* LD A,C */
    /* 3c:52f6 */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 3c:52f7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC (HL) */
    /* 3c:52f8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,D */
    /* 3c:52f9 */     ctx->c = ctx->d;
    /* XOR $10 */
    /* 3c:52fa */     gb_xor8(ctx, 0x10);
    /* RST $10 */
    /* 3c:52fc */     gb_push16(ctx, 0x52fd);
    ctx->pc = 0x10;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52fd:
    /* LD ($02ed),SP */
    /* 3c:52fd */     gb_write16(ctx, 0x02ed, ctx->sp);
    /* INC D */
    /* 3c:5300 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 3c:5301 */     gb_stop(ctx);
    /* ADD A,C */
    /* 3c:5303 */     gb_add8(ctx, ctx->c);
    /* OR $d6 */
    /* 3c:5304 */     gb_or8(ctx, 0xd6);
    /* RETI */
    /* 3c:5306 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5307 in bank 60 */
    return;
loc_530a:
    /* ADD A,C */
    /* 3c:530a */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 3c:530b */     gb_add8(ctx, ctx->c);
    /* LD B,A */
    /* 3c:530c */     ctx->b = ctx->a;
    /* LD B,A */
    /* 3c:530d */     ctx->b = ctx->a;
    ctx->pc = 0x530e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_530e:
    /* RST $18 */
    /* 3c:530e */     gb_push16(ctx, 0x530f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530f:
    /* RRA */
    /* 3c:530f */     gb_rra(ctx);
    /* XOR D */
    /* 3c:5310 */     gb_xor8(ctx, ctx->d);
    /* LD B,L */
    /* 3c:5311 */     ctx->b = ctx->l;
    /* LD L,A */
    /* 3c:5312 */     ctx->l = ctx->a;
    /* STOP */
    /* 3c:5313 */     gb_stop(ctx);
    /* JR NZ,38 */
    /* 3c:5315 */     if (!ctx->f_z) {
        ctx->pc = 0x533d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5317;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5317:
    /* JR 4 */
    /* 3c:5317 */     gb_tick(ctx, 12);
    ctx->pc = 0x531d; return;
loc_531d:
    /* NOP */
    /* 3c:531d */     /* NOP */
    /* JR NZ,-64 */
    /* 3c:531e */     if (!ctx->f_z) {
        ctx->pc = 0x52e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5320;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5320:
    /* LDH A,($FF00+$3e) */
    /* 3c:5320 */     ctx->a = gb_read8(ctx, 0xff3e);
    /* RETI */
    /* 3c:5322 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5323 in bank 60 */
    return;
loc_533d:
    /* NOP */
    /* 3c:533d */     /* NOP */
    /* DEC DE */
    /* 3c:533e */     ctx->de--;
    /* LD (BC),A */
    /* 3c:533f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,H */
    /* 3c:5340 */     ctx->h = ctx->h;
    /* ADD A,H */
    /* 3c:5341 */     gb_add8(ctx, ctx->h);
    /* DEC A */
    /* 3c:5342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC (HL) */
    /* 3c:5343 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC HL */
    /* 3c:5344 */     ctx->hl--;
    /* AND H */
    /* 3c:5345 */     gb_and8(ctx, ctx->h);
    /* RET NZ */
    /* 3c:5346 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5347;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5347:
    /* ADD A,B */
    /* 3c:5347 */     gb_add8(ctx, ctx->b);
    /* INC A */
    /* 3c:5348 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC L */
    /* 3c:5349 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD H,A */
    /* 3c:534a */     ctx->h = ctx->a;
    /* INC BC */
    /* 3c:534b */     ctx->bc++;
    /* RRA */
    /* 3c:534c */     gb_rra(ctx);
    /* RRA */
    /* 3c:534d */     gb_rra(ctx);
    /* RST $30 */
    /* 3c:534e */     gb_push16(ctx, 0x534f);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_534f:
    /* LD (HL),B */
    /* 3c:534f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,E */
    /* 3c:5350 */     gb_sbc8(ctx, ctx->e);
    /* EI */
    /* 3c:5351 */     ctx->ime_pending = 1;
    /* JP NZ,$5c88 */
    /* 3c:5352 */     if (!ctx->f_z) {
        ctx->pc = 0x5c88;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5355;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5355:
    /* INC BC */
    /* 3c:5355 */     ctx->bc++;
    /* CCF */
    /* 3c:5356 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 3c:5357 */     ctx->b = ctx->b;
    /* JP $9c10 */
    /* 3c:5358 */     gb_tick(ctx, 16);
    ctx->pc = 0x9c10; return;
loc_5c88:
    /* NOP */
    /* 3c:5c88 */     /* NOP */
    /* RST $38 */
    /* 3c:5c89 */     gb_push16(ctx, 0x5c8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8a:
    /* NOP */
    /* 3c:5c8a */     /* NOP */
    /* RST $38 */
    /* 3c:5c8b */     gb_push16(ctx, 0x5c8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8c:
    /* NOP */
    /* 3c:5c8c */     /* NOP */
    /* RST $38 */
    /* 3c:5c8d */     gb_push16(ctx, 0x5c8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8e:
    /* NOP */
    /* 3c:5c8e */     /* NOP */
    /* RST $38 */
    /* 3c:5c8f */     gb_push16(ctx, 0x5c90);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c90:
    /* INC A */
    /* 3c:5c90 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 3c:5c91 */     gb_push16(ctx, 0x5c92);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c92:
    /* AND C */
    /* 3c:5c92 */     gb_and8(ctx, ctx->c);
    /* SBC A,$1f */
    /* 3c:5c93 */     gb_sbc8(ctx, 0x1f);
    /* LDH ($FF00+$7f),A */
    /* 3c:5c95 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 3c:5c97 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5c98 */     gb_push16(ctx, 0x5c99);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c99:
    /* NOP */
    /* 3c:5c99 */     /* NOP */
    /* RST $38 */
    /* 3c:5c9a */     gb_push16(ctx, 0x5c9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9b:
    /* NOP */
    /* 3c:5c9b */     /* NOP */
    /* RST $38 */
    /* 3c:5c9c */     gb_push16(ctx, 0x5c9d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9d:
    /* NOP */
    /* 3c:5c9d */     /* NOP */
    /* RST $38 */
    /* 3c:5c9e */     gb_push16(ctx, 0x5c9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9f:
    /* NOP */
    /* 3c:5c9f */     /* NOP */
    /* NOP */
    /* 3c:5ca0 */     /* NOP */
    /* CP $00 */
    /* 3c:5ca1 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ca3 in bank 60 */
    return;
}

/* Function at 3c:5319 */
void func_3c_5319(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e0: goto loc_52e0;
        case 0x52e4: goto loc_52e4;
        case 0x52eb: goto loc_52eb;
        case 0x52ee: goto loc_52ee;
        case 0x52fd: goto loc_52fd;
        case 0x530e: goto loc_530e;
        case 0x530f: goto loc_530f;
        case 0x5317: goto loc_5317;
        case 0x5319: goto loc_5319;
        case 0x531b: goto loc_531b;
        case 0x531d: goto loc_531d;
        case 0x5320: goto loc_5320;
        case 0x533d: goto loc_533d;
        case 0x5347: goto loc_5347;
        case 0x534f: goto loc_534f;
        case 0x5355: goto loc_5355;
        case 0x5399: goto loc_5399;
        case 0x53b3: goto loc_53b3;
        case 0x53bd: goto loc_53bd;
        case 0x5c88: goto loc_5c88;
        case 0x5c8a: goto loc_5c8a;
        case 0x5c8c: goto loc_5c8c;
        case 0x5c8e: goto loc_5c8e;
        case 0x5c90: goto loc_5c90;
        case 0x5c92: goto loc_5c92;
        case 0x5c99: goto loc_5c99;
        case 0x5c9b: goto loc_5c9b;
        case 0x5c9d: goto loc_5c9d;
        case 0x5c9f: goto loc_5c9f;
        default: break;
    }

loc_52e0:
    /* LD A,L */
    /* 3c:52e0 */     ctx->a = ctx->l;
    /* LD SP,$e3eb */
    /* 3c:52e1 */     ctx->sp = 0xe3eb;
    ctx->pc = 0x52e4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52e4:
    /* ADD A,B */
    /* 3c:52e4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3c:52e5 */     gb_add8(ctx, ctx->b);
    /* ADD A,(HL) */
    /* 3c:52e6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3c:52e7 */     /* NOP */
    /* JP NZ,$1380 */
    /* 3c:52e8 */     if (!ctx->f_z) {
        ctx->pc = 0x1380;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x52eb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_52eb:
    /* INC BC */
    /* 3c:52eb */     ctx->bc++;
    /* JR Z,32 */
    /* 3c:52ec */     if (ctx->f_z) {
        ctx->pc = 0x530e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_52ee:
    /* LD (DE),A */
    /* 3c:52ee */     gb_write8(ctx, ctx->de, ctx->a);
    /* STOP */
    /* 3c:52ef */     gb_stop(ctx);
    /* LD C,(HL) */
    /* 3c:52f1 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC D */
    /* 3c:52f2 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($007f),SP */
    /* 3c:52f3 */     gb_write16(ctx, 0x007f, ctx->sp);
    /* LD A,C */
    /* 3c:52f6 */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 3c:52f7 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC (HL) */
    /* 3c:52f8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,D */
    /* 3c:52f9 */     ctx->c = ctx->d;
    /* XOR $10 */
    /* 3c:52fa */     gb_xor8(ctx, 0x10);
    /* RST $10 */
    /* 3c:52fc */     gb_push16(ctx, 0x52fd);
    ctx->pc = 0x10;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52fd:
    /* LD ($02ed),SP */
    /* 3c:52fd */     gb_write16(ctx, 0x02ed, ctx->sp);
    /* INC D */
    /* 3c:5300 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 3c:5301 */     gb_stop(ctx);
    /* ADD A,C */
    /* 3c:5303 */     gb_add8(ctx, ctx->c);
    /* OR $d6 */
    /* 3c:5304 */     gb_or8(ctx, 0xd6);
    /* RETI */
    /* 3c:5306 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5307 in bank 60 */
    return;
loc_530e:
    /* RST $18 */
    /* 3c:530e */     gb_push16(ctx, 0x530f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530f:
    /* RRA */
    /* 3c:530f */     gb_rra(ctx);
    /* XOR D */
    /* 3c:5310 */     gb_xor8(ctx, ctx->d);
    /* LD B,L */
    /* 3c:5311 */     ctx->b = ctx->l;
    /* LD L,A */
    /* 3c:5312 */     ctx->l = ctx->a;
    /* STOP */
    /* 3c:5313 */     gb_stop(ctx);
    /* JR NZ,38 */
    /* 3c:5315 */     if (!ctx->f_z) {
        ctx->pc = 0x533d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5317;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5317:
    /* JR 4 */
    /* 3c:5317 */     gb_tick(ctx, 12);
    ctx->pc = 0x531d; return;
loc_5319:
    /* JR NZ,126 */
    /* 3c:5319 */     if (!ctx->f_z) {
        ctx->pc = 0x5399;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x531b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_531b:
    /* NOP */
    /* 3c:531b */     /* NOP */
    /* CP B */
    /* 3c:531c */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x531d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_531d:
    /* NOP */
    /* 3c:531d */     /* NOP */
    /* JR NZ,-64 */
    /* 3c:531e */     if (!ctx->f_z) {
        ctx->pc = 0x52e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5320;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5320:
    /* LDH A,($FF00+$3e) */
    /* 3c:5320 */     ctx->a = gb_read8(ctx, 0xff3e);
    /* RETI */
    /* 3c:5322 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5323 in bank 60 */
    return;
loc_533d:
    /* NOP */
    /* 3c:533d */     /* NOP */
    /* DEC DE */
    /* 3c:533e */     ctx->de--;
    /* LD (BC),A */
    /* 3c:533f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,H */
    /* 3c:5340 */     ctx->h = ctx->h;
    /* ADD A,H */
    /* 3c:5341 */     gb_add8(ctx, ctx->h);
    /* DEC A */
    /* 3c:5342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC (HL) */
    /* 3c:5343 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC HL */
    /* 3c:5344 */     ctx->hl--;
    /* AND H */
    /* 3c:5345 */     gb_and8(ctx, ctx->h);
    /* RET NZ */
    /* 3c:5346 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5347;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5347:
    /* ADD A,B */
    /* 3c:5347 */     gb_add8(ctx, ctx->b);
    /* INC A */
    /* 3c:5348 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC L */
    /* 3c:5349 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD H,A */
    /* 3c:534a */     ctx->h = ctx->a;
    /* INC BC */
    /* 3c:534b */     ctx->bc++;
    /* RRA */
    /* 3c:534c */     gb_rra(ctx);
    /* RRA */
    /* 3c:534d */     gb_rra(ctx);
    /* RST $30 */
    /* 3c:534e */     gb_push16(ctx, 0x534f);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_534f:
    /* LD (HL),B */
    /* 3c:534f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,E */
    /* 3c:5350 */     gb_sbc8(ctx, ctx->e);
    /* EI */
    /* 3c:5351 */     ctx->ime_pending = 1;
    /* JP NZ,$5c88 */
    /* 3c:5352 */     if (!ctx->f_z) {
        ctx->pc = 0x5c88;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5355;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5355:
    /* INC BC */
    /* 3c:5355 */     ctx->bc++;
    /* CCF */
    /* 3c:5356 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 3c:5357 */     ctx->b = ctx->b;
    /* JP $9c10 */
    /* 3c:5358 */     gb_tick(ctx, 16);
    ctx->pc = 0x9c10; return;
loc_5399:
    /* NOP */
    /* 3c:5399 */     /* NOP */
    /* CP $00 */
    /* 3c:539a */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 3c:539c */     gb_cp8(ctx, 0x00);
    /* CP $00 */
    /* 3c:539e */     gb_cp8(ctx, 0x00);
    /* INC HL */
    /* 3c:53a0 */     ctx->hl++;
    /* LD HL,$a1bb */
    /* 3c:53a1 */     ctx->hl = 0xa1bb;
    /* LD A,H */
    /* 3c:53a4 */     ctx->a = ctx->h;
    /* LD A,B */
    /* 3c:53a5 */     ctx->a = ctx->b;
    /* ADD A,$d8 */
    /* 3c:53a6 */     gb_add8(ctx, 0xd8);
    /* INC H */
    /* 3c:53a8 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD H,B */
    /* 3c:53a9 */     ctx->h = ctx->b;
    /* RRA */
    /* 3c:53aa */     gb_rra(ctx);
    /* INC C */
    /* 3c:53ab */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 3c:53ac */     /* NOP */
    /* NOP */
    /* 3c:53ad */     /* NOP */
    /* ADD A,A */
    /* 3c:53ae */     gb_add8(ctx, ctx->a);
    /* INC D */
    /* 3c:53af */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CALL C,$4402 */
    /* 3c:53b0 */     if (ctx->f_c) {
        gb_push16(ctx, 0x53b3);
        ctx->pc = 0x4402;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x53b3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_53b3:
    /* LD A,(DE) */
    /* 3c:53b3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* ADD A,E */
    /* 3c:53b4 */     gb_add8(ctx, ctx->e);
    /* INC B */
    /* 3c:53b5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,SP */
    /* 3c:53b6 */     gb_add16(ctx, ctx->sp);
    /* LD B,$99 */
    /* 3c:53b7 */     ctx->b = 0x99;
    /* ADD A,(HL) */
    /* 3c:53b9 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$f3),A */
    /* 3c:53ba */     gb_write8(ctx, 0xfff3, ctx->a);
    /* RST $38 */
    /* 3c:53bc */     gb_push16(ctx, 0x53bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_53bd:
    goto loc_53bd; /* fallthrough */
loc_5c88:
    /* NOP */
    /* 3c:5c88 */     /* NOP */
    /* RST $38 */
    /* 3c:5c89 */     gb_push16(ctx, 0x5c8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8a:
    /* NOP */
    /* 3c:5c8a */     /* NOP */
    /* RST $38 */
    /* 3c:5c8b */     gb_push16(ctx, 0x5c8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8c:
    /* NOP */
    /* 3c:5c8c */     /* NOP */
    /* RST $38 */
    /* 3c:5c8d */     gb_push16(ctx, 0x5c8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8e:
    /* NOP */
    /* 3c:5c8e */     /* NOP */
    /* RST $38 */
    /* 3c:5c8f */     gb_push16(ctx, 0x5c90);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c90:
    /* INC A */
    /* 3c:5c90 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 3c:5c91 */     gb_push16(ctx, 0x5c92);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c92:
    /* AND C */
    /* 3c:5c92 */     gb_and8(ctx, ctx->c);
    /* SBC A,$1f */
    /* 3c:5c93 */     gb_sbc8(ctx, 0x1f);
    /* LDH ($FF00+$7f),A */
    /* 3c:5c95 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 3c:5c97 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5c98 */     gb_push16(ctx, 0x5c99);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c99:
    /* NOP */
    /* 3c:5c99 */     /* NOP */
    /* RST $38 */
    /* 3c:5c9a */     gb_push16(ctx, 0x5c9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9b:
    /* NOP */
    /* 3c:5c9b */     /* NOP */
    /* RST $38 */
    /* 3c:5c9c */     gb_push16(ctx, 0x5c9d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9d:
    /* NOP */
    /* 3c:5c9d */     /* NOP */
    /* RST $38 */
    /* 3c:5c9e */     gb_push16(ctx, 0x5c9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9f:
    /* NOP */
    /* 3c:5c9f */     /* NOP */
    /* NOP */
    /* 3c:5ca0 */     /* NOP */
    /* CP $00 */
    /* 3c:5ca1 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ca3 in bank 60 */
    return;
}

/* Function at 3c:5331 */
void func_3c_5331(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5331: goto loc_5331;
        case 0x5332: goto loc_5332;
        case 0x533d: goto loc_533d;
        case 0x5347: goto loc_5347;
        case 0x534f: goto loc_534f;
        case 0x5355: goto loc_5355;
        case 0x5c88: goto loc_5c88;
        case 0x5c8a: goto loc_5c8a;
        case 0x5c8c: goto loc_5c8c;
        case 0x5c8e: goto loc_5c8e;
        case 0x5c90: goto loc_5c90;
        case 0x5c92: goto loc_5c92;
        case 0x5c99: goto loc_5c99;
        case 0x5c9b: goto loc_5c9b;
        case 0x5c9d: goto loc_5c9d;
        case 0x5c9f: goto loc_5c9f;
        default: break;
    }

loc_5331:
    /* RST $08 */
    /* 3c:5331 */     gb_push16(ctx, 0x5332);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5332:
    /* LD H,$16 */
    /* 3c:5332 */     ctx->h = 0x16;
    /* LD L,$16 */
    /* 3c:5334 */     ctx->l = 0x16;
    /* LD L,C */
    /* 3c:5336 */     ctx->l = ctx->c;
    /* LD (DE),A */
    /* 3c:5337 */     gb_write8(ctx, ctx->de, ctx->a);
    /* SCF */
    /* 3c:5338 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($0112),SP */
    /* 3c:5339 */     gb_write16(ctx, 0x0112, ctx->sp);
    /* LD B,A */
    /* 3c:533c */     ctx->b = ctx->a;
    ctx->pc = 0x533d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_533d:
    /* NOP */
    /* 3c:533d */     /* NOP */
    /* DEC DE */
    /* 3c:533e */     ctx->de--;
    /* LD (BC),A */
    /* 3c:533f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD H,H */
    /* 3c:5340 */     ctx->h = ctx->h;
    /* ADD A,H */
    /* 3c:5341 */     gb_add8(ctx, ctx->h);
    /* DEC A */
    /* 3c:5342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC (HL) */
    /* 3c:5343 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC HL */
    /* 3c:5344 */     ctx->hl--;
    /* AND H */
    /* 3c:5345 */     gb_and8(ctx, ctx->h);
    /* RET NZ */
    /* 3c:5346 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5347;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5347:
    /* ADD A,B */
    /* 3c:5347 */     gb_add8(ctx, ctx->b);
    /* INC A */
    /* 3c:5348 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC L */
    /* 3c:5349 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD H,A */
    /* 3c:534a */     ctx->h = ctx->a;
    /* INC BC */
    /* 3c:534b */     ctx->bc++;
    /* RRA */
    /* 3c:534c */     gb_rra(ctx);
    /* RRA */
    /* 3c:534d */     gb_rra(ctx);
    /* RST $30 */
    /* 3c:534e */     gb_push16(ctx, 0x534f);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_534f:
    /* LD (HL),B */
    /* 3c:534f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,E */
    /* 3c:5350 */     gb_sbc8(ctx, ctx->e);
    /* EI */
    /* 3c:5351 */     ctx->ime_pending = 1;
    /* JP NZ,$5c88 */
    /* 3c:5352 */     if (!ctx->f_z) {
        ctx->pc = 0x5c88;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5355;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5355:
    /* INC BC */
    /* 3c:5355 */     ctx->bc++;
    /* CCF */
    /* 3c:5356 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 3c:5357 */     ctx->b = ctx->b;
    /* JP $9c10 */
    /* 3c:5358 */     gb_tick(ctx, 16);
    ctx->pc = 0x9c10; return;
loc_5c88:
    /* NOP */
    /* 3c:5c88 */     /* NOP */
    /* RST $38 */
    /* 3c:5c89 */     gb_push16(ctx, 0x5c8a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8a:
    /* NOP */
    /* 3c:5c8a */     /* NOP */
    /* RST $38 */
    /* 3c:5c8b */     gb_push16(ctx, 0x5c8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8c:
    /* NOP */
    /* 3c:5c8c */     /* NOP */
    /* RST $38 */
    /* 3c:5c8d */     gb_push16(ctx, 0x5c8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c8e:
    /* NOP */
    /* 3c:5c8e */     /* NOP */
    /* RST $38 */
    /* 3c:5c8f */     gb_push16(ctx, 0x5c90);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c90:
    /* INC A */
    /* 3c:5c90 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 3c:5c91 */     gb_push16(ctx, 0x5c92);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c92:
    /* AND C */
    /* 3c:5c92 */     gb_and8(ctx, ctx->c);
    /* SBC A,$1f */
    /* 3c:5c93 */     gb_sbc8(ctx, 0x1f);
    /* LDH ($FF00+$7f),A */
    /* 3c:5c95 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 3c:5c97 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5c98 */     gb_push16(ctx, 0x5c99);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c99:
    /* NOP */
    /* 3c:5c99 */     /* NOP */
    /* RST $38 */
    /* 3c:5c9a */     gb_push16(ctx, 0x5c9b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9b:
    /* NOP */
    /* 3c:5c9b */     /* NOP */
    /* RST $38 */
    /* 3c:5c9c */     gb_push16(ctx, 0x5c9d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9d:
    /* NOP */
    /* 3c:5c9d */     /* NOP */
    /* RST $38 */
    /* 3c:5c9e */     gb_push16(ctx, 0x5c9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c9f:
    /* NOP */
    /* 3c:5c9f */     /* NOP */
    /* NOP */
    /* 3c:5ca0 */     /* NOP */
    /* CP $00 */
    /* 3c:5ca1 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ca3 in bank 60 */
    return;
}

/* Function at 3c:5618 */
void func_3c_5618(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5618: goto loc_5618;
        case 0x5622: goto loc_5622;
        case 0x5624: goto loc_5624;
        case 0x5626: goto loc_5626;
        case 0x5627: goto loc_5627;
        case 0x5628: goto loc_5628;
        case 0x5629: goto loc_5629;
        case 0x562a: goto loc_562a;
        case 0x562b: goto loc_562b;
        case 0x562c: goto loc_562c;
        case 0x562d: goto loc_562d;
        case 0x562e: goto loc_562e;
        case 0x5630: goto loc_5630;
        case 0x5631: goto loc_5631;
        case 0x5633: goto loc_5633;
        case 0x5635: goto loc_5635;
        case 0x5637: goto loc_5637;
        case 0x5638: goto loc_5638;
        case 0x5639: goto loc_5639;
        case 0x563a: goto loc_563a;
        case 0x563b: goto loc_563b;
        case 0x563c: goto loc_563c;
        case 0x563d: goto loc_563d;
        case 0x563e: goto loc_563e;
        case 0x563f: goto loc_563f;
        case 0x5652: goto loc_5652;
        case 0x565d: goto loc_565d;
        default: break;
    }

loc_5618:
    /* LDH ($FF00+$00),A */
    /* 3c:5618 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+0 */
    /* 3c:561a */     gb_ld_hl_sp_n(ctx, 0);
    /* CP $80 */
    /* 3c:561c */     gb_cp8(ctx, 0x80);
    /* LD A,$c0 */
    /* 3c:561e */     ctx->a = 0xc0;
    /* LD A,A */
    /* 3c:5620 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5621 */     gb_push16(ctx, 0x5622);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5622:
    /* LD A,A */
    /* 3c:5622 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5623 */     gb_push16(ctx, 0x5624);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5624:
    /* LD A,A */
    /* 3c:5624 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5625 */     gb_push16(ctx, 0x5626);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5626:
    /* RST $38 */
    /* 3c:5626 */     gb_push16(ctx, 0x5627);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5627:
    /* RST $38 */
    /* 3c:5627 */     gb_push16(ctx, 0x5628);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5628:
    /* RST $38 */
    /* 3c:5628 */     gb_push16(ctx, 0x5629);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5629:
    /* RST $38 */
    /* 3c:5629 */     gb_push16(ctx, 0x562a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562a:
    /* RST $38 */
    /* 3c:562a */     gb_push16(ctx, 0x562b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562b:
    /* RST $38 */
    /* 3c:562b */     gb_push16(ctx, 0x562c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562c:
    /* RST $38 */
    /* 3c:562c */     gb_push16(ctx, 0x562d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562d:
    /* RST $38 */
    /* 3c:562d */     gb_push16(ctx, 0x562e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_562e:
    /* LD A,A */
    /* 3c:562e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:562f */     gb_push16(ctx, 0x5630);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5630:
    /* RST $38 */
    /* 3c:5630 */     gb_push16(ctx, 0x5631);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5631:
    /* LD A,A */
    /* 3c:5631 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5632 */     gb_push16(ctx, 0x5633);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5633:
    /* LD A,A */
    /* 3c:5633 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5634 */     gb_push16(ctx, 0x5635);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5635:
    /* LD A,A */
    /* 3c:5635 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5636 */     gb_push16(ctx, 0x5637);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5637:
    /* RST $38 */
    /* 3c:5637 */     gb_push16(ctx, 0x5638);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5638:
    /* RST $38 */
    /* 3c:5638 */     gb_push16(ctx, 0x5639);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5639:
    /* RST $38 */
    /* 3c:5639 */     gb_push16(ctx, 0x563a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563a:
    /* RST $38 */
    /* 3c:563a */     gb_push16(ctx, 0x563b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563b:
    /* RST $38 */
    /* 3c:563b */     gb_push16(ctx, 0x563c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563c:
    /* RST $38 */
    /* 3c:563c */     gb_push16(ctx, 0x563d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563d:
    /* RST $38 */
    /* 3c:563d */     gb_push16(ctx, 0x563e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563e:
    /* RST $38 */
    /* 3c:563e */     gb_push16(ctx, 0x563f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_563f:
    /* LD A,A */
    /* 3c:563f */     ctx->a = ctx->a;
    /* INC E */
    /* 3c:5640 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC B */
    /* 3c:5641 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,E */
    /* 3c:5642 */     gb_add8(ctx, ctx->e);
    /* POP BC */
    /* 3c:5643 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,(C) */
    /* 3c:5644 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* AND $01 */
    /* 3c:5645 */     gb_and8(ctx, 0x01);
    /* LD B,C */
    /* 3c:5647 */     ctx->b = ctx->c;
    /* RLCA */
    /* 3c:5648 */     gb_rlca(ctx);
    /* ADD A,(HL) */
    /* 3c:5649 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC E */
    /* 3c:564a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC (HL) */
    /* 3c:564b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP HL */
    /* 3c:564c */     ctx->hl = gb_pop16(ctx);
    /* LDH ($FF00+$e0),A */
    /* 3c:564d */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD B,B */
    /* 3c:564f */     ctx->b = ctx->b;
    /* DI */
    /* 3c:5650 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RET Z */
    /* 3c:5651 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5652;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5652:
    /* LD A,(HL) */
    /* 3c:5652 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD C,H */
    /* 3c:5653 */     ctx->c = ctx->h;
    /* DEC BC */
    /* 3c:5654 */     ctx->bc--;
    /* LD A,(DE) */
    /* 3c:5655 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CP (HL) */
    /* 3c:5656 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP H */
    /* 3c:5657 */     gb_cp8(ctx, ctx->h);
    /* LD A,C */
    /* 3c:5658 */     ctx->a = ctx->c;
    /* LD A,B */
    /* 3c:5659 */     ctx->a = ctx->b;
    /* CALL Z,$1ec2 */
    /* 3c:565a */     if (ctx->f_z) {
        gb_push16(ctx, 0x565d);
        ctx->pc = 0x1ec2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x565d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_565d:
    /* LD BC,$c0ff */
    /* 3c:565d */     ctx->bc = 0xc0ff;
    /* RET */
    /* 3c:5660 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3c:567a */
void func_3c_567a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x567a: goto loc_567a;
        case 0x567b: goto loc_567b;
        case 0x567e: goto loc_567e;
        case 0x5687: goto loc_5687;
        case 0x5689: goto loc_5689;
        case 0x568a: goto loc_568a;
        case 0x568b: goto loc_568b;
        case 0x5706: goto loc_5706;
        case 0x5708: goto loc_5708;
        case 0x570c: goto loc_570c;
        case 0x570e: goto loc_570e;
        case 0x5710: goto loc_5710;
        case 0x5711: goto loc_5711;
        case 0x5713: goto loc_5713;
        case 0x5715: goto loc_5715;
        case 0x5717: goto loc_5717;
        case 0x5719: goto loc_5719;
        case 0x571d: goto loc_571d;
        case 0x571f: goto loc_571f;
        case 0x5722: goto loc_5722;
        case 0x5724: goto loc_5724;
        case 0x5726: goto loc_5726;
        case 0x572a: goto loc_572a;
        case 0x572b: goto loc_572b;
        case 0x572c: goto loc_572c;
        case 0x572d: goto loc_572d;
        case 0x572e: goto loc_572e;
        case 0x572f: goto loc_572f;
        case 0x5730: goto loc_5730;
        case 0x5731: goto loc_5731;
        case 0x5733: goto loc_5733;
        case 0x5735: goto loc_5735;
        case 0x5737: goto loc_5737;
        case 0x573b: goto loc_573b;
        case 0x573c: goto loc_573c;
        case 0x573d: goto loc_573d;
        case 0x573e: goto loc_573e;
        case 0x573f: goto loc_573f;
        case 0x5740: goto loc_5740;
        case 0x5751: goto loc_5751;
        default: break;
    }

loc_567a:
    /* RET NC */
    /* 3c:567a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x567b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_567b:
    /* CALL Z,$10a9 */
    /* 3c:567b */     if (ctx->f_z) {
        gb_push16(ctx, 0x567e);
        ctx->pc = 0x10a9;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x567e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_567e:
    /* OR H */
    /* 3c:567e */     gb_or8(ctx, ctx->h);
    /* LD C,B */
    /* 3c:567f */     ctx->c = ctx->b;
    /* LD A,A */
    /* 3c:5680 */     ctx->a = ctx->a;
    /* NOP */
    /* 3c:5681 */     /* NOP */
    /* LD E,A */
    /* 3c:5682 */     ctx->e = ctx->a;
    /* LD B,B */
    /* 3c:5683 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 3c:5684 */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 3c:5685 */     if (!ctx->f_z) {
        ctx->pc = 0x5706;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5687;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5687:
    /* LD H,B */
    /* 3c:5687 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 3c:5688 */     gb_push16(ctx, 0x5689);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5689:
    /* RET NZ */
    /* 3c:5689 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x568a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_568a:
    /* RST $38 */
    /* 3c:568a */     gb_push16(ctx, 0x568b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_568b:
    /* JP $077f */
    /* 3c:568b */     gb_tick(ctx, 16);
    ctx->pc = 0x077f; return;
loc_5706:
    /* NOP */
    /* 3c:5706 */     /* NOP */
    /* RST $38 */
    /* 3c:5707 */     gb_push16(ctx, 0x5708);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5708:
    /* LD BC,$03ff */
    /* 3c:5708 */     ctx->bc = 0x03ff;
    /* RST $38 */
    /* 3c:570b */     gb_push16(ctx, 0x570c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_570c:
    /* RLCA */
    /* 3c:570c */     gb_rlca(ctx);
    /* RST $38 */
    /* 3c:570d */     gb_push16(ctx, 0x570e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_570e:
    /* RLCA */
    /* 3c:570e */     gb_rlca(ctx);
    /* RST $38 */
    /* 3c:570f */     gb_push16(ctx, 0x5710);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5710:
    /* RST $38 */
    /* 3c:5710 */     gb_push16(ctx, 0x5711);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5711:
    /* NOP */
    /* 3c:5711 */     /* NOP */
    /* RST $38 */
    /* 3c:5712 */     gb_push16(ctx, 0x5713);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5713:
    /* NOP */
    /* 3c:5713 */     /* NOP */
    /* RST $38 */
    /* 3c:5714 */     gb_push16(ctx, 0x5715);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5715:
    /* NOP */
    /* 3c:5715 */     /* NOP */
    /* RST $38 */
    /* 3c:5716 */     gb_push16(ctx, 0x5717);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5717:
    /* NOP */
    /* 3c:5717 */     /* NOP */
    /* RST $38 */
    /* 3c:5718 */     gb_push16(ctx, 0x5719);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5719:
    /* LD BC,$03ff */
    /* 3c:5719 */     ctx->bc = 0x03ff;
    /* RST $38 */
    /* 3c:571c */     gb_push16(ctx, 0x571d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571d:
    /* RLCA */
    /* 3c:571d */     gb_rlca(ctx);
    /* RST $38 */
    /* 3c:571e */     gb_push16(ctx, 0x571f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_571f:
    /* RLCA */
    /* 3c:571f */     gb_rlca(ctx);
    /* NOP */
    /* 3c:5720 */     /* NOP */
    /* RST $38 */
    /* 3c:5721 */     gb_push16(ctx, 0x5722);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5722:
    /* NOP */
    /* 3c:5722 */     /* NOP */
    /* RST $38 */
    /* 3c:5723 */     gb_push16(ctx, 0x5724);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5724:
    /* NOP */
    /* 3c:5724 */     /* NOP */
    /* RST $38 */
    /* 3c:5725 */     gb_push16(ctx, 0x5726);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5726:
    /* LD SP,$f5ff */
    /* 3c:5726 */     ctx->sp = 0xf5ff;
    /* RST $38 */
    /* 3c:5729 */     gb_push16(ctx, 0x572a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572a:
    /* RST $38 */
    /* 3c:572a */     gb_push16(ctx, 0x572b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572b:
    /* RST $38 */
    /* 3c:572b */     gb_push16(ctx, 0x572c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572c:
    /* RST $38 */
    /* 3c:572c */     gb_push16(ctx, 0x572d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572d:
    /* RST $38 */
    /* 3c:572d */     gb_push16(ctx, 0x572e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572e:
    /* RST $38 */
    /* 3c:572e */     gb_push16(ctx, 0x572f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_572f:
    /* RST $38 */
    /* 3c:572f */     gb_push16(ctx, 0x5730);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5730:
    /* RST $38 */
    /* 3c:5730 */     gb_push16(ctx, 0x5731);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5731:
    /* NOP */
    /* 3c:5731 */     /* NOP */
    /* RST $38 */
    /* 3c:5732 */     gb_push16(ctx, 0x5733);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5733:
    /* NOP */
    /* 3c:5733 */     /* NOP */
    /* RST $38 */
    /* 3c:5734 */     gb_push16(ctx, 0x5735);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5735:
    /* NOP */
    /* 3c:5735 */     /* NOP */
    /* RST $38 */
    /* 3c:5736 */     gb_push16(ctx, 0x5737);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5737:
    /* LD SP,$f5ff */
    /* 3c:5737 */     ctx->sp = 0xf5ff;
    /* RST $38 */
    /* 3c:573a */     gb_push16(ctx, 0x573b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_573b:
    /* RST $38 */
    /* 3c:573b */     gb_push16(ctx, 0x573c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_573c:
    /* RST $38 */
    /* 3c:573c */     gb_push16(ctx, 0x573d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_573d:
    /* RST $38 */
    /* 3c:573d */     gb_push16(ctx, 0x573e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_573e:
    /* RST $38 */
    /* 3c:573e */     gb_push16(ctx, 0x573f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_573f:
    /* RST $38 */
    /* 3c:573f */     gb_push16(ctx, 0x5740);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5740:
    /* LD H,H */
    /* 3c:5740 */     ctx->h = ctx->h;
    /* LD H,B */
    /* 3c:5741 */     ctx->h = ctx->b;
    /* LD H,$20 */
    /* 3c:5742 */     ctx->h = 0x20;
    /* ADD HL,DE */
    /* 3c:5744 */     gb_add16(ctx, ctx->de);
    /* STOP */
    /* 3c:5745 */     gb_stop(ctx);
    /* SUB B */
    /* 3c:5747 */     gb_sub8(ctx, ctx->b);
    /* ADC A,H */
    /* 3c:5748 */     gb_adc8(ctx, ctx->h);
    /* INC C */
    /* 3c:5749 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,C */
    /* 3c:574a */     ctx->b = ctx->c;
    /* LD BC,$010b */
    /* 3c:574b */     ctx->bc = 0x010b;
    /* JP Z,$9b08 */
    /* 3c:574e */     if (ctx->f_z) {
        ctx->pc = 0x9b08;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5751;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5751:
    /* INC B */
    /* 3c:5751 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RETI */
    /* 3c:5752 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5753 in bank 60 */
    return;
}

/* Function at 3c:58a3 */
void func_3c_58a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58a3: goto loc_58a3;
        case 0x58a4: goto loc_58a4;
        case 0x58a6: goto loc_58a6;
        case 0x58a9: goto loc_58a9;
        case 0x58aa: goto loc_58aa;
        case 0x58ad: goto loc_58ad;
        case 0x58ae: goto loc_58ae;
        case 0x58af: goto loc_58af;
        case 0x58b0: goto loc_58b0;
        case 0x58b5: goto loc_58b5;
        case 0x58be: goto loc_58be;
        case 0x58c0: goto loc_58c0;
        case 0x58d2: goto loc_58d2;
        case 0x58d7: goto loc_58d7;
        case 0x58d8: goto loc_58d8;
        case 0x58df: goto loc_58df;
        case 0x58e4: goto loc_58e4;
        case 0x58e5: goto loc_58e5;
        default: break;
    }

loc_58a3:
    /* RST $18 */
    /* 3c:58a3 */     gb_push16(ctx, 0x58a4);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a4:
    /* JR NC,62 */
    /* 3c:58a4 */     if (!ctx->f_c) {
        ctx->pc = 0x58e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58a6:
    /* ADC A,B */
    /* 3c:58a6 */     gb_adc8(ctx, ctx->b);
    /* SUB (HL) */
    /* 3c:58a7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $30 */
    /* 3c:58a8 */     gb_push16(ctx, 0x58a9);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58a9:
    /* RST $30 */
    /* 3c:58a9 */     gb_push16(ctx, 0x58aa);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58aa:
    /* CP A */
    /* 3c:58aa */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 3c:58ab */     gb_cp8(ctx, ctx->a);
    /* RST $18 */
    /* 3c:58ac */     gb_push16(ctx, 0x58ad);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ad:
    /* RST $18 */
    /* 3c:58ad */     gb_push16(ctx, 0x58ae);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58ae:
    /* RST $20 */
    /* 3c:58ae */     gb_push16(ctx, 0x58af);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58af:
    /* RST $20 */
    /* 3c:58af */     gb_push16(ctx, 0x58b0);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b0:
    /* NOP */
    /* 3c:58b0 */     /* NOP */
    /* INC B */
    /* 3c:58b1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC H */
    /* 3c:58b2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC B */
    /* 3c:58b3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $00 */
    /* 3c:58b4 */     gb_push16(ctx, 0x58b5);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58b5:
    /* RRCA */
    /* 3c:58b5 */     gb_rrca(ctx);
    /* LD A,A */
    /* 3c:58b6 */     ctx->a = ctx->a;
    /* RLA */
    /* 3c:58b7 */     gb_rla(ctx);
    /* LD ($4000),SP */
    /* 3c:58b8 */     gb_write16(ctx, 0x4000, ctx->sp);
    /* NOP */
    /* 3c:58bb */     /* NOP */
    /* JR NZ,0 */
    /* 3c:58bc */     if (!ctx->f_z) {
        ctx->pc = 0x58be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58be;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_58be:
    /* JR 0 */
    /* 3c:58be */     gb_tick(ctx, 12);
    ctx->pc = 0x58c0; return;
loc_58c0:
    /* DI */
    /* 3c:58c0 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND $38 */
    /* 3c:58c1 */     gb_and8(ctx, 0x38);
    /* CP A */
    /* 3c:58c3 */     gb_cp8(ctx, ctx->a);
    /* INC SP */
    /* 3c:58c4 */     ctx->sp++;
    /* XOR L */
    /* 3c:58c5 */     gb_xor8(ctx, ctx->l);
    /* LD H,C */
    /* 3c:58c6 */     ctx->h = ctx->c;
    /* LD B,B */
    /* 3c:58c7 */     ctx->b = ctx->b;
    /* INC SP */
    /* 3c:58c8 */     ctx->sp++;
    /* LD D,L */
    /* 3c:58c9 */     ctx->d = ctx->l;
    /* ADD A,B */
    /* 3c:58ca */     gb_add8(ctx, ctx->b);
    /* LDH A,(C) */
    /* 3c:58cb */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADD A,E */
    /* 3c:58cc */     gb_add8(ctx, ctx->e);
    /* INC SP */
    /* 3c:58cd */     ctx->sp++;
    /* LD C,D */
    /* 3c:58ce */     ctx->c = ctx->d;
    /* JP NC,$150c */
    /* 3c:58cf */     if (!ctx->f_c) {
        ctx->pc = 0x150c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58d2;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_58d2:
    /* PUSH BC */
    /* 3c:58d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH BC */
    /* 3c:58d3 */     gb_push16(ctx, ctx->bc);
    /* SBC A,$df */
    /* 3c:58d4 */     gb_sbc8(ctx, 0xdf);
    /* RST $18 */
    /* 3c:58d6 */     gb_push16(ctx, 0x58d7);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d7:
    /* RST $20 */
    /* 3c:58d7 */     gb_push16(ctx, 0x58d8);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d8:
    /* ADD SP,-26 */
    /* 3c:58d8 */     gb_add_sp(ctx, -26);
    /* LD L,L */
    /* 3c:58da */     ctx->l = ctx->l;
    /* LD L,E */
    /* 3c:58db */     ctx->l = ctx->e;
    /* CALL Z,$a5cc */
    /* 3c:58dc */     if (ctx->f_z) {
        gb_push16(ctx, 0x58df);
        ctx->pc = 0xa5cc;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58df;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_58df:
    /* CP B */
    /* 3c:58df */     gb_cp8(ctx, ctx->b);
    /* LD D,(HL) */
    /* 3c:58e0 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 3c:58e1 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 3c:58e2 */     gb_add8(ctx, ctx->e);
    /* ADD A,E */
    /* 3c:58e3 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x58e4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58e4:
    /* RET Z */
    /* 3c:58e4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x58e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58e5:
    /* LD B,B */
    /* 3c:58e5 */     ctx->b = ctx->b;
    /* DEC DE */
    /* 3c:58e6 */     ctx->de--;
    ctx->pc = 0x58e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x58e7 in bank 60 */
    return;
}

/* Function at 3c:59b2 */
void func_3c_59b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59b2: goto loc_59b2;
        case 0x59ba: goto loc_59ba;
        case 0x59bc: goto loc_59bc;
        case 0x59be: goto loc_59be;
        default: break;
    }

loc_59b2:
    /* LD HL,SP+0 */
    /* 3c:59b2 */     gb_ld_hl_sp_n(ctx, 0);
    /* POP AF */
    /* 3c:59b4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLCA */
    /* 3c:59b5 */     gb_rlca(ctx);
    /* LDH A,($FF00+$ff) */
    /* 3c:59b6 */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 3c:59b8 */     /* NOP */
    /* RST $38 */
    /* 3c:59b9 */     gb_push16(ctx, 0x59ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59ba:
    /* NOP */
    /* 3c:59ba */     /* NOP */
    /* RST $38 */
    /* 3c:59bb */     gb_push16(ctx, 0x59bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59bc:
    /* NOP */
    /* 3c:59bc */     /* NOP */
    /* RST $38 */
    /* 3c:59bd */     gb_push16(ctx, 0x59be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59be:
    /* SBC A,B */
    /* 3c:59be */     gb_sbc8(ctx, ctx->b);
    /* LD A,A */
    /* 3c:59bf */     ctx->a = ctx->a;
    /* JP HL */
    /* 3c:59c0 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
}

/* Function at 3c:5c30 */
void func_3c_5c30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c30: goto loc_5c30;
        case 0x5c39: goto loc_5c39;
        case 0x5c3a: goto loc_5c3a;
        case 0x6869: goto loc_6869;
        case 0x6887: goto loc_6887;
        default: break;
    }

loc_5c30:
    /* LD A,(BC) */
    /* 3c:5c30 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* PUSH AF */
    /* 3c:5c31 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD B,C */
    /* 3c:5c32 */     ctx->b = ctx->c;
    /* CP (HL) */
    /* 3c:5c33 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP B */
    /* 3c:5c34 */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 3c:5c35 */     ctx->b = ctx->a;
    /* ADC A,A */
    /* 3c:5c36 */     gb_adc8(ctx, ctx->a);
    /* LD A,A */
    /* 3c:5c37 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 3c:5c38 */     gb_push16(ctx, 0x5c39);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c39:
    /* RST $38 */
    /* 3c:5c39 */     gb_push16(ctx, 0x5c3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c3a:
    /* LD HL,SP+-1 */
    /* 3c:5c3a */     gb_ld_hl_sp_n(ctx, -1);
    /* DEC B */
    /* 3c:5c3c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CP $3e */
    /* 3c:5c3d */     gb_cp8(ctx, 0x3e);
    /* JP $6869 */
    /* 3c:5c3f */     gb_tick(ctx, 16);
    ctx->pc = 0x6869; return;
loc_6869:
    /* NOP */
    /* 3c:6869 */     /* NOP */
    /* NOP */
    /* 3c:686a */     /* NOP */
    /* NOP */
    /* 3c:686b */     /* NOP */
    /* NOP */
    /* 3c:686c */     /* NOP */
    /* NOP */
    /* 3c:686d */     /* NOP */
    /* NOP */
    /* 3c:686e */     /* NOP */
    /* NOP */
    /* 3c:686f */     /* NOP */
    /* CP C */
    /* 3c:6870 */     gb_cp8(ctx, ctx->c);
    /* NOP */
    /* 3c:6871 */     /* NOP */
    /* NOP */
    /* 3c:6872 */     /* NOP */
    /* NOP */
    /* 3c:6873 */     /* NOP */
    /* NOP */
    /* 3c:6874 */     /* NOP */
    /* NOP */
    /* 3c:6875 */     /* NOP */
    /* NOP */
    /* 3c:6876 */     /* NOP */
    /* NOP */
    /* 3c:6877 */     /* NOP */
    /* NOP */
    /* 3c:6878 */     /* NOP */
    /* NOP */
    /* 3c:6879 */     /* NOP */
    /* NOP */
    /* 3c:687a */     /* NOP */
    /* NOP */
    /* 3c:687b */     /* NOP */
    /* NOP */
    /* 3c:687c */     /* NOP */
    /* NOP */
    /* 3c:687d */     /* NOP */
    /* NOP */
    /* 3c:687e */     /* NOP */
    /* NOP */
    /* 3c:687f */     /* NOP */
    /* LD A,C */
    /* 3c:6880 */     ctx->a = ctx->c;
    /* LD E,L */
    /* 3c:6881 */     ctx->e = ctx->l;
    /* LD ($0b00),SP */
    /* 3c:6882 */     gb_write16(ctx, 0x0b00, ctx->sp);
    /* ADC A,H */
    /* 3c:6885 */     gb_adc8(ctx, ctx->h);
    /* RET NC */
    /* 3c:6886 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6887;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_6887:
    goto loc_6887; /* fallthrough */
}

/* Function at 3c:5c42 */
void func_3c_5c42(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c42: goto loc_5c42;
        case 0x5c44: goto loc_5c44;
        case 0x5c57: goto loc_5c57;
        case 0x5c58: goto loc_5c58;
        case 0x5ca4: goto loc_5ca4;
        default: break;
    }

loc_5c42:
    /* JR NC,96 */
    /* 3c:5c42 */     if (!ctx->f_c) {
        ctx->pc = 0x5ca4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5c44;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c44:
    /* LD H,B */
    /* 3c:5c44 */     ctx->h = ctx->b;
    /* NOP */
    /* 3c:5c45 */     /* NOP */
    /* JR 15 */
    /* 3c:5c46 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c57; return;
loc_5c57:
    /* RST $38 */
    /* 3c:5c57 */     gb_push16(ctx, 0x5c58);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c58:
    /* STOP */
    /* 3c:5c58 */     gb_stop(ctx);
    /* LD BC,$83fe */
    /* 3c:5c5a */     ctx->bc = 0x83fe;
    /* LD A,H */
    /* 3c:5c5d */     ctx->a = ctx->h;
    /* LD A,A */
    /* 3c:5c5e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3c:5c5f */     gb_add8(ctx, ctx->b);
    /* ADC A,A */
    /* 3c:5c60 */     gb_adc8(ctx, ctx->a);
    /* RRCA */
    /* 3c:5c61 */     gb_rrca(ctx);
    /* STOP */
    /* 3c:5c62 */     gb_stop(ctx);
    /* LD H,B */
    /* 3c:5c64 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 3c:5c65 */     gb_sbc8(ctx, ctx->a);
    /* RRCA */
    /* 3c:5c66 */     gb_rrca(ctx);
    ctx->pc = 0x5c67;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5c67 in bank 60 */
    return;
loc_5ca4:
    /* NOP */
    /* 3c:5ca4 */     /* NOP */
    ctx->pc = 0x5ca5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5ca5 in bank 60 */
    return;
}

/* Function at 3c:5cfa */
void func_3c_5cfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cfa: goto loc_5cfa;
        case 0x5cff: goto loc_5cff;
        case 0x5d00: goto loc_5d00;
        default: break;
    }

loc_5cfa:
    /* CP $fd */
    /* 3c:5cfa */     gb_cp8(ctx, 0xfd);
    /* CP $ff */
    /* 3c:5cfc */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 3c:5cfe */     gb_push16(ctx, 0x5cff);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cff:
    /* RST $38 */
    /* 3c:5cff */     gb_push16(ctx, 0x5d00);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d00:
    /* NOP */
    /* 3c:5d00 */     /* NOP */
    /* NOP */
    /* 3c:5d01 */     /* NOP */
    /* RRCA */
    /* 3c:5d02 */     gb_rrca(ctx);
    /* RRCA */
    /* 3c:5d03 */     gb_rrca(ctx);
    /* JP $ffff */
    /* 3c:5d04 */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 3c:5d9a */
void func_3c_5d9a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d9a: goto loc_5d9a;
        case 0x5d9f: goto loc_5d9f;
        case 0x5da2: goto loc_5da2;
        case 0x5da4: goto loc_5da4;
        default: break;
    }

loc_5d9a:
    /* RRA */
    /* 3c:5d9a */     gb_rra(ctx);
    /* LDH ($FF00+$7f),A */
    /* 3c:5d9b */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 3c:5d9d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5d9e */     gb_push16(ctx, 0x5d9f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d9f:
    /* NOP */
    /* 3c:5d9f */     /* NOP */
    /* NOP */
    /* 3c:5da0 */     /* NOP */
    /* RST $38 */
    /* 3c:5da1 */     gb_push16(ctx, 0x5da2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5da2:
    /* INC BC */
    /* 3c:5da2 */     ctx->bc++;
    /* RST $38 */
    /* 3c:5da3 */     gb_push16(ctx, 0x5da4);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5da4:
    /* LD A,A */
    /* 3c:5da4 */     ctx->a = ctx->a;
    /* LDH A,($FF00+$f0) */
    /* 3c:5da5 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* JP $3f00 */
    /* 3c:5da7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3f00; return;
}

/* Function at 3c:5dcb */
void func_3c_5dcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dcb: goto loc_5dcb;
        case 0x5dce: goto loc_5dce;
        case 0x5dd4: goto loc_5dd4;
        case 0x5dd9: goto loc_5dd9;
        case 0x5ddd: goto loc_5ddd;
        case 0x5de0: goto loc_5de0;
        default: break;
    }

loc_5dcb:
    /* CALL $8000 */
    /* 3c:5dcb */     gb_push16(ctx, 0x5dce);
    ctx->pc = 0x8000;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dce:
    /* NOP */
    /* 3c:5dce */     /* NOP */
    /* NOP */
    /* 3c:5dcf */     /* NOP */
    /* LD BC,$01ff */
    /* 3c:5dd0 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 3c:5dd3 */     gb_push16(ctx, 0x5dd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dd4:
    /* LD BC,$8efe */
    /* 3c:5dd4 */     ctx->bc = 0x8efe;
    /* LD (HL),C */
    /* 3c:5dd7 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 3c:5dd8 */     gb_push16(ctx, 0x5dd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dd9:
    /* NOP */
    /* 3c:5dd9 */     /* NOP */
    /* CALL $8032 */
    /* 3c:5dda */     gb_push16(ctx, 0x5ddd);
    ctx->pc = 0x8032;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5ddd:
    /* LD A,A */
    /* 3c:5ddd */     ctx->a = ctx->a;
    /* NOP */
    /* 3c:5dde */     /* NOP */
    /* RST $38 */
    /* 3c:5ddf */     gb_push16(ctx, 0x5de0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5de0:
    /* LD (HL),B */
    /* 3c:5de0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CP $ff */
    /* 3c:5de1 */     gb_cp8(ctx, 0xff);
    /* RETI */
    /* 3c:5de3 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5de4 in bank 60 */
    return;
}

/* Function at 3c:5de7 */
void func_3c_5de7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5de7: goto loc_5de7;
        case 0x5df2: goto loc_5df2;
        default: break;
    }

loc_5de7:
    /* CP $00 */
    /* 3c:5de7 */     gb_cp8(ctx, 0x00);
    /* LDH A,($FF00+$00) */
    /* 3c:5de9 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$07) */
    /* 3c:5deb */     ctx->a = gb_read8(ctx, 0xff07);
    /* ADD A,E */
    /* 3c:5ded */     gb_add8(ctx, ctx->e);
    /* DAA */
    /* 3c:5dee */     gb_daa(ctx);
    /* DEC H */
    /* 3c:5def */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD (BC),A */
    /* 3c:5df0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 3c:5df1 */     gb_push16(ctx, 0x5df2);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5df2:
    /* RETI */
    /* 3c:5df2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5df3 in bank 60 */
    return;
}

/* Function at 3c:5e95 */
void func_3c_5e95(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e95: goto loc_5e95;
        case 0x5e9c: goto loc_5e9c;
        case 0x5e9e: goto loc_5e9e;
        case 0x5ea0: goto loc_5ea0;
        case 0x5ea1: goto loc_5ea1;
        case 0x5ea3: goto loc_5ea3;
        case 0x5ea5: goto loc_5ea5;
        case 0x5ea6: goto loc_5ea6;
        case 0x5ea7: goto loc_5ea7;
        case 0x5eaa: goto loc_5eaa;
        default: break;
    }

loc_5e95:
    /* INC BC */
    /* 3c:5e95 */     ctx->bc++;
    /* LD HL,SP+7 */
    /* 3c:5e96 */     gb_ld_hl_sp_n(ctx, 7);
    /* LDH ($FF00+$1f),A */
    /* 3c:5e98 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 3c:5e9a */     /* NOP */
    /* RST $38 */
    /* 3c:5e9b */     gb_push16(ctx, 0x5e9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e9c:
    /* NOP */
    /* 3c:5e9c */     /* NOP */
    /* RST $38 */
    /* 3c:5e9d */     gb_push16(ctx, 0x5e9e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e9e:
    /* NOP */
    /* 3c:5e9e */     /* NOP */
    /* RST $38 */
    /* 3c:5e9f */     gb_push16(ctx, 0x5ea0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea0:
    /* RST $38 */
    /* 3c:5ea0 */     gb_push16(ctx, 0x5ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea1:
    /* ADD A,B */
    /* 3c:5ea1 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5ea2 */     gb_push16(ctx, 0x5ea3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea3:
    /* ADD A,B */
    /* 3c:5ea3 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 3c:5ea4 */     gb_push16(ctx, 0x5ea5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea5:
    /* RET NZ */
    /* 3c:5ea5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5ea6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ea6:
    /* RST $18 */
    /* 3c:5ea6 */     gb_push16(ctx, 0x5ea7);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea7:
    /* LDH ($FF00+$f9),A */
    /* 3c:5ea7 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* RET NZ */
    /* 3c:5ea9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5eaa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5eaa:
    /* JP HL */
    /* 3c:5eaa */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 3c:5fe4 */
void func_3c_5fe4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fe4: goto loc_5fe4;
        case 0x7e00: goto loc_7e00;
        case 0x7ec9: goto loc_7ec9;
        default: break;
    }

loc_5fe4:
    /* AND L */
    /* 3c:5fe4 */     gb_and8(ctx, ctx->l);
    /* NOP */
    /* 3c:5fe5 */     /* NOP */
    /* SBC A,C */
    /* 3c:5fe6 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 3c:5fe7 */     /* NOP */
    /* SBC A,C */
    /* 3c:5fe8 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 3c:5fe9 */     /* NOP */
    /* AND L */
    /* 3c:5fea */     gb_and8(ctx, ctx->l);
    /* NOP */
    /* 3c:5feb */     /* NOP */
    /* JP $7e00 */
    /* 3c:5fec */     gb_tick(ctx, 16);
    ctx->pc = 0x7e00; return;
loc_7e00:
    /* NOP */
    /* 3c:7e00 */     /* NOP */
    /* NOP */
    /* 3c:7e01 */     /* NOP */
    /* NOP */
    /* 3c:7e02 */     /* NOP */
    /* NOP */
    /* 3c:7e03 */     /* NOP */
    /* NOP */
    /* 3c:7e04 */     /* NOP */
    /* NOP */
    /* 3c:7e05 */     /* NOP */
    /* NOP */
    /* 3c:7e06 */     /* NOP */
    /* NOP */
    /* 3c:7e07 */     /* NOP */
    /* NOP */
    /* 3c:7e08 */     /* NOP */
    /* NOP */
    /* 3c:7e09 */     /* NOP */
    /* NOP */
    /* 3c:7e0a */     /* NOP */
    /* NOP */
    /* 3c:7e0b */     /* NOP */
    /* NOP */
    /* 3c:7e0c */     /* NOP */
    /* NOP */
    /* 3c:7e0d */     /* NOP */
    /* NOP */
    /* 3c:7e0e */     /* NOP */
    /* NOP */
    /* 3c:7e0f */     /* NOP */
    /* NOP */
    /* 3c:7e10 */     /* NOP */
    /* NOP */
    /* 3c:7e11 */     /* NOP */
    /* NOP */
    /* 3c:7e12 */     /* NOP */
    /* NOP */
    /* 3c:7e13 */     /* NOP */
    /* NOP */
    /* 3c:7e14 */     /* NOP */
    /* NOP */
    /* 3c:7e15 */     /* NOP */
    /* NOP */
    /* 3c:7e16 */     /* NOP */
    /* NOP */
    /* 3c:7e17 */     /* NOP */
    /* NOP */
    /* 3c:7e18 */     /* NOP */
    /* NOP */
    /* 3c:7e19 */     /* NOP */
    /* NOP */
    /* 3c:7e1a */     /* NOP */
    /* NOP */
    /* 3c:7e1b */     /* NOP */
    /* NOP */
    /* 3c:7e1c */     /* NOP */
    /* NOP */
    /* 3c:7e1d */     /* NOP */
    /* NOP */
    /* 3c:7e1e */     /* NOP */
    /* NOP */
    /* 3c:7e1f */     /* NOP */
    /* NOP */
    /* 3c:7e20 */     /* NOP */
    /* NOP */
    /* 3c:7e21 */     /* NOP */
    /* NOP */
    /* 3c:7e22 */     /* NOP */
    /* NOP */
    /* 3c:7e23 */     /* NOP */
    /* NOP */
    /* 3c:7e24 */     /* NOP */
    /* NOP */
    /* 3c:7e25 */     /* NOP */
    /* NOP */
    /* 3c:7e26 */     /* NOP */
    /* NOP */
    /* 3c:7e27 */     /* NOP */
    /* NOP */
    /* 3c:7e28 */     /* NOP */
    /* NOP */
    /* 3c:7e29 */     /* NOP */
    /* NOP */
    /* 3c:7e2a */     /* NOP */
    /* NOP */
    /* 3c:7e2b */     /* NOP */
    /* NOP */
    /* 3c:7e2c */     /* NOP */
    /* NOP */
    /* 3c:7e2d */     /* NOP */
    /* NOP */
    /* 3c:7e2e */     /* NOP */
    /* NOP */
    /* 3c:7e2f */     /* NOP */
    /* NOP */
    /* 3c:7e30 */     /* NOP */
    /* NOP */
    /* 3c:7e31 */     /* NOP */
    /* NOP */
    /* 3c:7e32 */     /* NOP */
    /* NOP */
    /* 3c:7e33 */     /* NOP */
    /* NOP */
    /* 3c:7e34 */     /* NOP */
    /* NOP */
    /* 3c:7e35 */     /* NOP */
    /* NOP */
    /* 3c:7e36 */     /* NOP */
    /* NOP */
    /* 3c:7e37 */     /* NOP */
    /* NOP */
    /* 3c:7e38 */     /* NOP */
    /* NOP */
    /* 3c:7e39 */     /* NOP */
    /* NOP */
    /* 3c:7e3a */     /* NOP */
    /* NOP */
    /* 3c:7e3b */     /* NOP */
    /* NOP */
    /* 3c:7e3c */     /* NOP */
    /* NOP */
    /* 3c:7e3d */     /* NOP */
    /* NOP */
    /* 3c:7e3e */     /* NOP */
    /* NOP */
    /* 3c:7e3f */     /* NOP */
    /* NOP */
    /* 3c:7e40 */     /* NOP */
    /* NOP */
    /* 3c:7e41 */     /* NOP */
    /* NOP */
    /* 3c:7e42 */     /* NOP */
    /* NOP */
    /* 3c:7e43 */     /* NOP */
    /* NOP */
    /* 3c:7e44 */     /* NOP */
    /* NOP */
    /* 3c:7e45 */     /* NOP */
    /* NOP */
    /* 3c:7e46 */     /* NOP */
    /* NOP */
    /* 3c:7e47 */     /* NOP */
    /* NOP */
    /* 3c:7e48 */     /* NOP */
    /* NOP */
    /* 3c:7e49 */     /* NOP */
    /* NOP */
    /* 3c:7e4a */     /* NOP */
    /* NOP */
    /* 3c:7e4b */     /* NOP */
    /* NOP */
    /* 3c:7e4c */     /* NOP */
    /* NOP */
    /* 3c:7e4d */     /* NOP */
    /* NOP */
    /* 3c:7e4e */     /* NOP */
    /* NOP */
    /* 3c:7e4f */     /* NOP */
    /* NOP */
    /* 3c:7e50 */     /* NOP */
    /* NOP */
    /* 3c:7e51 */     /* NOP */
    /* NOP */
    /* 3c:7e52 */     /* NOP */
    /* NOP */
    /* 3c:7e53 */     /* NOP */
    /* NOP */
    /* 3c:7e54 */     /* NOP */
    /* NOP */
    /* 3c:7e55 */     /* NOP */
    /* NOP */
    /* 3c:7e56 */     /* NOP */
    /* NOP */
    /* 3c:7e57 */     /* NOP */
    /* NOP */
    /* 3c:7e58 */     /* NOP */
    /* NOP */
    /* 3c:7e59 */     /* NOP */
    /* NOP */
    /* 3c:7e5a */     /* NOP */
    /* NOP */
    /* 3c:7e5b */     /* NOP */
    /* NOP */
    /* 3c:7e5c */     /* NOP */
    /* NOP */
    /* 3c:7e5d */     /* NOP */
    /* NOP */
    /* 3c:7e5e */     /* NOP */
    /* NOP */
    /* 3c:7e5f */     /* NOP */
    /* NOP */
    /* 3c:7e60 */     /* NOP */
    /* NOP */
    /* 3c:7e61 */     /* NOP */
    /* NOP */
    /* 3c:7e62 */     /* NOP */
    /* NOP */
    /* 3c:7e63 */     /* NOP */
    /* NOP */
    /* 3c:7e64 */     /* NOP */
    /* NOP */
    /* 3c:7e65 */     /* NOP */
    /* NOP */
    /* 3c:7e66 */     /* NOP */
    /* NOP */
    /* 3c:7e67 */     /* NOP */
    /* NOP */
    /* 3c:7e68 */     /* NOP */
    /* NOP */
    /* 3c:7e69 */     /* NOP */
    /* NOP */
    /* 3c:7e6a */     /* NOP */
    /* NOP */
    /* 3c:7e6b */     /* NOP */
    /* NOP */
    /* 3c:7e6c */     /* NOP */
    /* NOP */
    /* 3c:7e6d */     /* NOP */
    /* NOP */
    /* 3c:7e6e */     /* NOP */
    /* NOP */
    /* 3c:7e6f */     /* NOP */
    /* NOP */
    /* 3c:7e70 */     /* NOP */
    /* NOP */
    /* 3c:7e71 */     /* NOP */
    /* NOP */
    /* 3c:7e72 */     /* NOP */
    /* NOP */
    /* 3c:7e73 */     /* NOP */
    /* NOP */
    /* 3c:7e74 */     /* NOP */
    /* NOP */
    /* 3c:7e75 */     /* NOP */
    /* NOP */
    /* 3c:7e76 */     /* NOP */
    /* NOP */
    /* 3c:7e77 */     /* NOP */
    /* NOP */
    /* 3c:7e78 */     /* NOP */
    /* NOP */
    /* 3c:7e79 */     /* NOP */
    /* NOP */
    /* 3c:7e7a */     /* NOP */
    /* NOP */
    /* 3c:7e7b */     /* NOP */
    /* NOP */
    /* 3c:7e7c */     /* NOP */
    /* NOP */
    /* 3c:7e7d */     /* NOP */
    /* NOP */
    /* 3c:7e7e */     /* NOP */
    /* NOP */
    /* 3c:7e7f */     /* NOP */
    /* NOP */
    /* 3c:7e80 */     /* NOP */
    /* NOP */
    /* 3c:7e81 */     /* NOP */
    /* NOP */
    /* 3c:7e82 */     /* NOP */
    /* NOP */
    /* 3c:7e83 */     /* NOP */
    /* NOP */
    /* 3c:7e84 */     /* NOP */
    /* NOP */
    /* 3c:7e85 */     /* NOP */
    /* NOP */
    /* 3c:7e86 */     /* NOP */
    /* NOP */
    /* 3c:7e87 */     /* NOP */
    /* NOP */
    /* 3c:7e88 */     /* NOP */
    /* NOP */
    /* 3c:7e89 */     /* NOP */
    /* NOP */
    /* 3c:7e8a */     /* NOP */
    /* NOP */
    /* 3c:7e8b */     /* NOP */
    /* NOP */
    /* 3c:7e8c */     /* NOP */
    /* NOP */
    /* 3c:7e8d */     /* NOP */
    /* NOP */
    /* 3c:7e8e */     /* NOP */
    /* NOP */
    /* 3c:7e8f */     /* NOP */
    /* NOP */
    /* 3c:7e90 */     /* NOP */
    /* NOP */
    /* 3c:7e91 */     /* NOP */
    /* NOP */
    /* 3c:7e92 */     /* NOP */
    /* NOP */
    /* 3c:7e93 */     /* NOP */
    /* NOP */
    /* 3c:7e94 */     /* NOP */
    /* NOP */
    /* 3c:7e95 */     /* NOP */
    /* NOP */
    /* 3c:7e96 */     /* NOP */
    /* NOP */
    /* 3c:7e97 */     /* NOP */
    /* NOP */
    /* 3c:7e98 */     /* NOP */
    /* NOP */
    /* 3c:7e99 */     /* NOP */
    /* NOP */
    /* 3c:7e9a */     /* NOP */
    /* NOP */
    /* 3c:7e9b */     /* NOP */
    /* NOP */
    /* 3c:7e9c */     /* NOP */
    /* NOP */
    /* 3c:7e9d */     /* NOP */
    /* NOP */
    /* 3c:7e9e */     /* NOP */
    /* NOP */
    /* 3c:7e9f */     /* NOP */
    /* NOP */
    /* 3c:7ea0 */     /* NOP */
    /* NOP */
    /* 3c:7ea1 */     /* NOP */
    /* NOP */
    /* 3c:7ea2 */     /* NOP */
    /* NOP */
    /* 3c:7ea3 */     /* NOP */
    /* NOP */
    /* 3c:7ea4 */     /* NOP */
    /* NOP */
    /* 3c:7ea5 */     /* NOP */
    /* NOP */
    /* 3c:7ea6 */     /* NOP */
    /* NOP */
    /* 3c:7ea7 */     /* NOP */
    /* NOP */
    /* 3c:7ea8 */     /* NOP */
    /* NOP */
    /* 3c:7ea9 */     /* NOP */
    /* NOP */
    /* 3c:7eaa */     /* NOP */
    /* NOP */
    /* 3c:7eab */     /* NOP */
    /* NOP */
    /* 3c:7eac */     /* NOP */
    /* NOP */
    /* 3c:7ead */     /* NOP */
    /* NOP */
    /* 3c:7eae */     /* NOP */
    /* NOP */
    /* 3c:7eaf */     /* NOP */
    /* NOP */
    /* 3c:7eb0 */     /* NOP */
    /* NOP */
    /* 3c:7eb1 */     /* NOP */
    /* NOP */
    /* 3c:7eb2 */     /* NOP */
    /* NOP */
    /* 3c:7eb3 */     /* NOP */
    /* NOP */
    /* 3c:7eb4 */     /* NOP */
    /* NOP */
    /* 3c:7eb5 */     /* NOP */
    /* NOP */
    /* 3c:7eb6 */     /* NOP */
    /* NOP */
    /* 3c:7eb7 */     /* NOP */
    /* NOP */
    /* 3c:7eb8 */     /* NOP */
    /* NOP */
    /* 3c:7eb9 */     /* NOP */
    /* NOP */
    /* 3c:7eba */     /* NOP */
    /* NOP */
    /* 3c:7ebb */     /* NOP */
    /* NOP */
    /* 3c:7ebc */     /* NOP */
    /* NOP */
    /* 3c:7ebd */     /* NOP */
    /* NOP */
    /* 3c:7ebe */     /* NOP */
    /* NOP */
    /* 3c:7ebf */     /* NOP */
    /* NOP */
    /* 3c:7ec0 */     /* NOP */
    /* NOP */
    /* 3c:7ec1 */     /* NOP */
    /* NOP */
    /* 3c:7ec2 */     /* NOP */
    /* NOP */
    /* 3c:7ec3 */     /* NOP */
    /* NOP */
    /* 3c:7ec4 */     /* NOP */
    /* NOP */
    /* 3c:7ec5 */     /* NOP */
    /* NOP */
    /* 3c:7ec6 */     /* NOP */
    /* NOP */
    /* 3c:7ec7 */     /* NOP */
    /* NOP */
    /* 3c:7ec8 */     /* NOP */
    ctx->pc = 0x7ec9;
    gb_tick(ctx, 804);
    if (ctx->stopped) return;
loc_7ec9:
    /* NOP */
    /* 3c:7ec9 */     /* NOP */
    /* NOP */
    /* 3c:7eca */     /* NOP */
    /* NOP */
    /* 3c:7ecb */     /* NOP */
    /* NOP */
    /* 3c:7ecc */     /* NOP */
    /* NOP */
    /* 3c:7ecd */     /* NOP */
    /* NOP */
    /* 3c:7ece */     /* NOP */
    /* NOP */
    /* 3c:7ecf */     /* NOP */
    /* NOP */
    /* 3c:7ed0 */     /* NOP */
    /* NOP */
    /* 3c:7ed1 */     /* NOP */
    /* NOP */
    /* 3c:7ed2 */     /* NOP */
    /* NOP */
    /* 3c:7ed3 */     /* NOP */
    /* NOP */
    /* 3c:7ed4 */     /* NOP */
    /* NOP */
    /* 3c:7ed5 */     /* NOP */
    /* NOP */
    /* 3c:7ed6 */     /* NOP */
    /* NOP */
    /* 3c:7ed7 */     /* NOP */
    /* NOP */
    /* 3c:7ed8 */     /* NOP */
    /* NOP */
    /* 3c:7ed9 */     /* NOP */
    /* NOP */
    /* 3c:7eda */     /* NOP */
    /* NOP */
    /* 3c:7edb */     /* NOP */
    /* NOP */
    /* 3c:7edc */     /* NOP */
    /* NOP */
    /* 3c:7edd */     /* NOP */
    /* NOP */
    /* 3c:7ede */     /* NOP */
    /* NOP */
    /* 3c:7edf */     /* NOP */
    /* NOP */
    /* 3c:7ee0 */     /* NOP */
    /* NOP */
    /* 3c:7ee1 */     /* NOP */
    /* NOP */
    /* 3c:7ee2 */     /* NOP */
    /* NOP */
    /* 3c:7ee3 */     /* NOP */
    /* NOP */
    /* 3c:7ee4 */     /* NOP */
    /* NOP */
    /* 3c:7ee5 */     /* NOP */
    /* NOP */
    /* 3c:7ee6 */     /* NOP */
    /* NOP */
    /* 3c:7ee7 */     /* NOP */
    /* NOP */
    /* 3c:7ee8 */     /* NOP */
    /* NOP */
    /* 3c:7ee9 */     /* NOP */
    /* NOP */
    /* 3c:7eea */     /* NOP */
    /* NOP */
    /* 3c:7eeb */     /* NOP */
    /* NOP */
    /* 3c:7eec */     /* NOP */
    /* NOP */
    /* 3c:7eed */     /* NOP */
    /* NOP */
    /* 3c:7eee */     /* NOP */
    /* NOP */
    /* 3c:7eef */     /* NOP */
    /* NOP */
    /* 3c:7ef0 */     /* NOP */
    /* NOP */
    /* 3c:7ef1 */     /* NOP */
    /* NOP */
    /* 3c:7ef2 */     /* NOP */
    /* NOP */
    /* 3c:7ef3 */     /* NOP */
    /* NOP */
    /* 3c:7ef4 */     /* NOP */
    /* NOP */
    /* 3c:7ef5 */     /* NOP */
    /* NOP */
    /* 3c:7ef6 */     /* NOP */
    /* NOP */
    /* 3c:7ef7 */     /* NOP */
    /* NOP */
    /* 3c:7ef8 */     /* NOP */
    /* NOP */
    /* 3c:7ef9 */     /* NOP */
    /* NOP */
    /* 3c:7efa */     /* NOP */
    /* NOP */
    /* 3c:7efb */     /* NOP */
    /* NOP */
    /* 3c:7efc */     /* NOP */
    /* NOP */
    /* 3c:7efd */     /* NOP */
    /* NOP */
    /* 3c:7efe */     /* NOP */
    /* NOP */
    /* 3c:7eff */     /* NOP */
    /* NOP */
    /* 3c:7f00 */     /* NOP */
    /* NOP */
    /* 3c:7f01 */     /* NOP */
    /* NOP */
    /* 3c:7f02 */     /* NOP */
    /* NOP */
    /* 3c:7f03 */     /* NOP */
    /* NOP */
    /* 3c:7f04 */     /* NOP */
    /* NOP */
    /* 3c:7f05 */     /* NOP */
    /* NOP */
    /* 3c:7f06 */     /* NOP */
    /* NOP */
    /* 3c:7f07 */     /* NOP */
    /* NOP */
    /* 3c:7f08 */     /* NOP */
    /* NOP */
    /* 3c:7f09 */     /* NOP */
    /* NOP */
    /* 3c:7f0a */     /* NOP */
    /* NOP */
    /* 3c:7f0b */     /* NOP */
    /* NOP */
    /* 3c:7f0c */     /* NOP */
    /* NOP */
    /* 3c:7f0d */     /* NOP */
    /* NOP */
    /* 3c:7f0e */     /* NOP */
    /* NOP */
    /* 3c:7f0f */     /* NOP */
    /* NOP */
    /* 3c:7f10 */     /* NOP */
    /* NOP */
    /* 3c:7f11 */     /* NOP */
    /* NOP */
    /* 3c:7f12 */     /* NOP */
    /* NOP */
    /* 3c:7f13 */     /* NOP */
    /* NOP */
    /* 3c:7f14 */     /* NOP */
    /* NOP */
    /* 3c:7f15 */     /* NOP */
    /* NOP */
    /* 3c:7f16 */     /* NOP */
    /* NOP */
    /* 3c:7f17 */     /* NOP */
    /* NOP */
    /* 3c:7f18 */     /* NOP */
    /* NOP */
    /* 3c:7f19 */     /* NOP */
    /* NOP */
    /* 3c:7f1a */     /* NOP */
    /* NOP */
    /* 3c:7f1b */     /* NOP */
    /* NOP */
    /* 3c:7f1c */     /* NOP */
    /* NOP */
    /* 3c:7f1d */     /* NOP */
    /* NOP */
    /* 3c:7f1e */     /* NOP */
    /* NOP */
    /* 3c:7f1f */     /* NOP */
    /* NOP */
    /* 3c:7f20 */     /* NOP */
    /* NOP */
    /* 3c:7f21 */     /* NOP */
    /* NOP */
    /* 3c:7f22 */     /* NOP */
    /* NOP */
    /* 3c:7f23 */     /* NOP */
    /* NOP */
    /* 3c:7f24 */     /* NOP */
    /* NOP */
    /* 3c:7f25 */     /* NOP */
    /* NOP */
    /* 3c:7f26 */     /* NOP */
    /* NOP */
    /* 3c:7f27 */     /* NOP */
    /* NOP */
    /* 3c:7f28 */     /* NOP */
    /* NOP */
    /* 3c:7f29 */     /* NOP */
    /* NOP */
    /* 3c:7f2a */     /* NOP */
    /* NOP */
    /* 3c:7f2b */     /* NOP */
    /* NOP */
    /* 3c:7f2c */     /* NOP */
    /* NOP */
    /* 3c:7f2d */     /* NOP */
    /* NOP */
    /* 3c:7f2e */     /* NOP */
    /* NOP */
    /* 3c:7f2f */     /* NOP */
    /* NOP */
    /* 3c:7f30 */     /* NOP */
    /* NOP */
    /* 3c:7f31 */     /* NOP */
    /* NOP */
    /* 3c:7f32 */     /* NOP */
    /* NOP */
    /* 3c:7f33 */     /* NOP */
    /* NOP */
    /* 3c:7f34 */     /* NOP */
    /* NOP */
    /* 3c:7f35 */     /* NOP */
    /* NOP */
    /* 3c:7f36 */     /* NOP */
    /* NOP */
    /* 3c:7f37 */     /* NOP */
    /* NOP */
    /* 3c:7f38 */     /* NOP */
    /* NOP */
    /* 3c:7f39 */     /* NOP */
    /* NOP */
    /* 3c:7f3a */     /* NOP */
    /* NOP */
    /* 3c:7f3b */     /* NOP */
    /* NOP */
    /* 3c:7f3c */     /* NOP */
    /* NOP */
    /* 3c:7f3d */     /* NOP */
    /* NOP */
    /* 3c:7f3e */     /* NOP */
    /* NOP */
    /* 3c:7f3f */     /* NOP */
    /* NOP */
    /* 3c:7f40 */     /* NOP */
    /* NOP */
    /* 3c:7f41 */     /* NOP */
    /* NOP */
    /* 3c:7f42 */     /* NOP */
    /* NOP */
    /* 3c:7f43 */     /* NOP */
    /* NOP */
    /* 3c:7f44 */     /* NOP */
    /* NOP */
    /* 3c:7f45 */     /* NOP */
    /* NOP */
    /* 3c:7f46 */     /* NOP */
    /* NOP */
    /* 3c:7f47 */     /* NOP */
    /* NOP */
    /* 3c:7f48 */     /* NOP */
    /* NOP */
    /* 3c:7f49 */     /* NOP */
    /* NOP */
    /* 3c:7f4a */     /* NOP */
    /* NOP */
    /* 3c:7f4b */     /* NOP */
    /* NOP */
    /* 3c:7f4c */     /* NOP */
    /* NOP */
    /* 3c:7f4d */     /* NOP */
    /* NOP */
    /* 3c:7f4e */     /* NOP */
    /* NOP */
    /* 3c:7f4f */     /* NOP */
    /* NOP */
    /* 3c:7f50 */     /* NOP */
    /* NOP */
    /* 3c:7f51 */     /* NOP */
    /* NOP */
    /* 3c:7f52 */     /* NOP */
    /* NOP */
    /* 3c:7f53 */     /* NOP */
    /* NOP */
    /* 3c:7f54 */     /* NOP */
    /* NOP */
    /* 3c:7f55 */     /* NOP */
    /* NOP */
    /* 3c:7f56 */     /* NOP */
    /* NOP */
    /* 3c:7f57 */     /* NOP */
    /* NOP */
    /* 3c:7f58 */     /* NOP */
    /* NOP */
    /* 3c:7f59 */     /* NOP */
    /* NOP */
    /* 3c:7f5a */     /* NOP */
    /* NOP */
    /* 3c:7f5b */     /* NOP */
    /* NOP */
    /* 3c:7f5c */     /* NOP */
    /* NOP */
    /* 3c:7f5d */     /* NOP */
    /* NOP */
    /* 3c:7f5e */     /* NOP */
    /* NOP */
    /* 3c:7f5f */     /* NOP */
    /* NOP */
    /* 3c:7f60 */     /* NOP */
    /* NOP */
    /* 3c:7f61 */     /* NOP */
    /* NOP */
    /* 3c:7f62 */     /* NOP */
    /* NOP */
    /* 3c:7f63 */     /* NOP */
    /* NOP */
    /* 3c:7f64 */     /* NOP */
    /* NOP */
    /* 3c:7f65 */     /* NOP */
    /* NOP */
    /* 3c:7f66 */     /* NOP */
    /* NOP */
    /* 3c:7f67 */     /* NOP */
    /* NOP */
    /* 3c:7f68 */     /* NOP */
    /* NOP */
    /* 3c:7f69 */     /* NOP */
    /* NOP */
    /* 3c:7f6a */     /* NOP */
    /* NOP */
    /* 3c:7f6b */     /* NOP */
    /* NOP */
    /* 3c:7f6c */     /* NOP */
    /* NOP */
    /* 3c:7f6d */     /* NOP */
    /* NOP */
    /* 3c:7f6e */     /* NOP */
    /* NOP */
    /* 3c:7f6f */     /* NOP */
    /* NOP */
    /* 3c:7f70 */     /* NOP */
    /* NOP */
    /* 3c:7f71 */     /* NOP */
    /* NOP */
    /* 3c:7f72 */     /* NOP */
    /* NOP */
    /* 3c:7f73 */     /* NOP */
    /* NOP */
    /* 3c:7f74 */     /* NOP */
    /* NOP */
    /* 3c:7f75 */     /* NOP */
    /* NOP */
    /* 3c:7f76 */     /* NOP */
    /* NOP */
    /* 3c:7f77 */     /* NOP */
    /* NOP */
    /* 3c:7f78 */     /* NOP */
    /* NOP */
    /* 3c:7f79 */     /* NOP */
    /* NOP */
    /* 3c:7f7a */     /* NOP */
    /* NOP */
    /* 3c:7f7b */     /* NOP */
    /* NOP */
    /* 3c:7f7c */     /* NOP */
    /* NOP */
    /* 3c:7f7d */     /* NOP */
    /* NOP */
    /* 3c:7f7e */     /* NOP */
    /* NOP */
    /* 3c:7f7f */     /* NOP */
    /* NOP */
    /* 3c:7f80 */     /* NOP */
    /* NOP */
    /* 3c:7f81 */     /* NOP */
    /* NOP */
    /* 3c:7f82 */     /* NOP */
    /* NOP */
    /* 3c:7f83 */     /* NOP */
    /* NOP */
    /* 3c:7f84 */     /* NOP */
    /* NOP */
    /* 3c:7f85 */     /* NOP */
    /* NOP */
    /* 3c:7f86 */     /* NOP */
    /* NOP */
    /* 3c:7f87 */     /* NOP */
    /* NOP */
    /* 3c:7f88 */     /* NOP */
    /* NOP */
    /* 3c:7f89 */     /* NOP */
    /* NOP */
    /* 3c:7f8a */     /* NOP */
    /* NOP */
    /* 3c:7f8b */     /* NOP */
    /* NOP */
    /* 3c:7f8c */     /* NOP */
    /* NOP */
    /* 3c:7f8d */     /* NOP */
    /* NOP */
    /* 3c:7f8e */     /* NOP */
    /* NOP */
    /* 3c:7f8f */     /* NOP */
    /* NOP */
    /* 3c:7f90 */     /* NOP */
    /* NOP */
    /* 3c:7f91 */     /* NOP */
    /* NOP */
    /* 3c:7f92 */     /* NOP */
    /* NOP */
    /* 3c:7f93 */     /* NOP */
    /* NOP */
    /* 3c:7f94 */     /* NOP */
    /* NOP */
    /* 3c:7f95 */     /* NOP */
    /* NOP */
    /* 3c:7f96 */     /* NOP */
    /* NOP */
    /* 3c:7f97 */     /* NOP */
    /* NOP */
    /* 3c:7f98 */     /* NOP */
    /* NOP */
    /* 3c:7f99 */     /* NOP */
    /* NOP */
    /* 3c:7f9a */     /* NOP */
    /* NOP */
    /* 3c:7f9b */     /* NOP */
    /* NOP */
    /* 3c:7f9c */     /* NOP */
    /* NOP */
    /* 3c:7f9d */     /* NOP */
    /* NOP */
    /* 3c:7f9e */     /* NOP */
    /* NOP */
    /* 3c:7f9f */     /* NOP */
    /* NOP */
    /* 3c:7fa0 */     /* NOP */
    /* NOP */
    /* 3c:7fa1 */     /* NOP */
    /* NOP */
    /* 3c:7fa2 */     /* NOP */
    /* NOP */
    /* 3c:7fa3 */     /* NOP */
    /* NOP */
    /* 3c:7fa4 */     /* NOP */
    /* NOP */
    /* 3c:7fa5 */     /* NOP */
    /* NOP */
    /* 3c:7fa6 */     /* NOP */
    /* NOP */
    /* 3c:7fa7 */     /* NOP */
    /* NOP */
    /* 3c:7fa8 */     /* NOP */
    /* NOP */
    /* 3c:7fa9 */     /* NOP */
    /* NOP */
    /* 3c:7faa */     /* NOP */
    /* NOP */
    /* 3c:7fab */     /* NOP */
    /* NOP */
    /* 3c:7fac */     /* NOP */
    /* NOP */
    /* 3c:7fad */     /* NOP */
    /* NOP */
    /* 3c:7fae */     /* NOP */
    /* NOP */
    /* 3c:7faf */     /* NOP */
    /* NOP */
    /* 3c:7fb0 */     /* NOP */
    /* NOP */
    /* 3c:7fb1 */     /* NOP */
    /* NOP */
    /* 3c:7fb2 */     /* NOP */
    /* NOP */
    /* 3c:7fb3 */     /* NOP */
    /* NOP */
    /* 3c:7fb4 */     /* NOP */
    /* NOP */
    /* 3c:7fb5 */     /* NOP */
    /* NOP */
    /* 3c:7fb6 */     /* NOP */
    /* NOP */
    /* 3c:7fb7 */     /* NOP */
    /* NOP */
    /* 3c:7fb8 */     /* NOP */
    /* NOP */
    /* 3c:7fb9 */     /* NOP */
    /* NOP */
    /* 3c:7fba */     /* NOP */
    /* NOP */
    /* 3c:7fbb */     /* NOP */
    /* NOP */
    /* 3c:7fbc */     /* NOP */
    /* NOP */
    /* 3c:7fbd */     /* NOP */
    /* NOP */
    /* 3c:7fbe */     /* NOP */
    /* NOP */
    /* 3c:7fbf */     /* NOP */
    /* NOP */
    /* 3c:7fc0 */     /* NOP */
    /* NOP */
    /* 3c:7fc1 */     /* NOP */
    /* NOP */
    /* 3c:7fc2 */     /* NOP */
    /* NOP */
    /* 3c:7fc3 */     /* NOP */
    /* NOP */
    /* 3c:7fc4 */     /* NOP */
    /* NOP */
    /* 3c:7fc5 */     /* NOP */
    /* NOP */
    /* 3c:7fc6 */     /* NOP */
    /* NOP */
    /* 3c:7fc7 */     /* NOP */
    /* NOP */
    /* 3c:7fc8 */     /* NOP */
    /* NOP */
    /* 3c:7fc9 */     /* NOP */
    /* NOP */
    /* 3c:7fca */     /* NOP */
    /* NOP */
    /* 3c:7fcb */     /* NOP */
    /* NOP */
    /* 3c:7fcc */     /* NOP */
    /* NOP */
    /* 3c:7fcd */     /* NOP */
    /* NOP */
    /* 3c:7fce */     /* NOP */
    /* NOP */
    /* 3c:7fcf */     /* NOP */
    /* NOP */
    /* 3c:7fd0 */     /* NOP */
    /* NOP */
    /* 3c:7fd1 */     /* NOP */
    /* NOP */
    /* 3c:7fd2 */     /* NOP */
    /* NOP */
    /* 3c:7fd3 */     /* NOP */
    /* NOP */
    /* 3c:7fd4 */     /* NOP */
    /* NOP */
    /* 3c:7fd5 */     /* NOP */
    /* NOP */
    /* 3c:7fd6 */     /* NOP */
    /* NOP */
    /* 3c:7fd7 */     /* NOP */
    /* NOP */
    /* 3c:7fd8 */     /* NOP */
    /* NOP */
    /* 3c:7fd9 */     /* NOP */
    /* NOP */
    /* 3c:7fda */     /* NOP */
    /* NOP */
    /* 3c:7fdb */     /* NOP */
    /* NOP */
    /* 3c:7fdc */     /* NOP */
    /* NOP */
    /* 3c:7fdd */     /* NOP */
    /* NOP */
    /* 3c:7fde */     /* NOP */
    /* NOP */
    /* 3c:7fdf */     /* NOP */
    /* NOP */
    /* 3c:7fe0 */     /* NOP */
    /* NOP */
    /* 3c:7fe1 */     /* NOP */
    /* NOP */
    /* 3c:7fe2 */     /* NOP */
    /* NOP */
    /* 3c:7fe3 */     /* NOP */
    /* NOP */
    /* 3c:7fe4 */     /* NOP */
    /* NOP */
    /* 3c:7fe5 */     /* NOP */
    /* NOP */
    /* 3c:7fe6 */     /* NOP */
    /* NOP */
    /* 3c:7fe7 */     /* NOP */
    /* NOP */
    /* 3c:7fe8 */     /* NOP */
    /* NOP */
    /* 3c:7fe9 */     /* NOP */
    /* NOP */
    /* 3c:7fea */     /* NOP */
    /* NOP */
    /* 3c:7feb */     /* NOP */
    /* NOP */
    /* 3c:7fec */     /* NOP */
    /* NOP */
    /* 3c:7fed */     /* NOP */
    /* NOP */
    /* 3c:7fee */     /* NOP */
    /* NOP */
    /* 3c:7fef */     /* NOP */
    /* NOP */
    /* 3c:7ff0 */     /* NOP */
    /* NOP */
    /* 3c:7ff1 */     /* NOP */
    /* NOP */
    /* 3c:7ff2 */     /* NOP */
    /* NOP */
    /* 3c:7ff3 */     /* NOP */
    /* NOP */
    /* 3c:7ff4 */     /* NOP */
    /* NOP */
    /* 3c:7ff5 */     /* NOP */
    /* NOP */
    /* 3c:7ff6 */     /* NOP */
    /* NOP */
    /* 3c:7ff7 */     /* NOP */
    /* NOP */
    /* 3c:7ff8 */     /* NOP */
    /* NOP */
    /* 3c:7ff9 */     /* NOP */
    /* NOP */
    /* 3c:7ffa */     /* NOP */
    /* NOP */
    /* 3c:7ffb */     /* NOP */
    /* NOP */
    /* 3c:7ffc */     /* NOP */
    /* NOP */
    /* 3c:7ffd */     /* NOP */
    /* NOP */
    /* 3c:7ffe */     /* NOP */
    /* NOP */
    /* 3c:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1244);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 60 */
    return;
}

/* Function at 3c:6493 */
void func_3c_6493(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6493: goto loc_6493;
        default: break;
    }

loc_6493:
    /* STOP */
    /* 3c:6493 */     gb_stop(ctx);
    /* STOP */
    /* 3c:6495 */     gb_stop(ctx);
    /* STOP */
    /* 3c:6497 */     gb_stop(ctx);
    /* STOP */
    /* 3c:6499 */     gb_stop(ctx);
    /* STOP */
    /* 3c:649b */     gb_stop(ctx);
    /* STOP */
    /* 3c:649d */     gb_stop(ctx);
    /* STOP */
    /* 3c:649f */     gb_stop(ctx);
    /* STOP */
    /* 3c:64a1 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64a3 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64a5 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64a7 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64a9 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64ab */     gb_stop(ctx);
    /* STOP */
    /* 3c:64ad */     gb_stop(ctx);
    /* STOP */
    /* 3c:64af */     gb_stop(ctx);
    /* STOP */
    /* 3c:64b1 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64b3 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64b5 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64b7 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64b9 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64bb */     gb_stop(ctx);
    /* INC D */
    /* 3c:64bd */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD BC,$ba14 */
    /* 3c:64be */     ctx->bc = 0xba14;
    /* INC D */
    /* 3c:64c1 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CP E */
    /* 3c:64c2 */     gb_cp8(ctx, ctx->e);
    /* INC D */
    /* 3c:64c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CP H */
    /* 3c:64c4 */     gb_cp8(ctx, ctx->h);
    /* INC D */
    /* 3c:64c5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CP L */
    /* 3c:64c6 */     gb_cp8(ctx, ctx->l);
    /* INC D */
    /* 3c:64c7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CP (HL) */
    /* 3c:64c8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 3c:64c9 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CP A */
    /* 3c:64ca */     gb_cp8(ctx, ctx->a);
    /* INC D */
    /* 3c:64cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 3c:64cc */     /* NOP */
    /* STOP */
    /* 3c:64cd */     gb_stop(ctx);
    /* STOP */
    /* 3c:64cf */     gb_stop(ctx);
    /* STOP */
    /* 3c:64d1 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64d3 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64d5 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64d7 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64d9 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64db */     gb_stop(ctx);
    /* STOP */
    /* 3c:64dd */     gb_stop(ctx);
    /* STOP */
    /* 3c:64df */     gb_stop(ctx);
    /* STOP */
    /* 3c:64e1 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64e3 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64e5 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64e7 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64e9 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64eb */     gb_stop(ctx);
    /* STOP */
    /* 3c:64ed */     gb_stop(ctx);
    /* STOP */
    /* 3c:64ef */     gb_stop(ctx);
    /* STOP */
    /* 3c:64f1 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64f3 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64f5 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64f7 */     gb_stop(ctx);
    /* STOP */
    /* 3c:64f9 */     gb_stop(ctx);
    /* INC D */
    /* 3c:64fb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD BC,$0114 */
    /* 3c:64fc */     ctx->bc = 0x0114;
    /* INC D */
    /* 3c:64ff */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JP $c414 */
    /* 3c:6500 */     gb_tick(ctx, 16);
    ctx->pc = 0xc414; return;
}

/* Function at 3c:6890 */
void func_3c_6890(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6890: goto loc_6890;
        case 0x6897: goto loc_6897;
        case 0x68a8: goto loc_68a8;
        case 0x68ad: goto loc_68ad;
        case 0x68b1: goto loc_68b1;
        case 0x692a: goto loc_692a;
        default: break;
    }

loc_6890:
    /* LD A,C */
    /* 3c:6890 */     ctx->a = ctx->c;
    /* LD D,D */
    /* 3c:6891 */     ctx->d = ctx->d;
    /* LD ($0b00),SP */
    /* 3c:6892 */     gb_write16(ctx, 0x0b00, ctx->sp);
    /* XOR C */
    /* 3c:6895 */     gb_xor8(ctx, ctx->c);
    /* RST $20 */
    /* 3c:6896 */     gb_push16(ctx, 0x6897);
    ctx->pc = 0x20;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6897:
    /* SBC A,A */
    /* 3c:6897 */     gb_sbc8(ctx, ctx->a);
    /* LD BC,$7ec0 */
    /* 3c:6898 */     ctx->bc = 0x7ec0;
    /* ADD SP,-24 */
    /* 3c:689b */     gb_add_sp(ctx, -24);
    /* ADD SP,-24 */
    /* 3c:689d */     gb_add_sp(ctx, -24);
    /* LDH ($FF00+$79),A */
    /* 3c:689f */     gb_write8(ctx, 0xff79, ctx->a);
    /* LD B,A */
    /* 3c:68a1 */     ctx->b = ctx->a;
    /* LD ($0b00),SP */
    /* 3c:68a2 */     gb_write16(ctx, 0x0b00, ctx->sp);
    /* CALL NZ,$16d0 */
    /* 3c:68a5 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x68a8);
        ctx->pc = 0x16d0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68a8;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_68a8:
    /* AND L */
    /* 3c:68a8 */     gb_and8(ctx, ctx->l);
    /* SET n,r */
    /* 3c:68a9 */     ctx->c |= (1 << 1);
    /* DEC B */
    /* 3c:68ab */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RET NC */
    /* 3c:68ac */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68ad;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68ad:
    /* STOP */
    /* 3c:68ad */     gb_stop(ctx);
    /* JR Z,121 */
    /* 3c:68af */     if (ctx->f_z) {
        ctx->pc = 0x692a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68b1:
    /* INC A */
    /* 3c:68b1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($0b00),SP */
    /* 3c:68b2 */     gb_write16(ctx, 0x0b00, ctx->sp);
    /* LDH A,($FF00+$12) */
    /* 3c:68b5 */     ctx->a = gb_read8(ctx, 0xff12);
    /* AND L */
    /* 3c:68b7 */     gb_and8(ctx, ctx->l);
    /* RET */
    /* 3c:68b8 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_692a:
    /* NOP */
    /* 3c:692a */     /* NOP */
    /* NOP */
    /* 3c:692b */     /* NOP */
    /* NOP */
    /* 3c:692c */     /* NOP */
    /* NOP */
    /* 3c:692d */     /* NOP */
    /* NOP */
    /* 3c:692e */     /* NOP */
    /* NOP */
    /* 3c:692f */     /* NOP */
    /* SBC A,C */
    /* 3c:6930 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 3c:6931 */     /* NOP */
    /* NOP */
    /* 3c:6932 */     /* NOP */
    /* NOP */
    /* 3c:6933 */     /* NOP */
    /* NOP */
    /* 3c:6934 */     /* NOP */
    /* NOP */
    /* 3c:6935 */     /* NOP */
    /* NOP */
    /* 3c:6936 */     /* NOP */
    /* NOP */
    /* 3c:6937 */     /* NOP */
    /* NOP */
    /* 3c:6938 */     /* NOP */
    /* NOP */
    /* 3c:6939 */     /* NOP */
    /* NOP */
    /* 3c:693a */     /* NOP */
    /* NOP */
    /* 3c:693b */     /* NOP */
    /* NOP */
    /* 3c:693c */     /* NOP */
    /* NOP */
    /* 3c:693d */     /* NOP */
    /* NOP */
    /* 3c:693e */     /* NOP */
    /* NOP */
    /* 3c:693f */     /* NOP */
    /* SBC A,C */
    /* 3c:6940 */     gb_sbc8(ctx, ctx->c);
    /* LD BC,$0000 */
    /* 3c:6941 */     ctx->bc = 0x0000;
    /* NOP */
    /* 3c:6944 */     /* NOP */
    /* NOP */
    /* 3c:6945 */     /* NOP */
    /* NOP */
    /* 3c:6946 */     /* NOP */
    /* NOP */
    /* 3c:6947 */     /* NOP */
    /* NOP */
    /* 3c:6948 */     /* NOP */
    /* NOP */
    /* 3c:6949 */     /* NOP */
    /* NOP */
    /* 3c:694a */     /* NOP */
    /* NOP */
    /* 3c:694b */     /* NOP */
    /* NOP */
    /* 3c:694c */     /* NOP */
    /* NOP */
    /* 3c:694d */     /* NOP */
    /* NOP */
    /* 3c:694e */     /* NOP */
    /* NOP */
    /* 3c:694f */     /* NOP */
    /* AND C */
    /* 3c:6950 */     gb_and8(ctx, ctx->c);
    /* NOP */
    /* 3c:6951 */     /* NOP */
    /* NOP */
    /* 3c:6952 */     /* NOP */
    /* NOP */
    /* 3c:6953 */     /* NOP */
    /* NOP */
    /* 3c:6954 */     /* NOP */
    /* NOP */
    /* 3c:6955 */     /* NOP */
    /* NOP */
    /* 3c:6956 */     /* NOP */
    /* NOP */
    /* 3c:6957 */     /* NOP */
    /* NOP */
    /* 3c:6958 */     /* NOP */
    /* NOP */
    /* 3c:6959 */     /* NOP */
    /* NOP */
    /* 3c:695a */     /* NOP */
    /* NOP */
    /* 3c:695b */     /* NOP */
    /* NOP */
    /* 3c:695c */     /* NOP */
    /* NOP */
    /* 3c:695d */     /* NOP */
    /* NOP */
    /* 3c:695e */     /* NOP */
    /* NOP */
    /* 3c:695f */     /* NOP */
    /* RET */
    /* 3c:6960 */     gb_ret(ctx);
    gb_tick(ctx, 232);
    return;
}

/* Function at 3c:68ba */
void func_3c_68ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68ba: goto loc_68ba;
        case 0x68bb: goto loc_68bb;
        case 0x68bc: goto loc_68bc;
        case 0x68c1: goto loc_68c1;
        case 0x68ca: goto loc_68ca;
        case 0x68cb: goto loc_68cb;
        case 0x68d9: goto loc_68d9;
        case 0x68da: goto loc_68da;
        case 0x79c9: goto loc_79c9;
        case 0x7e00: goto loc_7e00;
        case 0x7ec9: goto loc_7ec9;
        default: break;
    }

loc_68ba:
    /* RET Z */
    /* 3c:68ba */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x68bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68bb:
    /* RET NC */
    /* 3c:68bb */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68bc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68bc:
    /* INC E */
    /* 3c:68bc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* AND L */
    /* 3c:68bd */     gb_and8(ctx, ctx->l);
    /* JP Z,$79c9 */
    /* 3c:68be */     if (ctx->f_z) {
        ctx->pc = 0x79c9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68c1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_68c1:
    /* LD SP,$0008 */
    /* 3c:68c1 */     ctx->sp = 0x0008;
    /* DEC BC */
    /* 3c:68c4 */     ctx->bc--;
    /* INC C */
    /* 3c:68c5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* AND L */
    /* 3c:68c6 */     gb_and8(ctx, ctx->l);
    /* JP Z,$7ec9 */
    /* 3c:68c7 */     if (ctx->f_z) {
        ctx->pc = 0x7ec9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_68ca:
    /* RET NC */
    /* 3c:68ca */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68cb:
    /* LD B,$a5 */
    /* 3c:68cb */     ctx->b = 0xa5;
    /* SET n,r */
    /* 3c:68cd */     ctx->c |= (1 << 1);
    /* LD A,(HL) */
    /* 3c:68cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,C */
    /* 3c:68d0 */     ctx->a = ctx->c;
    /* LD H,$08 */
    /* 3c:68d1 */     ctx->h = 0x08;
    /* NOP */
    /* 3c:68d3 */     /* NOP */
    /* DEC BC */
    /* 3c:68d4 */     ctx->bc--;
    /* ADD HL,SP */
    /* 3c:68d5 */     gb_add16(ctx, ctx->sp);
    /* CALL $0c48 */
    /* 3c:68d6 */     gb_push16(ctx, 0x68d9);
    ctx->pc = 0xc48;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_68d9:
    /* RET NC */
    /* 3c:68d9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68da:
    /* INC (HL) */
    /* 3c:68da */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND L */
    /* 3c:68db */     gb_and8(ctx, ctx->l);
    /* RET */
    /* 3c:68dc */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_79c9:
    /* NOP */
    /* 3c:79c9 */     /* NOP */
    /* NOP */
    /* 3c:79ca */     /* NOP */
    /* NOP */
    /* 3c:79cb */     /* NOP */
    /* NOP */
    /* 3c:79cc */     /* NOP */
    /* NOP */
    /* 3c:79cd */     /* NOP */
    /* NOP */
    /* 3c:79ce */     /* NOP */
    /* NOP */
    /* 3c:79cf */     /* NOP */
    /* NOP */
    /* 3c:79d0 */     /* NOP */
    /* NOP */
    /* 3c:79d1 */     /* NOP */
    /* NOP */
    /* 3c:79d2 */     /* NOP */
    /* NOP */
    /* 3c:79d3 */     /* NOP */
    /* NOP */
    /* 3c:79d4 */     /* NOP */
    /* NOP */
    /* 3c:79d5 */     /* NOP */
    /* NOP */
    /* 3c:79d6 */     /* NOP */
    /* NOP */
    /* 3c:79d7 */     /* NOP */
    /* NOP */
    /* 3c:79d8 */     /* NOP */
    /* NOP */
    /* 3c:79d9 */     /* NOP */
    /* NOP */
    /* 3c:79da */     /* NOP */
    /* NOP */
    /* 3c:79db */     /* NOP */
    /* NOP */
    /* 3c:79dc */     /* NOP */
    /* NOP */
    /* 3c:79dd */     /* NOP */
    /* NOP */
    /* 3c:79de */     /* NOP */
    /* NOP */
    /* 3c:79df */     /* NOP */
    /* NOP */
    /* 3c:79e0 */     /* NOP */
    /* NOP */
    /* 3c:79e1 */     /* NOP */
    /* NOP */
    /* 3c:79e2 */     /* NOP */
    /* NOP */
    /* 3c:79e3 */     /* NOP */
    /* NOP */
    /* 3c:79e4 */     /* NOP */
    /* NOP */
    /* 3c:79e5 */     /* NOP */
    /* NOP */
    /* 3c:79e6 */     /* NOP */
    /* NOP */
    /* 3c:79e7 */     /* NOP */
    /* NOP */
    /* 3c:79e8 */     /* NOP */
    /* NOP */
    /* 3c:79e9 */     /* NOP */
    /* NOP */
    /* 3c:79ea */     /* NOP */
    /* NOP */
    /* 3c:79eb */     /* NOP */
    /* NOP */
    /* 3c:79ec */     /* NOP */
    /* NOP */
    /* 3c:79ed */     /* NOP */
    /* NOP */
    /* 3c:79ee */     /* NOP */
    /* NOP */
    /* 3c:79ef */     /* NOP */
    /* NOP */
    /* 3c:79f0 */     /* NOP */
    /* NOP */
    /* 3c:79f1 */     /* NOP */
    /* NOP */
    /* 3c:79f2 */     /* NOP */
    /* NOP */
    /* 3c:79f3 */     /* NOP */
    /* NOP */
    /* 3c:79f4 */     /* NOP */
    /* NOP */
    /* 3c:79f5 */     /* NOP */
    /* NOP */
    /* 3c:79f6 */     /* NOP */
    /* NOP */
    /* 3c:79f7 */     /* NOP */
    /* NOP */
    /* 3c:79f8 */     /* NOP */
    /* NOP */
    /* 3c:79f9 */     /* NOP */
    /* NOP */
    /* 3c:79fa */     /* NOP */
    /* NOP */
    /* 3c:79fb */     /* NOP */
    /* NOP */
    /* 3c:79fc */     /* NOP */
    /* NOP */
    /* 3c:79fd */     /* NOP */
    /* NOP */
    /* 3c:79fe */     /* NOP */
    /* NOP */
    /* 3c:79ff */     /* NOP */
    /* NOP */
    /* 3c:7a00 */     /* NOP */
    /* NOP */
    /* 3c:7a01 */     /* NOP */
    /* NOP */
    /* 3c:7a02 */     /* NOP */
    /* NOP */
    /* 3c:7a03 */     /* NOP */
    /* NOP */
    /* 3c:7a04 */     /* NOP */
    /* NOP */
    /* 3c:7a05 */     /* NOP */
    /* NOP */
    /* 3c:7a06 */     /* NOP */
    /* NOP */
    /* 3c:7a07 */     /* NOP */
    /* NOP */
    /* 3c:7a08 */     /* NOP */
    /* NOP */
    /* 3c:7a09 */     /* NOP */
    /* NOP */
    /* 3c:7a0a */     /* NOP */
    /* NOP */
    /* 3c:7a0b */     /* NOP */
    /* NOP */
    /* 3c:7a0c */     /* NOP */
    /* NOP */
    /* 3c:7a0d */     /* NOP */
    /* NOP */
    /* 3c:7a0e */     /* NOP */
    /* NOP */
    /* 3c:7a0f */     /* NOP */
    /* NOP */
    /* 3c:7a10 */     /* NOP */
    /* NOP */
    /* 3c:7a11 */     /* NOP */
    /* NOP */
    /* 3c:7a12 */     /* NOP */
    /* NOP */
    /* 3c:7a13 */     /* NOP */
    /* NOP */
    /* 3c:7a14 */     /* NOP */
    /* NOP */
    /* 3c:7a15 */     /* NOP */
    /* NOP */
    /* 3c:7a16 */     /* NOP */
    /* NOP */
    /* 3c:7a17 */     /* NOP */
    /* NOP */
    /* 3c:7a18 */     /* NOP */
    /* NOP */
    /* 3c:7a19 */     /* NOP */
    /* NOP */
    /* 3c:7a1a */     /* NOP */
    /* NOP */
    /* 3c:7a1b */     /* NOP */
    /* NOP */
    /* 3c:7a1c */     /* NOP */
    /* NOP */
    /* 3c:7a1d */     /* NOP */
    /* NOP */
    /* 3c:7a1e */     /* NOP */
    /* NOP */
    /* 3c:7a1f */     /* NOP */
    /* NOP */
    /* 3c:7a20 */     /* NOP */
    /* NOP */
    /* 3c:7a21 */     /* NOP */
    /* NOP */
    /* 3c:7a22 */     /* NOP */
    /* NOP */
    /* 3c:7a23 */     /* NOP */
    /* NOP */
    /* 3c:7a24 */     /* NOP */
    /* NOP */
    /* 3c:7a25 */     /* NOP */
    /* NOP */
    /* 3c:7a26 */     /* NOP */
    /* NOP */
    /* 3c:7a27 */     /* NOP */
    /* NOP */
    /* 3c:7a28 */     /* NOP */
    /* NOP */
    /* 3c:7a29 */     /* NOP */
    /* NOP */
    /* 3c:7a2a */     /* NOP */
    /* NOP */
    /* 3c:7a2b */     /* NOP */
    /* NOP */
    /* 3c:7a2c */     /* NOP */
    /* NOP */
    /* 3c:7a2d */     /* NOP */
    /* NOP */
    /* 3c:7a2e */     /* NOP */
    /* NOP */
    /* 3c:7a2f */     /* NOP */
    /* NOP */
    /* 3c:7a30 */     /* NOP */
    /* NOP */
    /* 3c:7a31 */     /* NOP */
    /* NOP */
    /* 3c:7a32 */     /* NOP */
    /* NOP */
    /* 3c:7a33 */     /* NOP */
    /* NOP */
    /* 3c:7a34 */     /* NOP */
    /* NOP */
    /* 3c:7a35 */     /* NOP */
    /* NOP */
    /* 3c:7a36 */     /* NOP */
    /* NOP */
    /* 3c:7a37 */     /* NOP */
    /* NOP */
    /* 3c:7a38 */     /* NOP */
    /* NOP */
    /* 3c:7a39 */     /* NOP */
    /* NOP */
    /* 3c:7a3a */     /* NOP */
    /* NOP */
    /* 3c:7a3b */     /* NOP */
    /* NOP */
    /* 3c:7a3c */     /* NOP */
    /* NOP */
    /* 3c:7a3d */     /* NOP */
    /* NOP */
    /* 3c:7a3e */     /* NOP */
    /* NOP */
    /* 3c:7a3f */     /* NOP */
    /* NOP */
    /* 3c:7a40 */     /* NOP */
    /* NOP */
    /* 3c:7a41 */     /* NOP */
    /* NOP */
    /* 3c:7a42 */     /* NOP */
    /* NOP */
    /* 3c:7a43 */     /* NOP */
    /* NOP */
    /* 3c:7a44 */     /* NOP */
    /* NOP */
    /* 3c:7a45 */     /* NOP */
    /* NOP */
    /* 3c:7a46 */     /* NOP */
    /* NOP */
    /* 3c:7a47 */     /* NOP */
    /* NOP */
    /* 3c:7a48 */     /* NOP */
    /* NOP */
    /* 3c:7a49 */     /* NOP */
    /* NOP */
    /* 3c:7a4a */     /* NOP */
    /* NOP */
    /* 3c:7a4b */     /* NOP */
    /* NOP */
    /* 3c:7a4c */     /* NOP */
    /* NOP */
    /* 3c:7a4d */     /* NOP */
    /* NOP */
    /* 3c:7a4e */     /* NOP */
    /* NOP */
    /* 3c:7a4f */     /* NOP */
    /* NOP */
    /* 3c:7a50 */     /* NOP */
    /* NOP */
    /* 3c:7a51 */     /* NOP */
    /* NOP */
    /* 3c:7a52 */     /* NOP */
    /* NOP */
    /* 3c:7a53 */     /* NOP */
    /* NOP */
    /* 3c:7a54 */     /* NOP */
    /* NOP */
    /* 3c:7a55 */     /* NOP */
    /* NOP */
    /* 3c:7a56 */     /* NOP */
    /* NOP */
    /* 3c:7a57 */     /* NOP */
    /* NOP */
    /* 3c:7a58 */     /* NOP */
    /* NOP */
    /* 3c:7a59 */     /* NOP */
    /* NOP */
    /* 3c:7a5a */     /* NOP */
    /* NOP */
    /* 3c:7a5b */     /* NOP */
    /* NOP */
    /* 3c:7a5c */     /* NOP */
    /* NOP */
    /* 3c:7a5d */     /* NOP */
    /* NOP */
    /* 3c:7a5e */     /* NOP */
    /* NOP */
    /* 3c:7a5f */     /* NOP */
    /* NOP */
    /* 3c:7a60 */     /* NOP */
    /* NOP */
    /* 3c:7a61 */     /* NOP */
    /* NOP */
    /* 3c:7a62 */     /* NOP */
    /* NOP */
    /* 3c:7a63 */     /* NOP */
    /* NOP */
    /* 3c:7a64 */     /* NOP */
    /* NOP */
    /* 3c:7a65 */     /* NOP */
    /* NOP */
    /* 3c:7a66 */     /* NOP */
    /* NOP */
    /* 3c:7a67 */     /* NOP */
    /* NOP */
    /* 3c:7a68 */     /* NOP */
    /* NOP */
    /* 3c:7a69 */     /* NOP */
    /* NOP */
    /* 3c:7a6a */     /* NOP */
    /* NOP */
    /* 3c:7a6b */     /* NOP */
    /* NOP */
    /* 3c:7a6c */     /* NOP */
    /* NOP */
    /* 3c:7a6d */     /* NOP */
    /* NOP */
    /* 3c:7a6e */     /* NOP */
    /* NOP */
    /* 3c:7a6f */     /* NOP */
    /* NOP */
    /* 3c:7a70 */     /* NOP */
    /* NOP */
    /* 3c:7a71 */     /* NOP */
    /* NOP */
    /* 3c:7a72 */     /* NOP */
    /* NOP */
    /* 3c:7a73 */     /* NOP */
    /* NOP */
    /* 3c:7a74 */     /* NOP */
    /* NOP */
    /* 3c:7a75 */     /* NOP */
    /* NOP */
    /* 3c:7a76 */     /* NOP */
    /* NOP */
    /* 3c:7a77 */     /* NOP */
    /* NOP */
    /* 3c:7a78 */     /* NOP */
    /* NOP */
    /* 3c:7a79 */     /* NOP */
    /* NOP */
    /* 3c:7a7a */     /* NOP */
    /* NOP */
    /* 3c:7a7b */     /* NOP */
    /* NOP */
    /* 3c:7a7c */     /* NOP */
    /* NOP */
    /* 3c:7a7d */     /* NOP */
    /* NOP */
    /* 3c:7a7e */     /* NOP */
    /* NOP */
    /* 3c:7a7f */     /* NOP */
    /* NOP */
    /* 3c:7a80 */     /* NOP */
    /* NOP */
    /* 3c:7a81 */     /* NOP */
    /* NOP */
    /* 3c:7a82 */     /* NOP */
    /* NOP */
    /* 3c:7a83 */     /* NOP */
    /* NOP */
    /* 3c:7a84 */     /* NOP */
    /* NOP */
    /* 3c:7a85 */     /* NOP */
    /* NOP */
    /* 3c:7a86 */     /* NOP */
    /* NOP */
    /* 3c:7a87 */     /* NOP */
    /* NOP */
    /* 3c:7a88 */     /* NOP */
    /* NOP */
    /* 3c:7a89 */     /* NOP */
    /* NOP */
    /* 3c:7a8a */     /* NOP */
    /* NOP */
    /* 3c:7a8b */     /* NOP */
    /* NOP */
    /* 3c:7a8c */     /* NOP */
    /* NOP */
    /* 3c:7a8d */     /* NOP */
    /* NOP */
    /* 3c:7a8e */     /* NOP */
    /* NOP */
    /* 3c:7a8f */     /* NOP */
    /* NOP */
    /* 3c:7a90 */     /* NOP */
    /* NOP */
    /* 3c:7a91 */     /* NOP */
    /* NOP */
    /* 3c:7a92 */     /* NOP */
    /* NOP */
    /* 3c:7a93 */     /* NOP */
    /* NOP */
    /* 3c:7a94 */     /* NOP */
    /* NOP */
    /* 3c:7a95 */     /* NOP */
    /* NOP */
    /* 3c:7a96 */     /* NOP */
    /* NOP */
    /* 3c:7a97 */     /* NOP */
    /* NOP */
    /* 3c:7a98 */     /* NOP */
    /* NOP */
    /* 3c:7a99 */     /* NOP */
    /* NOP */
    /* 3c:7a9a */     /* NOP */
    /* NOP */
    /* 3c:7a9b */     /* NOP */
    /* NOP */
    /* 3c:7a9c */     /* NOP */
    /* NOP */
    /* 3c:7a9d */     /* NOP */
    /* NOP */
    /* 3c:7a9e */     /* NOP */
    /* NOP */
    /* 3c:7a9f */     /* NOP */
    /* NOP */
    /* 3c:7aa0 */     /* NOP */
    /* NOP */
    /* 3c:7aa1 */     /* NOP */
    /* NOP */
    /* 3c:7aa2 */     /* NOP */
    /* NOP */
    /* 3c:7aa3 */     /* NOP */
    /* NOP */
    /* 3c:7aa4 */     /* NOP */
    /* NOP */
    /* 3c:7aa5 */     /* NOP */
    /* NOP */
    /* 3c:7aa6 */     /* NOP */
    /* NOP */
    /* 3c:7aa7 */     /* NOP */
    /* NOP */
    /* 3c:7aa8 */     /* NOP */
    /* NOP */
    /* 3c:7aa9 */     /* NOP */
    /* NOP */
    /* 3c:7aaa */     /* NOP */
    /* NOP */
    /* 3c:7aab */     /* NOP */
    /* NOP */
    /* 3c:7aac */     /* NOP */
    /* NOP */
    /* 3c:7aad */     /* NOP */
    /* NOP */
    /* 3c:7aae */     /* NOP */
    /* NOP */
    /* 3c:7aaf */     /* NOP */
    /* NOP */
    /* 3c:7ab0 */     /* NOP */
    /* NOP */
    /* 3c:7ab1 */     /* NOP */
    /* NOP */
    /* 3c:7ab2 */     /* NOP */
    /* NOP */
    /* 3c:7ab3 */     /* NOP */
    /* NOP */
    /* 3c:7ab4 */     /* NOP */
    /* NOP */
    /* 3c:7ab5 */     /* NOP */
    /* NOP */
    /* 3c:7ab6 */     /* NOP */
    /* NOP */
    /* 3c:7ab7 */     /* NOP */
    /* NOP */
    /* 3c:7ab8 */     /* NOP */
    /* NOP */
    /* 3c:7ab9 */     /* NOP */
    /* NOP */
    /* 3c:7aba */     /* NOP */
    /* NOP */
    /* 3c:7abb */     /* NOP */
    /* NOP */
    /* 3c:7abc */     /* NOP */
    /* NOP */
    /* 3c:7abd */     /* NOP */
    /* NOP */
    /* 3c:7abe */     /* NOP */
    /* NOP */
    /* 3c:7abf */     /* NOP */
    /* NOP */
    /* 3c:7ac0 */     /* NOP */
    /* NOP */
    /* 3c:7ac1 */     /* NOP */
    /* NOP */
    /* 3c:7ac2 */     /* NOP */
    /* NOP */
    /* 3c:7ac3 */     /* NOP */
    /* NOP */
    /* 3c:7ac4 */     /* NOP */
    /* NOP */
    /* 3c:7ac5 */     /* NOP */
    /* NOP */
    /* 3c:7ac6 */     /* NOP */
    /* NOP */
    /* 3c:7ac7 */     /* NOP */
    /* NOP */
    /* 3c:7ac8 */     /* NOP */
    /* NOP */
    /* 3c:7ac9 */     /* NOP */
    /* NOP */
    /* 3c:7aca */     /* NOP */
    /* NOP */
    /* 3c:7acb */     /* NOP */
    /* NOP */
    /* 3c:7acc */     /* NOP */
    /* NOP */
    /* 3c:7acd */     /* NOP */
    /* NOP */
    /* 3c:7ace */     /* NOP */
    /* NOP */
    /* 3c:7acf */     /* NOP */
    /* NOP */
    /* 3c:7ad0 */     /* NOP */
    /* NOP */
    /* 3c:7ad1 */     /* NOP */
    /* NOP */
    /* 3c:7ad2 */     /* NOP */
    /* NOP */
    /* 3c:7ad3 */     /* NOP */
    /* NOP */
    /* 3c:7ad4 */     /* NOP */
    /* NOP */
    /* 3c:7ad5 */     /* NOP */
    /* NOP */
    /* 3c:7ad6 */     /* NOP */
    /* NOP */
    /* 3c:7ad7 */     /* NOP */
    /* NOP */
    /* 3c:7ad8 */     /* NOP */
    /* NOP */
    /* 3c:7ad9 */     /* NOP */
    /* NOP */
    /* 3c:7ada */     /* NOP */
    /* NOP */
    /* 3c:7adb */     /* NOP */
    /* NOP */
    /* 3c:7adc */     /* NOP */
    /* NOP */
    /* 3c:7add */     /* NOP */
    /* NOP */
    /* 3c:7ade */     /* NOP */
    /* NOP */
    /* 3c:7adf */     /* NOP */
    /* NOP */
    /* 3c:7ae0 */     /* NOP */
    /* NOP */
    /* 3c:7ae1 */     /* NOP */
    /* NOP */
    /* 3c:7ae2 */     /* NOP */
    /* NOP */
    /* 3c:7ae3 */     /* NOP */
    /* NOP */
    /* 3c:7ae4 */     /* NOP */
    /* NOP */
    /* 3c:7ae5 */     /* NOP */
    /* NOP */
    /* 3c:7ae6 */     /* NOP */
    /* NOP */
    /* 3c:7ae7 */     /* NOP */
    /* NOP */
    /* 3c:7ae8 */     /* NOP */
    /* NOP */
    /* 3c:7ae9 */     /* NOP */
    /* NOP */
    /* 3c:7aea */     /* NOP */
    /* NOP */
    /* 3c:7aeb */     /* NOP */
    /* NOP */
    /* 3c:7aec */     /* NOP */
    /* NOP */
    /* 3c:7aed */     /* NOP */
    /* NOP */
    /* 3c:7aee */     /* NOP */
    /* NOP */
    /* 3c:7aef */     /* NOP */
    /* NOP */
    /* 3c:7af0 */     /* NOP */
    /* NOP */
    /* 3c:7af1 */     /* NOP */
    /* NOP */
    /* 3c:7af2 */     /* NOP */
    /* NOP */
    /* 3c:7af3 */     /* NOP */
    /* NOP */
    /* 3c:7af4 */     /* NOP */
    /* NOP */
    /* 3c:7af5 */     /* NOP */
    /* NOP */
    /* 3c:7af6 */     /* NOP */
    /* NOP */
    /* 3c:7af7 */     /* NOP */
    /* NOP */
    /* 3c:7af8 */     /* NOP */
    /* NOP */
    /* 3c:7af9 */     /* NOP */
    /* NOP */
    /* 3c:7afa */     /* NOP */
    /* NOP */
    /* 3c:7afb */     /* NOP */
    /* NOP */
    /* 3c:7afc */     /* NOP */
    /* NOP */
    /* 3c:7afd */     /* NOP */
    /* NOP */
    /* 3c:7afe */     /* NOP */
    /* NOP */
    /* 3c:7aff */     /* NOP */
    /* NOP */
    /* 3c:7b00 */     /* NOP */
    /* NOP */
    /* 3c:7b01 */     /* NOP */
    /* NOP */
    /* 3c:7b02 */     /* NOP */
    /* NOP */
    /* 3c:7b03 */     /* NOP */
    /* NOP */
    /* 3c:7b04 */     /* NOP */
    /* NOP */
    /* 3c:7b05 */     /* NOP */
    /* NOP */
    /* 3c:7b06 */     /* NOP */
    /* NOP */
    /* 3c:7b07 */     /* NOP */
    /* NOP */
    /* 3c:7b08 */     /* NOP */
    /* NOP */
    /* 3c:7b09 */     /* NOP */
    /* NOP */
    /* 3c:7b0a */     /* NOP */
    /* NOP */
    /* 3c:7b0b */     /* NOP */
    /* NOP */
    /* 3c:7b0c */     /* NOP */
    /* NOP */
    /* 3c:7b0d */     /* NOP */
    /* NOP */
    /* 3c:7b0e */     /* NOP */
    /* NOP */
    /* 3c:7b0f */     /* NOP */
    /* NOP */
    /* 3c:7b10 */     /* NOP */
    /* NOP */
    /* 3c:7b11 */     /* NOP */
    /* NOP */
    /* 3c:7b12 */     /* NOP */
    /* NOP */
    /* 3c:7b13 */     /* NOP */
    /* NOP */
    /* 3c:7b14 */     /* NOP */
    /* NOP */
    /* 3c:7b15 */     /* NOP */
    /* NOP */
    /* 3c:7b16 */     /* NOP */
    /* NOP */
    /* 3c:7b17 */     /* NOP */
    /* NOP */
    /* 3c:7b18 */     /* NOP */
    /* NOP */
    /* 3c:7b19 */     /* NOP */
    /* NOP */
    /* 3c:7b1a */     /* NOP */
    /* NOP */
    /* 3c:7b1b */     /* NOP */
    /* NOP */
    /* 3c:7b1c */     /* NOP */
    /* NOP */
    /* 3c:7b1d */     /* NOP */
    /* NOP */
    /* 3c:7b1e */     /* NOP */
    /* NOP */
    /* 3c:7b1f */     /* NOP */
    /* NOP */
    /* 3c:7b20 */     /* NOP */
    /* NOP */
    /* 3c:7b21 */     /* NOP */
    /* NOP */
    /* 3c:7b22 */     /* NOP */
    /* NOP */
    /* 3c:7b23 */     /* NOP */
    /* NOP */
    /* 3c:7b24 */     /* NOP */
    /* NOP */
    /* 3c:7b25 */     /* NOP */
    /* NOP */
    /* 3c:7b26 */     /* NOP */
    /* NOP */
    /* 3c:7b27 */     /* NOP */
    /* NOP */
    /* 3c:7b28 */     /* NOP */
    /* NOP */
    /* 3c:7b29 */     /* NOP */
    /* NOP */
    /* 3c:7b2a */     /* NOP */
    /* NOP */
    /* 3c:7b2b */     /* NOP */
    /* NOP */
    /* 3c:7b2c */     /* NOP */
    /* NOP */
    /* 3c:7b2d */     /* NOP */
    /* NOP */
    /* 3c:7b2e */     /* NOP */
    /* NOP */
    /* 3c:7b2f */     /* NOP */
    /* NOP */
    /* 3c:7b30 */     /* NOP */
    /* NOP */
    /* 3c:7b31 */     /* NOP */
    /* NOP */
    /* 3c:7b32 */     /* NOP */
    /* NOP */
    /* 3c:7b33 */     /* NOP */
    /* NOP */
    /* 3c:7b34 */     /* NOP */
    /* NOP */
    /* 3c:7b35 */     /* NOP */
    /* NOP */
    /* 3c:7b36 */     /* NOP */
    /* NOP */
    /* 3c:7b37 */     /* NOP */
    /* NOP */
    /* 3c:7b38 */     /* NOP */
    /* NOP */
    /* 3c:7b39 */     /* NOP */
    /* NOP */
    /* 3c:7b3a */     /* NOP */
    /* NOP */
    /* 3c:7b3b */     /* NOP */
    /* NOP */
    /* 3c:7b3c */     /* NOP */
    /* NOP */
    /* 3c:7b3d */     /* NOP */
    /* NOP */
    /* 3c:7b3e */     /* NOP */
    /* NOP */
    /* 3c:7b3f */     /* NOP */
    /* NOP */
    /* 3c:7b40 */     /* NOP */
    /* NOP */
    /* 3c:7b41 */     /* NOP */
    /* NOP */
    /* 3c:7b42 */     /* NOP */
    /* NOP */
    /* 3c:7b43 */     /* NOP */
    /* NOP */
    /* 3c:7b44 */     /* NOP */
    /* NOP */
    /* 3c:7b45 */     /* NOP */
    /* NOP */
    /* 3c:7b46 */     /* NOP */
    /* NOP */
    /* 3c:7b47 */     /* NOP */
    /* NOP */
    /* 3c:7b48 */     /* NOP */
    /* NOP */
    /* 3c:7b49 */     /* NOP */
    /* NOP */
    /* 3c:7b4a */     /* NOP */
    /* NOP */
    /* 3c:7b4b */     /* NOP */
    /* NOP */
    /* 3c:7b4c */     /* NOP */
    /* NOP */
    /* 3c:7b4d */     /* NOP */
    /* NOP */
    /* 3c:7b4e */     /* NOP */
    /* NOP */
    /* 3c:7b4f */     /* NOP */
    /* NOP */
    /* 3c:7b50 */     /* NOP */
    /* NOP */
    /* 3c:7b51 */     /* NOP */
    /* NOP */
    /* 3c:7b52 */     /* NOP */
    /* NOP */
    /* 3c:7b53 */     /* NOP */
    /* NOP */
    /* 3c:7b54 */     /* NOP */
    /* NOP */
    /* 3c:7b55 */     /* NOP */
    /* NOP */
    /* 3c:7b56 */     /* NOP */
    /* NOP */
    /* 3c:7b57 */     /* NOP */
    /* NOP */
    /* 3c:7b58 */     /* NOP */
    /* NOP */
    /* 3c:7b59 */     /* NOP */
    /* NOP */
    /* 3c:7b5a */     /* NOP */
    /* NOP */
    /* 3c:7b5b */     /* NOP */
    /* NOP */
    /* 3c:7b5c */     /* NOP */
    /* NOP */
    /* 3c:7b5d */     /* NOP */
    /* NOP */
    /* 3c:7b5e */     /* NOP */
    /* NOP */
    /* 3c:7b5f */     /* NOP */
    /* NOP */
    /* 3c:7b60 */     /* NOP */
    /* NOP */
    /* 3c:7b61 */     /* NOP */
    /* NOP */
    /* 3c:7b62 */     /* NOP */
    /* NOP */
    /* 3c:7b63 */     /* NOP */
    /* NOP */
    /* 3c:7b64 */     /* NOP */
    /* NOP */
    /* 3c:7b65 */     /* NOP */
    /* NOP */
    /* 3c:7b66 */     /* NOP */
    /* NOP */
    /* 3c:7b67 */     /* NOP */
    /* NOP */
    /* 3c:7b68 */     /* NOP */
    /* NOP */
    /* 3c:7b69 */     /* NOP */
    /* NOP */
    /* 3c:7b6a */     /* NOP */
    /* NOP */
    /* 3c:7b6b */     /* NOP */
    /* NOP */
    /* 3c:7b6c */     /* NOP */
    /* NOP */
    /* 3c:7b6d */     /* NOP */
    /* NOP */
    /* 3c:7b6e */     /* NOP */
    /* NOP */
    /* 3c:7b6f */     /* NOP */
    /* NOP */
    /* 3c:7b70 */     /* NOP */
    /* NOP */
    /* 3c:7b71 */     /* NOP */
    /* NOP */
    /* 3c:7b72 */     /* NOP */
    /* NOP */
    /* 3c:7b73 */     /* NOP */
    /* NOP */
    /* 3c:7b74 */     /* NOP */
    /* NOP */
    /* 3c:7b75 */     /* NOP */
    /* NOP */
    /* 3c:7b76 */     /* NOP */
    /* NOP */
    /* 3c:7b77 */     /* NOP */
    /* NOP */
    /* 3c:7b78 */     /* NOP */
    /* NOP */
    /* 3c:7b79 */     /* NOP */
    /* NOP */
    /* 3c:7b7a */     /* NOP */
    /* NOP */
    /* 3c:7b7b */     /* NOP */
    /* NOP */
    /* 3c:7b7c */     /* NOP */
    /* NOP */
    /* 3c:7b7d */     /* NOP */
    /* NOP */
    /* 3c:7b7e */     /* NOP */
    /* NOP */
    /* 3c:7b7f */     /* NOP */
    /* NOP */
    /* 3c:7b80 */     /* NOP */
    /* NOP */
    /* 3c:7b81 */     /* NOP */
    /* NOP */
    /* 3c:7b82 */     /* NOP */
    /* NOP */
    /* 3c:7b83 */     /* NOP */
    /* NOP */
    /* 3c:7b84 */     /* NOP */
    /* NOP */
    /* 3c:7b85 */     /* NOP */
    /* NOP */
    /* 3c:7b86 */     /* NOP */
    /* NOP */
    /* 3c:7b87 */     /* NOP */
    /* NOP */
    /* 3c:7b88 */     /* NOP */
    /* NOP */
    /* 3c:7b89 */     /* NOP */
    /* NOP */
    /* 3c:7b8a */     /* NOP */
    /* NOP */
    /* 3c:7b8b */     /* NOP */
    /* NOP */
    /* 3c:7b8c */     /* NOP */
    /* NOP */
    /* 3c:7b8d */     /* NOP */
    /* NOP */
    /* 3c:7b8e */     /* NOP */
    /* NOP */
    /* 3c:7b8f */     /* NOP */
    /* NOP */
    /* 3c:7b90 */     /* NOP */
    /* NOP */
    /* 3c:7b91 */     /* NOP */
    /* NOP */
    /* 3c:7b92 */     /* NOP */
    /* NOP */
    /* 3c:7b93 */     /* NOP */
    /* NOP */
    /* 3c:7b94 */     /* NOP */
    /* NOP */
    /* 3c:7b95 */     /* NOP */
    /* NOP */
    /* 3c:7b96 */     /* NOP */
    /* NOP */
    /* 3c:7b97 */     /* NOP */
    /* NOP */
    /* 3c:7b98 */     /* NOP */
    /* NOP */
    /* 3c:7b99 */     /* NOP */
    /* NOP */
    /* 3c:7b9a */     /* NOP */
    /* NOP */
    /* 3c:7b9b */     /* NOP */
    /* NOP */
    /* 3c:7b9c */     /* NOP */
    /* NOP */
    /* 3c:7b9d */     /* NOP */
    /* NOP */
    /* 3c:7b9e */     /* NOP */
    /* NOP */
    /* 3c:7b9f */     /* NOP */
    /* NOP */
    /* 3c:7ba0 */     /* NOP */
    /* NOP */
    /* 3c:7ba1 */     /* NOP */
    /* NOP */
    /* 3c:7ba2 */     /* NOP */
    /* NOP */
    /* 3c:7ba3 */     /* NOP */
    /* NOP */
    /* 3c:7ba4 */     /* NOP */
    /* NOP */
    /* 3c:7ba5 */     /* NOP */
    /* NOP */
    /* 3c:7ba6 */     /* NOP */
    /* NOP */
    /* 3c:7ba7 */     /* NOP */
    /* NOP */
    /* 3c:7ba8 */     /* NOP */
    /* NOP */
    /* 3c:7ba9 */     /* NOP */
    /* NOP */
    /* 3c:7baa */     /* NOP */
    /* NOP */
    /* 3c:7bab */     /* NOP */
    /* NOP */
    /* 3c:7bac */     /* NOP */
    /* NOP */
    /* 3c:7bad */     /* NOP */
    /* NOP */
    /* 3c:7bae */     /* NOP */
    /* NOP */
    /* 3c:7baf */     /* NOP */
    /* NOP */
    /* 3c:7bb0 */     /* NOP */
    /* NOP */
    /* 3c:7bb1 */     /* NOP */
    /* NOP */
    /* 3c:7bb2 */     /* NOP */
    /* NOP */
    /* 3c:7bb3 */     /* NOP */
    /* NOP */
    /* 3c:7bb4 */     /* NOP */
    /* NOP */
    /* 3c:7bb5 */     /* NOP */
    /* NOP */
    /* 3c:7bb6 */     /* NOP */
    /* NOP */
    /* 3c:7bb7 */     /* NOP */
    /* NOP */
    /* 3c:7bb8 */     /* NOP */
    /* NOP */
    /* 3c:7bb9 */     /* NOP */
    /* NOP */
    /* 3c:7bba */     /* NOP */
    /* NOP */
    /* 3c:7bbb */     /* NOP */
    /* NOP */
    /* 3c:7bbc */     /* NOP */
    /* NOP */
    /* 3c:7bbd */     /* NOP */
    /* NOP */
    /* 3c:7bbe */     /* NOP */
    /* NOP */
    /* 3c:7bbf */     /* NOP */
    /* NOP */
    /* 3c:7bc0 */     /* NOP */
    /* NOP */
    /* 3c:7bc1 */     /* NOP */
    /* NOP */
    /* 3c:7bc2 */     /* NOP */
    /* NOP */
    /* 3c:7bc3 */     /* NOP */
    /* NOP */
    /* 3c:7bc4 */     /* NOP */
    /* NOP */
    /* 3c:7bc5 */     /* NOP */
    /* NOP */
    /* 3c:7bc6 */     /* NOP */
    /* NOP */
    /* 3c:7bc7 */     /* NOP */
    /* NOP */
    /* 3c:7bc8 */     /* NOP */
    /* NOP */
    /* 3c:7bc9 */     /* NOP */
    /* NOP */
    /* 3c:7bca */     /* NOP */
    /* NOP */
    /* 3c:7bcb */     /* NOP */
    /* NOP */
    /* 3c:7bcc */     /* NOP */
    /* NOP */
    /* 3c:7bcd */     /* NOP */
    /* NOP */
    /* 3c:7bce */     /* NOP */
    /* NOP */
    /* 3c:7bcf */     /* NOP */
    /* NOP */
    /* 3c:7bd0 */     /* NOP */
    /* NOP */
    /* 3c:7bd1 */     /* NOP */
    /* NOP */
    /* 3c:7bd2 */     /* NOP */
    /* NOP */
    /* 3c:7bd3 */     /* NOP */
    /* NOP */
    /* 3c:7bd4 */     /* NOP */
    /* NOP */
    /* 3c:7bd5 */     /* NOP */
    /* NOP */
    /* 3c:7bd6 */     /* NOP */
    /* NOP */
    /* 3c:7bd7 */     /* NOP */
    /* NOP */
    /* 3c:7bd8 */     /* NOP */
    /* NOP */
    /* 3c:7bd9 */     /* NOP */
    /* NOP */
    /* 3c:7bda */     /* NOP */
    /* NOP */
    /* 3c:7bdb */     /* NOP */
    /* NOP */
    /* 3c:7bdc */     /* NOP */
    /* NOP */
    /* 3c:7bdd */     /* NOP */
    /* NOP */
    /* 3c:7bde */     /* NOP */
    /* NOP */
    /* 3c:7bdf */     /* NOP */
    /* NOP */
    /* 3c:7be0 */     /* NOP */
    /* NOP */
    /* 3c:7be1 */     /* NOP */
    /* NOP */
    /* 3c:7be2 */     /* NOP */
    /* NOP */
    /* 3c:7be3 */     /* NOP */
    /* NOP */
    /* 3c:7be4 */     /* NOP */
    /* NOP */
    /* 3c:7be5 */     /* NOP */
    /* NOP */
    /* 3c:7be6 */     /* NOP */
    /* NOP */
    /* 3c:7be7 */     /* NOP */
    /* NOP */
    /* 3c:7be8 */     /* NOP */
    /* NOP */
    /* 3c:7be9 */     /* NOP */
    /* NOP */
    /* 3c:7bea */     /* NOP */
    /* NOP */
    /* 3c:7beb */     /* NOP */
    /* NOP */
    /* 3c:7bec */     /* NOP */
    /* NOP */
    /* 3c:7bed */     /* NOP */
    /* NOP */
    /* 3c:7bee */     /* NOP */
    /* NOP */
    /* 3c:7bef */     /* NOP */
    /* NOP */
    /* 3c:7bf0 */     /* NOP */
    /* NOP */
    /* 3c:7bf1 */     /* NOP */
    /* NOP */
    /* 3c:7bf2 */     /* NOP */
    /* NOP */
    /* 3c:7bf3 */     /* NOP */
    /* NOP */
    /* 3c:7bf4 */     /* NOP */
    /* NOP */
    /* 3c:7bf5 */     /* NOP */
    /* NOP */
    /* 3c:7bf6 */     /* NOP */
    /* NOP */
    /* 3c:7bf7 */     /* NOP */
    /* NOP */
    /* 3c:7bf8 */     /* NOP */
    /* NOP */
    /* 3c:7bf9 */     /* NOP */
    /* NOP */
    /* 3c:7bfa */     /* NOP */
    /* NOP */
    /* 3c:7bfb */     /* NOP */
    /* NOP */
    /* 3c:7bfc */     /* NOP */
    /* NOP */
    /* 3c:7bfd */     /* NOP */
    /* NOP */
    /* 3c:7bfe */     /* NOP */
    /* NOP */
    /* 3c:7bff */     /* NOP */
    /* NOP */
    /* 3c:7c00 */     /* NOP */
    /* NOP */
    /* 3c:7c01 */     /* NOP */
    /* NOP */
    /* 3c:7c02 */     /* NOP */
    /* NOP */
    /* 3c:7c03 */     /* NOP */
    /* NOP */
    /* 3c:7c04 */     /* NOP */
    /* NOP */
    /* 3c:7c05 */     /* NOP */
    /* NOP */
    /* 3c:7c06 */     /* NOP */
    /* NOP */
    /* 3c:7c07 */     /* NOP */
    /* NOP */
    /* 3c:7c08 */     /* NOP */
    /* NOP */
    /* 3c:7c09 */     /* NOP */
    /* NOP */
    /* 3c:7c0a */     /* NOP */
    /* NOP */
    /* 3c:7c0b */     /* NOP */
    /* NOP */
    /* 3c:7c0c */     /* NOP */
    /* NOP */
    /* 3c:7c0d */     /* NOP */
    /* NOP */
    /* 3c:7c0e */     /* NOP */
    /* NOP */
    /* 3c:7c0f */     /* NOP */
    /* NOP */
    /* 3c:7c10 */     /* NOP */
    /* NOP */
    /* 3c:7c11 */     /* NOP */
    /* NOP */
    /* 3c:7c12 */     /* NOP */
    /* NOP */
    /* 3c:7c13 */     /* NOP */
    /* NOP */
    /* 3c:7c14 */     /* NOP */
    /* NOP */
    /* 3c:7c15 */     /* NOP */
    /* NOP */
    /* 3c:7c16 */     /* NOP */
    /* NOP */
    /* 3c:7c17 */     /* NOP */
    /* NOP */
    /* 3c:7c18 */     /* NOP */
    /* NOP */
    /* 3c:7c19 */     /* NOP */
    /* NOP */
    /* 3c:7c1a */     /* NOP */
    /* NOP */
    /* 3c:7c1b */     /* NOP */
    /* NOP */
    /* 3c:7c1c */     /* NOP */
    /* NOP */
    /* 3c:7c1d */     /* NOP */
    /* NOP */
    /* 3c:7c1e */     /* NOP */
    /* NOP */
    /* 3c:7c1f */     /* NOP */
    /* NOP */
    /* 3c:7c20 */     /* NOP */
    /* NOP */
    /* 3c:7c21 */     /* NOP */
    /* NOP */
    /* 3c:7c22 */     /* NOP */
    /* NOP */
    /* 3c:7c23 */     /* NOP */
    /* NOP */
    /* 3c:7c24 */     /* NOP */
    /* NOP */
    /* 3c:7c25 */     /* NOP */
    /* NOP */
    /* 3c:7c26 */     /* NOP */
    /* NOP */
    /* 3c:7c27 */     /* NOP */
    /* NOP */
    /* 3c:7c28 */     /* NOP */
    /* NOP */
    /* 3c:7c29 */     /* NOP */
    /* NOP */
    /* 3c:7c2a */     /* NOP */
    /* NOP */
    /* 3c:7c2b */     /* NOP */
    /* NOP */
    /* 3c:7c2c */     /* NOP */
    /* NOP */
    /* 3c:7c2d */     /* NOP */
    /* NOP */
    /* 3c:7c2e */     /* NOP */
    /* NOP */
    /* 3c:7c2f */     /* NOP */
    /* NOP */
    /* 3c:7c30 */     /* NOP */
    /* NOP */
    /* 3c:7c31 */     /* NOP */
    /* NOP */
    /* 3c:7c32 */     /* NOP */
    /* NOP */
    /* 3c:7c33 */     /* NOP */
    /* NOP */
    /* 3c:7c34 */     /* NOP */
    /* NOP */
    /* 3c:7c35 */     /* NOP */
    /* NOP */
    /* 3c:7c36 */     /* NOP */
    /* NOP */
    /* 3c:7c37 */     /* NOP */
    /* NOP */
    /* 3c:7c38 */     /* NOP */
    /* NOP */
    /* 3c:7c39 */     /* NOP */
    /* NOP */
    /* 3c:7c3a */     /* NOP */
    /* NOP */
    /* 3c:7c3b */     /* NOP */
    /* NOP */
    /* 3c:7c3c */     /* NOP */
    /* NOP */
    /* 3c:7c3d */     /* NOP */
    /* NOP */
    /* 3c:7c3e */     /* NOP */
    /* NOP */
    /* 3c:7c3f */     /* NOP */
    /* NOP */
    /* 3c:7c40 */     /* NOP */
    /* NOP */
    /* 3c:7c41 */     /* NOP */
    /* NOP */
    /* 3c:7c42 */     /* NOP */
    /* NOP */
    /* 3c:7c43 */     /* NOP */
    /* NOP */
    /* 3c:7c44 */     /* NOP */
    /* NOP */
    /* 3c:7c45 */     /* NOP */
    /* NOP */
    /* 3c:7c46 */     /* NOP */
    /* NOP */
    /* 3c:7c47 */     /* NOP */
    /* NOP */
    /* 3c:7c48 */     /* NOP */
    /* NOP */
    /* 3c:7c49 */     /* NOP */
    /* NOP */
    /* 3c:7c4a */     /* NOP */
    /* NOP */
    /* 3c:7c4b */     /* NOP */
    /* NOP */
    /* 3c:7c4c */     /* NOP */
    /* NOP */
    /* 3c:7c4d */     /* NOP */
    /* NOP */
    /* 3c:7c4e */     /* NOP */
    /* NOP */
    /* 3c:7c4f */     /* NOP */
    /* NOP */
    /* 3c:7c50 */     /* NOP */
    /* NOP */
    /* 3c:7c51 */     /* NOP */
    /* NOP */
    /* 3c:7c52 */     /* NOP */
    /* NOP */
    /* 3c:7c53 */     /* NOP */
    /* NOP */
    /* 3c:7c54 */     /* NOP */
    /* NOP */
    /* 3c:7c55 */     /* NOP */
    /* NOP */
    /* 3c:7c56 */     /* NOP */
    /* NOP */
    /* 3c:7c57 */     /* NOP */
    /* NOP */
    /* 3c:7c58 */     /* NOP */
    /* NOP */
    /* 3c:7c59 */     /* NOP */
    /* NOP */
    /* 3c:7c5a */     /* NOP */
    /* NOP */
    /* 3c:7c5b */     /* NOP */
    /* NOP */
    /* 3c:7c5c */     /* NOP */
    /* NOP */
    /* 3c:7c5d */     /* NOP */
    /* NOP */
    /* 3c:7c5e */     /* NOP */
    /* NOP */
    /* 3c:7c5f */     /* NOP */
    /* NOP */
    /* 3c:7c60 */     /* NOP */
    /* NOP */
    /* 3c:7c61 */     /* NOP */
    /* NOP */
    /* 3c:7c62 */     /* NOP */
    /* NOP */
    /* 3c:7c63 */     /* NOP */
    /* NOP */
    /* 3c:7c64 */     /* NOP */
    /* NOP */
    /* 3c:7c65 */     /* NOP */
    /* NOP */
    /* 3c:7c66 */     /* NOP */
    /* NOP */
    /* 3c:7c67 */     /* NOP */
    /* NOP */
    /* 3c:7c68 */     /* NOP */
    /* NOP */
    /* 3c:7c69 */     /* NOP */
    /* NOP */
    /* 3c:7c6a */     /* NOP */
    /* NOP */
    /* 3c:7c6b */     /* NOP */
    /* NOP */
    /* 3c:7c6c */     /* NOP */
    /* NOP */
    /* 3c:7c6d */     /* NOP */
    /* NOP */
    /* 3c:7c6e */     /* NOP */
    /* NOP */
    /* 3c:7c6f */     /* NOP */
    /* NOP */
    /* 3c:7c70 */     /* NOP */
    /* NOP */
    /* 3c:7c71 */     /* NOP */
    /* NOP */
    /* 3c:7c72 */     /* NOP */
    /* NOP */
    /* 3c:7c73 */     /* NOP */
    /* NOP */
    /* 3c:7c74 */     /* NOP */
    /* NOP */
    /* 3c:7c75 */     /* NOP */
    /* NOP */
    /* 3c:7c76 */     /* NOP */
    /* NOP */
    /* 3c:7c77 */     /* NOP */
    /* NOP */
    /* 3c:7c78 */     /* NOP */
    /* NOP */
    /* 3c:7c79 */     /* NOP */
    /* NOP */
    /* 3c:7c7a */     /* NOP */
    /* NOP */
    /* 3c:7c7b */     /* NOP */
    /* NOP */
    /* 3c:7c7c */     /* NOP */
    /* NOP */
    /* 3c:7c7d */     /* NOP */
    /* NOP */
    /* 3c:7c7e */     /* NOP */
    /* NOP */
    /* 3c:7c7f */     /* NOP */
    /* NOP */
    /* 3c:7c80 */     /* NOP */
    /* NOP */
    /* 3c:7c81 */     /* NOP */
    /* NOP */
    /* 3c:7c82 */     /* NOP */
    /* NOP */
    /* 3c:7c83 */     /* NOP */
    /* NOP */
    /* 3c:7c84 */     /* NOP */
    /* NOP */
    /* 3c:7c85 */     /* NOP */
    /* NOP */
    /* 3c:7c86 */     /* NOP */
    /* NOP */
    /* 3c:7c87 */     /* NOP */
    /* NOP */
    /* 3c:7c88 */     /* NOP */
    /* NOP */
    /* 3c:7c89 */     /* NOP */
    /* NOP */
    /* 3c:7c8a */     /* NOP */
    /* NOP */
    /* 3c:7c8b */     /* NOP */
    /* NOP */
    /* 3c:7c8c */     /* NOP */
    /* NOP */
    /* 3c:7c8d */     /* NOP */
    /* NOP */
    /* 3c:7c8e */     /* NOP */
    /* NOP */
    /* 3c:7c8f */     /* NOP */
    /* NOP */
    /* 3c:7c90 */     /* NOP */
    /* NOP */
    /* 3c:7c91 */     /* NOP */
    /* NOP */
    /* 3c:7c92 */     /* NOP */
    /* NOP */
    /* 3c:7c93 */     /* NOP */
    /* NOP */
    /* 3c:7c94 */     /* NOP */
    /* NOP */
    /* 3c:7c95 */     /* NOP */
    /* NOP */
    /* 3c:7c96 */     /* NOP */
    /* NOP */
    /* 3c:7c97 */     /* NOP */
    /* NOP */
    /* 3c:7c98 */     /* NOP */
    /* NOP */
    /* 3c:7c99 */     /* NOP */
    /* NOP */
    /* 3c:7c9a */     /* NOP */
    /* NOP */
    /* 3c:7c9b */     /* NOP */
    /* NOP */
    /* 3c:7c9c */     /* NOP */
    /* NOP */
    /* 3c:7c9d */     /* NOP */
    /* NOP */
    /* 3c:7c9e */     /* NOP */
    /* NOP */
    /* 3c:7c9f */     /* NOP */
    /* NOP */
    /* 3c:7ca0 */     /* NOP */
    /* NOP */
    /* 3c:7ca1 */     /* NOP */
    /* NOP */
    /* 3c:7ca2 */     /* NOP */
    /* NOP */
    /* 3c:7ca3 */     /* NOP */
    /* NOP */
    /* 3c:7ca4 */     /* NOP */
    /* NOP */
    /* 3c:7ca5 */     /* NOP */
    /* NOP */
    /* 3c:7ca6 */     /* NOP */
    /* NOP */
    /* 3c:7ca7 */     /* NOP */
    /* NOP */
    /* 3c:7ca8 */     /* NOP */
    /* NOP */
    /* 3c:7ca9 */     /* NOP */
    /* NOP */
    /* 3c:7caa */     /* NOP */
    /* NOP */
    /* 3c:7cab */     /* NOP */
    /* NOP */
    /* 3c:7cac */     /* NOP */
    /* NOP */
    /* 3c:7cad */     /* NOP */
    /* NOP */
    /* 3c:7cae */     /* NOP */
    /* NOP */
    /* 3c:7caf */     /* NOP */
    /* NOP */
    /* 3c:7cb0 */     /* NOP */
    /* NOP */
    /* 3c:7cb1 */     /* NOP */
    /* NOP */
    /* 3c:7cb2 */     /* NOP */
    /* NOP */
    /* 3c:7cb3 */     /* NOP */
    /* NOP */
    /* 3c:7cb4 */     /* NOP */
    /* NOP */
    /* 3c:7cb5 */     /* NOP */
    /* NOP */
    /* 3c:7cb6 */     /* NOP */
    /* NOP */
    /* 3c:7cb7 */     /* NOP */
    /* NOP */
    /* 3c:7cb8 */     /* NOP */
    /* NOP */
    /* 3c:7cb9 */     /* NOP */
    /* NOP */
    /* 3c:7cba */     /* NOP */
    /* NOP */
    /* 3c:7cbb */     /* NOP */
    /* NOP */
    /* 3c:7cbc */     /* NOP */
    /* NOP */
    /* 3c:7cbd */     /* NOP */
    /* NOP */
    /* 3c:7cbe */     /* NOP */
    /* NOP */
    /* 3c:7cbf */     /* NOP */
    /* NOP */
    /* 3c:7cc0 */     /* NOP */
    /* NOP */
    /* 3c:7cc1 */     /* NOP */
    /* NOP */
    /* 3c:7cc2 */     /* NOP */
    /* NOP */
    /* 3c:7cc3 */     /* NOP */
    /* NOP */
    /* 3c:7cc4 */     /* NOP */
    /* NOP */
    /* 3c:7cc5 */     /* NOP */
    /* NOP */
    /* 3c:7cc6 */     /* NOP */
    /* NOP */
    /* 3c:7cc7 */     /* NOP */
    /* NOP */
    /* 3c:7cc8 */     /* NOP */
    /* NOP */
    /* 3c:7cc9 */     /* NOP */
    /* NOP */
    /* 3c:7cca */     /* NOP */
    /* NOP */
    /* 3c:7ccb */     /* NOP */
    /* NOP */
    /* 3c:7ccc */     /* NOP */
    /* NOP */
    /* 3c:7ccd */     /* NOP */
    /* NOP */
    /* 3c:7cce */     /* NOP */
    /* NOP */
    /* 3c:7ccf */     /* NOP */
    /* NOP */
    /* 3c:7cd0 */     /* NOP */
    /* NOP */
    /* 3c:7cd1 */     /* NOP */
    /* NOP */
    /* 3c:7cd2 */     /* NOP */
    /* NOP */
    /* 3c:7cd3 */     /* NOP */
    /* NOP */
    /* 3c:7cd4 */     /* NOP */
    /* NOP */
    /* 3c:7cd5 */     /* NOP */
    /* NOP */
    /* 3c:7cd6 */     /* NOP */
    /* NOP */
    /* 3c:7cd7 */     /* NOP */
    /* NOP */
    /* 3c:7cd8 */     /* NOP */
    /* NOP */
    /* 3c:7cd9 */     /* NOP */
    /* NOP */
    /* 3c:7cda */     /* NOP */
    /* NOP */
    /* 3c:7cdb */     /* NOP */
    /* NOP */
    /* 3c:7cdc */     /* NOP */
    /* NOP */
    /* 3c:7cdd */     /* NOP */
    /* NOP */
    /* 3c:7cde */     /* NOP */
    /* NOP */
    /* 3c:7cdf */     /* NOP */
    /* NOP */
    /* 3c:7ce0 */     /* NOP */
    /* NOP */
    /* 3c:7ce1 */     /* NOP */
    /* NOP */
    /* 3c:7ce2 */     /* NOP */
    /* NOP */
    /* 3c:7ce3 */     /* NOP */
    /* NOP */
    /* 3c:7ce4 */     /* NOP */
    /* NOP */
    /* 3c:7ce5 */     /* NOP */
    /* NOP */
    /* 3c:7ce6 */     /* NOP */
    /* NOP */
    /* 3c:7ce7 */     /* NOP */
    /* NOP */
    /* 3c:7ce8 */     /* NOP */
    /* NOP */
    /* 3c:7ce9 */     /* NOP */
    /* NOP */
    /* 3c:7cea */     /* NOP */
    /* NOP */
    /* 3c:7ceb */     /* NOP */
    /* NOP */
    /* 3c:7cec */     /* NOP */
    /* NOP */
    /* 3c:7ced */     /* NOP */
    /* NOP */
    /* 3c:7cee */     /* NOP */
    /* NOP */
    /* 3c:7cef */     /* NOP */
    /* NOP */
    /* 3c:7cf0 */     /* NOP */
    /* NOP */
    /* 3c:7cf1 */     /* NOP */
    /* NOP */
    /* 3c:7cf2 */     /* NOP */
    /* NOP */
    /* 3c:7cf3 */     /* NOP */
    /* NOP */
    /* 3c:7cf4 */     /* NOP */
    /* NOP */
    /* 3c:7cf5 */     /* NOP */
    /* NOP */
    /* 3c:7cf6 */     /* NOP */
    /* NOP */
    /* 3c:7cf7 */     /* NOP */
    /* NOP */
    /* 3c:7cf8 */     /* NOP */
    /* NOP */
    /* 3c:7cf9 */     /* NOP */
    /* NOP */
    /* 3c:7cfa */     /* NOP */
    /* NOP */
    /* 3c:7cfb */     /* NOP */
    /* NOP */
    /* 3c:7cfc */     /* NOP */
    /* NOP */
    /* 3c:7cfd */     /* NOP */
    /* NOP */
    /* 3c:7cfe */     /* NOP */
    /* NOP */
    /* 3c:7cff */     /* NOP */
    /* NOP */
    /* 3c:7d00 */     /* NOP */
    /* NOP */
    /* 3c:7d01 */     /* NOP */
    /* NOP */
    /* 3c:7d02 */     /* NOP */
    /* NOP */
    /* 3c:7d03 */     /* NOP */
    /* NOP */
    /* 3c:7d04 */     /* NOP */
    /* NOP */
    /* 3c:7d05 */     /* NOP */
    /* NOP */
    /* 3c:7d06 */     /* NOP */
    /* NOP */
    /* 3c:7d07 */     /* NOP */
    /* NOP */
    /* 3c:7d08 */     /* NOP */
    /* NOP */
    /* 3c:7d09 */     /* NOP */
    /* NOP */
    /* 3c:7d0a */     /* NOP */
    /* NOP */
    /* 3c:7d0b */     /* NOP */
    /* NOP */
    /* 3c:7d0c */     /* NOP */
    /* NOP */
    /* 3c:7d0d */     /* NOP */
    /* NOP */
    /* 3c:7d0e */     /* NOP */
    /* NOP */
    /* 3c:7d0f */     /* NOP */
    /* NOP */
    /* 3c:7d10 */     /* NOP */
    /* NOP */
    /* 3c:7d11 */     /* NOP */
    /* NOP */
    /* 3c:7d12 */     /* NOP */
    /* NOP */
    /* 3c:7d13 */     /* NOP */
    /* NOP */
    /* 3c:7d14 */     /* NOP */
    /* NOP */
    /* 3c:7d15 */     /* NOP */
    /* NOP */
    /* 3c:7d16 */     /* NOP */
    /* NOP */
    /* 3c:7d17 */     /* NOP */
    /* NOP */
    /* 3c:7d18 */     /* NOP */
    /* NOP */
    /* 3c:7d19 */     /* NOP */
    /* NOP */
    /* 3c:7d1a */     /* NOP */
    /* NOP */
    /* 3c:7d1b */     /* NOP */
    /* NOP */
    /* 3c:7d1c */     /* NOP */
    /* NOP */
    /* 3c:7d1d */     /* NOP */
    /* NOP */
    /* 3c:7d1e */     /* NOP */
    /* NOP */
    /* 3c:7d1f */     /* NOP */
    /* NOP */
    /* 3c:7d20 */     /* NOP */
    /* NOP */
    /* 3c:7d21 */     /* NOP */
    /* NOP */
    /* 3c:7d22 */     /* NOP */
    /* NOP */
    /* 3c:7d23 */     /* NOP */
    /* NOP */
    /* 3c:7d24 */     /* NOP */
    /* NOP */
    /* 3c:7d25 */     /* NOP */
    /* NOP */
    /* 3c:7d26 */     /* NOP */
    /* NOP */
    /* 3c:7d27 */     /* NOP */
    /* NOP */
    /* 3c:7d28 */     /* NOP */
    /* NOP */
    /* 3c:7d29 */     /* NOP */
    /* NOP */
    /* 3c:7d2a */     /* NOP */
    /* NOP */
    /* 3c:7d2b */     /* NOP */
    /* NOP */
    /* 3c:7d2c */     /* NOP */
    /* NOP */
    /* 3c:7d2d */     /* NOP */
    /* NOP */
    /* 3c:7d2e */     /* NOP */
    /* NOP */
    /* 3c:7d2f */     /* NOP */
    /* NOP */
    /* 3c:7d30 */     /* NOP */
    /* NOP */
    /* 3c:7d31 */     /* NOP */
    /* NOP */
    /* 3c:7d32 */     /* NOP */
    /* NOP */
    /* 3c:7d33 */     /* NOP */
    /* NOP */
    /* 3c:7d34 */     /* NOP */
    /* NOP */
    /* 3c:7d35 */     /* NOP */
    /* NOP */
    /* 3c:7d36 */     /* NOP */
    /* NOP */
    /* 3c:7d37 */     /* NOP */
    /* NOP */
    /* 3c:7d38 */     /* NOP */
    /* NOP */
    /* 3c:7d39 */     /* NOP */
    /* NOP */
    /* 3c:7d3a */     /* NOP */
    /* NOP */
    /* 3c:7d3b */     /* NOP */
    /* NOP */
    /* 3c:7d3c */     /* NOP */
    /* NOP */
    /* 3c:7d3d */     /* NOP */
    /* NOP */
    /* 3c:7d3e */     /* NOP */
    /* NOP */
    /* 3c:7d3f */     /* NOP */
    /* NOP */
    /* 3c:7d40 */     /* NOP */
    /* NOP */
    /* 3c:7d41 */     /* NOP */
    /* NOP */
    /* 3c:7d42 */     /* NOP */
    /* NOP */
    /* 3c:7d43 */     /* NOP */
    /* NOP */
    /* 3c:7d44 */     /* NOP */
    /* NOP */
    /* 3c:7d45 */     /* NOP */
    /* NOP */
    /* 3c:7d46 */     /* NOP */
    /* NOP */
    /* 3c:7d47 */     /* NOP */
    /* NOP */
    /* 3c:7d48 */     /* NOP */
    /* NOP */
    /* 3c:7d49 */     /* NOP */
    /* NOP */
    /* 3c:7d4a */     /* NOP */
    /* NOP */
    /* 3c:7d4b */     /* NOP */
    /* NOP */
    /* 3c:7d4c */     /* NOP */
    /* NOP */
    /* 3c:7d4d */     /* NOP */
    /* NOP */
    /* 3c:7d4e */     /* NOP */
    /* NOP */
    /* 3c:7d4f */     /* NOP */
    /* NOP */
    /* 3c:7d50 */     /* NOP */
    /* NOP */
    /* 3c:7d51 */     /* NOP */
    /* NOP */
    /* 3c:7d52 */     /* NOP */
    /* NOP */
    /* 3c:7d53 */     /* NOP */
    /* NOP */
    /* 3c:7d54 */     /* NOP */
    /* NOP */
    /* 3c:7d55 */     /* NOP */
    /* NOP */
    /* 3c:7d56 */     /* NOP */
    /* NOP */
    /* 3c:7d57 */     /* NOP */
    /* NOP */
    /* 3c:7d58 */     /* NOP */
    /* NOP */
    /* 3c:7d59 */     /* NOP */
    /* NOP */
    /* 3c:7d5a */     /* NOP */
    /* NOP */
    /* 3c:7d5b */     /* NOP */
    /* NOP */
    /* 3c:7d5c */     /* NOP */
    /* NOP */
    /* 3c:7d5d */     /* NOP */
    /* NOP */
    /* 3c:7d5e */     /* NOP */
    /* NOP */
    /* 3c:7d5f */     /* NOP */
    /* NOP */
    /* 3c:7d60 */     /* NOP */
    /* NOP */
    /* 3c:7d61 */     /* NOP */
    /* NOP */
    /* 3c:7d62 */     /* NOP */
    /* NOP */
    /* 3c:7d63 */     /* NOP */
    /* NOP */
    /* 3c:7d64 */     /* NOP */
    /* NOP */
    /* 3c:7d65 */     /* NOP */
    /* NOP */
    /* 3c:7d66 */     /* NOP */
    /* NOP */
    /* 3c:7d67 */     /* NOP */
    /* NOP */
    /* 3c:7d68 */     /* NOP */
    /* NOP */
    /* 3c:7d69 */     /* NOP */
    /* NOP */
    /* 3c:7d6a */     /* NOP */
    /* NOP */
    /* 3c:7d6b */     /* NOP */
    /* NOP */
    /* 3c:7d6c */     /* NOP */
    /* NOP */
    /* 3c:7d6d */     /* NOP */
    /* NOP */
    /* 3c:7d6e */     /* NOP */
    /* NOP */
    /* 3c:7d6f */     /* NOP */
    /* NOP */
    /* 3c:7d70 */     /* NOP */
    /* NOP */
    /* 3c:7d71 */     /* NOP */
    /* NOP */
    /* 3c:7d72 */     /* NOP */
    /* NOP */
    /* 3c:7d73 */     /* NOP */
    /* NOP */
    /* 3c:7d74 */     /* NOP */
    /* NOP */
    /* 3c:7d75 */     /* NOP */
    /* NOP */
    /* 3c:7d76 */     /* NOP */
    /* NOP */
    /* 3c:7d77 */     /* NOP */
    /* NOP */
    /* 3c:7d78 */     /* NOP */
    /* NOP */
    /* 3c:7d79 */     /* NOP */
    /* NOP */
    /* 3c:7d7a */     /* NOP */
    /* NOP */
    /* 3c:7d7b */     /* NOP */
    /* NOP */
    /* 3c:7d7c */     /* NOP */
    /* NOP */
    /* 3c:7d7d */     /* NOP */
    /* NOP */
    /* 3c:7d7e */     /* NOP */
    /* NOP */
    /* 3c:7d7f */     /* NOP */
    /* NOP */
    /* 3c:7d80 */     /* NOP */
    /* NOP */
    /* 3c:7d81 */     /* NOP */
    /* NOP */
    /* 3c:7d82 */     /* NOP */
    /* NOP */
    /* 3c:7d83 */     /* NOP */
    /* NOP */
    /* 3c:7d84 */     /* NOP */
    /* NOP */
    /* 3c:7d85 */     /* NOP */
    /* NOP */
    /* 3c:7d86 */     /* NOP */
    /* NOP */
    /* 3c:7d87 */     /* NOP */
    /* NOP */
    /* 3c:7d88 */     /* NOP */
    /* NOP */
    /* 3c:7d89 */     /* NOP */
    /* NOP */
    /* 3c:7d8a */     /* NOP */
    /* NOP */
    /* 3c:7d8b */     /* NOP */
    /* NOP */
    /* 3c:7d8c */     /* NOP */
    /* NOP */
    /* 3c:7d8d */     /* NOP */
    /* NOP */
    /* 3c:7d8e */     /* NOP */
    /* NOP */
    /* 3c:7d8f */     /* NOP */
    /* NOP */
    /* 3c:7d90 */     /* NOP */
    /* NOP */
    /* 3c:7d91 */     /* NOP */
    /* NOP */
    /* 3c:7d92 */     /* NOP */
    /* NOP */
    /* 3c:7d93 */     /* NOP */
    /* NOP */
    /* 3c:7d94 */     /* NOP */
    /* NOP */
    /* 3c:7d95 */     /* NOP */
    /* NOP */
    /* 3c:7d96 */     /* NOP */
    /* NOP */
    /* 3c:7d97 */     /* NOP */
    /* NOP */
    /* 3c:7d98 */     /* NOP */
    /* NOP */
    /* 3c:7d99 */     /* NOP */
    /* NOP */
    /* 3c:7d9a */     /* NOP */
    /* NOP */
    /* 3c:7d9b */     /* NOP */
    /* NOP */
    /* 3c:7d9c */     /* NOP */
    /* NOP */
    /* 3c:7d9d */     /* NOP */
    /* NOP */
    /* 3c:7d9e */     /* NOP */
    /* NOP */
    /* 3c:7d9f */     /* NOP */
    /* NOP */
    /* 3c:7da0 */     /* NOP */
    /* NOP */
    /* 3c:7da1 */     /* NOP */
    /* NOP */
    /* 3c:7da2 */     /* NOP */
    /* NOP */
    /* 3c:7da3 */     /* NOP */
    /* NOP */
    /* 3c:7da4 */     /* NOP */
    /* NOP */
    /* 3c:7da5 */     /* NOP */
    /* NOP */
    /* 3c:7da6 */     /* NOP */
    /* NOP */
    /* 3c:7da7 */     /* NOP */
    /* NOP */
    /* 3c:7da8 */     /* NOP */
    /* NOP */
    /* 3c:7da9 */     /* NOP */
    /* NOP */
    /* 3c:7daa */     /* NOP */
    /* NOP */
    /* 3c:7dab */     /* NOP */
    /* NOP */
    /* 3c:7dac */     /* NOP */
    /* NOP */
    /* 3c:7dad */     /* NOP */
    /* NOP */
    /* 3c:7dae */     /* NOP */
    /* NOP */
    /* 3c:7daf */     /* NOP */
    /* NOP */
    /* 3c:7db0 */     /* NOP */
    /* NOP */
    /* 3c:7db1 */     /* NOP */
    /* NOP */
    /* 3c:7db2 */     /* NOP */
    /* NOP */
    /* 3c:7db3 */     /* NOP */
    /* NOP */
    /* 3c:7db4 */     /* NOP */
    /* NOP */
    /* 3c:7db5 */     /* NOP */
    /* NOP */
    /* 3c:7db6 */     /* NOP */
    /* NOP */
    /* 3c:7db7 */     /* NOP */
    /* NOP */
    /* 3c:7db8 */     /* NOP */
    /* NOP */
    /* 3c:7db9 */     /* NOP */
    /* NOP */
    /* 3c:7dba */     /* NOP */
    /* NOP */
    /* 3c:7dbb */     /* NOP */
    /* NOP */
    /* 3c:7dbc */     /* NOP */
    /* NOP */
    /* 3c:7dbd */     /* NOP */
    /* NOP */
    /* 3c:7dbe */     /* NOP */
    /* NOP */
    /* 3c:7dbf */     /* NOP */
    /* NOP */
    /* 3c:7dc0 */     /* NOP */
    /* NOP */
    /* 3c:7dc1 */     /* NOP */
    /* NOP */
    /* 3c:7dc2 */     /* NOP */
    /* NOP */
    /* 3c:7dc3 */     /* NOP */
    /* NOP */
    /* 3c:7dc4 */     /* NOP */
    /* NOP */
    /* 3c:7dc5 */     /* NOP */
    /* NOP */
    /* 3c:7dc6 */     /* NOP */
    /* NOP */
    /* 3c:7dc7 */     /* NOP */
    /* NOP */
    /* 3c:7dc8 */     /* NOP */
    /* NOP */
    /* 3c:7dc9 */     /* NOP */
    /* NOP */
    /* 3c:7dca */     /* NOP */
    /* NOP */
    /* 3c:7dcb */     /* NOP */
    /* NOP */
    /* 3c:7dcc */     /* NOP */
    /* NOP */
    /* 3c:7dcd */     /* NOP */
    /* NOP */
    /* 3c:7dce */     /* NOP */
    /* NOP */
    /* 3c:7dcf */     /* NOP */
    /* NOP */
    /* 3c:7dd0 */     /* NOP */
    /* NOP */
    /* 3c:7dd1 */     /* NOP */
    /* NOP */
    /* 3c:7dd2 */     /* NOP */
    /* NOP */
    /* 3c:7dd3 */     /* NOP */
    /* NOP */
    /* 3c:7dd4 */     /* NOP */
    /* NOP */
    /* 3c:7dd5 */     /* NOP */
    /* NOP */
    /* 3c:7dd6 */     /* NOP */
    /* NOP */
    /* 3c:7dd7 */     /* NOP */
    /* NOP */
    /* 3c:7dd8 */     /* NOP */
    /* NOP */
    /* 3c:7dd9 */     /* NOP */
    /* NOP */
    /* 3c:7dda */     /* NOP */
    /* NOP */
    /* 3c:7ddb */     /* NOP */
    /* NOP */
    /* 3c:7ddc */     /* NOP */
    /* NOP */
    /* 3c:7ddd */     /* NOP */
    /* NOP */
    /* 3c:7dde */     /* NOP */
    /* NOP */
    /* 3c:7ddf */     /* NOP */
    /* NOP */
    /* 3c:7de0 */     /* NOP */
    /* NOP */
    /* 3c:7de1 */     /* NOP */
    /* NOP */
    /* 3c:7de2 */     /* NOP */
    /* NOP */
    /* 3c:7de3 */     /* NOP */
    /* NOP */
    /* 3c:7de4 */     /* NOP */
    /* NOP */
    /* 3c:7de5 */     /* NOP */
    /* NOP */
    /* 3c:7de6 */     /* NOP */
    /* NOP */
    /* 3c:7de7 */     /* NOP */
    /* NOP */
    /* 3c:7de8 */     /* NOP */
    /* NOP */
    /* 3c:7de9 */     /* NOP */
    /* NOP */
    /* 3c:7dea */     /* NOP */
    /* NOP */
    /* 3c:7deb */     /* NOP */
    /* NOP */
    /* 3c:7dec */     /* NOP */
    /* NOP */
    /* 3c:7ded */     /* NOP */
    /* NOP */
    /* 3c:7dee */     /* NOP */
    /* NOP */
    /* 3c:7def */     /* NOP */
    /* NOP */
    /* 3c:7df0 */     /* NOP */
    /* NOP */
    /* 3c:7df1 */     /* NOP */
    /* NOP */
    /* 3c:7df2 */     /* NOP */
    /* NOP */
    /* 3c:7df3 */     /* NOP */
    /* NOP */
    /* 3c:7df4 */     /* NOP */
    /* NOP */
    /* 3c:7df5 */     /* NOP */
    /* NOP */
    /* 3c:7df6 */     /* NOP */
    /* NOP */
    /* 3c:7df7 */     /* NOP */
    /* NOP */
    /* 3c:7df8 */     /* NOP */
    /* NOP */
    /* 3c:7df9 */     /* NOP */
    /* NOP */
    /* 3c:7dfa */     /* NOP */
    /* NOP */
    /* 3c:7dfb */     /* NOP */
    /* NOP */
    /* 3c:7dfc */     /* NOP */
    /* NOP */
    /* 3c:7dfd */     /* NOP */
    /* NOP */
    /* 3c:7dfe */     /* NOP */
    /* NOP */
    /* 3c:7dff */     /* NOP */
    ctx->pc = 0x7e00;
    gb_tick(ctx, 4316);
    if (ctx->stopped) return;
loc_7e00:
    /* NOP */
    /* 3c:7e00 */     /* NOP */
    /* NOP */
    /* 3c:7e01 */     /* NOP */
    /* NOP */
    /* 3c:7e02 */     /* NOP */
    /* NOP */
    /* 3c:7e03 */     /* NOP */
    /* NOP */
    /* 3c:7e04 */     /* NOP */
    /* NOP */
    /* 3c:7e05 */     /* NOP */
    /* NOP */
    /* 3c:7e06 */     /* NOP */
    /* NOP */
    /* 3c:7e07 */     /* NOP */
    /* NOP */
    /* 3c:7e08 */     /* NOP */
    /* NOP */
    /* 3c:7e09 */     /* NOP */
    /* NOP */
    /* 3c:7e0a */     /* NOP */
    /* NOP */
    /* 3c:7e0b */     /* NOP */
    /* NOP */
    /* 3c:7e0c */     /* NOP */
    /* NOP */
    /* 3c:7e0d */     /* NOP */
    /* NOP */
    /* 3c:7e0e */     /* NOP */
    /* NOP */
    /* 3c:7e0f */     /* NOP */
    /* NOP */
    /* 3c:7e10 */     /* NOP */
    /* NOP */
    /* 3c:7e11 */     /* NOP */
    /* NOP */
    /* 3c:7e12 */     /* NOP */
    /* NOP */
    /* 3c:7e13 */     /* NOP */
    /* NOP */
    /* 3c:7e14 */     /* NOP */
    /* NOP */
    /* 3c:7e15 */     /* NOP */
    /* NOP */
    /* 3c:7e16 */     /* NOP */
    /* NOP */
    /* 3c:7e17 */     /* NOP */
    /* NOP */
    /* 3c:7e18 */     /* NOP */
    /* NOP */
    /* 3c:7e19 */     /* NOP */
    /* NOP */
    /* 3c:7e1a */     /* NOP */
    /* NOP */
    /* 3c:7e1b */     /* NOP */
    /* NOP */
    /* 3c:7e1c */     /* NOP */
    /* NOP */
    /* 3c:7e1d */     /* NOP */
    /* NOP */
    /* 3c:7e1e */     /* NOP */
    /* NOP */
    /* 3c:7e1f */     /* NOP */
    /* NOP */
    /* 3c:7e20 */     /* NOP */
    /* NOP */
    /* 3c:7e21 */     /* NOP */
    /* NOP */
    /* 3c:7e22 */     /* NOP */
    /* NOP */
    /* 3c:7e23 */     /* NOP */
    /* NOP */
    /* 3c:7e24 */     /* NOP */
    /* NOP */
    /* 3c:7e25 */     /* NOP */
    /* NOP */
    /* 3c:7e26 */     /* NOP */
    /* NOP */
    /* 3c:7e27 */     /* NOP */
    /* NOP */
    /* 3c:7e28 */     /* NOP */
    /* NOP */
    /* 3c:7e29 */     /* NOP */
    /* NOP */
    /* 3c:7e2a */     /* NOP */
    /* NOP */
    /* 3c:7e2b */     /* NOP */
    /* NOP */
    /* 3c:7e2c */     /* NOP */
    /* NOP */
    /* 3c:7e2d */     /* NOP */
    /* NOP */
    /* 3c:7e2e */     /* NOP */
    /* NOP */
    /* 3c:7e2f */     /* NOP */
    /* NOP */
    /* 3c:7e30 */     /* NOP */
    /* NOP */
    /* 3c:7e31 */     /* NOP */
    /* NOP */
    /* 3c:7e32 */     /* NOP */
    /* NOP */
    /* 3c:7e33 */     /* NOP */
    /* NOP */
    /* 3c:7e34 */     /* NOP */
    /* NOP */
    /* 3c:7e35 */     /* NOP */
    /* NOP */
    /* 3c:7e36 */     /* NOP */
    /* NOP */
    /* 3c:7e37 */     /* NOP */
    /* NOP */
    /* 3c:7e38 */     /* NOP */
    /* NOP */
    /* 3c:7e39 */     /* NOP */
    /* NOP */
    /* 3c:7e3a */     /* NOP */
    /* NOP */
    /* 3c:7e3b */     /* NOP */
    /* NOP */
    /* 3c:7e3c */     /* NOP */
    /* NOP */
    /* 3c:7e3d */     /* NOP */
    /* NOP */
    /* 3c:7e3e */     /* NOP */
    /* NOP */
    /* 3c:7e3f */     /* NOP */
    /* NOP */
    /* 3c:7e40 */     /* NOP */
    /* NOP */
    /* 3c:7e41 */     /* NOP */
    /* NOP */
    /* 3c:7e42 */     /* NOP */
    /* NOP */
    /* 3c:7e43 */     /* NOP */
    /* NOP */
    /* 3c:7e44 */     /* NOP */
    /* NOP */
    /* 3c:7e45 */     /* NOP */
    /* NOP */
    /* 3c:7e46 */     /* NOP */
    /* NOP */
    /* 3c:7e47 */     /* NOP */
    /* NOP */
    /* 3c:7e48 */     /* NOP */
    /* NOP */
    /* 3c:7e49 */     /* NOP */
    /* NOP */
    /* 3c:7e4a */     /* NOP */
    /* NOP */
    /* 3c:7e4b */     /* NOP */
    /* NOP */
    /* 3c:7e4c */     /* NOP */
    /* NOP */
    /* 3c:7e4d */     /* NOP */
    /* NOP */
    /* 3c:7e4e */     /* NOP */
    /* NOP */
    /* 3c:7e4f */     /* NOP */
    /* NOP */
    /* 3c:7e50 */     /* NOP */
    /* NOP */
    /* 3c:7e51 */     /* NOP */
    /* NOP */
    /* 3c:7e52 */     /* NOP */
    /* NOP */
    /* 3c:7e53 */     /* NOP */
    /* NOP */
    /* 3c:7e54 */     /* NOP */
    /* NOP */
    /* 3c:7e55 */     /* NOP */
    /* NOP */
    /* 3c:7e56 */     /* NOP */
    /* NOP */
    /* 3c:7e57 */     /* NOP */
    /* NOP */
    /* 3c:7e58 */     /* NOP */
    /* NOP */
    /* 3c:7e59 */     /* NOP */
    /* NOP */
    /* 3c:7e5a */     /* NOP */
    /* NOP */
    /* 3c:7e5b */     /* NOP */
    /* NOP */
    /* 3c:7e5c */     /* NOP */
    /* NOP */
    /* 3c:7e5d */     /* NOP */
    /* NOP */
    /* 3c:7e5e */     /* NOP */
    /* NOP */
    /* 3c:7e5f */     /* NOP */
    /* NOP */
    /* 3c:7e60 */     /* NOP */
    /* NOP */
    /* 3c:7e61 */     /* NOP */
    /* NOP */
    /* 3c:7e62 */     /* NOP */
    /* NOP */
    /* 3c:7e63 */     /* NOP */
    /* NOP */
    /* 3c:7e64 */     /* NOP */
    /* NOP */
    /* 3c:7e65 */     /* NOP */
    /* NOP */
    /* 3c:7e66 */     /* NOP */
    /* NOP */
    /* 3c:7e67 */     /* NOP */
    /* NOP */
    /* 3c:7e68 */     /* NOP */
    /* NOP */
    /* 3c:7e69 */     /* NOP */
    /* NOP */
    /* 3c:7e6a */     /* NOP */
    /* NOP */
    /* 3c:7e6b */     /* NOP */
    /* NOP */
    /* 3c:7e6c */     /* NOP */
    /* NOP */
    /* 3c:7e6d */     /* NOP */
    /* NOP */
    /* 3c:7e6e */     /* NOP */
    /* NOP */
    /* 3c:7e6f */     /* NOP */
    /* NOP */
    /* 3c:7e70 */     /* NOP */
    /* NOP */
    /* 3c:7e71 */     /* NOP */
    /* NOP */
    /* 3c:7e72 */     /* NOP */
    /* NOP */
    /* 3c:7e73 */     /* NOP */
    /* NOP */
    /* 3c:7e74 */     /* NOP */
    /* NOP */
    /* 3c:7e75 */     /* NOP */
    /* NOP */
    /* 3c:7e76 */     /* NOP */
    /* NOP */
    /* 3c:7e77 */     /* NOP */
    /* NOP */
    /* 3c:7e78 */     /* NOP */
    /* NOP */
    /* 3c:7e79 */     /* NOP */
    /* NOP */
    /* 3c:7e7a */     /* NOP */
    /* NOP */
    /* 3c:7e7b */     /* NOP */
    /* NOP */
    /* 3c:7e7c */     /* NOP */
    /* NOP */
    /* 3c:7e7d */     /* NOP */
    /* NOP */
    /* 3c:7e7e */     /* NOP */
    /* NOP */
    /* 3c:7e7f */     /* NOP */
    /* NOP */
    /* 3c:7e80 */     /* NOP */
    /* NOP */
    /* 3c:7e81 */     /* NOP */
    /* NOP */
    /* 3c:7e82 */     /* NOP */
    /* NOP */
    /* 3c:7e83 */     /* NOP */
    /* NOP */
    /* 3c:7e84 */     /* NOP */
    /* NOP */
    /* 3c:7e85 */     /* NOP */
    /* NOP */
    /* 3c:7e86 */     /* NOP */
    /* NOP */
    /* 3c:7e87 */     /* NOP */
    /* NOP */
    /* 3c:7e88 */     /* NOP */
    /* NOP */
    /* 3c:7e89 */     /* NOP */
    /* NOP */
    /* 3c:7e8a */     /* NOP */
    /* NOP */
    /* 3c:7e8b */     /* NOP */
    /* NOP */
    /* 3c:7e8c */     /* NOP */
    /* NOP */
    /* 3c:7e8d */     /* NOP */
    /* NOP */
    /* 3c:7e8e */     /* NOP */
    /* NOP */
    /* 3c:7e8f */     /* NOP */
    /* NOP */
    /* 3c:7e90 */     /* NOP */
    /* NOP */
    /* 3c:7e91 */     /* NOP */
    /* NOP */
    /* 3c:7e92 */     /* NOP */
    /* NOP */
    /* 3c:7e93 */     /* NOP */
    /* NOP */
    /* 3c:7e94 */     /* NOP */
    /* NOP */
    /* 3c:7e95 */     /* NOP */
    /* NOP */
    /* 3c:7e96 */     /* NOP */
    /* NOP */
    /* 3c:7e97 */     /* NOP */
    /* NOP */
    /* 3c:7e98 */     /* NOP */
    /* NOP */
    /* 3c:7e99 */     /* NOP */
    /* NOP */
    /* 3c:7e9a */     /* NOP */
    /* NOP */
    /* 3c:7e9b */     /* NOP */
    /* NOP */
    /* 3c:7e9c */     /* NOP */
    /* NOP */
    /* 3c:7e9d */     /* NOP */
    /* NOP */
    /* 3c:7e9e */     /* NOP */
    /* NOP */
    /* 3c:7e9f */     /* NOP */
    /* NOP */
    /* 3c:7ea0 */     /* NOP */
    /* NOP */
    /* 3c:7ea1 */     /* NOP */
    /* NOP */
    /* 3c:7ea2 */     /* NOP */
    /* NOP */
    /* 3c:7ea3 */     /* NOP */
    /* NOP */
    /* 3c:7ea4 */     /* NOP */
    /* NOP */
    /* 3c:7ea5 */     /* NOP */
    /* NOP */
    /* 3c:7ea6 */     /* NOP */
    /* NOP */
    /* 3c:7ea7 */     /* NOP */
    /* NOP */
    /* 3c:7ea8 */     /* NOP */
    /* NOP */
    /* 3c:7ea9 */     /* NOP */
    /* NOP */
    /* 3c:7eaa */     /* NOP */
    /* NOP */
    /* 3c:7eab */     /* NOP */
    /* NOP */
    /* 3c:7eac */     /* NOP */
    /* NOP */
    /* 3c:7ead */     /* NOP */
    /* NOP */
    /* 3c:7eae */     /* NOP */
    /* NOP */
    /* 3c:7eaf */     /* NOP */
    /* NOP */
    /* 3c:7eb0 */     /* NOP */
    /* NOP */
    /* 3c:7eb1 */     /* NOP */
    /* NOP */
    /* 3c:7eb2 */     /* NOP */
    /* NOP */
    /* 3c:7eb3 */     /* NOP */
    /* NOP */
    /* 3c:7eb4 */     /* NOP */
    /* NOP */
    /* 3c:7eb5 */     /* NOP */
    /* NOP */
    /* 3c:7eb6 */     /* NOP */
    /* NOP */
    /* 3c:7eb7 */     /* NOP */
    /* NOP */
    /* 3c:7eb8 */     /* NOP */
    /* NOP */
    /* 3c:7eb9 */     /* NOP */
    /* NOP */
    /* 3c:7eba */     /* NOP */
    /* NOP */
    /* 3c:7ebb */     /* NOP */
    /* NOP */
    /* 3c:7ebc */     /* NOP */
    /* NOP */
    /* 3c:7ebd */     /* NOP */
    /* NOP */
    /* 3c:7ebe */     /* NOP */
    /* NOP */
    /* 3c:7ebf */     /* NOP */
    /* NOP */
    /* 3c:7ec0 */     /* NOP */
    /* NOP */
    /* 3c:7ec1 */     /* NOP */
    /* NOP */
    /* 3c:7ec2 */     /* NOP */
    /* NOP */
    /* 3c:7ec3 */     /* NOP */
    /* NOP */
    /* 3c:7ec4 */     /* NOP */
    /* NOP */
    /* 3c:7ec5 */     /* NOP */
    /* NOP */
    /* 3c:7ec6 */     /* NOP */
    /* NOP */
    /* 3c:7ec7 */     /* NOP */
    /* NOP */
    /* 3c:7ec8 */     /* NOP */
    ctx->pc = 0x7ec9;
    gb_tick(ctx, 804);
    if (ctx->stopped) return;
loc_7ec9:
    /* NOP */
    /* 3c:7ec9 */     /* NOP */
    /* NOP */
    /* 3c:7eca */     /* NOP */
    /* NOP */
    /* 3c:7ecb */     /* NOP */
    /* NOP */
    /* 3c:7ecc */     /* NOP */
    /* NOP */
    /* 3c:7ecd */     /* NOP */
    /* NOP */
    /* 3c:7ece */     /* NOP */
    /* NOP */
    /* 3c:7ecf */     /* NOP */
    /* NOP */
    /* 3c:7ed0 */     /* NOP */
    /* NOP */
    /* 3c:7ed1 */     /* NOP */
    /* NOP */
    /* 3c:7ed2 */     /* NOP */
    /* NOP */
    /* 3c:7ed3 */     /* NOP */
    /* NOP */
    /* 3c:7ed4 */     /* NOP */
    /* NOP */
    /* 3c:7ed5 */     /* NOP */
    /* NOP */
    /* 3c:7ed6 */     /* NOP */
    /* NOP */
    /* 3c:7ed7 */     /* NOP */
    /* NOP */
    /* 3c:7ed8 */     /* NOP */
    /* NOP */
    /* 3c:7ed9 */     /* NOP */
    /* NOP */
    /* 3c:7eda */     /* NOP */
    /* NOP */
    /* 3c:7edb */     /* NOP */
    /* NOP */
    /* 3c:7edc */     /* NOP */
    /* NOP */
    /* 3c:7edd */     /* NOP */
    /* NOP */
    /* 3c:7ede */     /* NOP */
    /* NOP */
    /* 3c:7edf */     /* NOP */
    /* NOP */
    /* 3c:7ee0 */     /* NOP */
    /* NOP */
    /* 3c:7ee1 */     /* NOP */
    /* NOP */
    /* 3c:7ee2 */     /* NOP */
    /* NOP */
    /* 3c:7ee3 */     /* NOP */
    /* NOP */
    /* 3c:7ee4 */     /* NOP */
    /* NOP */
    /* 3c:7ee5 */     /* NOP */
    /* NOP */
    /* 3c:7ee6 */     /* NOP */
    /* NOP */
    /* 3c:7ee7 */     /* NOP */
    /* NOP */
    /* 3c:7ee8 */     /* NOP */
    /* NOP */
    /* 3c:7ee9 */     /* NOP */
    /* NOP */
    /* 3c:7eea */     /* NOP */
    /* NOP */
    /* 3c:7eeb */     /* NOP */
    /* NOP */
    /* 3c:7eec */     /* NOP */
    /* NOP */
    /* 3c:7eed */     /* NOP */
    /* NOP */
    /* 3c:7eee */     /* NOP */
    /* NOP */
    /* 3c:7eef */     /* NOP */
    /* NOP */
    /* 3c:7ef0 */     /* NOP */
    /* NOP */
    /* 3c:7ef1 */     /* NOP */
    /* NOP */
    /* 3c:7ef2 */     /* NOP */
    /* NOP */
    /* 3c:7ef3 */     /* NOP */
    /* NOP */
    /* 3c:7ef4 */     /* NOP */
    /* NOP */
    /* 3c:7ef5 */     /* NOP */
    /* NOP */
    /* 3c:7ef6 */     /* NOP */
    /* NOP */
    /* 3c:7ef7 */     /* NOP */
    /* NOP */
    /* 3c:7ef8 */     /* NOP */
    /* NOP */
    /* 3c:7ef9 */     /* NOP */
    /* NOP */
    /* 3c:7efa */     /* NOP */
    /* NOP */
    /* 3c:7efb */     /* NOP */
    /* NOP */
    /* 3c:7efc */     /* NOP */
    /* NOP */
    /* 3c:7efd */     /* NOP */
    /* NOP */
    /* 3c:7efe */     /* NOP */
    /* NOP */
    /* 3c:7eff */     /* NOP */
    /* NOP */
    /* 3c:7f00 */     /* NOP */
    /* NOP */
    /* 3c:7f01 */     /* NOP */
    /* NOP */
    /* 3c:7f02 */     /* NOP */
    /* NOP */
    /* 3c:7f03 */     /* NOP */
    /* NOP */
    /* 3c:7f04 */     /* NOP */
    /* NOP */
    /* 3c:7f05 */     /* NOP */
    /* NOP */
    /* 3c:7f06 */     /* NOP */
    /* NOP */
    /* 3c:7f07 */     /* NOP */
    /* NOP */
    /* 3c:7f08 */     /* NOP */
    /* NOP */
    /* 3c:7f09 */     /* NOP */
    /* NOP */
    /* 3c:7f0a */     /* NOP */
    /* NOP */
    /* 3c:7f0b */     /* NOP */
    /* NOP */
    /* 3c:7f0c */     /* NOP */
    /* NOP */
    /* 3c:7f0d */     /* NOP */
    /* NOP */
    /* 3c:7f0e */     /* NOP */
    /* NOP */
    /* 3c:7f0f */     /* NOP */
    /* NOP */
    /* 3c:7f10 */     /* NOP */
    /* NOP */
    /* 3c:7f11 */     /* NOP */
    /* NOP */
    /* 3c:7f12 */     /* NOP */
    /* NOP */
    /* 3c:7f13 */     /* NOP */
    /* NOP */
    /* 3c:7f14 */     /* NOP */
    /* NOP */
    /* 3c:7f15 */     /* NOP */
    /* NOP */
    /* 3c:7f16 */     /* NOP */
    /* NOP */
    /* 3c:7f17 */     /* NOP */
    /* NOP */
    /* 3c:7f18 */     /* NOP */
    /* NOP */
    /* 3c:7f19 */     /* NOP */
    /* NOP */
    /* 3c:7f1a */     /* NOP */
    /* NOP */
    /* 3c:7f1b */     /* NOP */
    /* NOP */
    /* 3c:7f1c */     /* NOP */
    /* NOP */
    /* 3c:7f1d */     /* NOP */
    /* NOP */
    /* 3c:7f1e */     /* NOP */
    /* NOP */
    /* 3c:7f1f */     /* NOP */
    /* NOP */
    /* 3c:7f20 */     /* NOP */
    /* NOP */
    /* 3c:7f21 */     /* NOP */
    /* NOP */
    /* 3c:7f22 */     /* NOP */
    /* NOP */
    /* 3c:7f23 */     /* NOP */
    /* NOP */
    /* 3c:7f24 */     /* NOP */
    /* NOP */
    /* 3c:7f25 */     /* NOP */
    /* NOP */
    /* 3c:7f26 */     /* NOP */
    /* NOP */
    /* 3c:7f27 */     /* NOP */
    /* NOP */
    /* 3c:7f28 */     /* NOP */
    /* NOP */
    /* 3c:7f29 */     /* NOP */
    /* NOP */
    /* 3c:7f2a */     /* NOP */
    /* NOP */
    /* 3c:7f2b */     /* NOP */
    /* NOP */
    /* 3c:7f2c */     /* NOP */
    /* NOP */
    /* 3c:7f2d */     /* NOP */
    /* NOP */
    /* 3c:7f2e */     /* NOP */
    /* NOP */
    /* 3c:7f2f */     /* NOP */
    /* NOP */
    /* 3c:7f30 */     /* NOP */
    /* NOP */
    /* 3c:7f31 */     /* NOP */
    /* NOP */
    /* 3c:7f32 */     /* NOP */
    /* NOP */
    /* 3c:7f33 */     /* NOP */
    /* NOP */
    /* 3c:7f34 */     /* NOP */
    /* NOP */
    /* 3c:7f35 */     /* NOP */
    /* NOP */
    /* 3c:7f36 */     /* NOP */
    /* NOP */
    /* 3c:7f37 */     /* NOP */
    /* NOP */
    /* 3c:7f38 */     /* NOP */
    /* NOP */
    /* 3c:7f39 */     /* NOP */
    /* NOP */
    /* 3c:7f3a */     /* NOP */
    /* NOP */
    /* 3c:7f3b */     /* NOP */
    /* NOP */
    /* 3c:7f3c */     /* NOP */
    /* NOP */
    /* 3c:7f3d */     /* NOP */
    /* NOP */
    /* 3c:7f3e */     /* NOP */
    /* NOP */
    /* 3c:7f3f */     /* NOP */
    /* NOP */
    /* 3c:7f40 */     /* NOP */
    /* NOP */
    /* 3c:7f41 */     /* NOP */
    /* NOP */
    /* 3c:7f42 */     /* NOP */
    /* NOP */
    /* 3c:7f43 */     /* NOP */
    /* NOP */
    /* 3c:7f44 */     /* NOP */
    /* NOP */
    /* 3c:7f45 */     /* NOP */
    /* NOP */
    /* 3c:7f46 */     /* NOP */
    /* NOP */
    /* 3c:7f47 */     /* NOP */
    /* NOP */
    /* 3c:7f48 */     /* NOP */
    /* NOP */
    /* 3c:7f49 */     /* NOP */
    /* NOP */
    /* 3c:7f4a */     /* NOP */
    /* NOP */
    /* 3c:7f4b */     /* NOP */
    /* NOP */
    /* 3c:7f4c */     /* NOP */
    /* NOP */
    /* 3c:7f4d */     /* NOP */
    /* NOP */
    /* 3c:7f4e */     /* NOP */
    /* NOP */
    /* 3c:7f4f */     /* NOP */
    /* NOP */
    /* 3c:7f50 */     /* NOP */
    /* NOP */
    /* 3c:7f51 */     /* NOP */
    /* NOP */
    /* 3c:7f52 */     /* NOP */
    /* NOP */
    /* 3c:7f53 */     /* NOP */
    /* NOP */
    /* 3c:7f54 */     /* NOP */
    /* NOP */
    /* 3c:7f55 */     /* NOP */
    /* NOP */
    /* 3c:7f56 */     /* NOP */
    /* NOP */
    /* 3c:7f57 */     /* NOP */
    /* NOP */
    /* 3c:7f58 */     /* NOP */
    /* NOP */
    /* 3c:7f59 */     /* NOP */
    /* NOP */
    /* 3c:7f5a */     /* NOP */
    /* NOP */
    /* 3c:7f5b */     /* NOP */
    /* NOP */
    /* 3c:7f5c */     /* NOP */
    /* NOP */
    /* 3c:7f5d */     /* NOP */
    /* NOP */
    /* 3c:7f5e */     /* NOP */
    /* NOP */
    /* 3c:7f5f */     /* NOP */
    /* NOP */
    /* 3c:7f60 */     /* NOP */
    /* NOP */
    /* 3c:7f61 */     /* NOP */
    /* NOP */
    /* 3c:7f62 */     /* NOP */
    /* NOP */
    /* 3c:7f63 */     /* NOP */
    /* NOP */
    /* 3c:7f64 */     /* NOP */
    /* NOP */
    /* 3c:7f65 */     /* NOP */
    /* NOP */
    /* 3c:7f66 */     /* NOP */
    /* NOP */
    /* 3c:7f67 */     /* NOP */
    /* NOP */
    /* 3c:7f68 */     /* NOP */
    /* NOP */
    /* 3c:7f69 */     /* NOP */
    /* NOP */
    /* 3c:7f6a */     /* NOP */
    /* NOP */
    /* 3c:7f6b */     /* NOP */
    /* NOP */
    /* 3c:7f6c */     /* NOP */
    /* NOP */
    /* 3c:7f6d */     /* NOP */
    /* NOP */
    /* 3c:7f6e */     /* NOP */
    /* NOP */
    /* 3c:7f6f */     /* NOP */
    /* NOP */
    /* 3c:7f70 */     /* NOP */
    /* NOP */
    /* 3c:7f71 */     /* NOP */
    /* NOP */
    /* 3c:7f72 */     /* NOP */
    /* NOP */
    /* 3c:7f73 */     /* NOP */
    /* NOP */
    /* 3c:7f74 */     /* NOP */
    /* NOP */
    /* 3c:7f75 */     /* NOP */
    /* NOP */
    /* 3c:7f76 */     /* NOP */
    /* NOP */
    /* 3c:7f77 */     /* NOP */
    /* NOP */
    /* 3c:7f78 */     /* NOP */
    /* NOP */
    /* 3c:7f79 */     /* NOP */
    /* NOP */
    /* 3c:7f7a */     /* NOP */
    /* NOP */
    /* 3c:7f7b */     /* NOP */
    /* NOP */
    /* 3c:7f7c */     /* NOP */
    /* NOP */
    /* 3c:7f7d */     /* NOP */
    /* NOP */
    /* 3c:7f7e */     /* NOP */
    /* NOP */
    /* 3c:7f7f */     /* NOP */
    /* NOP */
    /* 3c:7f80 */     /* NOP */
    /* NOP */
    /* 3c:7f81 */     /* NOP */
    /* NOP */
    /* 3c:7f82 */     /* NOP */
    /* NOP */
    /* 3c:7f83 */     /* NOP */
    /* NOP */
    /* 3c:7f84 */     /* NOP */
    /* NOP */
    /* 3c:7f85 */     /* NOP */
    /* NOP */
    /* 3c:7f86 */     /* NOP */
    /* NOP */
    /* 3c:7f87 */     /* NOP */
    /* NOP */
    /* 3c:7f88 */     /* NOP */
    /* NOP */
    /* 3c:7f89 */     /* NOP */
    /* NOP */
    /* 3c:7f8a */     /* NOP */
    /* NOP */
    /* 3c:7f8b */     /* NOP */
    /* NOP */
    /* 3c:7f8c */     /* NOP */
    /* NOP */
    /* 3c:7f8d */     /* NOP */
    /* NOP */
    /* 3c:7f8e */     /* NOP */
    /* NOP */
    /* 3c:7f8f */     /* NOP */
    /* NOP */
    /* 3c:7f90 */     /* NOP */
    /* NOP */
    /* 3c:7f91 */     /* NOP */
    /* NOP */
    /* 3c:7f92 */     /* NOP */
    /* NOP */
    /* 3c:7f93 */     /* NOP */
    /* NOP */
    /* 3c:7f94 */     /* NOP */
    /* NOP */
    /* 3c:7f95 */     /* NOP */
    /* NOP */
    /* 3c:7f96 */     /* NOP */
    /* NOP */
    /* 3c:7f97 */     /* NOP */
    /* NOP */
    /* 3c:7f98 */     /* NOP */
    /* NOP */
    /* 3c:7f99 */     /* NOP */
    /* NOP */
    /* 3c:7f9a */     /* NOP */
    /* NOP */
    /* 3c:7f9b */     /* NOP */
    /* NOP */
    /* 3c:7f9c */     /* NOP */
    /* NOP */
    /* 3c:7f9d */     /* NOP */
    /* NOP */
    /* 3c:7f9e */     /* NOP */
    /* NOP */
    /* 3c:7f9f */     /* NOP */
    /* NOP */
    /* 3c:7fa0 */     /* NOP */
    /* NOP */
    /* 3c:7fa1 */     /* NOP */
    /* NOP */
    /* 3c:7fa2 */     /* NOP */
    /* NOP */
    /* 3c:7fa3 */     /* NOP */
    /* NOP */
    /* 3c:7fa4 */     /* NOP */
    /* NOP */
    /* 3c:7fa5 */     /* NOP */
    /* NOP */
    /* 3c:7fa6 */     /* NOP */
    /* NOP */
    /* 3c:7fa7 */     /* NOP */
    /* NOP */
    /* 3c:7fa8 */     /* NOP */
    /* NOP */
    /* 3c:7fa9 */     /* NOP */
    /* NOP */
    /* 3c:7faa */     /* NOP */
    /* NOP */
    /* 3c:7fab */     /* NOP */
    /* NOP */
    /* 3c:7fac */     /* NOP */
    /* NOP */
    /* 3c:7fad */     /* NOP */
    /* NOP */
    /* 3c:7fae */     /* NOP */
    /* NOP */
    /* 3c:7faf */     /* NOP */
    /* NOP */
    /* 3c:7fb0 */     /* NOP */
    /* NOP */
    /* 3c:7fb1 */     /* NOP */
    /* NOP */
    /* 3c:7fb2 */     /* NOP */
    /* NOP */
    /* 3c:7fb3 */     /* NOP */
    /* NOP */
    /* 3c:7fb4 */     /* NOP */
    /* NOP */
    /* 3c:7fb5 */     /* NOP */
    /* NOP */
    /* 3c:7fb6 */     /* NOP */
    /* NOP */
    /* 3c:7fb7 */     /* NOP */
    /* NOP */
    /* 3c:7fb8 */     /* NOP */
    /* NOP */
    /* 3c:7fb9 */     /* NOP */
    /* NOP */
    /* 3c:7fba */     /* NOP */
    /* NOP */
    /* 3c:7fbb */     /* NOP */
    /* NOP */
    /* 3c:7fbc */     /* NOP */
    /* NOP */
    /* 3c:7fbd */     /* NOP */
    /* NOP */
    /* 3c:7fbe */     /* NOP */
    /* NOP */
    /* 3c:7fbf */     /* NOP */
    /* NOP */
    /* 3c:7fc0 */     /* NOP */
    /* NOP */
    /* 3c:7fc1 */     /* NOP */
    /* NOP */
    /* 3c:7fc2 */     /* NOP */
    /* NOP */
    /* 3c:7fc3 */     /* NOP */
    /* NOP */
    /* 3c:7fc4 */     /* NOP */
    /* NOP */
    /* 3c:7fc5 */     /* NOP */
    /* NOP */
    /* 3c:7fc6 */     /* NOP */
    /* NOP */
    /* 3c:7fc7 */     /* NOP */
    /* NOP */
    /* 3c:7fc8 */     /* NOP */
    /* NOP */
    /* 3c:7fc9 */     /* NOP */
    /* NOP */
    /* 3c:7fca */     /* NOP */
    /* NOP */
    /* 3c:7fcb */     /* NOP */
    /* NOP */
    /* 3c:7fcc */     /* NOP */
    /* NOP */
    /* 3c:7fcd */     /* NOP */
    /* NOP */
    /* 3c:7fce */     /* NOP */
    /* NOP */
    /* 3c:7fcf */     /* NOP */
    /* NOP */
    /* 3c:7fd0 */     /* NOP */
    /* NOP */
    /* 3c:7fd1 */     /* NOP */
    /* NOP */
    /* 3c:7fd2 */     /* NOP */
    /* NOP */
    /* 3c:7fd3 */     /* NOP */
    /* NOP */
    /* 3c:7fd4 */     /* NOP */
    /* NOP */
    /* 3c:7fd5 */     /* NOP */
    /* NOP */
    /* 3c:7fd6 */     /* NOP */
    /* NOP */
    /* 3c:7fd7 */     /* NOP */
    /* NOP */
    /* 3c:7fd8 */     /* NOP */
    /* NOP */
    /* 3c:7fd9 */     /* NOP */
    /* NOP */
    /* 3c:7fda */     /* NOP */
    /* NOP */
    /* 3c:7fdb */     /* NOP */
    /* NOP */
    /* 3c:7fdc */     /* NOP */
    /* NOP */
    /* 3c:7fdd */     /* NOP */
    /* NOP */
    /* 3c:7fde */     /* NOP */
    /* NOP */
    /* 3c:7fdf */     /* NOP */
    /* NOP */
    /* 3c:7fe0 */     /* NOP */
    /* NOP */
    /* 3c:7fe1 */     /* NOP */
    /* NOP */
    /* 3c:7fe2 */     /* NOP */
    /* NOP */
    /* 3c:7fe3 */     /* NOP */
    /* NOP */
    /* 3c:7fe4 */     /* NOP */
    /* NOP */
    /* 3c:7fe5 */     /* NOP */
    /* NOP */
    /* 3c:7fe6 */     /* NOP */
    /* NOP */
    /* 3c:7fe7 */     /* NOP */
    /* NOP */
    /* 3c:7fe8 */     /* NOP */
    /* NOP */
    /* 3c:7fe9 */     /* NOP */
    /* NOP */
    /* 3c:7fea */     /* NOP */
    /* NOP */
    /* 3c:7feb */     /* NOP */
    /* NOP */
    /* 3c:7fec */     /* NOP */
    /* NOP */
    /* 3c:7fed */     /* NOP */
    /* NOP */
    /* 3c:7fee */     /* NOP */
    /* NOP */
    /* 3c:7fef */     /* NOP */
    /* NOP */
    /* 3c:7ff0 */     /* NOP */
    /* NOP */
    /* 3c:7ff1 */     /* NOP */
    /* NOP */
    /* 3c:7ff2 */     /* NOP */
    /* NOP */
    /* 3c:7ff3 */     /* NOP */
    /* NOP */
    /* 3c:7ff4 */     /* NOP */
    /* NOP */
    /* 3c:7ff5 */     /* NOP */
    /* NOP */
    /* 3c:7ff6 */     /* NOP */
    /* NOP */
    /* 3c:7ff7 */     /* NOP */
    /* NOP */
    /* 3c:7ff8 */     /* NOP */
    /* NOP */
    /* 3c:7ff9 */     /* NOP */
    /* NOP */
    /* 3c:7ffa */     /* NOP */
    /* NOP */
    /* 3c:7ffb */     /* NOP */
    /* NOP */
    /* 3c:7ffc */     /* NOP */
    /* NOP */
    /* 3c:7ffd */     /* NOP */
    /* NOP */
    /* 3c:7ffe */     /* NOP */
    /* NOP */
    /* 3c:7fff */     /* NOP */
    ctx->pc = 0x8000;
    gb_tick(ctx, 1244);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x8000 in bank 60 */
    return;
}

/* Function at 3c:6a22 */
void func_3c_6a22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a22: goto loc_6a22;
        case 0x6a26: goto loc_6a26;
        case 0x6a2c: goto loc_6a2c;
        case 0x6a32: goto loc_6a32;
        case 0x6a35: goto loc_6a35;
        case 0x6a3d: goto loc_6a3d;
        case 0x6a6b: goto loc_6a6b;
        case 0x6a71: goto loc_6a71;
        case 0x6a74: goto loc_6a74;
        case 0x6a76: goto loc_6a76;
        case 0x6a7c: goto loc_6a7c;
        case 0x6a7f: goto loc_6a7f;
        case 0x6a85: goto loc_6a85;
        case 0x6a8b: goto loc_6a8b;
        case 0x6a91: goto loc_6a91;
        case 0x6a97: goto loc_6a97;
        case 0x6a9d: goto loc_6a9d;
        case 0x6aa3: goto loc_6aa3;
        case 0x6aa9: goto loc_6aa9;
        case 0x6aaf: goto loc_6aaf;
        case 0x6ab5: goto loc_6ab5;
        case 0x6abb: goto loc_6abb;
        case 0x6ac1: goto loc_6ac1;
        case 0x6ac7: goto loc_6ac7;
        case 0x6acd: goto loc_6acd;
        case 0x6ad3: goto loc_6ad3;
        case 0x6ad9: goto loc_6ad9;
        case 0x6adf: goto loc_6adf;
        case 0x6ae5: goto loc_6ae5;
        case 0x6aeb: goto loc_6aeb;
        case 0x6af1: goto loc_6af1;
        case 0x6af7: goto loc_6af7;
        case 0x6afd: goto loc_6afd;
        case 0x6b03: goto loc_6b03;
        case 0x6b09: goto loc_6b09;
        case 0x6b0f: goto loc_6b0f;
        case 0x6b18: goto loc_6b18;
        case 0x6b21: goto loc_6b21;
        case 0x6b2a: goto loc_6b2a;
        case 0x6b30: goto loc_6b30;
        case 0x6b37: goto loc_6b37;
        case 0x6b41: goto loc_6b41;
        case 0x6b47: goto loc_6b47;
        case 0x6b4d: goto loc_6b4d;
        default: break;
    }

loc_6a22:
    /* LDH A,($FF00+$fe) */
    /* 3c:6a22 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3c:6a24 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3c:6a25 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6a26;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a26:
    /* LD BC,$001e */
    /* 3c:6a26 */     ctx->bc = 0x001e;
    /* CALL $6b92 */
    /* 3c:6a29 */     gb_push16(ctx, 0x6a2c);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a2c:
    /* LD HL,$6a12 */
    /* 3c:6a2c */     ctx->hl = 0x6a12;
    /* CALL $6b51 */
    /* 3c:6a2f */     gb_push16(ctx, 0x6a32);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a32:
    /* CALL $6b86 */
    /* 3c:6a32 */     gb_push16(ctx, 0x6a35);
    ctx->pc = 0x6b86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a35:
    /* LDH A,($FF00+$00) */
    /* 3c:6a35 */     ctx->a = gb_read8(ctx, 0xff00);
    /* AND $03 */
    /* 3c:6a37 */     gb_and8(ctx, 0x03);
    /* CP $03 */
    /* 3c:6a39 */     gb_cp8(ctx, 0x03);
    /* JR NZ,57 */
    /* 3c:6a3b */     if (!ctx->f_z) {
        ctx->pc = 0x6a76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a3d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a3d:
    /* LD A,$20 */
    /* 3c:6a3d */     ctx->a = 0x20;
    /* LDH ($FF00+$00),A */
    /* 3c:6a3f */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 3c:6a41 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a43 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,$30 */
    /* 3c:6a45 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 3c:6a47 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD A,$10 */
    /* 3c:6a49 */     ctx->a = 0x10;
    /* LDH ($FF00+$00),A */
    /* 3c:6a4b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 3c:6a4d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a4f */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a51 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a53 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a55 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a57 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD A,$30 */
    /* 3c:6a59 */     ctx->a = 0x30;
    /* LDH ($FF00+$00),A */
    /* 3c:6a5b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 3c:6a5d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a5f */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a61 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 3c:6a63 */     ctx->a = gb_read8(ctx, 0xff00);
    /* AND $03 */
    /* 3c:6a65 */     gb_and8(ctx, 0x03);
    /* CP $03 */
    /* 3c:6a67 */     gb_cp8(ctx, 0x03);
    /* JR NZ,11 */
    /* 3c:6a69 */     if (!ctx->f_z) {
        ctx->pc = 0x6a76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a6b;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_6a6b:
    /* LD HL,$6a02 */
    /* 3c:6a6b */     ctx->hl = 0x6a02;
    /* CALL $6b51 */
    /* 3c:6a6e */     gb_push16(ctx, 0x6a71);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a71:
    /* CALL $6b86 */
    /* 3c:6a71 */     gb_push16(ctx, 0x6a74);
    ctx->pc = 0x6b86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a74:
    /* SUB A */
    /* 3c:6a74 */     gb_sub8(ctx, ctx->a);
    /* RET */
    /* 3c:6a75 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_6a76:
    /* LD HL,$6a02 */
    /* 3c:6a76 */     ctx->hl = 0x6a02;
    /* CALL $6b51 */
    /* 3c:6a79 */     gb_push16(ctx, 0x6a7c);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a7c:
    /* CALL $6b86 */
    /* 3c:6a7c */     gb_push16(ctx, 0x6a7f);
    ctx->pc = 0x6b86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a7f:
    /* LD HL,$6860 */
    /* 3c:6a7f */     ctx->hl = 0x6860;
    /* CALL $6b51 */
    /* 3c:6a82 */     gb_push16(ctx, 0x6a85);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a85:
    /* LD BC,$0006 */
    /* 3c:6a85 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6a88 */     gb_push16(ctx, 0x6a8b);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a8b:
    /* LD HL,$6960 */
    /* 3c:6a8b */     ctx->hl = 0x6960;
    /* CALL $6b51 */
    /* 3c:6a8e */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a91:
    /* LD BC,$0006 */
    /* 3c:6a91 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6a94 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a97:
    /* LD HL,$6880 */
    /* 3c:6a97 */     ctx->hl = 0x6880;
    /* CALL $6b51 */
    /* 3c:6a9a */     gb_push16(ctx, 0x6a9d);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a9d:
    /* LD BC,$0006 */
    /* 3c:6a9d */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6aa0 */     gb_push16(ctx, 0x6aa3);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6aa3:
    /* LD HL,$6890 */
    /* 3c:6aa3 */     ctx->hl = 0x6890;
    /* CALL $6b51 */
    /* 3c:6aa6 */     gb_push16(ctx, 0x6aa9);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6aa9:
    /* LD BC,$0006 */
    /* 3c:6aa9 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6aac */     gb_push16(ctx, 0x6aaf);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6aaf:
    /* LD HL,$68a0 */
    /* 3c:6aaf */     ctx->hl = 0x68a0;
    /* CALL $6b51 */
    /* 3c:6ab2 */     gb_push16(ctx, 0x6ab5);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ab5:
    /* LD BC,$0006 */
    /* 3c:6ab5 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6ab8 */     gb_push16(ctx, 0x6abb);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6abb:
    /* LD HL,$68b0 */
    /* 3c:6abb */     ctx->hl = 0x68b0;
    /* CALL $6b51 */
    /* 3c:6abe */     gb_push16(ctx, 0x6ac1);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ac1:
    /* LD BC,$0006 */
    /* 3c:6ac1 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6ac4 */     gb_push16(ctx, 0x6ac7);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ac7:
    /* LD HL,$68c0 */
    /* 3c:6ac7 */     ctx->hl = 0x68c0;
    /* CALL $6b51 */
    /* 3c:6aca */     gb_push16(ctx, 0x6acd);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6acd:
    /* LD BC,$0006 */
    /* 3c:6acd */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6ad0 */     gb_push16(ctx, 0x6ad3);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ad3:
    /* LD HL,$68d0 */
    /* 3c:6ad3 */     ctx->hl = 0x68d0;
    /* CALL $6b51 */
    /* 3c:6ad6 */     gb_push16(ctx, 0x6ad9);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ad9:
    /* LD BC,$0006 */
    /* 3c:6ad9 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6adc */     gb_push16(ctx, 0x6adf);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6adf:
    /* LD HL,$68e0 */
    /* 3c:6adf */     ctx->hl = 0x68e0;
    /* CALL $6b51 */
    /* 3c:6ae2 */     gb_push16(ctx, 0x6ae5);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6ae5:
    /* LD BC,$0006 */
    /* 3c:6ae5 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6ae8 */     gb_push16(ctx, 0x6aeb);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6aeb:
    /* LD HL,$68f0 */
    /* 3c:6aeb */     ctx->hl = 0x68f0;
    /* CALL $6b51 */
    /* 3c:6aee */     gb_push16(ctx, 0x6af1);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6af1:
    /* LD BC,$0006 */
    /* 3c:6af1 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6af4 */     gb_push16(ctx, 0x6af7);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6af7:
    /* LD HL,$6900 */
    /* 3c:6af7 */     ctx->hl = 0x6900;
    /* CALL $6b51 */
    /* 3c:6afa */     gb_push16(ctx, 0x6afd);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6afd:
    /* LD BC,$0006 */
    /* 3c:6afd */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6b00 */     gb_push16(ctx, 0x6b03);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b03:
    /* LD HL,$6910 */
    /* 3c:6b03 */     ctx->hl = 0x6910;
    /* CALL $6b51 */
    /* 3c:6b06 */     gb_push16(ctx, 0x6b09);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b09:
    /* LD BC,$0006 */
    /* 3c:6b09 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6b0c */     gb_push16(ctx, 0x6b0f);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b0f:
    /* LD HL,$4000 */
    /* 3c:6b0f */     ctx->hl = 0x4000;
    /* LD DE,$6930 */
    /* 3c:6b12 */     ctx->de = 0x6930;
    /* CALL $6ba3 */
    /* 3c:6b15 */     gb_push16(ctx, 0x6b18);
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6b18:
    /* LD HL,$5000 */
    /* 3c:6b18 */     ctx->hl = 0x5000;
    /* LD DE,$6940 */
    /* 3c:6b1b */     ctx->de = 0x6940;
    /* CALL $6ba3 */
    /* 3c:6b1e */     gb_push16(ctx, 0x6b21);
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6b21:
    /* LD HL,$6000 */
    /* 3c:6b21 */     ctx->hl = 0x6000;
    /* LD DE,$6950 */
    /* 3c:6b24 */     ctx->de = 0x6950;
    /* CALL $6ba3 */
    /* 3c:6b27 */     gb_push16(ctx, 0x6b2a);
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6b2a:
    /* LD HL,$8000 */
    /* 3c:6b2a */     ctx->hl = 0x8000;
    /* LD BC,$2000 */
    /* 3c:6b2d */     ctx->bc = 0x2000;
    ctx->pc = 0x6b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b30:
    /* XOR A */
    /* 3c:6b30 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 3c:6b31 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3c:6b31 */     ctx->hl++;
    /* DEC BC */
    /* 3c:6b32 */     ctx->bc--;
    /* LD A,C */
    /* 3c:6b33 */     ctx->a = ctx->c;
    /* OR B */
    /* 3c:6b34 */     gb_or8(ctx, ctx->b);
    /* JR NZ,-7 */
    /* 3c:6b35 */     if (!ctx->f_z) {
        ctx->pc = 0x6b30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b37;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b37:
    /* LD A,$81 */
    /* 3c:6b37 */     ctx->a = 0x81;
    /* LDH ($FF00+$40),A */
    /* 3c:6b39 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD BC,$0006 */
    /* 3c:6b3b */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6b3e */     gb_push16(ctx, 0x6b41);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6b41:
    /* LD HL,$6870 */
    /* 3c:6b41 */     ctx->hl = 0x6870;
    /* CALL $6b51 */
    /* 3c:6b44 */     gb_push16(ctx, 0x6b47);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b47:
    /* LD BC,$0006 */
    /* 3c:6b47 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6b4a */     gb_push16(ctx, 0x6b4d);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b4d:
    /* XOR A */
    /* 3c:6b4d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 3c:6b4e */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 3c:6b50 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3c:6b51 */
void func_3c_6b51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b51: goto loc_6b51;
        case 0x6b55: goto loc_6b55;
        case 0x6b58: goto loc_6b58;
        case 0x6b60: goto loc_6b60;
        case 0x6b64: goto loc_6b64;
        case 0x6b6a: goto loc_6b6a;
        case 0x6b6c: goto loc_6b6c;
        case 0x6b75: goto loc_6b75;
        case 0x6b78: goto loc_6b78;
        case 0x6b81: goto loc_6b81;
        case 0x6b84: goto loc_6b84;
        default: break;
    }

loc_6b51:
    /* LD A,(HL) */
    /* 3c:6b51 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $07 */
    /* 3c:6b52 */     gb_and8(ctx, 0x07);
    /* RET Z */
    /* 3c:6b54 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b55;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b55:
    /* LD B,A */
    /* 3c:6b55 */     ctx->b = ctx->a;
    /* LD C,$00 */
    /* 3c:6b56 */     ctx->c = 0x00;
    ctx->pc = 0x6b58;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b58:
    /* PUSH BC */
    /* 3c:6b58 */     gb_push16(ctx, ctx->bc);
    /* XOR A */
    /* 3c:6b59 */     gb_xor8(ctx, ctx->a);
    /* LDH (C),A */
    /* 3c:6b5a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$30 */
    /* 3c:6b5b */     ctx->a = 0x30;
    /* LDH (C),A */
    /* 3c:6b5d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD B,$10 */
    /* 3c:6b5e */     ctx->b = 0x10;
    ctx->pc = 0x6b60;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6b60:
    /* LD E,$08 */
    /* 3c:6b60 */     ctx->e = 0x08;
    /* LD A,(HL+) */
    /* 3c:6b62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3c:6b62 */     ctx->hl++;
    /* LD D,A */
    /* 3c:6b63 */     ctx->d = ctx->a;
    ctx->pc = 0x6b64;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b64:
    /* BIT 0,D */
    /* 3c:6b64 */     gb_bit(ctx, 0, ctx->d);
    /* LD A,$10 */
    /* 3c:6b66 */     ctx->a = 0x10;
    /* JR NZ,2 */
    /* 3c:6b68 */     if (!ctx->f_z) {
        ctx->pc = 0x6b6c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b6a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b6a:
    /* LD A,$20 */
    /* 3c:6b6a */     ctx->a = 0x20;
    ctx->pc = 0x6b6c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b6c:
    /* LDH (C),A */
    /* 3c:6b6c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$30 */
    /* 3c:6b6d */     ctx->a = 0x30;
    /* LDH (C),A */
    /* 3c:6b6f */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RR r */
    /* 3c:6b70 */     ctx->d = gb_rr(ctx, ctx->d);
    /* DEC E */
    /* 3c:6b72 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-17 */
    /* 3c:6b73 */     if (!ctx->f_z) {
        ctx->pc = 0x6b64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b75;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b75:
    /* DEC B */
    /* 3c:6b75 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-24 */
    /* 3c:6b76 */     if (!ctx->f_z) {
        ctx->pc = 0x6b60;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b78;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b78:
    /* LD A,$20 */
    /* 3c:6b78 */     ctx->a = 0x20;
    /* LDH (C),A */
    /* 3c:6b7a */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD A,$30 */
    /* 3c:6b7b */     ctx->a = 0x30;
    /* LDH (C),A */
    /* 3c:6b7d */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* POP BC */
    /* 3c:6b7e */     ctx->bc = gb_pop16(ctx);
    /* DEC B */
    /* 3c:6b7f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RET Z */
    /* 3c:6b80 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6b81;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6b81:
    /* CALL $6b86 */
    /* 3c:6b81 */     gb_push16(ctx, 0x6b84);
    ctx->pc = 0x6b86;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b84:
    /* JR -46 */
    /* 3c:6b84 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b58; return;
}

/* Function at 3c:6b86 */
void func_3c_6b86(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b86: goto loc_6b86;
        case 0x6b89: goto loc_6b89;
        case 0x6b91: goto loc_6b91;
        default: break;
    }

loc_6b86:
    /* LD DE,$1b58 */
    /* 3c:6b86 */     ctx->de = 0x1b58;
    ctx->pc = 0x6b89;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b89:
    /* NOP */
    /* 3c:6b89 */     /* NOP */
    /* NOP */
    /* 3c:6b8a */     /* NOP */
    /* NOP */
    /* 3c:6b8b */     /* NOP */
    /* DEC DE */
    /* 3c:6b8c */     ctx->de--;
    /* LD A,D */
    /* 3c:6b8d */     ctx->a = ctx->d;
    /* OR E */
    /* 3c:6b8e */     gb_or8(ctx, ctx->e);
    /* JR NZ,-8 */
    /* 3c:6b8f */     if (!ctx->f_z) {
        ctx->pc = 0x6b89;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b91;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b91:
    /* RET */
    /* 3c:6b91 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3c:6b92 */
void func_3c_6b92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b92: goto loc_6b92;
        case 0x6b95: goto loc_6b95;
        case 0x6b9d: goto loc_6b9d;
        case 0x6ba2: goto loc_6ba2;
        default: break;
    }

loc_6b92:
    /* LD DE,$06d6 */
    /* 3c:6b92 */     ctx->de = 0x06d6;
    ctx->pc = 0x6b95;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b95:
    /* NOP */
    /* 3c:6b95 */     /* NOP */
    /* NOP */
    /* 3c:6b96 */     /* NOP */
    /* NOP */
    /* 3c:6b97 */     /* NOP */
    /* DEC DE */
    /* 3c:6b98 */     ctx->de--;
    /* LD A,D */
    /* 3c:6b99 */     ctx->a = ctx->d;
    /* OR E */
    /* 3c:6b9a */     gb_or8(ctx, ctx->e);
    /* JR NZ,-8 */
    /* 3c:6b9b */     if (!ctx->f_z) {
        ctx->pc = 0x6b95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b9d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b9d:
    /* DEC BC */
    /* 3c:6b9d */     ctx->bc--;
    /* LD A,B */
    /* 3c:6b9e */     ctx->a = ctx->b;
    /* OR C */
    /* 3c:6b9f */     gb_or8(ctx, ctx->c);
    /* JR NZ,-16 */
    /* 3c:6ba0 */     if (!ctx->f_z) {
        ctx->pc = 0x6b92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_6b92;
    } /* NZ */
    ctx->pc = 0x6ba2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ba2:
    /* RET */
    /* 3c:6ba2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3c:6ba3 */
void func_3c_6ba3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba3: goto loc_6ba3;
        case 0x6bb1: goto loc_6bb1;
        case 0x6bbb: goto loc_6bbb;
        case 0x6bbd: goto loc_6bbd;
        case 0x6bc2: goto loc_6bc2;
        case 0x6bc6: goto loc_6bc6;
        case 0x6bd0: goto loc_6bd0;
        case 0x6bd4: goto loc_6bd4;
        case 0x6bda: goto loc_6bda;
        default: break;
    }

loc_6ba3:
    /* PUSH DE */
    /* 3c:6ba3 */     gb_push16(ctx, ctx->de);
    /* LD A,$e4 */
    /* 3c:6ba4 */     ctx->a = 0xe4;
    /* LDH ($FF00+$47),A */
    /* 3c:6ba6 */     gb_write8(ctx, 0xff47, ctx->a);
    /* LD DE,$8800 */
    /* 3c:6ba8 */     ctx->de = 0x8800;
    /* LD BC,$1000 */
    /* 3c:6bab */     ctx->bc = 0x1000;
    /* CALL $290b */
    /* 3c:6bae */     gb_push16(ctx, 0x6bb1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6bb1:
    /* LD HL,$9800 */
    /* 3c:6bb1 */     ctx->hl = 0x9800;
    /* LD DE,$000c */
    /* 3c:6bb4 */     ctx->de = 0x000c;
    /* LD A,$80 */
    /* 3c:6bb7 */     ctx->a = 0x80;
    /* LD C,$0d */
    /* 3c:6bb9 */     ctx->c = 0x0d;
    ctx->pc = 0x6bbb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6bbb:
    /* LD B,$14 */
    /* 3c:6bbb */     ctx->b = 0x14;
    ctx->pc = 0x6bbd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6bbd:
    /* LD (HL+),A */
    /* 3c:6bbd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3c:6bbd */     ctx->hl++;
    /* INC A */
    /* 3c:6bbe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC B */
    /* 3c:6bbf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-5 */
    /* 3c:6bc0 */     if (!ctx->f_z) {
        ctx->pc = 0x6bbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bc2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6bc2:
    /* ADD HL,DE */
    /* 3c:6bc2 */     gb_add16(ctx, ctx->de);
    /* DEC C */
    /* 3c:6bc3 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-11 */
    /* 3c:6bc4 */     if (!ctx->f_z) {
        ctx->pc = 0x6bbb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bc6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6bc6:
    /* LD A,$81 */
    /* 3c:6bc6 */     ctx->a = 0x81;
    /* LDH ($FF00+$40),A */
    /* 3c:6bc8 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD BC,$0005 */
    /* 3c:6bca */     ctx->bc = 0x0005;
    /* CALL $6b92 */
    /* 3c:6bcd */     gb_push16(ctx, 0x6bd0);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6bd0:
    /* POP HL */
    /* 3c:6bd0 */     ctx->hl = gb_pop16(ctx);
    /* CALL $6b51 */
    /* 3c:6bd1 */     gb_push16(ctx, 0x6bd4);
    ctx->pc = 0x6b51;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6bd4:
    /* LD BC,$0006 */
    /* 3c:6bd4 */     ctx->bc = 0x0006;
    /* CALL $6b92 */
    /* 3c:6bd7 */     gb_push16(ctx, 0x6bda);
    ctx->pc = 0x6b92;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6bda:
    /* XOR A */
    /* 3c:6bda */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 3c:6bdb */     gb_write8(ctx, 0xff40, ctx->a);
    /* RET */
    /* 3c:6bdd */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3ca6 */
void func_3ca6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3ca6: goto loc_3ca6;
        case 0x3cac: goto loc_3cac;
        case 0x3cb3: goto loc_3cb3;
        case 0x3cba: goto loc_3cba;
        case 0x3cbf: goto loc_3cbf;
        case 0x3cc0: goto loc_3cc0;
        case 0x3cc7: goto loc_3cc7;
        case 0x3ccd: goto loc_3ccd;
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
loc_3c5a:
    /* LD A,($c123) */
    /* 3c5a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c5d */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c5e */     ctx->b = 0x00;
    /* LD A,$15 */
    /* 3c60 */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3c62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3c65 */     gb_push16(ctx, 0x3c68);
    ctx->pc = 0x795f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_3c68:
    /* CALL $7997 */
    /* 3c68 */     gb_push16(ctx, 0x3c6b);
    ctx->pc = 0x7997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c6b:
    /* JP $0818 */
    /* 3c6b */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3ca6:
    /* LD HL,$10cb */
    /* 3ca6 */     ctx->hl = 0x10cb;
    /* POP HL */
    /* 3ca9 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 3caa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 3cab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cab */     ctx->hl++;
    ctx->pc = 0x3cac;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3cac:
    /* LD (DE),A */
    /* 3cac */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3cad */     ctx->de++;
    /* LDH A,($FF00+$fe) */
    /* 3cae */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3cb0 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 3cb1 */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cb3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3cb3:
    /* LD A,($db95) */
    /* 3cb3 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 3cb6 */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 3cb8 */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3cba:
    /* LDH A,($FF00+$ed) */
    /* 3cba */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3cbc */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 3cbd */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cbf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cbf:
    /* LD A,(HL) */
    /* 3cbf */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3cc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3cc0:
    /* AND $f8 */
    /* 3cc0 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3cc2 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3cc4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR 6 */
    /* 3cc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x3ccd; return;
loc_3cc7:
    /* LD A,(HL+) */
    /* 3cc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cc7 */     ctx->hl++;
    /* LD HL,$ffed */
    /* 3cc8 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3ccb */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3ccc */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3ccd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3ccd:
    /* INC DE */
    /* 3ccd */     ctx->de++;
    /* JR -118 */
    /* 3cce */     gb_tick(ctx, 12);
    ctx->pc = 0x3c5a; return;
}

/* Function at 3cc1 */
void func_3cc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3cc1: goto loc_3cc1;
        case 0x3ccd: goto loc_3ccd;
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
loc_3c5a:
    /* LD A,($c123) */
    /* 3c5a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c5d */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c5e */     ctx->b = 0x00;
    /* LD A,$15 */
    /* 3c60 */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3c62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3c65 */     gb_push16(ctx, 0x3c68);
    ctx->pc = 0x795f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_3c68:
    /* CALL $7997 */
    /* 3c68 */     gb_push16(ctx, 0x3c6b);
    ctx->pc = 0x7997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c6b:
    /* JP $0818 */
    /* 3c6b */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3cc1:
    /* LD HL,SP+-10 */
    /* 3cc1 */     gb_ld_hl_sp_n(ctx, -10);
    /* INC B */
    /* 3cc3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 3cc4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR 6 */
    /* 3cc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x3ccd; return;
loc_3ccd:
    /* INC DE */
    /* 3ccd */     ctx->de++;
    /* JR -118 */
    /* 3cce */     gb_tick(ctx, 12);
    ctx->pc = 0x3c5a; return;
}

/* Function at 3ccf */
void func_3ccf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3ccf: goto loc_3ccf;
        case 0x3cd0: goto loc_3cd0;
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
loc_3c68:
    /* CALL $7997 */
    /* 3c68 */     gb_push16(ctx, 0x3c6b);
    ctx->pc = 0x7997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c6b:
    /* JP $0818 */
    /* 3c6b */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3ccf:
    /* ADC A,D */
    /* 3ccf */     gb_adc8(ctx, ctx->d);
    ctx->pc = 0x3cd0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3cd0:
    /* LD A,$15 */
    /* 3cd0 */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3cd2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JR -111 */
    /* 3cd5 */     gb_tick(ctx, 12);
    ctx->pc = 0x3c68; return;
}

/* Function at 3cd4 */
void func_3cd4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3cd4: goto loc_3cd4;
        case 0x3cd7: goto loc_3cd7;
        case 0x3ced: goto loc_3ced;
        case 0x3cf1: goto loc_3cf1;
        case 0x3cfa: goto loc_3cfa;
        case 0x3cfd: goto loc_3cfd;
        case 0x3d01: goto loc_3d01;
        case 0x3d02: goto loc_3d02;
        case 0x3d03: goto loc_3d03;
        case 0x3d04: goto loc_3d04;
        case 0x3d08: goto loc_3d08;
        case 0x3d13: goto loc_3d13;
        case 0x3d16: goto loc_3d16;
        case 0x3d1b: goto loc_3d1b;
        case 0x3d1e: goto loc_3d1e;
        case 0x3d1f: goto loc_3d1f;
        case 0x3d21: goto loc_3d21;
        case 0x3d28: goto loc_3d28;
        case 0x3d2b: goto loc_3d2b;
        case 0x3d30: goto loc_3d30;
        case 0x3d36: goto loc_3d36;
        case 0x3d38: goto loc_3d38;
        case 0x3d3a: goto loc_3d3a;
        case 0x3d3e: goto loc_3d3e;
        case 0x3d46: goto loc_3d46;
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
loc_3cd4:
    /* LD HL,$9118 */
    /* 3cd4 */     ctx->hl = 0x9118;
    ctx->pc = 0x3cd7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3cd7:
    /* PUSH HL */
    /* 3cd7 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c000 */
    /* 3cd8 */     ctx->hl = 0xc000;
    /* JR 16 */
    /* 3cdb */     gb_tick(ctx, 12);
    ctx->pc = 0x3ced; return;
loc_3ced:
    /* LD E,L */
    /* 3ced */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3cee */     ctx->d = ctx->h;
    /* POP HL */
    /* 3cef */     ctx->hl = gb_pop16(ctx);
    /* LD A,C */
    /* 3cf0 */     ctx->a = ctx->c;
    ctx->pc = 0x3cf1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cf1:
    /* LDH ($FF00+$d7),A */
    /* 3cf1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c123) */
    /* 3cf3 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3cf6 */     ctx->c = ctx->a;
    /* CALL $3d4e */
    /* 3cf7 */     gb_push16(ctx, 0x3cfa);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3cfa:
    /* LDH A,($FF00+$d7) */
    /* 3cfa */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD C,A */
    /* 3cfc */     ctx->c = ctx->a;
    ctx->pc = 0x3cfd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3cfd:
    /* LDH A,($FF00+$ec) */
    /* 3cfd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 3cff */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d00 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d01:
    /* INC HL */
    /* 3d01 */     ctx->hl++;
    ctx->pc = 0x3d02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d02:
    /* INC DE */
    /* 3d02 */     ctx->de++;
    ctx->pc = 0x3d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d03:
    /* PUSH BC */
    /* 3d03 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3d04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d04:
    /* LD A,($c155) */
    /* 3d04 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d08:
    /* LDH A,($FF00+$ee) */
    /* 3d08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 3d0a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3d0b */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d0d */     ctx->hl++;
    /* INC DE */
    /* 3d0e */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 3d0f */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3d11 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d12 */     ctx->hl++;
    ctx->pc = 0x3d13;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_3d13:
    /* PUSH AF */
    /* 3d13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 3d14 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d15 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d16:
    /* POP AF */
    /* 3d16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 3d17 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 3d19 */     if (!ctx->f_z) {
        ctx->pc = 0x3d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d1b:
    /* DEC DE */
    /* 3d1b */     ctx->de--;
    /* XOR A */
    /* 3d1c */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 3d1d */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d1e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d1e:
    /* INC DE */
    /* 3d1e */     ctx->de++;
    ctx->pc = 0x3d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d1f:
    /* POP BC */
    /* 3d1f */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 3d20 */     ctx->de++;
    ctx->pc = 0x3d21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d21:
    /* LDH A,($FF00+$ed) */
    /* 3d21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 3d23 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d24 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d25 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 3d26 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x3d28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3d28:
    /* AND A */
    /* 3d28 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 3d29 */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d2b:
    /* LDH A,($FF00+$ed) */
    /* 3d2b */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3d2d */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 3d2e */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3d30:
    /* LD A,(DE) */
    /* 3d30 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3d31 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3d33 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3d35 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d36:
    /* INC DE */
    /* 3d36 */     ctx->de++;
    /* DEC C */
    /* 3d37 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x3d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d38:
    /* JR NZ,-61 */
    /* 3d38 */     if (!ctx->f_z) {
        ctx->pc = 0x3cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d3a:
    /* LD A,($c123) */
    /* 3d3a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d3d */     ctx->c = ctx->a;
    ctx->pc = 0x3d3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d3e:
    /* LD A,$15 */
    /* 3d3e */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3d40 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3d43 */     gb_push16(ctx, 0x3d46);
    ctx->pc = 0x795f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d46:
    /* JP $0818 */
    /* 3d46 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3cdd */
void func_3cdd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3cdd: goto loc_3cdd;
        case 0x3ce2: goto loc_3ce2;
        case 0x3cec: goto loc_3cec;
        case 0x3ced: goto loc_3ced;
        case 0x3cf1: goto loc_3cf1;
        case 0x3cfa: goto loc_3cfa;
        case 0x3cfd: goto loc_3cfd;
        case 0x3d01: goto loc_3d01;
        case 0x3d02: goto loc_3d02;
        case 0x3d03: goto loc_3d03;
        case 0x3d04: goto loc_3d04;
        case 0x3d08: goto loc_3d08;
        case 0x3d13: goto loc_3d13;
        case 0x3d16: goto loc_3d16;
        case 0x3d1b: goto loc_3d1b;
        case 0x3d1e: goto loc_3d1e;
        case 0x3d1f: goto loc_3d1f;
        case 0x3d21: goto loc_3d21;
        case 0x3d28: goto loc_3d28;
        case 0x3d2b: goto loc_3d2b;
        case 0x3d30: goto loc_3d30;
        case 0x3d36: goto loc_3d36;
        case 0x3d38: goto loc_3d38;
        case 0x3d3a: goto loc_3d3a;
        case 0x3d3e: goto loc_3d3e;
        case 0x3d46: goto loc_3d46;
        case 0x3d49: goto loc_3d49;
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
loc_3cdd:
    /* LDH A,($FF00+$f1) */
    /* 3cdd */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 3cdf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,103 */
    /* 3ce0 */     if (ctx->f_z) {
        ctx->pc = 0x3d49;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ce2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3ce2:
    /* PUSH HL */
    /* 3ce2 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c3c0) */
    /* 3ce3 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 3ce6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3ce7 */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 3ce9 */     ctx->hl = 0xc030;
    ctx->pc = 0x3cec;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3cec:
    /* ADD HL,DE */
    /* 3cec */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ced:
    /* LD E,L */
    /* 3ced */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3cee */     ctx->d = ctx->h;
    /* POP HL */
    /* 3cef */     ctx->hl = gb_pop16(ctx);
    /* LD A,C */
    /* 3cf0 */     ctx->a = ctx->c;
    ctx->pc = 0x3cf1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cf1:
    /* LDH ($FF00+$d7),A */
    /* 3cf1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c123) */
    /* 3cf3 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3cf6 */     ctx->c = ctx->a;
    /* CALL $3d4e */
    /* 3cf7 */     gb_push16(ctx, 0x3cfa);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3cfa:
    /* LDH A,($FF00+$d7) */
    /* 3cfa */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD C,A */
    /* 3cfc */     ctx->c = ctx->a;
    ctx->pc = 0x3cfd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3cfd:
    /* LDH A,($FF00+$ec) */
    /* 3cfd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 3cff */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d00 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d01:
    /* INC HL */
    /* 3d01 */     ctx->hl++;
    ctx->pc = 0x3d02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d02:
    /* INC DE */
    /* 3d02 */     ctx->de++;
    ctx->pc = 0x3d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d03:
    /* PUSH BC */
    /* 3d03 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3d04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d04:
    /* LD A,($c155) */
    /* 3d04 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d08:
    /* LDH A,($FF00+$ee) */
    /* 3d08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 3d0a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3d0b */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d0d */     ctx->hl++;
    /* INC DE */
    /* 3d0e */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 3d0f */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3d11 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d12 */     ctx->hl++;
    ctx->pc = 0x3d13;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_3d13:
    /* PUSH AF */
    /* 3d13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 3d14 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d15 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d16:
    /* POP AF */
    /* 3d16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 3d17 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 3d19 */     if (!ctx->f_z) {
        ctx->pc = 0x3d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d1b:
    /* DEC DE */
    /* 3d1b */     ctx->de--;
    /* XOR A */
    /* 3d1c */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 3d1d */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d1e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d1e:
    /* INC DE */
    /* 3d1e */     ctx->de++;
    ctx->pc = 0x3d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d1f:
    /* POP BC */
    /* 3d1f */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 3d20 */     ctx->de++;
    ctx->pc = 0x3d21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d21:
    /* LDH A,($FF00+$ed) */
    /* 3d21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 3d23 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d24 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d25 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 3d26 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x3d28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3d28:
    /* AND A */
    /* 3d28 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 3d29 */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d2b:
    /* LDH A,($FF00+$ed) */
    /* 3d2b */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3d2d */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 3d2e */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3d30:
    /* LD A,(DE) */
    /* 3d30 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3d31 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3d33 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3d35 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d36:
    /* INC DE */
    /* 3d36 */     ctx->de++;
    /* DEC C */
    /* 3d37 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x3d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d38:
    /* JR NZ,-61 */
    /* 3d38 */     if (!ctx->f_z) {
        ctx->pc = 0x3cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d3a:
    /* LD A,($c123) */
    /* 3d3a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d3d */     ctx->c = ctx->a;
    ctx->pc = 0x3d3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d3e:
    /* LD A,$15 */
    /* 3d3e */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3d40 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3d43 */     gb_push16(ctx, 0x3d46);
    ctx->pc = 0x795f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d46:
    /* JP $0818 */
    /* 3d46 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3d49:
    /* LD A,($c123) */
    /* 3d49 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d4c */     ctx->c = ctx->a;
    /* RET */
    /* 3d4d */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 3cea */
void func_3cea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3c5a: goto loc_3c5a;
        case 0x3c68: goto loc_3c68;
        case 0x3c6b: goto loc_3c6b;
        case 0x3cac: goto loc_3cac;
        case 0x3cb3: goto loc_3cb3;
        case 0x3cba: goto loc_3cba;
        case 0x3cbf: goto loc_3cbf;
        case 0x3cc0: goto loc_3cc0;
        case 0x3cc7: goto loc_3cc7;
        case 0x3ccd: goto loc_3ccd;
        case 0x3cea: goto loc_3cea;
        case 0x3cec: goto loc_3cec;
        case 0x3ced: goto loc_3ced;
        case 0x3cf1: goto loc_3cf1;
        case 0x3cfa: goto loc_3cfa;
        case 0x3cfd: goto loc_3cfd;
        case 0x3d01: goto loc_3d01;
        case 0x3d02: goto loc_3d02;
        case 0x3d03: goto loc_3d03;
        case 0x3d04: goto loc_3d04;
        case 0x3d08: goto loc_3d08;
        case 0x3d13: goto loc_3d13;
        case 0x3d16: goto loc_3d16;
        case 0x3d1b: goto loc_3d1b;
        case 0x3d1e: goto loc_3d1e;
        case 0x3d1f: goto loc_3d1f;
        case 0x3d21: goto loc_3d21;
        case 0x3d28: goto loc_3d28;
        case 0x3d2b: goto loc_3d2b;
        case 0x3d30: goto loc_3d30;
        case 0x3d36: goto loc_3d36;
        case 0x3d38: goto loc_3d38;
        case 0x3d3a: goto loc_3d3a;
        case 0x3d3e: goto loc_3d3e;
        case 0x3d46: goto loc_3d46;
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
loc_3c5a:
    /* LD A,($c123) */
    /* 3c5a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3c5d */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3c5e */     ctx->b = 0x00;
    /* LD A,$15 */
    /* 3c60 */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3c62 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3c65 */     gb_push16(ctx, 0x3c68);
    ctx->pc = 0x795f;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_3c68:
    /* CALL $7997 */
    /* 3c68 */     gb_push16(ctx, 0x3c6b);
    ctx->pc = 0x7997;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3c6b:
    /* JP $0818 */
    /* 3c6b */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3cac:
    /* LD (DE),A */
    /* 3cac */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3cad */     ctx->de++;
    /* LDH A,($FF00+$fe) */
    /* 3cae */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3cb0 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 3cb1 */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cb3;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3cb3:
    /* LD A,($db95) */
    /* 3cb3 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 3cb6 */     gb_cp8(ctx, 0x01);
    /* JR Z,13 */
    /* 3cb8 */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cba;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3cba:
    /* LDH A,($FF00+$ed) */
    /* 3cba */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3cbc */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 3cbd */     if (ctx->f_z) {
        ctx->pc = 0x3cc7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3cbf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cbf:
    /* LD A,(HL) */
    /* 3cbf */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3cc0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3cc0:
    /* AND $f8 */
    /* 3cc0 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3cc2 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3cc4 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR 6 */
    /* 3cc5 */     gb_tick(ctx, 12);
    ctx->pc = 0x3ccd; return;
loc_3cc7:
    /* LD A,(HL+) */
    /* 3cc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3cc7 */     ctx->hl++;
    /* LD HL,$ffed */
    /* 3cc8 */     ctx->hl = 0xffed;
    /* XOR (HL) */
    /* 3ccb */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3ccc */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3ccd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3ccd:
    /* INC DE */
    /* 3ccd */     ctx->de++;
    /* JR -118 */
    /* 3cce */     gb_tick(ctx, 12);
    ctx->pc = 0x3c5a; return;
loc_3cea:
    /* JR NC,-64 */
    /* 3cea */     if (!ctx->f_c) {
        ctx->pc = 0x3cac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3cec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3cec:
    /* ADD HL,DE */
    /* 3cec */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ced:
    /* LD E,L */
    /* 3ced */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3cee */     ctx->d = ctx->h;
    /* POP HL */
    /* 3cef */     ctx->hl = gb_pop16(ctx);
    /* LD A,C */
    /* 3cf0 */     ctx->a = ctx->c;
    ctx->pc = 0x3cf1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cf1:
    /* LDH ($FF00+$d7),A */
    /* 3cf1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c123) */
    /* 3cf3 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3cf6 */     ctx->c = ctx->a;
    /* CALL $3d4e */
    /* 3cf7 */     gb_push16(ctx, 0x3cfa);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3cfa:
    /* LDH A,($FF00+$d7) */
    /* 3cfa */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD C,A */
    /* 3cfc */     ctx->c = ctx->a;
    ctx->pc = 0x3cfd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3cfd:
    /* LDH A,($FF00+$ec) */
    /* 3cfd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 3cff */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d00 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d01:
    /* INC HL */
    /* 3d01 */     ctx->hl++;
    ctx->pc = 0x3d02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d02:
    /* INC DE */
    /* 3d02 */     ctx->de++;
    ctx->pc = 0x3d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d03:
    /* PUSH BC */
    /* 3d03 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3d04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d04:
    /* LD A,($c155) */
    /* 3d04 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d08:
    /* LDH A,($FF00+$ee) */
    /* 3d08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 3d0a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3d0b */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d0d */     ctx->hl++;
    /* INC DE */
    /* 3d0e */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 3d0f */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3d11 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d12 */     ctx->hl++;
    ctx->pc = 0x3d13;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_3d13:
    /* PUSH AF */
    /* 3d13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 3d14 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d15 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d16:
    /* POP AF */
    /* 3d16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 3d17 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 3d19 */     if (!ctx->f_z) {
        ctx->pc = 0x3d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d1b:
    /* DEC DE */
    /* 3d1b */     ctx->de--;
    /* XOR A */
    /* 3d1c */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 3d1d */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d1e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d1e:
    /* INC DE */
    /* 3d1e */     ctx->de++;
    ctx->pc = 0x3d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d1f:
    /* POP BC */
    /* 3d1f */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 3d20 */     ctx->de++;
    ctx->pc = 0x3d21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d21:
    /* LDH A,($FF00+$ed) */
    /* 3d21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 3d23 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d24 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d25 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 3d26 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x3d28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3d28:
    /* AND A */
    /* 3d28 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 3d29 */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d2b:
    /* LDH A,($FF00+$ed) */
    /* 3d2b */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3d2d */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 3d2e */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3d30:
    /* LD A,(DE) */
    /* 3d30 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3d31 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3d33 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3d35 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d36:
    /* INC DE */
    /* 3d36 */     ctx->de++;
    /* DEC C */
    /* 3d37 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x3d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d38:
    /* JR NZ,-61 */
    /* 3d38 */     if (!ctx->f_z) {
        ctx->pc = 0x3cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d3a:
    /* LD A,($c123) */
    /* 3d3a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d3d */     ctx->c = ctx->a;
    ctx->pc = 0x3d3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d3e:
    /* LD A,$15 */
    /* 3d3e */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3d40 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3d43 */     gb_push16(ctx, 0x3d46);
    ctx->pc = 0x795f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d46:
    /* JP $0818 */
    /* 3d46 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3ceb */
void func_3ceb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3ceb: goto loc_3ceb;
        case 0x3cec: goto loc_3cec;
        case 0x3ced: goto loc_3ced;
        case 0x3cf1: goto loc_3cf1;
        case 0x3cfa: goto loc_3cfa;
        case 0x3cfd: goto loc_3cfd;
        case 0x3d01: goto loc_3d01;
        case 0x3d02: goto loc_3d02;
        case 0x3d03: goto loc_3d03;
        case 0x3d04: goto loc_3d04;
        case 0x3d08: goto loc_3d08;
        case 0x3d13: goto loc_3d13;
        case 0x3d16: goto loc_3d16;
        case 0x3d1b: goto loc_3d1b;
        case 0x3d1e: goto loc_3d1e;
        case 0x3d1f: goto loc_3d1f;
        case 0x3d21: goto loc_3d21;
        case 0x3d28: goto loc_3d28;
        case 0x3d2b: goto loc_3d2b;
        case 0x3d30: goto loc_3d30;
        case 0x3d36: goto loc_3d36;
        case 0x3d38: goto loc_3d38;
        case 0x3d3a: goto loc_3d3a;
        case 0x3d3e: goto loc_3d3e;
        case 0x3d46: goto loc_3d46;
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
loc_3ceb:
    /* RET NZ */
    /* 3ceb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3cec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3cec:
    /* ADD HL,DE */
    /* 3cec */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3ced;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ced:
    /* LD E,L */
    /* 3ced */     ctx->e = ctx->l;
    /* LD D,H */
    /* 3cee */     ctx->d = ctx->h;
    /* POP HL */
    /* 3cef */     ctx->hl = gb_pop16(ctx);
    /* LD A,C */
    /* 3cf0 */     ctx->a = ctx->c;
    ctx->pc = 0x3cf1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3cf1:
    /* LDH ($FF00+$d7),A */
    /* 3cf1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c123) */
    /* 3cf3 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3cf6 */     ctx->c = ctx->a;
    /* CALL $3d4e */
    /* 3cf7 */     gb_push16(ctx, 0x3cfa);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3cfa:
    /* LDH A,($FF00+$d7) */
    /* 3cfa */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD C,A */
    /* 3cfc */     ctx->c = ctx->a;
    ctx->pc = 0x3cfd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3cfd:
    /* LDH A,($FF00+$ec) */
    /* 3cfd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 3cff */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d00 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d01:
    /* INC HL */
    /* 3d01 */     ctx->hl++;
    ctx->pc = 0x3d02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d02:
    /* INC DE */
    /* 3d02 */     ctx->de++;
    ctx->pc = 0x3d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d03:
    /* PUSH BC */
    /* 3d03 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3d04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d04:
    /* LD A,($c155) */
    /* 3d04 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d08:
    /* LDH A,($FF00+$ee) */
    /* 3d08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 3d0a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3d0b */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d0d */     ctx->hl++;
    /* INC DE */
    /* 3d0e */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 3d0f */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3d11 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d12 */     ctx->hl++;
    ctx->pc = 0x3d13;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_3d13:
    /* PUSH AF */
    /* 3d13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 3d14 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d15 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d16:
    /* POP AF */
    /* 3d16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 3d17 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 3d19 */     if (!ctx->f_z) {
        ctx->pc = 0x3d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d1b:
    /* DEC DE */
    /* 3d1b */     ctx->de--;
    /* XOR A */
    /* 3d1c */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 3d1d */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d1e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d1e:
    /* INC DE */
    /* 3d1e */     ctx->de++;
    ctx->pc = 0x3d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d1f:
    /* POP BC */
    /* 3d1f */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 3d20 */     ctx->de++;
    ctx->pc = 0x3d21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d21:
    /* LDH A,($FF00+$ed) */
    /* 3d21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 3d23 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d24 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d25 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 3d26 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x3d28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3d28:
    /* AND A */
    /* 3d28 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 3d29 */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d2b:
    /* LDH A,($FF00+$ed) */
    /* 3d2b */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3d2d */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 3d2e */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3d30:
    /* LD A,(DE) */
    /* 3d30 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3d31 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3d33 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3d35 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d36:
    /* INC DE */
    /* 3d36 */     ctx->de++;
    /* DEC C */
    /* 3d37 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x3d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d38:
    /* JR NZ,-61 */
    /* 3d38 */     if (!ctx->f_z) {
        ctx->pc = 0x3cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d3a:
    /* LD A,($c123) */
    /* 3d3a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d3d */     ctx->c = ctx->a;
    ctx->pc = 0x3d3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d3e:
    /* LD A,$15 */
    /* 3d3e */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3d40 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3d43 */     gb_push16(ctx, 0x3d46);
    ctx->pc = 0x795f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d46:
    /* JP $0818 */
    /* 3d46 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3d05 */
void func_3d05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3cfd: goto loc_3cfd;
        case 0x3d01: goto loc_3d01;
        case 0x3d02: goto loc_3d02;
        case 0x3d03: goto loc_3d03;
        case 0x3d04: goto loc_3d04;
        case 0x3d05: goto loc_3d05;
        case 0x3d06: goto loc_3d06;
        case 0x3d08: goto loc_3d08;
        case 0x3d13: goto loc_3d13;
        case 0x3d16: goto loc_3d16;
        case 0x3d1b: goto loc_3d1b;
        case 0x3d1e: goto loc_3d1e;
        case 0x3d1f: goto loc_3d1f;
        case 0x3d21: goto loc_3d21;
        case 0x3d28: goto loc_3d28;
        case 0x3d2b: goto loc_3d2b;
        case 0x3d30: goto loc_3d30;
        case 0x3d36: goto loc_3d36;
        case 0x3d38: goto loc_3d38;
        case 0x3d3a: goto loc_3d3a;
        case 0x3d3e: goto loc_3d3e;
        case 0x3d46: goto loc_3d46;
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
loc_3cfd:
    /* LDH A,($FF00+$ec) */
    /* 3cfd */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 3cff */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d00 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d01:
    /* INC HL */
    /* 3d01 */     ctx->hl++;
    ctx->pc = 0x3d02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d02:
    /* INC DE */
    /* 3d02 */     ctx->de++;
    ctx->pc = 0x3d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d03:
    /* PUSH BC */
    /* 3d03 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x3d04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d04:
    /* LD A,($c155) */
    /* 3d04 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_3d08; /* fallthrough */
loc_3d05:
    /* LD D,L */
    /* 3d05 */     ctx->d = ctx->l;
    ctx->pc = 0x3d06;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3d06:
    /* POP BC */
    /* 3d06 */     ctx->bc = gb_pop16(ctx);
    /* LD C,A */
    /* 3d07 */     ctx->c = ctx->a;
    ctx->pc = 0x3d08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d08:
    /* LDH A,($FF00+$ee) */
    /* 3d08 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 3d0a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 3d0b */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d0c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d0d */     ctx->hl++;
    /* INC DE */
    /* 3d0e */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 3d0f */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 3d11 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 3d12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d12 */     ctx->hl++;
    ctx->pc = 0x3d13;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_3d13:
    /* PUSH AF */
    /* 3d13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 3d14 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d15 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d16;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d16:
    /* POP AF */
    /* 3d16 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 3d17 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 3d19 */     if (!ctx->f_z) {
        ctx->pc = 0x3d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d1b:
    /* DEC DE */
    /* 3d1b */     ctx->de--;
    /* XOR A */
    /* 3d1c */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 3d1d */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d1e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d1e:
    /* INC DE */
    /* 3d1e */     ctx->de++;
    ctx->pc = 0x3d1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d1f:
    /* POP BC */
    /* 3d1f */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 3d20 */     ctx->de++;
    ctx->pc = 0x3d21;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d21:
    /* LDH A,($FF00+$ed) */
    /* 3d21 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 3d23 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d24 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 3d25 */     ctx->hl++;
    /* LDH A,($FF00+$fe) */
    /* 3d26 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x3d28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_3d28:
    /* AND A */
    /* 3d28 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 3d29 */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d2b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d2b:
    /* LDH A,($FF00+$ed) */
    /* 3d2b */     ctx->a = gb_read8(ctx, 0xffed);
    /* AND A */
    /* 3d2d */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 3d2e */     if (ctx->f_z) {
        ctx->pc = 0x3d36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3d30:
    /* LD A,(DE) */
    /* 3d30 */     ctx->a = gb_read8(ctx, ctx->de);
    /* AND $f8 */
    /* 3d31 */     gb_and8(ctx, 0xf8);
    /* OR $04 */
    /* 3d33 */     gb_or8(ctx, 0x04);
    /* LD (DE),A */
    /* 3d35 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x3d36;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d36:
    /* INC DE */
    /* 3d36 */     ctx->de++;
    /* DEC C */
    /* 3d37 */     ctx->c = gb_dec8(ctx, ctx->c);
    ctx->pc = 0x3d38;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d38:
    /* JR NZ,-61 */
    /* 3d38 */     if (!ctx->f_z) {
        ctx->pc = 0x3cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3d3a:
    /* LD A,($c123) */
    /* 3d3a */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 3d3d */     ctx->c = ctx->a;
    ctx->pc = 0x3d3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3d3e:
    /* LD A,$15 */
    /* 3d3e */     ctx->a = 0x15;
    /* LD ($2100),A */
    /* 3d40 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $795f */
    /* 3d43 */     gb_push16(ctx, 0x3d46);
    ctx->pc = 0x795f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d46:
    /* JP $0818 */
    /* 3d46 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3d4e */
void func_3d4e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d4e: goto loc_3d4e;
        case 0x3d55: goto loc_3d55;
        case 0x3d5c: goto loc_3d5c;
        case 0x3d63: goto loc_3d63;
        case 0x3d6b: goto loc_3d6b;
        case 0x3d73: goto loc_3d73;
        case 0x3d74: goto loc_3d74;
        default: break;
    }

loc_3d4e:
    /* PUSH HL */
    /* 3d4e */     gb_push16(ctx, ctx->hl);
    /* LD A,($c124) */
    /* 3d4f */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 3d52 */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 3d53 */     if (ctx->f_z) {
        ctx->pc = 0x3d74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d55;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3d55:
    /* LDH A,($FF00+$ee) */
    /* 3d55 */     ctx->a = gb_read8(ctx, 0xffee);
    /* DEC A */
    /* 3d57 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $c0 */
    /* 3d58 */     gb_cp8(ctx, 0xc0);
    /* JR NC,23 */
    /* 3d5a */     if (!ctx->f_c) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3d5c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d5c:
    /* LDH A,($FF00+$ec) */
    /* 3d5c */     ctx->a = gb_read8(ctx, 0xffec);
    /* DEC A */
    /* 3d5e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $88 */
    /* 3d5f */     gb_cp8(ctx, 0x88);
    /* JR NC,16 */
    /* 3d61 */     if (!ctx->f_c) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3d63;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d63:
    /* LD HL,$c220 */
    /* 3d63 */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 3d66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 3d68 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 3d69 */     if (!ctx->f_z) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d6b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3d6b:
    /* LD HL,$c230 */
    /* 3d6b */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 3d6e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 3d70 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 3d71 */     if (ctx->f_z) {
        ctx->pc = 0x3d74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d73;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3d73:
    /* POP AF */
    /* 3d73 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3d74;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d74:
    /* POP HL */
    /* 3d74 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 3d75 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3d50 */
void func_3d50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d50: goto loc_3d50;
        case 0x3d55: goto loc_3d55;
        case 0x3d5c: goto loc_3d5c;
        case 0x3d63: goto loc_3d63;
        case 0x3d6b: goto loc_3d6b;
        case 0x3d73: goto loc_3d73;
        case 0x3d74: goto loc_3d74;
        default: break;
    }

loc_3d50:
    /* INC H */
    /* 3d50 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* POP BC */
    /* 3d51 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 3d52 */     gb_and8(ctx, ctx->a);
    /* JR Z,31 */
    /* 3d53 */     if (ctx->f_z) {
        ctx->pc = 0x3d74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d55;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d55:
    /* LDH A,($FF00+$ee) */
    /* 3d55 */     ctx->a = gb_read8(ctx, 0xffee);
    /* DEC A */
    /* 3d57 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $c0 */
    /* 3d58 */     gb_cp8(ctx, 0xc0);
    /* JR NC,23 */
    /* 3d5a */     if (!ctx->f_c) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3d5c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d5c:
    /* LDH A,($FF00+$ec) */
    /* 3d5c */     ctx->a = gb_read8(ctx, 0xffec);
    /* DEC A */
    /* 3d5e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $88 */
    /* 3d5f */     gb_cp8(ctx, 0x88);
    /* JR NC,16 */
    /* 3d61 */     if (!ctx->f_c) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3d63;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3d63:
    /* LD HL,$c220 */
    /* 3d63 */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 3d66 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 3d68 */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 3d69 */     if (!ctx->f_z) {
        ctx->pc = 0x3d73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d6b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3d6b:
    /* LD HL,$c230 */
    /* 3d6b */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 3d6e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 3d70 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 3d71 */     if (ctx->f_z) {
        ctx->pc = 0x3d74;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3d73;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3d73:
    /* POP AF */
    /* 3d73 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3d74;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d74:
    /* POP HL */
    /* 3d74 */     ctx->hl = gb_pop16(ctx);
    /* RET */
    /* 3d75 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 3d76 */
void func_3d76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d76: goto loc_3d76;
        case 0x3d7b: goto loc_3d7b;
        case 0x3d7e: goto loc_3d7e;
        default: break;
    }

loc_3d76:
    /* LD HL,$c240 */
    /* 3d76 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 3d79 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3d7a */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3d7b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d7b:
    /* LD HL,$c250 */
    /* 3d7b */     ctx->hl = 0xc250;
    ctx->pc = 0x3d7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d7e:
    /* ADD HL,BC */
    /* 3d7e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3d7f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 3d80 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3d77 */
void func_3d77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d77: goto loc_3d77;
        case 0x3d7b: goto loc_3d7b;
        case 0x3d7e: goto loc_3d7e;
        default: break;
    }

loc_3d77:
    /* LD B,B */
    /* 3d77 */     ctx->b = ctx->b;
    /* JP NZ,$7009 */
    /* 3d78 */     if (!ctx->f_z) {
        ctx->pc = 0x7009;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d7b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3d7b:
    /* LD HL,$c250 */
    /* 3d7b */     ctx->hl = 0xc250;
    ctx->pc = 0x3d7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d7e:
    /* ADD HL,BC */
    /* 3d7e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3d7f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 3d80 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 3d81 */
void func_3d81(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d81: goto loc_3d81;
        case 0x3d86: goto loc_3d86;
        case 0x3d92: goto loc_3d92;
        default: break;
    }

loc_3d81:
    /* LD HL,$c200 */
    /* 3d81 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 3d84 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d85 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3d86;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3d86:
    /* LDH ($FF00+$ee),A */
    /* 3d86 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 3d88 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 3d8b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ef),A */
    /* 3d8d */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$c310 */
    /* 3d8f */     ctx->hl = 0xc310;
    ctx->pc = 0x3d92;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3d92:
    /* ADD HL,BC */
    /* 3d92 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 3d93 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 3d94 */     gb_write8(ctx, 0xffec, ctx->a);
    /* RET */
    /* 3d96 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3d83 */
void func_3d83(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3d83: goto loc_3d83;
        case 0x3d86: goto loc_3d86;
        case 0x3d92: goto loc_3d92;
        default: break;
    }

loc_3d83:
    /* JP NZ,$7e09 */
    /* 3d83 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3d86;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3d86:
    /* LDH ($FF00+$ee),A */
    /* 3d86 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$c210 */
    /* 3d88 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 3d8b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3d8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ef),A */
    /* 3d8d */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$c310 */
    /* 3d8f */     ctx->hl = 0xc310;
    ctx->pc = 0x3d92;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3d92:
    /* ADD HL,BC */
    /* 3d92 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 3d93 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 3d94 */     gb_write8(ctx, 0xffec, ctx->a);
    /* RET */
    /* 3d96 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3d97 */
void func_3d97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3d97: goto loc_3d97;
        case 0x3d9f: goto loc_3d9f;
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
loc_3d97:
    /* LD HL,$2100 */
    /* 3d97 */     ctx->hl = 0x2100;
    /* LD (HL),$15 */
    /* 3d9a */     gb_write8(ctx, ctx->hl, 0x15);
    /* CALL $7966 */
    /* 3d9c */     gb_push16(ctx, 0x3d9f);
    ctx->pc = 0x7966;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3d9f:
    /* JP $0818 */
    /* 3d9f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3d:4000 */
void func_3d_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x400a: goto loc_400a;
        case 0x4016: goto loc_4016;
        case 0x401b: goto loc_401b;
        default: break;
    }

loc_4000:
    /* LD A,(HL+) */
    /* 3d:4000 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4000 */     ctx->hl++;
    /* LD (DE),A */
    /* 3d:4001 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC E */
    /* 3d:4002 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 3d:4003 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 3d:4004 */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 3d:4006 */     gb_cp8(ctx, 0x14);
    /* JR NZ,-10 */
    /* 3d:4008 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_4000;
    } /* NZ */
    ctx->pc = 0x400a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_400a:
    /* LD A,E */
    /* 3d:400a */     ctx->a = ctx->e;
    /* ADD A,$0c */
    /* 3d:400b */     gb_add8(ctx, 0x0c);
    /* LD E,A */
    /* 3d:400d */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3d:400e */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3d:400f */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3d:4011 */     ctx->d = ctx->a;
    /* CP $9e */
    /* 3d:4012 */     gb_cp8(ctx, 0x9e);
    /* JR NZ,-22 */
    /* 3d:4014 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_4000;
    } /* NZ */
    ctx->pc = 0x4016;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4016:
    /* LD A,E */
    /* 3d:4016 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 3d:4017 */     gb_cp8(ctx, 0x40);
    /* JR NZ,-27 */
    /* 3d:4019 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        goto loc_4000;
    } /* NZ */
    ctx->pc = 0x401b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_401b:
    /* RET */
    /* 3d:401b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:4005 */
void func_3d_4005(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4005: goto loc_4005;
        case 0x400a: goto loc_400a;
        case 0x4016: goto loc_4016;
        case 0x401b: goto loc_401b;
        default: break;
    }

loc_4000:
    /* LD A,(HL+) */
    /* 3d:4000 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4000 */     ctx->hl++;
    /* LD (DE),A */
    /* 3d:4001 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC E */
    /* 3d:4002 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 3d:4003 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 3d:4004 */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 3d:4006 */     gb_cp8(ctx, 0x14);
    /* JR NZ,-10 */
    /* 3d:4008 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3d_4000(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x400a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_400a; /* fallthrough */
loc_4005:
    /* RRA */
    /* 3d:4005 */     gb_rra(ctx);
    /* CP $14 */
    /* 3d:4006 */     gb_cp8(ctx, 0x14);
    /* JR NZ,-10 */
    /* 3d:4008 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3d_4000(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x400a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_400a:
    /* LD A,E */
    /* 3d:400a */     ctx->a = ctx->e;
    /* ADD A,$0c */
    /* 3d:400b */     gb_add8(ctx, 0x0c);
    /* LD E,A */
    /* 3d:400d */     ctx->e = ctx->a;
    /* LD A,D */
    /* 3d:400e */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 3d:400f */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 3d:4011 */     ctx->d = ctx->a;
    /* CP $9e */
    /* 3d:4012 */     gb_cp8(ctx, 0x9e);
    /* JR NZ,-22 */
    /* 3d:4014 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3d_4000(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x4016;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4016:
    /* LD A,E */
    /* 3d:4016 */     ctx->a = ctx->e;
    /* CP $40 */
    /* 3d:4017 */     gb_cp8(ctx, 0x40);
    /* JR NZ,-27 */
    /* 3d:4019 */     if (!ctx->f_z) {
        ctx->pc = 0x4000;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        func_3d_4000(ctx);
        return;
    } /* NZ */
    ctx->pc = 0x401b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_401b:
    /* RET */
    /* 3d:401b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:4026 */
void func_3d_4026(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4026: goto loc_4026;
        case 0x4029: goto loc_4029;
        case 0x402c: goto loc_402c;
        case 0x4048: goto loc_4048;
        case 0x404d: goto loc_404d;
        case 0x4054: goto loc_4054;
        case 0x4057: goto loc_4057;
        case 0x4063: goto loc_4063;
        case 0x4067: goto loc_4067;
        case 0x4069: goto loc_4069;
        case 0x406f: goto loc_406f;
        case 0x4074: goto loc_4074;
        case 0x407e: goto loc_407e;
        case 0x4081: goto loc_4081;
        default: break;
    }

loc_4026:
    /* LD B,B */
    /* 3d:4026 */     ctx->b = ctx->b;
    /* LD C,B */
    /* 3d:4027 */     ctx->c = ctx->b;
    /* NOP */
    /* 3d:4028 */     /* NOP */
    ctx->pc = 0x4029;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4029:
    /* CALL $28c6 */
    /* 3d:4029 */     gb_push16(ctx, 0x402c);
    ctx->pc = 0x28c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_402c:
    /* LD A,($d6fd) */
    /* 3d:402c */     ctx->a = gb_read8(ctx, 0xd6fd);
    /* AND $7f */
    /* 3d:402f */     gb_and8(ctx, 0x7f);
    /* LDH ($FF00+$40),A */
    /* 3d:4031 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD HL,$6534 */
    /* 3d:4033 */     ctx->hl = 0x6534;
    /* LD A,($db95) */
    /* 3d:4036 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 3d:4039 */     gb_sub8(ctx, 0x0e);
    /* SLA r */
    /* 3d:403b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 3d:403d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3d:403e */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 3d:4040 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 3d:4041 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4041 */     ctx->hl++;
    /* LD H,(HL) */
    /* 3d:4042 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:4043 */     ctx->l = ctx->a;
    /* PUSH HL */
    /* 3d:4044 */     gb_push16(ctx, ctx->hl);
    /* CALL $0b92 */
    /* 3d:4045 */     gb_push16(ctx, 0x4048);
    ctx->pc = 0xb92;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_4048:
    /* LDH A,($FF00+$fe) */
    /* 3d:4048 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3d:404a */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 3d:404b */     if (ctx->f_z) {
        ctx->pc = 0x4057;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x404d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_404d:
    /* LD A,$01 */
    /* 3d:404d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3d:404f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* CALL $0b92 */
    /* 3d:4051 */     gb_push16(ctx, 0x4054);
    ctx->pc = 0xb92;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4054:
    /* XOR A */
    /* 3d:4054 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3d:4055 */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x4057;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4057:
    /* POP HL */
    /* 3d:4057 */     ctx->hl = gb_pop16(ctx);
    /* LD DE,$02d0 */
    /* 3d:4058 */     ctx->de = 0x02d0;
    /* ADD HL,DE */
    /* 3d:405b */     gb_add16(ctx, ctx->de);
    /* LD A,($db95) */
    /* 3d:405c */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $14 */
    /* 3d:405f */     gb_cp8(ctx, 0x14);
    /* JR Z,6 */
    /* 3d:4061 */     if (ctx->f_z) {
        ctx->pc = 0x4069;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4063;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4063:
    /* CP $19 */
    /* 3d:4063 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 3d:4065 */     if (ctx->f_z) {
        ctx->pc = 0x4069;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4067;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4067:
    /* JR 24 */
    /* 3d:4067 */     gb_tick(ctx, 12);
    ctx->pc = 0x4081; return;
loc_4069:
    /* LD DE,$9c00 */
    /* 3d:4069 */     ctx->de = 0x9c00;
    /* CALL $4000 */
    /* 3d:406c */     gb_push16(ctx, 0x406f);
    ctx->pc = 0x4000;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_406f:
    /* LDH A,($FF00+$fe) */
    /* 3d:406f */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3d:4071 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 3d:4072 */     if (ctx->f_z) {
        ctx->pc = 0x4081;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4074;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4074:
    /* LD A,$01 */
    /* 3d:4074 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 3d:4076 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD DE,$9c00 */
    /* 3d:4078 */     ctx->de = 0x9c00;
    /* CALL $4000 */
    /* 3d:407b */     gb_push16(ctx, 0x407e);
    ctx->pc = 0x4000;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_407e:
    /* XOR A */
    /* 3d:407e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 3d:407f */     gb_write8(ctx, 0xff4f, ctx->a);
    ctx->pc = 0x4081;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4081:
    /* LD A,$c7 */
    /* 3d:4081 */     ctx->a = 0xc7;
    /* LD ($d6fd),A */
    /* 3d:4083 */     gb_write8(ctx, 0xd6fd, ctx->a);
    /* LDH ($FF00+$40),A */
    /* 3d:4086 */     gb_write8(ctx, 0xff40, ctx->a);
    /* LD A,($db95) */
    /* 3d:4088 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* SUB $0e */
    /* 3d:408b */     gb_sub8(ctx, 0x0e);
    /* LD E,A */
    /* 3d:408d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3d:408e */     ctx->d = 0x00;
    /* LD HL,$401c */
    /* 3d:4090 */     ctx->hl = 0x401c;
    /* ADD HL,DE */
    /* 3d:4093 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3d:4094 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d368),A */
    /* 3d:4095 */     gb_write8(ctx, 0xd368, ctx->a);
    /* XOR A */
    /* 3d:4098 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16c),A */
    /* 3d:4099 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($c16b),A */
    /* 3d:409c */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD HL,$db96 */
    /* 3d:409f */     ctx->hl = 0xdb96;
    /* INC (HL) */
    /* 3d:40a2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 3d:40a3 */     gb_ret(ctx);
    gb_tick(ctx, 192);
    return;
}

/* Function at 3d:40a4 */
void func_3d_40a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40a4: goto loc_40a4;
        case 0x40b6: goto loc_40b6;
        case 0x40dc: goto loc_40dc;
        case 0x40de: goto loc_40de;
        case 0x40eb: goto loc_40eb;
        case 0x4124: goto loc_4124;
        case 0x415c: goto loc_415c;
        case 0x419a: goto loc_419a;
        case 0x419e: goto loc_419e;
        default: break;
    }

loc_40a4:
    /* AND E */
    /* 3d:40a4 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40a5 */     gb_and8(ctx, ctx->e);
    /* LD BC,$0302 */
    /* 3d:40a6 */     ctx->bc = 0x0302;
    /* LD B,H */
    /* 3d:40a9 */     ctx->b = ctx->h;
    /* DEC B */
    /* 3d:40aa */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 3d:40ab */     ctx->b = 0x07;
    /* LD ($1a09),SP */
    /* 3d:40ad */     gb_write16(ctx, 0x1a09, ctx->sp);
    /* DEC BC */
    /* 3d:40b0 */     ctx->bc--;
    /* INC C */
    /* 3d:40b1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(DE) */
    /* 3d:40b2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD C,$0f */
    /* 3d:40b3 */     ctx->c = 0x0f;
    /* RST $18 */
    /* 3d:40b5 */     gb_push16(ctx, 0x40b6);
    ctx->pc = 0x18;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b6:
    /* AND E */
    /* 3d:40b6 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40b7 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40b8 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40b9 */     gb_and8(ctx, ctx->e);
    /* LD DE,$1344 */
    /* 3d:40ba */     ctx->de = 0x1344;
    /* INC D */
    /* 3d:40bd */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 3d:40be */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 3d:40bf */     ctx->d = 0x17;
    /* JR 25 */
    /* 3d:40c1 */     gb_tick(ctx, 12);
    ctx->pc = 0x40dc; return;
loc_40dc:
    /* CPL */
    /* 3d:40dc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 3d:40dd */     gb_push16(ctx, 0x40de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40de:
    /* AND E */
    /* 3d:40de */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40df */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40e0 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40e1 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40e2 */     gb_and8(ctx, ctx->e);
    /* LD (HL-),A */
    /* 3d:40e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:40e3 */     ctx->hl--;
    /* LD B,H */
    /* 3d:40e4 */     ctx->b = ctx->h;
    /* INC (HL) */
    /* 3d:40e5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:40e6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:40e7 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:40e9 */     if (ctx->f_c) {
        ctx->pc = 0x4124;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40eb;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_40eb:
    /* LD A,(HL-) */
    /* 3d:40eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:40eb */     ctx->hl--;
    /* DEC SP */
    /* 3d:40ec */     ctx->sp--;
    /* INC A */
    /* 3d:40ed */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:40ee */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 3d:40ef */     ctx->a = 0x3f;
    /* XOR $a3 */
    /* 3d:40f1 */     gb_xor8(ctx, 0xa3);
    /* AND E */
    /* 3d:40f3 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40f4 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40f5 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:40f6 */     gb_and8(ctx, ctx->e);
    /* LD B,D */
    /* 3d:40f7 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:40f8 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:40f9 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:40fa */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:40fb */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:40fc */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:40fd */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:40fe */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:40ff */     ctx->c = ctx->d;
    /* LD C,E */
    /* 3d:4100 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:4101 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:4102 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:4103 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:4104 */     ctx->c = ctx->a;
    /* AND E */
    /* 3d:4105 */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 3d:4106 */     ctx->l = ctx->a;
    /* AND E */
    /* 3d:4107 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4108 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4109 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:410a */     gb_and8(ctx, ctx->e);
    /* LD D,D */
    /* 3d:410b */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:410c */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:410d */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:410e */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:410f */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:4110 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:4111 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:4112 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:4113 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 3d:4114 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:4115 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:4116 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:4117 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:4118 */     ctx->e = ctx->a;
    /* AND E */
    /* 3d:4119 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:411a */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:411b */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 3d:411c */     ctx->l = ctx->a;
    /* AND E */
    /* 3d:411d */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:411e */     gb_and8(ctx, ctx->e);
    /* LD H,D */
    /* 3d:411f */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:4120 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:4121 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:4122 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:4123 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4124;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_4124:
    /* LD H,A */
    /* 3d:4124 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:4125 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:4126 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:4127 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:4128 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:4129 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:412a */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:412b */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:412c */     ctx->l = ctx->a;
    /* AND E */
    /* 3d:412d */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:412e */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:412f */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4130 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4131 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4132 */     gb_and8(ctx, ctx->e);
    /* LD L,A */
    /* 3d:4133 */     ctx->l = ctx->a;
    /* LD (HL),E */
    /* 3d:4134 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:4135 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:4136 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:4137 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4138;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4138;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:4138 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:4139 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:413a */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:413b */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:413c */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:413d */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:413e */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 3d:413f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3d:4140 */     ctx->a = ctx->a;
    /* AND E */
    /* 3d:4141 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4142 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4143 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4144 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4145 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4146 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4147 */     gb_and8(ctx, ctx->e);
    /* ADD A,E */
    /* 3d:4148 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:4149 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 3d:414a */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 3d:414b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:414c */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:414d */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:414e */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:414f */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:4150 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:4151 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:4152 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:4153 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:4154 */     gb_adc8(ctx, ctx->a);
    /* AND E */
    /* 3d:4155 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4156 */     gb_and8(ctx, ctx->e);
    /* AND E */
    /* 3d:4157 */     gb_and8(ctx, ctx->e);
    /* LD (DE),A */
    /* 3d:4158 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 3d:4159 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 3d:415a */     gb_write8(ctx, ctx->de, ctx->a);
    /* SUB D */
    /* 3d:415b */     gb_sub8(ctx, ctx->d);
    ctx->pc = 0x415c;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_415c:
    /* SUB E */
    /* 3d:415c */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 3d:415d */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:415e */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:415f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:4160 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:4161 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:4162 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:4163 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:4164 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:4165 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:4166 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:4167 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:4168 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 3d:4169 */     gb_and8(ctx, ctx->b);
    /* LD (DE),A */
    /* 3d:416a */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 3d:416b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 3d:416c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 3d:416d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 3d:416e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND D */
    /* 3d:416f */     gb_and8(ctx, ctx->d);
    /* LD B,H */
    /* 3d:4170 */     ctx->b = ctx->h;
    /* AND H */
    /* 3d:4171 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:4172 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:4173 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 3d:4174 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:4175 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 3d:4176 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 3d:4177 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:4178 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 3d:4179 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 3d:417a */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:417b */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 3d:417c */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 3d:417d */     gb_or8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 3d:417e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 3d:417f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD (DE),A */
    /* 3d:4180 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 3d:4181 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* OR C */
    /* 3d:4182 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4183 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4184 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 3d:4185 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3d:4186 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:4187 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:4188 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:4189 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:418a */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:418b */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:418c */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3d:418d */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3d:418e */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 3d:418f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 3d:4190 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 3d:4191 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 3d:4192 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 3d:4193 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 3d:4194 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 3d:4195 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 3d:4196 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JP NZ,$c4c3 */
    /* 3d:4197 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x419a;
    gb_tick(ctx, 308);
    if (ctx->stopped) return;
loc_419a:
    /* PUSH BC */
    /* 3d:419a */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 3d:419b */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:419d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x419e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_419e:
    /* RET */
    /* 3d:419e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:419f */
void func_3d_419f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x419f: goto loc_419f;
        case 0x41a2: goto loc_41a2;
        case 0x41a5: goto loc_41a5;
        case 0x41ae: goto loc_41ae;
        case 0x41b2: goto loc_41b2;
        default: break;
    }

loc_419f:
    /* JP Z,$cccb */
    /* 3d:419f */     if (ctx->f_z) {
        ctx->pc = 0xcccb;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x41a2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41a2:
    /* CALL $0ace */
    /* 3d:41a2 */     gb_push16(ctx, 0x41a5);
    ctx->pc = 0xace;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a5:
    /* DEC C */
    /* 3d:41a5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD A,(BC) */
    /* 3d:41a6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 3d:41a7 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* STOP */
    /* 3d:41a8 */     gb_stop(ctx);
    /* POP DE */
    /* 3d:41aa */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 3d:41ab */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41ae:
    /* PUSH DE */
    /* 3d:41ae */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 3d:41af */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 3d:41b1 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x41b2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_41b2:
    /* RETI */
    /* 3d:41b2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x41b3 in bank 61 */
    return;
}

/* Function at 3d:4374 */
void func_3d_4374(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4374: goto loc_4374;
        case 0x43ac: goto loc_43ac;
        case 0x43bb: goto loc_43bb;
        case 0x43f4: goto loc_43f4;
        case 0x442c: goto loc_442c;
        case 0x446d: goto loc_446d;
        case 0x446e: goto loc_446e;
        default: break;
    }

loc_4374:
    /* LD B,D */
    /* 3d:4374 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4375 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:4376 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4377 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4378 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 3d:4379 */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:437a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD D,$17 */
    /* 3d:437b */     ctx->d = 0x17;
    /* LD ($0a09),SP */
    /* 3d:437d */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 3d:4380 */     ctx->bc--;
    /* INC C */
    /* 3d:4381 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC E */
    /* 3d:4382 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:4383 */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:4385 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:4386 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4387 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4388 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4389 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:438a */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:438b */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:438c */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:438d */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:438e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD D,$17 */
    /* 3d:438f */     ctx->d = 0x17;
    /* JR 25 */
    /* 3d:4391 */     gb_tick(ctx, 12);
    ctx->pc = 0x43ac; return;
loc_43ac:
    /* OR D */
    /* 3d:43ac */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 3d:43ad */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:43ae */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43af */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43b0 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43b1 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:43b2 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:43b3 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:43b4 */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:43b5 */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:43b6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:43b7 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:43b9 */     if (ctx->f_c) {
        ctx->pc = 0x43f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x43bb;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_43bb:
    /* LD A,(HL-) */
    /* 3d:43bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:43bb */     ctx->hl--;
    /* DEC SP */
    /* 3d:43bc */     ctx->sp--;
    /* INC A */
    /* 3d:43bd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:43be */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$b2 */
    /* 3d:43bf */     ctx->a = 0xb2;
    /* CP A */
    /* 3d:43c1 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:43c2 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43c3 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43c4 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43c5 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:43c6 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:43c7 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:43c8 */     gb_or8(ctx, ctx->e);
    /* LD B,H */
    /* 3d:43c9 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:43ca */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:43cb */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:43cc */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:43cd */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:43ce */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:43cf */     ctx->c = ctx->d;
    /* LD C,E */
    /* 3d:43d0 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:43d1 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:43d2 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:43d3 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 3d:43d4 */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 3d:43d5 */     gb_cp8(ctx, ctx->a);
    /* DEC C */
    /* 3d:43d6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,D */
    /* 3d:43d7 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43d8 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43d9 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:43da */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:43db */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:43dc */     gb_or8(ctx, ctx->e);
    /* LD D,H */
    /* 3d:43dd */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:43de */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:43df */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:43e0 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:43e1 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:43e2 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:43e3 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 3d:43e4 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:43e5 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:43e6 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:43e7 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR D */
    /* 3d:43e8 */     gb_or8(ctx, ctx->d);
    /* CP A */
    /* 3d:43e9 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:43ea */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43eb */     ctx->b = ctx->d;
    /* DEC C */
    /* 3d:43ec */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD B,D */
    /* 3d:43ed */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:43ee */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:43ef */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:43f0 */     gb_or8(ctx, ctx->e);
    /* LD H,H */
    /* 3d:43f1 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:43f2 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:43f3 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x43f4;
    gb_tick(ctx, 256);
    if (ctx->stopped) return;
loc_43f4:
    /* LD H,A */
    /* 3d:43f4 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:43f5 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:43f6 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:43f7 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:43f8 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:43f9 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:43fa */     ctx->l = ctx->l;
    /* LD E,$b2 */
    /* 3d:43fb */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:43fd */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:43fe */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:43ff */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4400 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4401 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:4402 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4403 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4404 */     gb_or8(ctx, ctx->e);
    /* LD (HL),H */
    /* 3d:4405 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:4406 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:4407 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4408;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4408;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:4408 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:4409 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:440a */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:440b */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:440c */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:440d */     ctx->a = ctx->h;
    /* DEC E */
    /* 3d:440e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:440f */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:4411 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:4412 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4413 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4414 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4415 */     ctx->b = ctx->d;
    /* OR C */
    /* 3d:4416 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4417 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4418 */     gb_or8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:4419 */     gb_add8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:441a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* ADD A,(HL) */
    /* 3d:441b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:441c */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:441d */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:441e */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:441f */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:4420 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:4421 */     gb_adc8(ctx, ctx->h);
    /* DEC E */
    /* 3d:4422 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:4423 */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:4425 */     gb_cp8(ctx, ctx->a);
    /* LD B,D */
    /* 3d:4426 */     ctx->b = ctx->d;
    /* LD B,D */
    /* 3d:4427 */     ctx->b = ctx->d;
    /* LD D,E */
    /* 3d:4428 */     ctx->d = ctx->e;
    /* LD D,D */
    /* 3d:4429 */     ctx->d = ctx->d;
    /* OR C */
    /* 3d:442a */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:442b */     gb_or8(ctx, ctx->d);
    ctx->pc = 0x442c;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
loc_442c:
    /* OR E */
    /* 3d:442c */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 3d:442d */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:442e */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:442f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:4430 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:4431 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:4432 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:4433 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:4434 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:4435 */     gb_sbc8(ctx, ctx->h);
    /* DEC E */
    /* 3d:4436 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:4437 */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:4439 */     gb_cp8(ctx, ctx->a);
    /* LD D,D */
    /* 3d:443a */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:443b */     ctx->d = ctx->e;
    /* LD H,E */
    /* 3d:443c */     ctx->h = ctx->e;
    /* LD H,D */
    /* 3d:443d */     ctx->h = ctx->d;
    /* OR C */
    /* 3d:443e */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:443f */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4440 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 3d:4441 */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:4442 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND (HL) */
    /* 3d:4443 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 3d:4444 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:4445 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 3d:4446 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 3d:4447 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:4448 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 3d:4449 */     gb_xor8(ctx, ctx->h);
    /* DEC E */
    /* 3d:444a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:444b */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:444d */     gb_cp8(ctx, ctx->a);
    /* LD H,D */
    /* 3d:444e */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:444f */     ctx->h = ctx->e;
    /* LD D,E */
    /* 3d:4450 */     ctx->d = ctx->e;
    /* LD D,D */
    /* 3d:4451 */     ctx->d = ctx->d;
    /* OR C */
    /* 3d:4452 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4453 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4454 */     gb_or8(ctx, ctx->e);
    /* SUB H */
    /* 3d:4455 */     gb_sub8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:4456 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* OR (HL) */
    /* 3d:4457 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:4458 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:4459 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:445a */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:445b */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:445c */     gb_cp8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:445d */     gb_sbc8(ctx, ctx->h);
    /* DEC E */
    /* 3d:445e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$b2 */
    /* 3d:445f */     ctx->e = 0xb2;
    /* CP A */
    /* 3d:4461 */     gb_cp8(ctx, ctx->a);
    /* LD D,D */
    /* 3d:4462 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:4463 */     ctx->d = ctx->e;
    /* LD H,E */
    /* 3d:4464 */     ctx->h = ctx->e;
    /* LD H,D */
    /* 3d:4465 */     ctx->h = ctx->d;
    /* LD (HL),B */
    /* 3d:4466 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:4467 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:4468 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADD A,B */
    /* 3d:4469 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 3d:446a */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 3d:446b */     gb_add8(ctx, ctx->d);
    /* RST $00 */
    /* 3d:446c */     gb_push16(ctx, 0x446d);
    ctx->pc = 0x00;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_446d:
    /* RET Z */
    /* 3d:446d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x446e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_446e:
    /* RET */
    /* 3d:446e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:446f */
void func_3d_446f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x446f: goto loc_446f;
        case 0x4472: goto loc_4472;
        case 0x447a: goto loc_447a;
        case 0x447e: goto loc_447e;
        case 0x4482: goto loc_4482;
        default: break;
    }

loc_446f:
    /* JP Z,$9190 */
    /* 3d:446f */     if (ctx->f_z) {
        ctx->pc = 0x9190;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4472;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4472:
    /* SUB D */
    /* 3d:4472 */     gb_sub8(ctx, ctx->d);
    /* SBC A,L */
    /* 3d:4473 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:4474 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:4475 */     gb_sbc8(ctx, ctx->a);
    /* LD H,D */
    /* 3d:4476 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:4477 */     ctx->h = ctx->e;
    /* AND B */
    /* 3d:4478 */     gb_and8(ctx, ctx->b);
    /* RET NC */
    /* 3d:4479 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x447a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_447a:
    /* POP DE */
    /* 3d:447a */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 3d:447b */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_447e:
    /* PUSH DE */
    /* 3d:447e */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 3d:447f */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 3d:4481 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4482;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4482:
    /* RETI */
    /* 3d:4482 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4483 in bank 61 */
    return;
}

/* Function at 3d:46aa */
void func_3d_46aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46aa: goto loc_46aa;
        case 0x470c: goto loc_470c;
        case 0x473f: goto loc_473f;
        case 0x4753: goto loc_4753;
        case 0x4760: goto loc_4760;
        case 0x4784: goto loc_4784;
        case 0x493e: goto loc_493e;
        case 0x494b: goto loc_494b;
        case 0x496f: goto loc_496f;
        case 0x498f: goto loc_498f;
        case 0x49c5: goto loc_49c5;
        case 0x49d4: goto loc_49d4;
        case 0x4a0d: goto loc_4a0d;
        case 0x4bec: goto loc_4bec;
        case 0x4c43: goto loc_4c43;
        case 0x4c46: goto loc_4c46;
        case 0x4c54: goto loc_4c54;
        case 0x4c5c: goto loc_4c5c;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c85: goto loc_4c85;
        case 0x4c95: goto loc_4c95;
        default: break;
    }

loc_46aa:
    /* ADD HL,BC */
    /* 3d:46aa */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46ab */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46ac */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46ad */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46ae */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46af */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46b0 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46b1 */     gb_add16(ctx, ctx->bc);
    /* INC E */
    /* 3d:46b2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 3d:46b3 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46b4 */     gb_rra(ctx);
    /* LD C,L */
    /* 3d:46b5 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:46b6 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:46b7 */     ctx->c = ctx->a;
    /* RRA */
    /* 3d:46b8 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46b9 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46ba */     gb_rra(ctx);
    /* RRA */
    /* 3d:46bb */     gb_rra(ctx);
    /* ADD HL,BC */
    /* 3d:46bc */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46bd */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46be */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46bf */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46c0 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46c1 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46c2 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46c3 */     gb_add16(ctx, ctx->bc);
    /* INC C */
    /* 3d:46c4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:46c5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 3d:46c6 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46c7 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46c8 */     gb_rra(ctx);
    /* LD E,L */
    /* 3d:46c9 */     ctx->e = ctx->l;
    /* RRA */
    /* 3d:46ca */     gb_rra(ctx);
    /* RRA */
    /* 3d:46cb */     gb_rra(ctx);
    /* RRA */
    /* 3d:46cc */     gb_rra(ctx);
    /* RRA */
    /* 3d:46cd */     gb_rra(ctx);
    /* RRA */
    /* 3d:46ce */     gb_rra(ctx);
    /* RRA */
    /* 3d:46cf */     gb_rra(ctx);
    /* LD ($1b1a),SP */
    /* 3d:46d0 */     gb_write16(ctx, 0x1b1a, ctx->sp);
    /* ADD HL,BC */
    /* 3d:46d3 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46d4 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46d5 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46d6 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46d7 */     gb_add16(ctx, ctx->bc);
    /* INC E */
    /* 3d:46d8 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 3d:46d9 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46da */     gb_rra(ctx);
    /* RRA */
    /* 3d:46db */     gb_rra(ctx);
    /* RRA */
    /* 3d:46dc */     gb_rra(ctx);
    /* RRA */
    /* 3d:46dd */     gb_rra(ctx);
    /* RRA */
    /* 3d:46de */     gb_rra(ctx);
    /* RRA */
    /* 3d:46df */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e0 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e1 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e2 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e3 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e4 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e5 */     gb_rra(ctx);
    /* RRA */
    /* 3d:46e6 */     gb_rra(ctx);
    /* DEC E */
    /* 3d:46e7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD HL,BC */
    /* 3d:46e8 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 3d:46e9 */     gb_add16(ctx, ctx->bc);
    /* INC C */
    /* 3d:46ea */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 31 */
    /* 3d:46eb */     gb_tick(ctx, 12);
    ctx->pc = 0x470c; return;
loc_470c:
    /* RRA */
    /* 3d:470c */     gb_rra(ctx);
    /* RRA */
    /* 3d:470d */     gb_rra(ctx);
    /* RRA */
    /* 3d:470e */     gb_rra(ctx);
    /* RRA */
    /* 3d:470f */     gb_rra(ctx);
    /* RRA */
    /* 3d:4710 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4711 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4712 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4713 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4714 */     gb_rra(ctx);
    /* NOP */
    /* 3d:4715 */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4716 */     ctx->bc = 0x0302;
    /* INC B */
    /* 3d:4719 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 3d:471a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$05 */
    /* 3d:471b */     ctx->b = 0x05;
    /* LD B,$05 */
    /* 3d:471d */     ctx->b = 0x05;
    /* LD B,$1f */
    /* 3d:471f */     ctx->b = 0x1f;
    /* RRA */
    /* 3d:4721 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4722 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4723 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4724 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4725 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4726 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4727 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4728 */     gb_rra(ctx);
    /* STOP */
    /* 3d:4729 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 3d:472b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3d:472c */     ctx->de++;
    /* INC D */
    /* 3d:472d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 3d:472e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 3d:472f */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 3d:4731 */     ctx->d = 0x15;
    /* LD D,$1f */
    /* 3d:4733 */     ctx->d = 0x1f;
    /* RRA */
    /* 3d:4735 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4736 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4737 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4738 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4739 */     gb_rra(ctx);
    /* RRA */
    /* 3d:473a */     gb_rra(ctx);
    /* RRA */
    /* 3d:473b */     gb_rra(ctx);
    /* RRA */
    /* 3d:473c */     gb_rra(ctx);
    /* JR NZ,33 */
    /* 3d:473d */     if (!ctx->f_z) {
        ctx->pc = 0x4760;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x473f;
    gb_tick(ctx, 208);
    if (ctx->stopped) return;
loc_473f:
    /* LD (HL+),A */
    /* 3d:473f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:473f */     ctx->hl++;
    /* INC HL */
    /* 3d:4740 */     ctx->hl++;
    /* INC H */
    /* 3d:4741 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 3d:4742 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$25 */
    /* 3d:4743 */     ctx->h = 0x25;
    /* LD H,$25 */
    /* 3d:4745 */     ctx->h = 0x25;
    /* LD H,$1f */
    /* 3d:4747 */     ctx->h = 0x1f;
    /* RRA */
    /* 3d:4749 */     gb_rra(ctx);
    /* RRA */
    /* 3d:474a */     gb_rra(ctx);
    /* RRA */
    /* 3d:474b */     gb_rra(ctx);
    /* RRA */
    /* 3d:474c */     gb_rra(ctx);
    /* RRA */
    /* 3d:474d */     gb_rra(ctx);
    /* RRA */
    /* 3d:474e */     gb_rra(ctx);
    /* RRA */
    /* 3d:474f */     gb_rra(ctx);
    /* RRA */
    /* 3d:4750 */     gb_rra(ctx);
    /* JR NC,49 */
    /* 3d:4751 */     if (!ctx->f_c) {
        ctx->pc = 0x4784;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4753;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4753:
    /* LD (HL-),A */
    /* 3d:4753 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4753 */     ctx->hl--;
    /* INC SP */
    /* 3d:4754 */     ctx->sp++;
    /* INC (HL) */
    /* 3d:4755 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4756 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$35 */
    /* 3d:4757 */     gb_write8(ctx, ctx->hl, 0x35);
    /* LD (HL),$35 */
    /* 3d:4759 */     gb_write8(ctx, ctx->hl, 0x35);
    /* LD (HL),$1f */
    /* 3d:475b */     gb_write8(ctx, ctx->hl, 0x1f);
    /* RRA */
    /* 3d:475d */     gb_rra(ctx);
    /* RRA */
    /* 3d:475e */     gb_rra(ctx);
    /* RRA */
    /* 3d:475f */     gb_rra(ctx);
    ctx->pc = 0x4760;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4760:
    /* RRA */
    /* 3d:4760 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4761 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4762 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4763 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4764 */     gb_rra(ctx);
    /* LD B,B */
    /* 3d:4765 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:4766 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:4767 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:4768 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:4769 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:476a */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:476b */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:476c */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:476d */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:476e */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:476f */     ctx->c = ctx->d;
    /* RRA */
    /* 3d:4770 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4771 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4772 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4773 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4774 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4775 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4776 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4777 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4778 */     gb_rra(ctx);
    /* LD D,B */
    /* 3d:4779 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:477a */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:477b */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:477c */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:477d */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:477e */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:477f */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:4780 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:4781 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:4782 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:4783 */     ctx->e = ctx->d;
    ctx->pc = 0x4784;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_4784:
    /* RRA */
    /* 3d:4784 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4785 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4786 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4787 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4788 */     gb_rra(ctx);
    /* RRA */
    /* 3d:4789 */     gb_rra(ctx);
    /* RRA */
    /* 3d:478a */     gb_rra(ctx);
    /* RRA */
    /* 3d:478b */     gb_rra(ctx);
    /* RRA */
    /* 3d:478c */     gb_rra(ctx);
    /* LD H,B */
    /* 3d:478d */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:478e */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:478f */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:4790 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:4791 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:4792 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:4793 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 3d:4794 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:4795 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:4796 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:4797 */     ctx->l = ctx->d;
    /* INC L */
    /* 3d:4798 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:4799 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479c */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:479f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 3d:47a0 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD (HL),B */
    /* 3d:47a1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:47a2 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:47a3 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 3d:47a4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:47a5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:47a6 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:47a7 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x47a8;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x47a8;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:47a8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:47a9 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:47aa */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:47ab */     ctx->a = ctx->d;
    /* INC BC */
    /* 3d:47ac */     ctx->bc++;
    /* INC BC */
    /* 3d:47ad */     ctx->bc++;
    /* INC BC */
    /* 3d:47ae */     ctx->bc++;
    /* INC BC */
    /* 3d:47af */     ctx->bc++;
    /* INC BC */
    /* 3d:47b0 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b1 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b2 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b3 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b4 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b5 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b6 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b7 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b8 */     ctx->bc++;
    /* INC BC */
    /* 3d:47b9 */     ctx->bc++;
    /* INC BC */
    /* 3d:47ba */     ctx->bc++;
    /* INC BC */
    /* 3d:47bb */     ctx->bc++;
    /* INC BC */
    /* 3d:47bc */     ctx->bc++;
    /* INC BC */
    /* 3d:47bd */     ctx->bc++;
    /* INC BC */
    /* 3d:47be */     ctx->bc++;
    /* INC BC */
    /* 3d:47bf */     ctx->bc++;
    /* INC BC */
    /* 3d:47c0 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c1 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c2 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c3 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c4 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c5 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c6 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c7 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c8 */     ctx->bc++;
    /* INC BC */
    /* 3d:47c9 */     ctx->bc++;
    /* INC BC */
    /* 3d:47ca */     ctx->bc++;
    /* INC BC */
    /* 3d:47cb */     ctx->bc++;
    /* INC BC */
    /* 3d:47cc */     ctx->bc++;
    /* INC BC */
    /* 3d:47cd */     ctx->bc++;
    /* INC BC */
    /* 3d:47ce */     ctx->bc++;
    /* INC BC */
    /* 3d:47cf */     ctx->bc++;
    /* INC BC */
    /* 3d:47d0 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d1 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d2 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d3 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d4 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d5 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d6 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d7 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d8 */     ctx->bc++;
    /* INC BC */
    /* 3d:47d9 */     ctx->bc++;
    /* INC BC */
    /* 3d:47da */     ctx->bc++;
    /* INC BC */
    /* 3d:47db */     ctx->bc++;
    /* INC BC */
    /* 3d:47dc */     ctx->bc++;
    /* INC BC */
    /* 3d:47dd */     ctx->bc++;
    /* INC BC */
    /* 3d:47de */     ctx->bc++;
    /* INC BC */
    /* 3d:47df */     ctx->bc++;
    /* INC BC */
    /* 3d:47e0 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e1 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e2 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e3 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e4 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e5 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e6 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e7 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e8 */     ctx->bc++;
    /* INC BC */
    /* 3d:47e9 */     ctx->bc++;
    /* INC BC */
    /* 3d:47ea */     ctx->bc++;
    /* INC BC */
    /* 3d:47eb */     ctx->bc++;
    /* INC BC */
    /* 3d:47ec */     ctx->bc++;
    /* INC BC */
    /* 3d:47ed */     ctx->bc++;
    /* INC BC */
    /* 3d:47ee */     ctx->bc++;
    /* INC BC */
    /* 3d:47ef */     ctx->bc++;
    /* INC BC */
    /* 3d:47f0 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f1 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f2 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f3 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f4 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f5 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f6 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f7 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f8 */     ctx->bc++;
    /* INC BC */
    /* 3d:47f9 */     ctx->bc++;
    /* INC BC */
    /* 3d:47fa */     ctx->bc++;
    /* INC BC */
    /* 3d:47fb */     ctx->bc++;
    /* INC BC */
    /* 3d:47fc */     ctx->bc++;
    /* INC BC */
    /* 3d:47fd */     ctx->bc++;
    /* INC BC */
    /* 3d:47fe */     ctx->bc++;
    /* INC BC */
    /* 3d:47ff */     ctx->bc++;
    /* INC BC */
    /* 3d:4800 */     ctx->bc++;
    /* INC BC */
    /* 3d:4801 */     ctx->bc++;
    /* INC BC */
    /* 3d:4802 */     ctx->bc++;
    /* INC BC */
    /* 3d:4803 */     ctx->bc++;
    /* INC BC */
    /* 3d:4804 */     ctx->bc++;
    /* INC BC */
    /* 3d:4805 */     ctx->bc++;
    /* INC BC */
    /* 3d:4806 */     ctx->bc++;
    /* INC BC */
    /* 3d:4807 */     ctx->bc++;
    /* INC BC */
    /* 3d:4808 */     ctx->bc++;
    /* INC BC */
    /* 3d:4809 */     ctx->bc++;
    /* INC BC */
    /* 3d:480a */     ctx->bc++;
    /* INC BC */
    /* 3d:480b */     ctx->bc++;
    /* INC BC */
    /* 3d:480c */     ctx->bc++;
    /* INC BC */
    /* 3d:480d */     ctx->bc++;
    /* INC BC */
    /* 3d:480e */     ctx->bc++;
    /* INC BC */
    /* 3d:480f */     ctx->bc++;
    /* INC BC */
    /* 3d:4810 */     ctx->bc++;
    /* INC BC */
    /* 3d:4811 */     ctx->bc++;
    /* INC BC */
    /* 3d:4812 */     ctx->bc++;
    /* INC BC */
    /* 3d:4813 */     ctx->bc++;
    /* INC BC */
    /* 3d:4814 */     ctx->bc++;
    /* INC BC */
    /* 3d:4815 */     ctx->bc++;
    /* INC BC */
    /* 3d:4816 */     ctx->bc++;
    /* INC BC */
    /* 3d:4817 */     ctx->bc++;
    /* INC BC */
    /* 3d:4818 */     ctx->bc++;
    /* INC BC */
    /* 3d:4819 */     ctx->bc++;
    /* INC BC */
    /* 3d:481a */     ctx->bc++;
    /* INC BC */
    /* 3d:481b */     ctx->bc++;
    /* NOP */
    /* 3d:481c */     /* NOP */
    /* INC B */
    /* 3d:481d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:481e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:481f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3d:4820 */     /* NOP */
    /* NOP */
    /* 3d:4821 */     /* NOP */
    /* NOP */
    /* 3d:4822 */     /* NOP */
    /* NOP */
    /* 3d:4823 */     /* NOP */
    /* INC BC */
    /* 3d:4824 */     ctx->bc++;
    /* INC BC */
    /* 3d:4825 */     ctx->bc++;
    /* INC BC */
    /* 3d:4826 */     ctx->bc++;
    /* INC BC */
    /* 3d:4827 */     ctx->bc++;
    /* INC BC */
    /* 3d:4828 */     ctx->bc++;
    /* INC BC */
    /* 3d:4829 */     ctx->bc++;
    /* INC BC */
    /* 3d:482a */     ctx->bc++;
    /* INC BC */
    /* 3d:482b */     ctx->bc++;
    /* INC BC */
    /* 3d:482c */     ctx->bc++;
    /* INC BC */
    /* 3d:482d */     ctx->bc++;
    /* INC BC */
    /* 3d:482e */     ctx->bc++;
    /* INC BC */
    /* 3d:482f */     ctx->bc++;
    /* NOP */
    /* 3d:4830 */     /* NOP */
    /* LD (BC),A */
    /* 3d:4831 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:4832 */     /* NOP */
    /* NOP */
    /* 3d:4833 */     /* NOP */
    /* NOP */
    /* 3d:4834 */     /* NOP */
    /* NOP */
    /* 3d:4835 */     /* NOP */
    /* NOP */
    /* 3d:4836 */     /* NOP */
    /* NOP */
    /* 3d:4837 */     /* NOP */
    /* INC BC */
    /* 3d:4838 */     ctx->bc++;
    /* INC BC */
    /* 3d:4839 */     ctx->bc++;
    /* INC BC */
    /* 3d:483a */     ctx->bc++;
    /* INC BC */
    /* 3d:483b */     ctx->bc++;
    /* INC BC */
    /* 3d:483c */     ctx->bc++;
    /* INC BC */
    /* 3d:483d */     ctx->bc++;
    /* INC BC */
    /* 3d:483e */     ctx->bc++;
    /* INC BC */
    /* 3d:483f */     ctx->bc++;
    /* INC BC */
    /* 3d:4840 */     ctx->bc++;
    /* NOP */
    /* 3d:4841 */     /* NOP */
    /* NOP */
    /* 3d:4842 */     /* NOP */
    /* NOP */
    /* 3d:4843 */     /* NOP */
    /* NOP */
    /* 3d:4844 */     /* NOP */
    /* NOP */
    /* 3d:4845 */     /* NOP */
    /* NOP */
    /* 3d:4846 */     /* NOP */
    /* NOP */
    /* 3d:4847 */     /* NOP */
    /* NOP */
    /* 3d:4848 */     /* NOP */
    /* NOP */
    /* 3d:4849 */     /* NOP */
    /* NOP */
    /* 3d:484a */     /* NOP */
    /* NOP */
    /* 3d:484b */     /* NOP */
    /* INC BC */
    /* 3d:484c */     ctx->bc++;
    /* INC BC */
    /* 3d:484d */     ctx->bc++;
    /* INC BC */
    /* 3d:484e */     ctx->bc++;
    /* INC BC */
    /* 3d:484f */     ctx->bc++;
    /* INC BC */
    /* 3d:4850 */     ctx->bc++;
    /* INC BC */
    /* 3d:4851 */     ctx->bc++;
    /* INC BC */
    /* 3d:4852 */     ctx->bc++;
    /* INC BC */
    /* 3d:4853 */     ctx->bc++;
    /* INC BC */
    /* 3d:4854 */     ctx->bc++;
    /* NOP */
    /* 3d:4855 */     /* NOP */
    /* NOP */
    /* 3d:4856 */     /* NOP */
    /* LD (BC),A */
    /* 3d:4857 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 3d:4858 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:4859 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:485a */     gb_rlca(ctx);
    /* LD B,$07 */
    /* 3d:485b */     ctx->b = 0x07;
    /* LD B,$07 */
    /* 3d:485d */     ctx->b = 0x07;
    /* LD B,$00 */
    /* 3d:485f */     ctx->b = 0x00;
    /* NOP */
    /* 3d:4861 */     /* NOP */
    /* NOP */
    /* 3d:4862 */     /* NOP */
    /* INC BC */
    /* 3d:4863 */     ctx->bc++;
    /* INC BC */
    /* 3d:4864 */     ctx->bc++;
    /* INC BC */
    /* 3d:4865 */     ctx->bc++;
    /* INC BC */
    /* 3d:4866 */     ctx->bc++;
    /* INC BC */
    /* 3d:4867 */     ctx->bc++;
    /* NOP */
    /* 3d:4868 */     /* NOP */
    /* NOP */
    /* 3d:4869 */     /* NOP */
    /* NOP */
    /* 3d:486a */     /* NOP */
    /* DEC B */
    /* 3d:486b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:486c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:486d */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:486e */     gb_rlca(ctx);
    /* LD B,$07 */
    /* 3d:486f */     ctx->b = 0x07;
    /* LD B,$07 */
    /* 3d:4871 */     ctx->b = 0x07;
    /* LD B,$00 */
    /* 3d:4873 */     ctx->b = 0x00;
    /* NOP */
    /* 3d:4875 */     /* NOP */
    /* NOP */
    /* 3d:4876 */     /* NOP */
    /* NOP */
    /* 3d:4877 */     /* NOP */
    /* NOP */
    /* 3d:4878 */     /* NOP */
    /* NOP */
    /* 3d:4879 */     /* NOP */
    /* NOP */
    /* 3d:487a */     /* NOP */
    /* NOP */
    /* 3d:487b */     /* NOP */
    /* NOP */
    /* 3d:487c */     /* NOP */
    /* NOP */
    /* 3d:487d */     /* NOP */
    /* DEC B */
    /* 3d:487e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:487f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4880 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:4881 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:4882 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4884 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4886 */     ctx->b = 0x06;
    /* NOP */
    /* 3d:4888 */     /* NOP */
    /* NOP */
    /* 3d:4889 */     /* NOP */
    /* NOP */
    /* 3d:488a */     /* NOP */
    /* NOP */
    /* 3d:488b */     /* NOP */
    /* NOP */
    /* 3d:488c */     /* NOP */
    /* NOP */
    /* 3d:488d */     /* NOP */
    /* NOP */
    /* 3d:488e */     /* NOP */
    /* NOP */
    /* 3d:488f */     /* NOP */
    /* NOP */
    /* 3d:4890 */     /* NOP */
    /* DEC B */
    /* 3d:4891 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4892 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4893 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4894 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:4895 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:4896 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4898 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:489a */     ctx->b = 0x06;
    /* NOP */
    /* 3d:489c */     /* NOP */
    /* NOP */
    /* 3d:489d */     /* NOP */
    /* NOP */
    /* 3d:489e */     /* NOP */
    /* NOP */
    /* 3d:489f */     /* NOP */
    /* NOP */
    /* 3d:48a0 */     /* NOP */
    /* NOP */
    /* 3d:48a1 */     /* NOP */
    /* NOP */
    /* 3d:48a2 */     /* NOP */
    /* NOP */
    /* 3d:48a3 */     /* NOP */
    /* NOP */
    /* 3d:48a4 */     /* NOP */
    /* DEC B */
    /* 3d:48a5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48a6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48a7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48a8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:48a9 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:48aa */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48ac */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48ae */     ctx->b = 0x06;
    /* NOP */
    /* 3d:48b0 */     /* NOP */
    /* NOP */
    /* 3d:48b1 */     /* NOP */
    /* NOP */
    /* 3d:48b2 */     /* NOP */
    /* NOP */
    /* 3d:48b3 */     /* NOP */
    /* NOP */
    /* 3d:48b4 */     /* NOP */
    /* NOP */
    /* 3d:48b5 */     /* NOP */
    /* NOP */
    /* 3d:48b6 */     /* NOP */
    /* NOP */
    /* 3d:48b7 */     /* NOP */
    /* NOP */
    /* 3d:48b8 */     /* NOP */
    /* DEC B */
    /* 3d:48b9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48ba */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48bb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48bc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:48bd */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:48be */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48c0 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48c2 */     ctx->b = 0x06;
    /* NOP */
    /* 3d:48c4 */     /* NOP */
    /* NOP */
    /* 3d:48c5 */     /* NOP */
    /* NOP */
    /* 3d:48c6 */     /* NOP */
    /* NOP */
    /* 3d:48c7 */     /* NOP */
    /* NOP */
    /* 3d:48c8 */     /* NOP */
    /* NOP */
    /* 3d:48c9 */     /* NOP */
    /* NOP */
    /* 3d:48ca */     /* NOP */
    /* NOP */
    /* 3d:48cb */     /* NOP */
    /* NOP */
    /* 3d:48cc */     /* NOP */
    /* DEC B */
    /* 3d:48cd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48ce */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48cf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48d0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:48d1 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:48d2 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48d4 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48d6 */     ctx->b = 0x06;
    /* NOP */
    /* 3d:48d8 */     /* NOP */
    /* NOP */
    /* 3d:48d9 */     /* NOP */
    /* NOP */
    /* 3d:48da */     /* NOP */
    /* NOP */
    /* 3d:48db */     /* NOP */
    /* NOP */
    /* 3d:48dc */     /* NOP */
    /* NOP */
    /* 3d:48dd */     /* NOP */
    /* NOP */
    /* 3d:48de */     /* NOP */
    /* NOP */
    /* 3d:48df */     /* NOP */
    /* NOP */
    /* 3d:48e0 */     /* NOP */
    /* DEC B */
    /* 3d:48e1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48e2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48e3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48e4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:48e5 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:48e6 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48e8 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48ea */     ctx->b = 0x06;
    /* NOP */
    /* 3d:48ec */     /* NOP */
    /* NOP */
    /* 3d:48ed */     /* NOP */
    /* NOP */
    /* 3d:48ee */     /* NOP */
    /* NOP */
    /* 3d:48ef */     /* NOP */
    /* NOP */
    /* 3d:48f0 */     /* NOP */
    /* NOP */
    /* 3d:48f1 */     /* NOP */
    /* NOP */
    /* 3d:48f2 */     /* NOP */
    /* NOP */
    /* 3d:48f3 */     /* NOP */
    /* NOP */
    /* 3d:48f4 */     /* NOP */
    /* DEC B */
    /* 3d:48f5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48f6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48f7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:48f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:48f9 */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:48fa */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48fc */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:48fe */     ctx->b = 0x06;
    /* INC BC */
    /* 3d:4900 */     ctx->bc++;
    /* INC BC */
    /* 3d:4901 */     ctx->bc++;
    /* INC BC */
    /* 3d:4902 */     ctx->bc++;
    /* INC BC */
    /* 3d:4903 */     ctx->bc++;
    /* INC BC */
    /* 3d:4904 */     ctx->bc++;
    /* INC BC */
    /* 3d:4905 */     ctx->bc++;
    /* INC BC */
    /* 3d:4906 */     ctx->bc++;
    /* INC BC */
    /* 3d:4907 */     ctx->bc++;
    /* INC BC */
    /* 3d:4908 */     ctx->bc++;
    /* DEC B */
    /* 3d:4909 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:490a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:490b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:490c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RLCA */
    /* 3d:490d */     gb_rlca(ctx);
    /* LD B,$06 */
    /* 3d:490e */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4910 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4912 */     ctx->b = 0x06;
    /* DEC (HL) */
    /* 3d:4914 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4915 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4916 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4917 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4918 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4919 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:491f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4920 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4921 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4922 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4923 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4924 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4925 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4926 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4927 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4928 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4929 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL-),A */
    /* 3d:492a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:492a */     ctx->hl--;
    /* LD (HL+),A */
    /* 3d:492b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:492b */     ctx->hl++;
    /* DEC (HL) */
    /* 3d:492c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:492d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:492e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:492f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4930 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4931 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4932 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4933 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4934 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4935 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL-),A */
    /* 3d:4936 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4936 */     ctx->hl--;
    /* INC HL */
    /* 3d:4937 */     ctx->hl++;
    /* LD (HL+),A */
    /* 3d:4938 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4938 */     ctx->hl++;
    /* DEC (HL) */
    /* 3d:4939 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:493a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:493b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,49 */
    /* 3d:493c */     if (!ctx->f_c) {
        ctx->pc = 0x496f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x493e;
    gb_tick(ctx, 2732);
    if (ctx->stopped) return;
loc_493e:
    /* LD B,H */
    /* 3d:493e */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:493f */     ctx->b = ctx->h;
    /* LD (HL+),A */
    /* 3d:4940 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4940 */     ctx->hl++;
    /* DEC (HL) */
    /* 3d:4941 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4942 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4943 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4944 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4945 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4946 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4947 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4948 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NC,68 */
    /* 3d:4949 */     if (!ctx->f_c) {
        ctx->pc = 0x498f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x494b;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_494b:
    /* LD B,H */
    /* 3d:494b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:494c */     ctx->b = ctx->h;
    /* INC H */
    /* 3d:494d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:494e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:494f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD B,H */
    /* 3d:4950 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4951 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4952 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4953 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4954 */     ctx->b = ctx->h;
    /* INC H */
    /* 3d:4955 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD (HL-),A */
    /* 3d:4956 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4956 */     ctx->hl--;
    /* INC HL */
    /* 3d:4957 */     ctx->hl++;
    /* INC H */
    /* 3d:4958 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC (HL) */
    /* 3d:4959 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:495a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL-),A */
    /* 3d:495b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:495b */     ctx->hl--;
    /* LD SP,$4444 */
    /* 3d:495c */     ctx->sp = 0x4444;
    /* LD B,H */
    /* 3d:495f */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4960 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4961 */     ctx->b = ctx->h;
    /* LD HL,$4432 */
    /* 3d:4962 */     ctx->hl = 0x4432;
    /* LD B,H */
    /* 3d:4965 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4966 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4967 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4968 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4969 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:496a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:496b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:496c */     ctx->b = ctx->h;
    /* LD (HL+),A */
    /* 3d:496d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:496d */     ctx->hl++;
    /* INC SP */
    /* 3d:496e */     ctx->sp++;
    ctx->pc = 0x496f;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_496f:
    /* LD B,H */
    /* 3d:496f */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4970 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4971 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4972 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4973 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4974 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4975 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4976 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4977 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4978 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4979 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497c */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497d */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497e */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:497f */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4980 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4981 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4982 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4983 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4984 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4985 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4986 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4987 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4988 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4989 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:498a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:498b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:498c */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:498d */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:498e */     ctx->b = ctx->h;
    ctx->pc = 0x498f;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_498f:
    /* LD B,H */
    /* 3d:498f */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4990 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4991 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4992 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4993 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:4994 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:4995 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,H */
    /* 3d:4996 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4997 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4998 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4999 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499c */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499d */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499e */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:499f */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a0 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a1 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a2 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a3 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a4 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a5 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a6 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49a7 */     ctx->b = ctx->h;
    /* LD D,$17 */
    /* 3d:49a8 */     ctx->d = 0x17;
    /* JR 25 */
    /* 3d:49aa */     gb_tick(ctx, 12);
    ctx->pc = 0x49c5; return;
loc_49c5:
    /* LD B,H */
    /* 3d:49c5 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49c6 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49c7 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49c8 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49c9 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ca */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49cb */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49cc */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49cd */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ce */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49cf */     ctx->b = ctx->h;
    /* LD (HL),$37 */
    /* 3d:49d0 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:49d2 */     if (ctx->f_c) {
        ctx->pc = 0x4a0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x49d4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_49d4:
    /* LD B,H */
    /* 3d:49d4 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49d5 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49d6 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49d7 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49d8 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49d9 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49da */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49db */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49dc */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49dd */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49de */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49df */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49e0 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49e1 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49e2 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49e3 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49e4 */     ctx->b = ctx->h;
    /* LD B,A */
    /* 3d:49e5 */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:49e6 */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:49e7 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:49e8 */     ctx->c = ctx->d;
    /* LD B,H */
    /* 3d:49e9 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ea */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49eb */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ec */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ed */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ee */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ef */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f0 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f1 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f2 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f3 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f4 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f5 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f6 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49f7 */     ctx->b = ctx->h;
    /* LD A,(DE) */
    /* 3d:49f8 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC DE */
    /* 3d:49f9 */     ctx->de--;
    /* INC E */
    /* 3d:49fa */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC E */
    /* 3d:49fb */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,E */
    /* 3d:49fc */     ctx->e = ctx->e;
    /* LD B,H */
    /* 3d:49fd */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49fe */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:49ff */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a00 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a01 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a02 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a03 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a04 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a05 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a06 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a07 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a08 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a09 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a0a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a0b */     ctx->b = ctx->h;
    /* LD A,(HL+) */
    /* 3d:4a0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4a0c */     ctx->hl++;
    ctx->pc = 0x4a0d;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
loc_4a0d:
    /* DEC HL */
    /* 3d:4a0d */     ctx->hl--;
    /* INC L */
    /* 3d:4a0e */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 3d:4a0f */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,E */
    /* 3d:4a10 */     ctx->l = ctx->e;
    /* LD B,H */
    /* 3d:4a11 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a12 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a13 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a14 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a15 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a16 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a17 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a18 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a19 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1b */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1c */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1d */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1e */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a1f */     ctx->b = ctx->h;
    /* LD A,(HL-) */
    /* 3d:4a20 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4a20 */     ctx->hl--;
    /* DEC SP */
    /* 3d:4a21 */     ctx->sp--;
    /* INC A */
    /* 3d:4a22 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:4a23 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,H */
    /* 3d:4a24 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a25 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a26 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a27 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a28 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a29 */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a2a */     ctx->b = ctx->h;
    /* LD B,H */
    /* 3d:4a2b */     ctx->b = ctx->h;
    /* LD D,B */
    /* 3d:4a2c */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a2d */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a2e */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a2f */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a30 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a31 */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a32 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a33 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a34 */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a35 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a36 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a37 */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a38 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a39 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a3a */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a3b */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a3c */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4a3d */     ctx->d = ctx->d;
    /* LD D,B */
    /* 3d:4a3e */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4a3f */     ctx->d = ctx->c;
    /* LD B,B */
    /* 3d:4a40 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a41 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a42 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a43 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a44 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a45 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a46 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a47 */     ctx->b = ctx->b;
    /* LD D,E */
    /* 3d:4a48 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4a49 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 3d:4a4a */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a4b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a4c */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a4d */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a4e */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a4f */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a50 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a51 */     ctx->b = ctx->b;
    /* LD D,E */
    /* 3d:4a52 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4a53 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 3d:4a54 */     ctx->b = ctx->b;
    /* LD D,E */
    /* 3d:4a55 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4a56 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 3d:4a57 */     ctx->b = ctx->b;
    /* LD D,E */
    /* 3d:4a58 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4a59 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 3d:4a5a */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a5b */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a5c */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a5d */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a5e */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a5f */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a60 */     ctx->b = ctx->b;
    /* LD D,E */
    /* 3d:4a61 */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4a62 */     ctx->d = ctx->h;
    /* LD B,B */
    /* 3d:4a63 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a64 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a65 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a66 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 3d:4a67 */     ctx->b = ctx->b;
    /* NOP */
    /* 3d:4a68 */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4a69 */     ctx->bc = 0x0302;
    /* NOP */
    /* 3d:4a6c */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4a6d */     ctx->bc = 0x0302;
    /* NOP */
    /* 3d:4a70 */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4a71 */     ctx->bc = 0x0302;
    /* NOP */
    /* 3d:4a74 */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4a75 */     ctx->bc = 0x0302;
    /* NOP */
    /* 3d:4a78 */     /* NOP */
    /* LD BC,$0302 */
    /* 3d:4a79 */     ctx->bc = 0x0302;
    /* DEC B */
    /* 3d:4a7c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a7d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a7e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a7f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a80 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a81 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a82 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a83 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a84 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a85 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a86 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a87 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a88 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a89 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a8f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a90 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a91 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a92 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a93 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a95 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a96 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a97 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a98 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a99 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4a9f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aa9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aaa */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aab */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aac */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aad */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aae */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4aaf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ab0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ab1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:4ab2 */     /* NOP */
    /* NOP */
    /* 3d:4ab3 */     /* NOP */
    /* NOP */
    /* 3d:4ab4 */     /* NOP */
    /* DEC B */
    /* 3d:4ab5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ab6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ab7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:4ab8 */     /* NOP */
    /* NOP */
    /* 3d:4ab9 */     /* NOP */
    /* NOP */
    /* 3d:4aba */     /* NOP */
    /* NOP */
    /* 3d:4abb */     /* NOP */
    /* NOP */
    /* 3d:4abc */     /* NOP */
    /* DEC B */
    /* 3d:4abd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4abe */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4abf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ac0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ac1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ac2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ac3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ac4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:4ac5 */     /* NOP */
    /* NOP */
    /* 3d:4ac6 */     /* NOP */
    /* NOP */
    /* 3d:4ac7 */     /* NOP */
    /* NOP */
    /* 3d:4ac8 */     /* NOP */
    /* NOP */
    /* 3d:4ac9 */     /* NOP */
    /* DEC B */
    /* 3d:4aca */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4acb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:4acc */     /* NOP */
    /* NOP */
    /* 3d:4acd */     /* NOP */
    /* NOP */
    /* 3d:4ace */     /* NOP */
    /* NOP */
    /* 3d:4acf */     /* NOP */
    /* NOP */
    /* 3d:4ad0 */     /* NOP */
    /* NOP */
    /* 3d:4ad1 */     /* NOP */
    /* NOP */
    /* 3d:4ad2 */     /* NOP */
    /* NOP */
    /* 3d:4ad3 */     /* NOP */
    /* NOP */
    /* 3d:4ad4 */     /* NOP */
    /* DEC B */
    /* 3d:4ad5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ad6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4ad7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:4ad8 */     /* NOP */
    /* NOP */
    /* 3d:4ad9 */     /* NOP */
    /* NOP */
    /* 3d:4ada */     /* NOP */
    /* NOP */
    /* 3d:4adb */     /* NOP */
    /* NOP */
    /* 3d:4adc */     /* NOP */
    /* NOP */
    /* 3d:4add */     /* NOP */
    /* NOP */
    /* 3d:4ade */     /* NOP */
    /* NOP */
    /* 3d:4adf */     /* NOP */
    /* NOP */
    /* 3d:4ae0 */     /* NOP */
    /* NOP */
    /* 3d:4ae1 */     /* NOP */
    /* NOP */
    /* 3d:4ae2 */     /* NOP */
    /* NOP */
    /* 3d:4ae3 */     /* NOP */
    /* NOP */
    /* 3d:4ae4 */     /* NOP */
    /* NOP */
    /* 3d:4ae5 */     /* NOP */
    /* NOP */
    /* 3d:4ae6 */     /* NOP */
    /* NOP */
    /* 3d:4ae7 */     /* NOP */
    /* NOP */
    /* 3d:4ae8 */     /* NOP */
    /* NOP */
    /* 3d:4ae9 */     /* NOP */
    /* NOP */
    /* 3d:4aea */     /* NOP */
    /* NOP */
    /* 3d:4aeb */     /* NOP */
    /* NOP */
    /* 3d:4aec */     /* NOP */
    /* NOP */
    /* 3d:4aed */     /* NOP */
    /* NOP */
    /* 3d:4aee */     /* NOP */
    /* NOP */
    /* 3d:4aef */     /* NOP */
    /* NOP */
    /* 3d:4af0 */     /* NOP */
    /* NOP */
    /* 3d:4af1 */     /* NOP */
    /* NOP */
    /* 3d:4af2 */     /* NOP */
    /* NOP */
    /* 3d:4af3 */     /* NOP */
    /* NOP */
    /* 3d:4af4 */     /* NOP */
    /* NOP */
    /* 3d:4af5 */     /* NOP */
    /* NOP */
    /* 3d:4af6 */     /* NOP */
    /* NOP */
    /* 3d:4af7 */     /* NOP */
    /* NOP */
    /* 3d:4af8 */     /* NOP */
    /* NOP */
    /* 3d:4af9 */     /* NOP */
    /* NOP */
    /* 3d:4afa */     /* NOP */
    /* NOP */
    /* 3d:4afb */     /* NOP */
    /* INC BC */
    /* 3d:4afc */     ctx->bc++;
    /* INC BC */
    /* 3d:4afd */     ctx->bc++;
    /* NOP */
    /* 3d:4afe */     /* NOP */
    /* NOP */
    /* 3d:4aff */     /* NOP */
    /* NOP */
    /* 3d:4b00 */     /* NOP */
    /* NOP */
    /* 3d:4b01 */     /* NOP */
    /* NOP */
    /* 3d:4b02 */     /* NOP */
    /* NOP */
    /* 3d:4b03 */     /* NOP */
    /* NOP */
    /* 3d:4b04 */     /* NOP */
    /* NOP */
    /* 3d:4b05 */     /* NOP */
    /* NOP */
    /* 3d:4b06 */     /* NOP */
    /* NOP */
    /* 3d:4b07 */     /* NOP */
    /* NOP */
    /* 3d:4b08 */     /* NOP */
    /* NOP */
    /* 3d:4b09 */     /* NOP */
    /* NOP */
    /* 3d:4b0a */     /* NOP */
    /* NOP */
    /* 3d:4b0b */     /* NOP */
    /* NOP */
    /* 3d:4b0c */     /* NOP */
    /* NOP */
    /* 3d:4b0d */     /* NOP */
    /* NOP */
    /* 3d:4b0e */     /* NOP */
    /* NOP */
    /* 3d:4b0f */     /* NOP */
    /* INC BC */
    /* 3d:4b10 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b11 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b12 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b13 */     ctx->bc++;
    /* NOP */
    /* 3d:4b14 */     /* NOP */
    /* NOP */
    /* 3d:4b15 */     /* NOP */
    /* NOP */
    /* 3d:4b16 */     /* NOP */
    /* NOP */
    /* 3d:4b17 */     /* NOP */
    /* NOP */
    /* 3d:4b18 */     /* NOP */
    /* NOP */
    /* 3d:4b19 */     /* NOP */
    /* NOP */
    /* 3d:4b1a */     /* NOP */
    /* NOP */
    /* 3d:4b1b */     /* NOP */
    /* NOP */
    /* 3d:4b1c */     /* NOP */
    /* NOP */
    /* 3d:4b1d */     /* NOP */
    /* NOP */
    /* 3d:4b1e */     /* NOP */
    /* NOP */
    /* 3d:4b1f */     /* NOP */
    /* NOP */
    /* 3d:4b20 */     /* NOP */
    /* NOP */
    /* 3d:4b21 */     /* NOP */
    /* NOP */
    /* 3d:4b22 */     /* NOP */
    /* NOP */
    /* 3d:4b23 */     /* NOP */
    /* INC BC */
    /* 3d:4b24 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b25 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b26 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b27 */     ctx->bc++;
    /* NOP */
    /* 3d:4b28 */     /* NOP */
    /* NOP */
    /* 3d:4b29 */     /* NOP */
    /* NOP */
    /* 3d:4b2a */     /* NOP */
    /* NOP */
    /* 3d:4b2b */     /* NOP */
    /* NOP */
    /* 3d:4b2c */     /* NOP */
    /* NOP */
    /* 3d:4b2d */     /* NOP */
    /* NOP */
    /* 3d:4b2e */     /* NOP */
    /* NOP */
    /* 3d:4b2f */     /* NOP */
    /* NOP */
    /* 3d:4b30 */     /* NOP */
    /* NOP */
    /* 3d:4b31 */     /* NOP */
    /* NOP */
    /* 3d:4b32 */     /* NOP */
    /* NOP */
    /* 3d:4b33 */     /* NOP */
    /* NOP */
    /* 3d:4b34 */     /* NOP */
    /* NOP */
    /* 3d:4b35 */     /* NOP */
    /* NOP */
    /* 3d:4b36 */     /* NOP */
    /* NOP */
    /* 3d:4b37 */     /* NOP */
    /* INC BC */
    /* 3d:4b38 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b39 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b3a */     ctx->bc++;
    /* INC BC */
    /* 3d:4b3b */     ctx->bc++;
    /* NOP */
    /* 3d:4b3c */     /* NOP */
    /* NOP */
    /* 3d:4b3d */     /* NOP */
    /* NOP */
    /* 3d:4b3e */     /* NOP */
    /* NOP */
    /* 3d:4b3f */     /* NOP */
    /* NOP */
    /* 3d:4b40 */     /* NOP */
    /* NOP */
    /* 3d:4b41 */     /* NOP */
    /* NOP */
    /* 3d:4b42 */     /* NOP */
    /* NOP */
    /* 3d:4b43 */     /* NOP */
    /* NOP */
    /* 3d:4b44 */     /* NOP */
    /* NOP */
    /* 3d:4b45 */     /* NOP */
    /* NOP */
    /* 3d:4b46 */     /* NOP */
    /* NOP */
    /* 3d:4b47 */     /* NOP */
    /* NOP */
    /* 3d:4b48 */     /* NOP */
    /* NOP */
    /* 3d:4b49 */     /* NOP */
    /* NOP */
    /* 3d:4b4a */     /* NOP */
    /* NOP */
    /* 3d:4b4b */     /* NOP */
    /* NOP */
    /* 3d:4b4c */     /* NOP */
    /* INC BC */
    /* 3d:4b4d */     ctx->bc++;
    /* INC BC */
    /* 3d:4b4e */     ctx->bc++;
    /* NOP */
    /* 3d:4b4f */     /* NOP */
    /* NOP */
    /* 3d:4b50 */     /* NOP */
    /* NOP */
    /* 3d:4b51 */     /* NOP */
    /* NOP */
    /* 3d:4b52 */     /* NOP */
    /* NOP */
    /* 3d:4b53 */     /* NOP */
    /* NOP */
    /* 3d:4b54 */     /* NOP */
    /* NOP */
    /* 3d:4b55 */     /* NOP */
    /* NOP */
    /* 3d:4b56 */     /* NOP */
    /* NOP */
    /* 3d:4b57 */     /* NOP */
    /* NOP */
    /* 3d:4b58 */     /* NOP */
    /* NOP */
    /* 3d:4b59 */     /* NOP */
    /* NOP */
    /* 3d:4b5a */     /* NOP */
    /* NOP */
    /* 3d:4b5b */     /* NOP */
    /* NOP */
    /* 3d:4b5c */     /* NOP */
    /* NOP */
    /* 3d:4b5d */     /* NOP */
    /* NOP */
    /* 3d:4b5e */     /* NOP */
    /* NOP */
    /* 3d:4b5f */     /* NOP */
    /* INC BC */
    /* 3d:4b60 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b61 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b62 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b63 */     ctx->bc++;
    /* NOP */
    /* 3d:4b64 */     /* NOP */
    /* NOP */
    /* 3d:4b65 */     /* NOP */
    /* NOP */
    /* 3d:4b66 */     /* NOP */
    /* NOP */
    /* 3d:4b67 */     /* NOP */
    /* NOP */
    /* 3d:4b68 */     /* NOP */
    /* NOP */
    /* 3d:4b69 */     /* NOP */
    /* NOP */
    /* 3d:4b6a */     /* NOP */
    /* NOP */
    /* 3d:4b6b */     /* NOP */
    /* NOP */
    /* 3d:4b6c */     /* NOP */
    /* NOP */
    /* 3d:4b6d */     /* NOP */
    /* NOP */
    /* 3d:4b6e */     /* NOP */
    /* NOP */
    /* 3d:4b6f */     /* NOP */
    /* NOP */
    /* 3d:4b70 */     /* NOP */
    /* NOP */
    /* 3d:4b71 */     /* NOP */
    /* NOP */
    /* 3d:4b72 */     /* NOP */
    /* NOP */
    /* 3d:4b73 */     /* NOP */
    /* INC BC */
    /* 3d:4b74 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b75 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b76 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b77 */     ctx->bc++;
    /* NOP */
    /* 3d:4b78 */     /* NOP */
    /* NOP */
    /* 3d:4b79 */     /* NOP */
    /* NOP */
    /* 3d:4b7a */     /* NOP */
    /* NOP */
    /* 3d:4b7b */     /* NOP */
    /* NOP */
    /* 3d:4b7c */     /* NOP */
    /* NOP */
    /* 3d:4b7d */     /* NOP */
    /* NOP */
    /* 3d:4b7e */     /* NOP */
    /* NOP */
    /* 3d:4b7f */     /* NOP */
    /* NOP */
    /* 3d:4b80 */     /* NOP */
    /* NOP */
    /* 3d:4b81 */     /* NOP */
    /* NOP */
    /* 3d:4b82 */     /* NOP */
    /* NOP */
    /* 3d:4b83 */     /* NOP */
    /* NOP */
    /* 3d:4b84 */     /* NOP */
    /* NOP */
    /* 3d:4b85 */     /* NOP */
    /* NOP */
    /* 3d:4b86 */     /* NOP */
    /* NOP */
    /* 3d:4b87 */     /* NOP */
    /* INC BC */
    /* 3d:4b88 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b89 */     ctx->bc++;
    /* INC BC */
    /* 3d:4b8a */     ctx->bc++;
    /* INC BC */
    /* 3d:4b8b */     ctx->bc++;
    /* NOP */
    /* 3d:4b8c */     /* NOP */
    /* NOP */
    /* 3d:4b8d */     /* NOP */
    /* NOP */
    /* 3d:4b8e */     /* NOP */
    /* NOP */
    /* 3d:4b8f */     /* NOP */
    /* NOP */
    /* 3d:4b90 */     /* NOP */
    /* NOP */
    /* 3d:4b91 */     /* NOP */
    /* NOP */
    /* 3d:4b92 */     /* NOP */
    /* NOP */
    /* 3d:4b93 */     /* NOP */
    /* INC B */
    /* 3d:4b94 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b95 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b96 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b97 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b98 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b99 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4b9f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:4ba7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 3d:4ba8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4ba9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4baa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bab */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bac */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bae */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4baf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bb9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:4bba */     /* NOP */
    /* NOP */
    /* 3d:4bbb */     /* NOP */
    /* LD (BC),A */
    /* 3d:4bbc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:4bbd */     /* NOP */
    /* NOP */
    /* 3d:4bbe */     /* NOP */
    /* LD (BC),A */
    /* 3d:4bbf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bc8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:4bc9 */     /* NOP */
    /* NOP */
    /* 3d:4bca */     /* NOP */
    /* LD (BC),A */
    /* 3d:4bcb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bcc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bcd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bcf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bd9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bda */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bdb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bdc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bdd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bde */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bdf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4be0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4be1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4be2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4be3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:4be4 */     /* NOP */
    /* NOP */
    /* 3d:4be5 */     /* NOP */
    /* NOP */
    /* 3d:4be6 */     /* NOP */
    /* NOP */
    /* 3d:4be7 */     /* NOP */
    /* NOP */
    /* 3d:4be8 */     /* NOP */
    /* NOP */
    /* 3d:4be9 */     /* NOP */
    /* NOP */
    /* 3d:4bea */     /* NOP */
    /* NOP */
    /* 3d:4beb */     /* NOP */
    ctx->pc = 0x4bec;
    gb_tick(ctx, 2256);
    if (ctx->stopped) return;
loc_4bec:
    /* LD BC,$0202 */
    /* 3d:4bec */     ctx->bc = 0x0202;
    /* INC BC */
    /* 3d:4bef */     ctx->bc++;
    /* INC B */
    /* 3d:4bf0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 3d:4bf1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD BC,$0202 */
    /* 3d:4bf2 */     ctx->bc = 0x0202;
    /* LD (BC),A */
    /* 3d:4bf5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:4bf6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 3d:4bf7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$06 */
    /* 3d:4bf8 */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4bfa */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4bfc */     ctx->b = 0x06;
    /* LD B,$06 */
    /* 3d:4bfe */     ctx->b = 0x06;
    /* RLCA */
    /* 3d:4c00 */     gb_rlca(ctx);
    /* LD ($0a09),SP */
    /* 3d:4c01 */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* CP $0b */
    /* 3d:4c04 */     gb_cp8(ctx, 0x0b);
    /* RLCA */
    /* 3d:4c06 */     gb_rlca(ctx);
    /* CP $09 */
    /* 3d:4c07 */     gb_cp8(ctx, 0x09);
    /* LD A,(BC) */
    /* 3d:4c09 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $0b */
    /* 3d:4c0a */     gb_cp8(ctx, 0x0b);
    /* INC C */
    /* 3d:4c0c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:4c0d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 3d:4c0e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:4c0f */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 3d:4c10 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:4c11 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 3d:4c12 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:4c13 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$fe */
    /* 3d:4c14 */     ctx->c = 0xfe;
    /* CP $fe */
    /* 3d:4c16 */     gb_cp8(ctx, 0xfe);
    /* RRCA */
    /* 3d:4c18 */     gb_rrca(ctx);
    /* STOP */
    /* 3d:4c19 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 3d:4c1b */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3d:4c1c */     ctx->de++;
    /* CP $08 */
    /* 3d:4c1d */     gb_cp8(ctx, 0x08);
    /* INC D */
    /* 3d:4c1f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 3d:4c20 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 3d:4c21 */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 3d:4c23 */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 3d:4c25 */     ctx->d = 0x15;
    /* LD D,$17 */
    /* 3d:4c27 */     ctx->d = 0x17;
    /* JR 24 */
    /* 3d:4c29 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c43; return;
loc_4c43:
    /* DAA */
    /* 3d:4c43 */     gb_daa(ctx);
    /* JR Z,41 */
    /* 3d:4c44 */     if (ctx->f_z) {
        ctx->pc = 0x4c6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c46;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c46:
    /* CP $0b */
    /* 3d:4c46 */     gb_cp8(ctx, 0x0b);
    /* LD A,(HL+) */
    /* 3d:4c48 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4c48 */     ctx->hl++;
    /* DEC HL */
    /* 3d:4c49 */     ctx->hl--;
    /* INC L */
    /* 3d:4c4a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD D,$15 */
    /* 3d:4c4b */     ctx->d = 0x15;
    /* LD D,$15 */
    /* 3d:4c4d */     ctx->d = 0x15;
    /* LD D,$2e */
    /* 3d:4c4f */     ctx->d = 0x2e;
    /* CPL */
    /* 3d:4c51 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR NC,49 */
    /* 3d:4c52 */     if (!ctx->f_c) {
        ctx->pc = 0x4c85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c54;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4c54:
    /* LD (HL-),A */
    /* 3d:4c54 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:4c54 */     ctx->hl--;
    /* INC SP */
    /* 3d:4c55 */     ctx->sp++;
    /* INC (HL) */
    /* 3d:4c56 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4c57 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:4c58 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:4c5a */     if (ctx->f_c) {
        ctx->pc = 0x4c95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4c5c:
    /* LD A,(HL-) */
    /* 3d:4c5c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4c5c */     ctx->hl--;
    /* DEC SP */
    /* 3d:4c5d */     ctx->sp--;
    /* INC A */
    /* 3d:4c5e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,$0c */
    /* 3d:4c5f */     ctx->d = 0x0c;
    /* DEC C */
    /* 3d:4c61 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 3d:4c62 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC A */
    /* 3d:4c63 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC L */
    /* 3d:4c64 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,$3f */
    /* 3d:4c65 */     ctx->a = 0x3f;
    /* LD B,B */
    /* 3d:4c67 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:4c68 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:4c69 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:4c6a */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:4c6b */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:4c6c */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:4c6d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:4c6e */     ctx->b = ctx->a;
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4c6f:
    /* LD C,B */
    /* 3d:4c6f */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:4c70 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:4c71 */     ctx->c = ctx->d;
    /* LD C,E */
    /* 3d:4c72 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:4c73 */     ctx->c = ctx->h;
    /* DEC D */
    /* 3d:4c74 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 3d:4c75 */     ctx->d = 0x15;
    /* LD C,L */
    /* 3d:4c77 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:4c78 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:4c79 */     ctx->c = ctx->a;
    /* LD D,B */
    /* 3d:4c7a */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4c7b */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4c7c */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:4c7d */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4c7e */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:4c7f */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:4c80 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:4c81 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:4c82 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:4c83 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:4c84 */     ctx->e = ctx->d;
    ctx->pc = 0x4c85;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4c85:
    /* LD E,E */
    /* 3d:4c85 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:4c86 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:4c87 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:4c88 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:4c89 */     ctx->e = ctx->a;
    /* LD H,B */
    /* 3d:4c8a */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:4c8b */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:4c8c */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:4c8d */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:4c8e */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:4c8f */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:4c90 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 3d:4c91 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:4c92 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:4c93 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:4c94 */     ctx->l = ctx->d;
    ctx->pc = 0x4c95;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4c95:
    /* LD L,E */
    /* 3d:4c95 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:4c96 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:4c97 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:4c98 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:4c99 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 3d:4c9a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:4c9b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:4c9c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 3d:4c9d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:4c9e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:4c9f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:4ca0 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4ca1;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4ca1;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:4ca1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:4ca2 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:4ca3 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:4ca4 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:4ca5 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:4ca6 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:4ca7 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 3d:4ca8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3d:4ca9 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3d:4caa */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 3d:4cab */     gb_rra(ctx);
    /* ADD A,C */
    /* 3d:4cac */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 3d:4cad */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 3d:4cae */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:4caf */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 3d:4cb0 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 3d:4cb1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:4cb2 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:4cb3 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:4cb4 */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:4cb5 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:4cb6 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:4cb7 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:4cb8 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:4cb9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:4cba */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 3d:4cbb */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 3d:4cbc */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 3d:4cbd */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 3d:4cbe */     gb_sub8(ctx, ctx->e);
    /* DEC BC */
    /* 3d:4cbf */     ctx->bc--;
    /* SUB H */
    /* 3d:4cc0 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:4cc1 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:4cc2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:4cc3 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:4cc4 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:4cc5 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:4cc6 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:4cc7 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:4cc8 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:4cc9 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:4cca */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:4ccb */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 3d:4ccc */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:4ccd */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 3d:4cce */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 3d:4ccf */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 3d:4cd0 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:4cd1 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:4cd2 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 3d:4cd3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* AND A */
    /* 3d:4cd4 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:4cd5 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x4cd6;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cd6 in bank 61 */
    return;
}

/* Function at 3d:4c2b */
void func_3d_4c2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c2b: goto loc_4c2b;
        case 0x4c53: goto loc_4c53;
        case 0x4c5c: goto loc_4c5c;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c85: goto loc_4c85;
        case 0x4c95: goto loc_4c95;
        default: break;
    }

loc_4c2b:
    /* ADD HL,DE */
    /* 3d:4c2b */     gb_add16(ctx, ctx->de);
    /* LD A,(DE) */
    /* 3d:4c2c */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC DE */
    /* 3d:4c2d */     ctx->de--;
    /* INC E */
    /* 3d:4c2e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC E */
    /* 3d:4c2f */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$18 */
    /* 3d:4c30 */     ctx->e = 0x18;
    /* JR 31 */
    /* 3d:4c32 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c53; return;
loc_4c53:
    /* LD SP,$3332 */
    /* 3d:4c53 */     ctx->sp = 0x3332;
    /* INC (HL) */
    /* 3d:4c56 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:4c57 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:4c58 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:4c5a */     if (ctx->f_c) {
        ctx->pc = 0x4c95;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c5c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4c5c:
    /* LD A,(HL-) */
    /* 3d:4c5c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:4c5c */     ctx->hl--;
    /* DEC SP */
    /* 3d:4c5d */     ctx->sp--;
    /* INC A */
    /* 3d:4c5e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,$0c */
    /* 3d:4c5f */     ctx->d = 0x0c;
    /* DEC C */
    /* 3d:4c61 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 3d:4c62 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC A */
    /* 3d:4c63 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC L */
    /* 3d:4c64 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,$3f */
    /* 3d:4c65 */     ctx->a = 0x3f;
    /* LD B,B */
    /* 3d:4c67 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:4c68 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:4c69 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:4c6a */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:4c6b */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:4c6c */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:4c6d */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:4c6e */     ctx->b = ctx->a;
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4c6f:
    /* LD C,B */
    /* 3d:4c6f */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:4c70 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:4c71 */     ctx->c = ctx->d;
    /* LD C,E */
    /* 3d:4c72 */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:4c73 */     ctx->c = ctx->h;
    /* DEC D */
    /* 3d:4c74 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$15 */
    /* 3d:4c75 */     ctx->d = 0x15;
    /* LD C,L */
    /* 3d:4c77 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:4c78 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:4c79 */     ctx->c = ctx->a;
    /* LD D,B */
    /* 3d:4c7a */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:4c7b */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:4c7c */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:4c7d */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:4c7e */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:4c7f */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:4c80 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:4c81 */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:4c82 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:4c83 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:4c84 */     ctx->e = ctx->d;
    ctx->pc = 0x4c85;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4c85:
    /* LD E,E */
    /* 3d:4c85 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:4c86 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:4c87 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:4c88 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:4c89 */     ctx->e = ctx->a;
    /* LD H,B */
    /* 3d:4c8a */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:4c8b */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:4c8c */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:4c8d */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:4c8e */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:4c8f */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:4c90 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 3d:4c91 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:4c92 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:4c93 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:4c94 */     ctx->l = ctx->d;
    ctx->pc = 0x4c95;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4c95:
    /* LD L,E */
    /* 3d:4c95 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:4c96 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:4c97 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:4c98 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:4c99 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 3d:4c9a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:4c9b */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:4c9c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 3d:4c9d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:4c9e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:4c9f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:4ca0 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4ca1;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4ca1;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:4ca1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:4ca2 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:4ca3 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:4ca4 */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:4ca5 */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:4ca6 */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:4ca7 */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 3d:4ca8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3d:4ca9 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 3d:4caa */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 3d:4cab */     gb_rra(ctx);
    /* ADD A,C */
    /* 3d:4cac */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 3d:4cad */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 3d:4cae */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:4caf */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 3d:4cb0 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 3d:4cb1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:4cb2 */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:4cb3 */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:4cb4 */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:4cb5 */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:4cb6 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:4cb7 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:4cb8 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:4cb9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:4cba */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 3d:4cbb */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 3d:4cbc */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 3d:4cbd */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 3d:4cbe */     gb_sub8(ctx, ctx->e);
    /* DEC BC */
    /* 3d:4cbf */     ctx->bc--;
    /* SUB H */
    /* 3d:4cc0 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:4cc1 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:4cc2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:4cc3 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:4cc4 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:4cc5 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:4cc6 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:4cc7 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:4cc8 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:4cc9 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:4cca */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:4ccb */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 3d:4ccc */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:4ccd */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 3d:4cce */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 3d:4ccf */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 3d:4cd0 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:4cd1 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:4cd2 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC D */
    /* 3d:4cd3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* AND A */
    /* 3d:4cd4 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:4cd5 */     gb_xor8(ctx, ctx->b);
    ctx->pc = 0x4cd6;
    gb_tick(ctx, 320);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cd6 in bank 61 */
    return;
}

/* Function at 3d:4cd7 */
void func_3d_4cd7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cd7: goto loc_4cd7;
        case 0x4cf0: goto loc_4cf0;
        case 0x4cf4: goto loc_4cf4;
        case 0x4cf8: goto loc_4cf8;
        default: break;
    }

loc_4cd7:
    /* XOR C */
    /* 3d:4cd7 */     gb_xor8(ctx, ctx->c);
    /* AND A */
    /* 3d:4cd8 */     gb_and8(ctx, ctx->a);
    /* XOR D */
    /* 3d:4cd9 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:4cda */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 3d:4cdb */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 3d:4cdc */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:4cdd */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 3d:4cde */     gb_xor8(ctx, ctx->a);
    /* OR B */
    /* 3d:4cdf */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:4ce0 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:4ce1 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:4ce2 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 3d:4ce3 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3d:4ce4 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:4ce5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:4ce6 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:4ce7 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:4ce8 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:4ce9 */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:4cea */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3d:4ceb */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3d:4cec */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 3d:4ced */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 3d:4cee */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3d:4cef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4cf0;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_4cf0:
    /* POP BC */
    /* 3d:4cf0 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 3d:4cf1 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cf4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4cf4:
    /* PUSH BC */
    /* 3d:4cf4 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 3d:4cf5 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:4cf7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4cf8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cf8:
    /* RET */
    /* 3d:4cf8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:4cf9 */
void func_3d_4cf9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cf9: goto loc_4cf9;
        case 0x4cfc: goto loc_4cfc;
        case 0x4d01: goto loc_4d01;
        case 0x4d02: goto loc_4d02;
        case 0x4d03: goto loc_4d03;
        case 0x4d07: goto loc_4d07;
        case 0x4d0b: goto loc_4d0b;
        default: break;
    }

loc_4cf9:
    /* JP Z,$bdb9 */
    /* 3d:4cf9 */     if (ctx->f_z) {
        ctx->pc = 0xbdb9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4cfc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4cfc:
    /* SET n,r */
    /* 3d:4cfc */     ctx->h |= (1 << 1);
    /* CALL $cbce */
    /* 3d:4cfe */     gb_push16(ctx, 0x4d01);
    ctx->pc = 0xcbce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4d01:
    /* RST $08 */
    /* 3d:4d01 */     gb_push16(ctx, 0x4d02);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d02:
    /* RET NC */
    /* 3d:4d02 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4d03;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d03:
    /* POP DE */
    /* 3d:4d03 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$d4d3 */
    /* 3d:4d04 */     if (!ctx->f_c) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d07;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4d07:
    /* PUSH DE */
    /* 3d:4d07 */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 3d:4d08 */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 3d:4d0a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d0b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4d0b:
    /* RETI */
    /* 3d:4d0b */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4d0c in bank 61 */
    return;
}

/* Function at 3d:5274 */
void func_3d_5274(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5274: goto loc_5274;
        case 0x5276: goto loc_5276;
        case 0x527a: goto loc_527a;
        case 0x5280: goto loc_5280;
        default: break;
    }

loc_5274:
    /* CP A */
    /* 3d:5274 */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3d:5275 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5276;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5276:
    /* POP BC */
    /* 3d:5276 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$c4c3 */
    /* 3d:5277 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x527a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_527a:
    /* NOP */
    /* 3d:527a */     /* NOP */
    /* INC BC */
    /* 3d:527b */     ctx->bc++;
    /* PUSH BC */
    /* 3d:527c */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 3d:527d */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:527f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5280;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5280:
    /* RET */
    /* 3d:5280 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:5281 */
void func_3d_5281(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5281: goto loc_5281;
        case 0x5284: goto loc_5284;
        case 0x5293: goto loc_5293;
        case 0x5294: goto loc_5294;
        case 0x5295: goto loc_5295;
        case 0x52a0: goto loc_52a0;
        case 0x52a7: goto loc_52a7;
        case 0x52a8: goto loc_52a8;
        case 0x52a9: goto loc_52a9;
        default: break;
    }

loc_5281:
    /* JP Z,$0201 */
    /* 3d:5281 */     if (ctx->f_z) {
        ctx->pc = 0x201;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5284;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5284:
    /* INC B */
    /* 3d:5284 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3d:5285 */     /* NOP */
    /* LD BC,$1e02 */
    /* 3d:5286 */     ctx->bc = 0x1e02;
    /* LD E,$b1 */
    /* 3d:5289 */     ctx->e = 0xb1;
    /* OR D */
    /* 3d:528b */     gb_or8(ctx, ctx->d);
    /* LD E,$cb */
    /* 3d:528c */     ctx->e = 0xcb;
    /* LD B,$07 */
    /* 3d:528e */     ctx->b = 0x07;
    /* CALL Z,$cecd */
    /* 3d:5290 */     if (ctx->f_z) {
        gb_push16(ctx, 0x5293);
        ctx->pc = 0xcecd;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5293;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5293:
    /* RST $08 */
    /* 3d:5293 */     gb_push16(ctx, 0x5294);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5294:
    /* RET NC */
    /* 3d:5294 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5295;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5295:
    /* POP DE */
    /* 3d:5295 */     ctx->de = gb_pop16(ctx);
    /* CP $08 */
    /* 3d:5296 */     gb_cp8(ctx, 0x08);
    /* DEC B */
    /* 3d:5298 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$fe */
    /* 3d:5299 */     ctx->b = 0xfe;
    /* LD ($d3d2),SP */
    /* 3d:529b */     gb_write16(ctx, 0xd3d2, ctx->sp);
    /* CP A */
    /* 3d:529e */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 3d:529f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x52a0;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_52a0:
    /* LD E,$1e */
    /* 3d:52a0 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52a2 */     ctx->e = 0x1e;
    /* CALL NC,$d6d5 */
    /* 3d:52a4 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x52a7);
        ctx->pc = 0xd6d5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52a7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52a7:
    /* RST $10 */
    /* 3d:52a7 */     gb_push16(ctx, 0x52a8);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52a8:
    /* RET C */
    /* 3d:52a8 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x52a9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52a9:
    /* RETI */
    /* 3d:52a9 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* fallthrough to function */
    func_3d_52aa(ctx);
    return;
}

/* Function at 3d:52aa */
void func_3d_52aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52aa: goto loc_52aa;
        case 0x52fd: goto loc_52fd;
        case 0x547f: goto loc_547f;
        case 0x5482: goto loc_5482;
        case 0x5486: goto loc_5486;
        case 0x548a: goto loc_548a;
        case 0x548c: goto loc_548c;
        case 0x5490: goto loc_5490;
        case 0x5492: goto loc_5492;
        case 0x549a: goto loc_549a;
        case 0x54a1: goto loc_54a1;
        case 0x54a2: goto loc_54a2;
        case 0x54ac: goto loc_54ac;
        case 0x54af: goto loc_54af;
        case 0x54b0: goto loc_54b0;
        case 0x54b7: goto loc_54b7;
        case 0x54c3: goto loc_54c3;
        case 0x54d3: goto loc_54d3;
        case 0x550b: goto loc_550b;
        case 0x5549: goto loc_5549;
        case 0x554d: goto loc_554d;
        default: break;
    }

loc_52aa:
    /* LD E,$1e */
    /* 3d:52aa */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52ac */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52ae */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52b0 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52b2 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52b4 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52b6 */     ctx->e = 0x1e;
    /* ADD HL,BC */
    /* 3d:52b8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 3d:52b9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 3d:52ba */     ctx->bc--;
    /* INC C */
    /* 3d:52bb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:52bc */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 3d:52bd */     ctx->c = 0x0f;
    /* STOP */
    /* 3d:52bf */     gb_stop(ctx);
    /* LD E,$1e */
    /* 3d:52c1 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52c3 */     ctx->e = 0x1e;
    /* LD DE,$1e12 */
    /* 3d:52c5 */     ctx->de = 0x1e12;
    /* LD E,$1e */
    /* 3d:52c8 */     ctx->e = 0x1e;
    /* LD E,$13 */
    /* 3d:52ca */     ctx->e = 0x13;
    /* INC E */
    /* 3d:52cc */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52cd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52ce */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52cf */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52d0 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52d1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52d2 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC E */
    /* 3d:52d3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 3d:52d4 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,$1e */
    /* 3d:52d5 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52d7 */     ctx->e = 0x1e;
    /* LD E,$1e */
    /* 3d:52d9 */     ctx->e = 0x1e;
    /* LD E,$11 */
    /* 3d:52db */     ctx->e = 0x11;
    /* LD (DE),A */
    /* 3d:52dd */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD E,$1e */
    /* 3d:52de */     ctx->e = 0x1e;
    /* DEC D */
    /* 3d:52e0 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 3d:52e1 */     ctx->d = 0x17;
    /* JR 24 */
    /* 3d:52e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x52fd; return;
loc_52fd:
    /* NOP */
    /* 3d:52fd */     /* NOP */
    /* NOP */
    /* 3d:52fe */     /* NOP */
    /* NOP */
    /* 3d:52ff */     /* NOP */
    /* NOP */
    /* 3d:5300 */     /* NOP */
    /* NOP */
    /* 3d:5301 */     /* NOP */
    /* NOP */
    /* 3d:5302 */     /* NOP */
    /* NOP */
    /* 3d:5303 */     /* NOP */
    /* NOP */
    /* 3d:5304 */     /* NOP */
    /* NOP */
    /* 3d:5305 */     /* NOP */
    /* NOP */
    /* 3d:5306 */     /* NOP */
    /* NOP */
    /* 3d:5307 */     /* NOP */
    /* NOP */
    /* 3d:5308 */     /* NOP */
    /* NOP */
    /* 3d:5309 */     /* NOP */
    /* NOP */
    /* 3d:530a */     /* NOP */
    /* NOP */
    /* 3d:530b */     /* NOP */
    /* NOP */
    /* 3d:530c */     /* NOP */
    /* NOP */
    /* 3d:530d */     /* NOP */
    /* NOP */
    /* 3d:530e */     /* NOP */
    /* NOP */
    /* 3d:530f */     /* NOP */
    /* NOP */
    /* 3d:5310 */     /* NOP */
    /* NOP */
    /* 3d:5311 */     /* NOP */
    /* NOP */
    /* 3d:5312 */     /* NOP */
    /* NOP */
    /* 3d:5313 */     /* NOP */
    /* NOP */
    /* 3d:5314 */     /* NOP */
    /* NOP */
    /* 3d:5315 */     /* NOP */
    /* NOP */
    /* 3d:5316 */     /* NOP */
    /* NOP */
    /* 3d:5317 */     /* NOP */
    /* NOP */
    /* 3d:5318 */     /* NOP */
    /* NOP */
    /* 3d:5319 */     /* NOP */
    /* NOP */
    /* 3d:531a */     /* NOP */
    /* NOP */
    /* 3d:531b */     /* NOP */
    /* NOP */
    /* 3d:531c */     /* NOP */
    /* NOP */
    /* 3d:531d */     /* NOP */
    /* NOP */
    /* 3d:531e */     /* NOP */
    /* NOP */
    /* 3d:531f */     /* NOP */
    /* NOP */
    /* 3d:5320 */     /* NOP */
    /* NOP */
    /* 3d:5321 */     /* NOP */
    /* NOP */
    /* 3d:5322 */     /* NOP */
    /* NOP */
    /* 3d:5323 */     /* NOP */
    /* NOP */
    /* 3d:5324 */     /* NOP */
    /* NOP */
    /* 3d:5325 */     /* NOP */
    /* NOP */
    /* 3d:5326 */     /* NOP */
    /* NOP */
    /* 3d:5327 */     /* NOP */
    /* NOP */
    /* 3d:5328 */     /* NOP */
    /* NOP */
    /* 3d:5329 */     /* NOP */
    /* NOP */
    /* 3d:532a */     /* NOP */
    /* NOP */
    /* 3d:532b */     /* NOP */
    /* NOP */
    /* 3d:532c */     /* NOP */
    /* NOP */
    /* 3d:532d */     /* NOP */
    /* NOP */
    /* 3d:532e */     /* NOP */
    /* NOP */
    /* 3d:532f */     /* NOP */
    /* NOP */
    /* 3d:5330 */     /* NOP */
    /* NOP */
    /* 3d:5331 */     /* NOP */
    /* NOP */
    /* 3d:5332 */     /* NOP */
    /* NOP */
    /* 3d:5333 */     /* NOP */
    /* NOP */
    /* 3d:5334 */     /* NOP */
    /* NOP */
    /* 3d:5335 */     /* NOP */
    /* NOP */
    /* 3d:5336 */     /* NOP */
    /* NOP */
    /* 3d:5337 */     /* NOP */
    /* NOP */
    /* 3d:5338 */     /* NOP */
    /* NOP */
    /* 3d:5339 */     /* NOP */
    /* NOP */
    /* 3d:533a */     /* NOP */
    /* NOP */
    /* 3d:533b */     /* NOP */
    /* NOP */
    /* 3d:533c */     /* NOP */
    /* NOP */
    /* 3d:533d */     /* NOP */
    /* NOP */
    /* 3d:533e */     /* NOP */
    /* NOP */
    /* 3d:533f */     /* NOP */
    /* NOP */
    /* 3d:5340 */     /* NOP */
    /* NOP */
    /* 3d:5341 */     /* NOP */
    /* NOP */
    /* 3d:5342 */     /* NOP */
    /* NOP */
    /* 3d:5343 */     /* NOP */
    /* NOP */
    /* 3d:5344 */     /* NOP */
    /* NOP */
    /* 3d:5345 */     /* NOP */
    /* NOP */
    /* 3d:5346 */     /* NOP */
    /* NOP */
    /* 3d:5347 */     /* NOP */
    /* NOP */
    /* 3d:5348 */     /* NOP */
    /* NOP */
    /* 3d:5349 */     /* NOP */
    /* NOP */
    /* 3d:534a */     /* NOP */
    /* NOP */
    /* 3d:534b */     /* NOP */
    /* NOP */
    /* 3d:534c */     /* NOP */
    /* NOP */
    /* 3d:534d */     /* NOP */
    /* NOP */
    /* 3d:534e */     /* NOP */
    /* NOP */
    /* 3d:534f */     /* NOP */
    /* NOP */
    /* 3d:5350 */     /* NOP */
    /* NOP */
    /* 3d:5351 */     /* NOP */
    /* NOP */
    /* 3d:5352 */     /* NOP */
    /* NOP */
    /* 3d:5353 */     /* NOP */
    /* NOP */
    /* 3d:5354 */     /* NOP */
    /* NOP */
    /* 3d:5355 */     /* NOP */
    /* NOP */
    /* 3d:5356 */     /* NOP */
    /* NOP */
    /* 3d:5357 */     /* NOP */
    /* NOP */
    /* 3d:5358 */     /* NOP */
    /* NOP */
    /* 3d:5359 */     /* NOP */
    /* NOP */
    /* 3d:535a */     /* NOP */
    /* NOP */
    /* 3d:535b */     /* NOP */
    /* NOP */
    /* 3d:535c */     /* NOP */
    /* NOP */
    /* 3d:535d */     /* NOP */
    /* NOP */
    /* 3d:535e */     /* NOP */
    /* NOP */
    /* 3d:535f */     /* NOP */
    /* NOP */
    /* 3d:5360 */     /* NOP */
    /* NOP */
    /* 3d:5361 */     /* NOP */
    /* NOP */
    /* 3d:5362 */     /* NOP */
    /* NOP */
    /* 3d:5363 */     /* NOP */
    /* NOP */
    /* 3d:5364 */     /* NOP */
    /* NOP */
    /* 3d:5365 */     /* NOP */
    /* NOP */
    /* 3d:5366 */     /* NOP */
    /* NOP */
    /* 3d:5367 */     /* NOP */
    /* NOP */
    /* 3d:5368 */     /* NOP */
    /* NOP */
    /* 3d:5369 */     /* NOP */
    /* NOP */
    /* 3d:536a */     /* NOP */
    /* NOP */
    /* 3d:536b */     /* NOP */
    /* NOP */
    /* 3d:536c */     /* NOP */
    /* NOP */
    /* 3d:536d */     /* NOP */
    /* NOP */
    /* 3d:536e */     /* NOP */
    /* NOP */
    /* 3d:536f */     /* NOP */
    /* NOP */
    /* 3d:5370 */     /* NOP */
    /* NOP */
    /* 3d:5371 */     /* NOP */
    /* NOP */
    /* 3d:5372 */     /* NOP */
    /* NOP */
    /* 3d:5373 */     /* NOP */
    /* NOP */
    /* 3d:5374 */     /* NOP */
    /* NOP */
    /* 3d:5375 */     /* NOP */
    /* NOP */
    /* 3d:5376 */     /* NOP */
    /* NOP */
    /* 3d:5377 */     /* NOP */
    /* NOP */
    /* 3d:5378 */     /* NOP */
    /* NOP */
    /* 3d:5379 */     /* NOP */
    /* NOP */
    /* 3d:537a */     /* NOP */
    /* NOP */
    /* 3d:537b */     /* NOP */
    /* NOP */
    /* 3d:537c */     /* NOP */
    /* NOP */
    /* 3d:537d */     /* NOP */
    /* NOP */
    /* 3d:537e */     /* NOP */
    /* NOP */
    /* 3d:537f */     /* NOP */
    /* NOP */
    /* 3d:5380 */     /* NOP */
    /* NOP */
    /* 3d:5381 */     /* NOP */
    /* NOP */
    /* 3d:5382 */     /* NOP */
    /* NOP */
    /* 3d:5383 */     /* NOP */
    /* NOP */
    /* 3d:5384 */     /* NOP */
    /* NOP */
    /* 3d:5385 */     /* NOP */
    /* NOP */
    /* 3d:5386 */     /* NOP */
    /* NOP */
    /* 3d:5387 */     /* NOP */
    /* NOP */
    /* 3d:5388 */     /* NOP */
    /* NOP */
    /* 3d:5389 */     /* NOP */
    /* NOP */
    /* 3d:538a */     /* NOP */
    /* NOP */
    /* 3d:538b */     /* NOP */
    /* NOP */
    /* 3d:538c */     /* NOP */
    /* NOP */
    /* 3d:538d */     /* NOP */
    /* NOP */
    /* 3d:538e */     /* NOP */
    /* NOP */
    /* 3d:538f */     /* NOP */
    /* NOP */
    /* 3d:5390 */     /* NOP */
    /* NOP */
    /* 3d:5391 */     /* NOP */
    /* NOP */
    /* 3d:5392 */     /* NOP */
    /* NOP */
    /* 3d:5393 */     /* NOP */
    /* NOP */
    /* 3d:5394 */     /* NOP */
    /* NOP */
    /* 3d:5395 */     /* NOP */
    /* NOP */
    /* 3d:5396 */     /* NOP */
    /* NOP */
    /* 3d:5397 */     /* NOP */
    /* NOP */
    /* 3d:5398 */     /* NOP */
    /* NOP */
    /* 3d:5399 */     /* NOP */
    /* NOP */
    /* 3d:539a */     /* NOP */
    /* NOP */
    /* 3d:539b */     /* NOP */
    /* NOP */
    /* 3d:539c */     /* NOP */
    /* NOP */
    /* 3d:539d */     /* NOP */
    /* NOP */
    /* 3d:539e */     /* NOP */
    /* NOP */
    /* 3d:539f */     /* NOP */
    /* NOP */
    /* 3d:53a0 */     /* NOP */
    /* NOP */
    /* 3d:53a1 */     /* NOP */
    /* NOP */
    /* 3d:53a2 */     /* NOP */
    /* NOP */
    /* 3d:53a3 */     /* NOP */
    /* NOP */
    /* 3d:53a4 */     /* NOP */
    /* NOP */
    /* 3d:53a5 */     /* NOP */
    /* NOP */
    /* 3d:53a6 */     /* NOP */
    /* NOP */
    /* 3d:53a7 */     /* NOP */
    /* NOP */
    /* 3d:53a8 */     /* NOP */
    /* NOP */
    /* 3d:53a9 */     /* NOP */
    /* NOP */
    /* 3d:53aa */     /* NOP */
    /* NOP */
    /* 3d:53ab */     /* NOP */
    /* NOP */
    /* 3d:53ac */     /* NOP */
    /* NOP */
    /* 3d:53ad */     /* NOP */
    /* NOP */
    /* 3d:53ae */     /* NOP */
    /* NOP */
    /* 3d:53af */     /* NOP */
    /* NOP */
    /* 3d:53b0 */     /* NOP */
    /* NOP */
    /* 3d:53b1 */     /* NOP */
    /* NOP */
    /* 3d:53b2 */     /* NOP */
    /* NOP */
    /* 3d:53b3 */     /* NOP */
    /* NOP */
    /* 3d:53b4 */     /* NOP */
    /* NOP */
    /* 3d:53b5 */     /* NOP */
    /* NOP */
    /* 3d:53b6 */     /* NOP */
    /* NOP */
    /* 3d:53b7 */     /* NOP */
    /* NOP */
    /* 3d:53b8 */     /* NOP */
    /* NOP */
    /* 3d:53b9 */     /* NOP */
    /* NOP */
    /* 3d:53ba */     /* NOP */
    /* NOP */
    /* 3d:53bb */     /* NOP */
    /* NOP */
    /* 3d:53bc */     /* NOP */
    /* NOP */
    /* 3d:53bd */     /* NOP */
    /* NOP */
    /* 3d:53be */     /* NOP */
    /* NOP */
    /* 3d:53bf */     /* NOP */
    /* NOP */
    /* 3d:53c0 */     /* NOP */
    /* NOP */
    /* 3d:53c1 */     /* NOP */
    /* NOP */
    /* 3d:53c2 */     /* NOP */
    /* NOP */
    /* 3d:53c3 */     /* NOP */
    /* NOP */
    /* 3d:53c4 */     /* NOP */
    /* NOP */
    /* 3d:53c5 */     /* NOP */
    /* NOP */
    /* 3d:53c6 */     /* NOP */
    /* NOP */
    /* 3d:53c7 */     /* NOP */
    /* NOP */
    /* 3d:53c8 */     /* NOP */
    /* NOP */
    /* 3d:53c9 */     /* NOP */
    /* NOP */
    /* 3d:53ca */     /* NOP */
    /* NOP */
    /* 3d:53cb */     /* NOP */
    /* NOP */
    /* 3d:53cc */     /* NOP */
    /* NOP */
    /* 3d:53cd */     /* NOP */
    /* NOP */
    /* 3d:53ce */     /* NOP */
    /* NOP */
    /* 3d:53cf */     /* NOP */
    /* NOP */
    /* 3d:53d0 */     /* NOP */
    /* NOP */
    /* 3d:53d1 */     /* NOP */
    /* NOP */
    /* 3d:53d2 */     /* NOP */
    /* NOP */
    /* 3d:53d3 */     /* NOP */
    /* NOP */
    /* 3d:53d4 */     /* NOP */
    /* NOP */
    /* 3d:53d5 */     /* NOP */
    /* NOP */
    /* 3d:53d6 */     /* NOP */
    /* NOP */
    /* 3d:53d7 */     /* NOP */
    /* NOP */
    /* 3d:53d8 */     /* NOP */
    /* NOP */
    /* 3d:53d9 */     /* NOP */
    /* NOP */
    /* 3d:53da */     /* NOP */
    /* NOP */
    /* 3d:53db */     /* NOP */
    /* NOP */
    /* 3d:53dc */     /* NOP */
    /* NOP */
    /* 3d:53dd */     /* NOP */
    /* NOP */
    /* 3d:53de */     /* NOP */
    /* NOP */
    /* 3d:53df */     /* NOP */
    /* NOP */
    /* 3d:53e0 */     /* NOP */
    /* NOP */
    /* 3d:53e1 */     /* NOP */
    /* NOP */
    /* 3d:53e2 */     /* NOP */
    /* NOP */
    /* 3d:53e3 */     /* NOP */
    /* NOP */
    /* 3d:53e4 */     /* NOP */
    /* NOP */
    /* 3d:53e5 */     /* NOP */
    /* NOP */
    /* 3d:53e6 */     /* NOP */
    /* NOP */
    /* 3d:53e7 */     /* NOP */
    /* NOP */
    /* 3d:53e8 */     /* NOP */
    /* NOP */
    /* 3d:53e9 */     /* NOP */
    /* NOP */
    /* 3d:53ea */     /* NOP */
    /* NOP */
    /* 3d:53eb */     /* NOP */
    /* NOP */
    /* 3d:53ec */     /* NOP */
    /* NOP */
    /* 3d:53ed */     /* NOP */
    /* NOP */
    /* 3d:53ee */     /* NOP */
    /* NOP */
    /* 3d:53ef */     /* NOP */
    /* NOP */
    /* 3d:53f0 */     /* NOP */
    /* NOP */
    /* 3d:53f1 */     /* NOP */
    /* NOP */
    /* 3d:53f2 */     /* NOP */
    /* NOP */
    /* 3d:53f3 */     /* NOP */
    /* NOP */
    /* 3d:53f4 */     /* NOP */
    /* NOP */
    /* 3d:53f5 */     /* NOP */
    /* NOP */
    /* 3d:53f6 */     /* NOP */
    /* NOP */
    /* 3d:53f7 */     /* NOP */
    /* NOP */
    /* 3d:53f8 */     /* NOP */
    /* NOP */
    /* 3d:53f9 */     /* NOP */
    /* NOP */
    /* 3d:53fa */     /* NOP */
    /* NOP */
    /* 3d:53fb */     /* NOP */
    /* NOP */
    /* 3d:53fc */     /* NOP */
    /* NOP */
    /* 3d:53fd */     /* NOP */
    /* NOP */
    /* 3d:53fe */     /* NOP */
    /* NOP */
    /* 3d:53ff */     /* NOP */
    /* NOP */
    /* 3d:5400 */     /* NOP */
    /* NOP */
    /* 3d:5401 */     /* NOP */
    /* NOP */
    /* 3d:5402 */     /* NOP */
    /* NOP */
    /* 3d:5403 */     /* NOP */
    /* NOP */
    /* 3d:5404 */     /* NOP */
    /* NOP */
    /* 3d:5405 */     /* NOP */
    /* NOP */
    /* 3d:5406 */     /* NOP */
    /* NOP */
    /* 3d:5407 */     /* NOP */
    /* NOP */
    /* 3d:5408 */     /* NOP */
    /* NOP */
    /* 3d:5409 */     /* NOP */
    /* NOP */
    /* 3d:540a */     /* NOP */
    /* NOP */
    /* 3d:540b */     /* NOP */
    /* NOP */
    /* 3d:540c */     /* NOP */
    /* NOP */
    /* 3d:540d */     /* NOP */
    /* NOP */
    /* 3d:540e */     /* NOP */
    /* NOP */
    /* 3d:540f */     /* NOP */
    /* NOP */
    /* 3d:5410 */     /* NOP */
    /* NOP */
    /* 3d:5411 */     /* NOP */
    /* NOP */
    /* 3d:5412 */     /* NOP */
    /* NOP */
    /* 3d:5413 */     /* NOP */
    /* NOP */
    /* 3d:5414 */     /* NOP */
    /* NOP */
    /* 3d:5415 */     /* NOP */
    /* NOP */
    /* 3d:5416 */     /* NOP */
    /* NOP */
    /* 3d:5417 */     /* NOP */
    /* NOP */
    /* 3d:5418 */     /* NOP */
    /* NOP */
    /* 3d:5419 */     /* NOP */
    /* NOP */
    /* 3d:541a */     /* NOP */
    /* NOP */
    /* 3d:541b */     /* NOP */
    /* NOP */
    /* 3d:541c */     /* NOP */
    /* NOP */
    /* 3d:541d */     /* NOP */
    /* NOP */
    /* 3d:541e */     /* NOP */
    /* NOP */
    /* 3d:541f */     /* NOP */
    /* NOP */
    /* 3d:5420 */     /* NOP */
    /* NOP */
    /* 3d:5421 */     /* NOP */
    /* NOP */
    /* 3d:5422 */     /* NOP */
    /* NOP */
    /* 3d:5423 */     /* NOP */
    /* NOP */
    /* 3d:5424 */     /* NOP */
    /* NOP */
    /* 3d:5425 */     /* NOP */
    /* NOP */
    /* 3d:5426 */     /* NOP */
    /* NOP */
    /* 3d:5427 */     /* NOP */
    /* NOP */
    /* 3d:5428 */     /* NOP */
    /* NOP */
    /* 3d:5429 */     /* NOP */
    /* NOP */
    /* 3d:542a */     /* NOP */
    /* NOP */
    /* 3d:542b */     /* NOP */
    /* NOP */
    /* 3d:542c */     /* NOP */
    /* NOP */
    /* 3d:542d */     /* NOP */
    /* NOP */
    /* 3d:542e */     /* NOP */
    /* NOP */
    /* 3d:542f */     /* NOP */
    /* NOP */
    /* 3d:5430 */     /* NOP */
    /* NOP */
    /* 3d:5431 */     /* NOP */
    /* NOP */
    /* 3d:5432 */     /* NOP */
    /* NOP */
    /* 3d:5433 */     /* NOP */
    /* NOP */
    /* 3d:5434 */     /* NOP */
    /* NOP */
    /* 3d:5435 */     /* NOP */
    /* NOP */
    /* 3d:5436 */     /* NOP */
    /* NOP */
    /* 3d:5437 */     /* NOP */
    /* NOP */
    /* 3d:5438 */     /* NOP */
    /* NOP */
    /* 3d:5439 */     /* NOP */
    /* NOP */
    /* 3d:543a */     /* NOP */
    /* NOP */
    /* 3d:543b */     /* NOP */
    /* NOP */
    /* 3d:543c */     /* NOP */
    /* NOP */
    /* 3d:543d */     /* NOP */
    /* NOP */
    /* 3d:543e */     /* NOP */
    /* NOP */
    /* 3d:543f */     /* NOP */
    /* NOP */
    /* 3d:5440 */     /* NOP */
    /* NOP */
    /* 3d:5441 */     /* NOP */
    /* NOP */
    /* 3d:5442 */     /* NOP */
    /* NOP */
    /* 3d:5443 */     /* NOP */
    /* NOP */
    /* 3d:5444 */     /* NOP */
    /* NOP */
    /* 3d:5445 */     /* NOP */
    /* NOP */
    /* 3d:5446 */     /* NOP */
    /* NOP */
    /* 3d:5447 */     /* NOP */
    /* NOP */
    /* 3d:5448 */     /* NOP */
    /* NOP */
    /* 3d:5449 */     /* NOP */
    /* NOP */
    /* 3d:544a */     /* NOP */
    /* NOP */
    /* 3d:544b */     /* NOP */
    /* NOP */
    /* 3d:544c */     /* NOP */
    /* NOP */
    /* 3d:544d */     /* NOP */
    /* NOP */
    /* 3d:544e */     /* NOP */
    /* NOP */
    /* 3d:544f */     /* NOP */
    /* NOP */
    /* 3d:5450 */     /* NOP */
    /* NOP */
    /* 3d:5451 */     /* NOP */
    /* NOP */
    /* 3d:5452 */     /* NOP */
    /* NOP */
    /* 3d:5453 */     /* NOP */
    /* NOP */
    /* 3d:5454 */     /* NOP */
    /* LD BC,$0000 */
    /* 3d:5455 */     ctx->bc = 0x0000;
    /* NOP */
    /* 3d:5458 */     /* NOP */
    /* DEC B */
    /* 3d:5459 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:545a */     /* NOP */
    /* NOP */
    /* 3d:545b */     /* NOP */
    /* NOP */
    /* 3d:545c */     /* NOP */
    /* ADD HL,BC */
    /* 3d:545d */     gb_add16(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 3d:545e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* NOP */
    /* 3d:545f */     /* NOP */
    /* NOP */
    /* 3d:5460 */     /* NOP */
    /* NOP */
    /* 3d:5461 */     /* NOP */
    /* LD C,$0f */
    /* 3d:5462 */     ctx->c = 0x0f;
    /* NOP */
    /* 3d:5464 */     /* NOP */
    /* NOP */
    /* 3d:5465 */     /* NOP */
    /* LD (BC),A */
    /* 3d:5466 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:5467 */     /* NOP */
    /* STOP */
    /* 3d:5468 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 3d:546a */     gb_write8(ctx, ctx->de, ctx->a);
    /* STOP */
    /* 3d:546b */     gb_stop(ctx);
    /* DEC D */
    /* 3d:546d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$10 */
    /* 3d:546e */     ctx->d = 0x10;
    /* STOP */
    /* 3d:5470 */     gb_stop(ctx);
    /* LD A,(DE) */
    /* 3d:5472 */     ctx->a = gb_read8(ctx, ctx->de);
    /* STOP */
    /* 3d:5473 */     gb_stop(ctx);
    /* DEC E */
    /* 3d:5475 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$10 */
    /* 3d:5476 */     ctx->e = 0x10;
    /* STOP */
    /* 3d:5478 */     gb_stop(ctx);
    /* INC B */
    /* 3d:547a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 3d:547b */     gb_stop(ctx);
    /* JR NZ,34 */
    /* 3d:547d */     if (!ctx->f_z) {
        ctx->pc = 0x54a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x547f;
    gb_tick(ctx, 1540);
    if (ctx->stopped) return;
loc_547f:
    /* INC HL */
    /* 3d:547f */     ctx->hl++;
    /* JR NZ,32 */
    /* 3d:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x54a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5482:
    /* LD H,$20 */
    /* 3d:5482 */     ctx->h = 0x20;
    /* JR Z,41 */
    /* 3d:5484 */     if (ctx->f_z) {
        ctx->pc = 0x54af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5486;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5486:
    /* LD A,(HL+) */
    /* 3d:5486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5486 */     ctx->hl++;
    /* DEC HL */
    /* 3d:5487 */     ctx->hl--;
    /* JR NZ,45 */
    /* 3d:5488 */     if (!ctx->f_z) {
        ctx->pc = 0x54b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x548a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_548a:
    /* JR NZ,32 */
    /* 3d:548a */     if (!ctx->f_z) {
        ctx->pc = 0x54ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x548c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_548c:
    /* LD B,$07 */
    /* 3d:548c */     ctx->b = 0x07;
    /* JR NZ,32 */
    /* 3d:548e */     if (!ctx->f_z) {
        ctx->pc = 0x54b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5490;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5490:
    /* JR NC,49 */
    /* 3d:5490 */     if (!ctx->f_c) {
        ctx->pc = 0x54c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5492;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5492:
    /* LD (HL-),A */
    /* 3d:5492 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:5492 */     ctx->hl--;
    /* INC SP */
    /* 3d:5493 */     ctx->sp++;
    /* LD SP,$3631 */
    /* 3d:5494 */     ctx->sp = 0x3631;
    /* SCF */
    /* 3d:5497 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,57 */
    /* 3d:5498 */     if (ctx->f_c) {
        ctx->pc = 0x54d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x549a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_549a:
    /* LD A,(HL-) */
    /* 3d:549a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:549a */     ctx->hl--;
    /* DEC SP */
    /* 3d:549b */     ctx->sp--;
    /* INC A */
    /* 3d:549c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:549d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD SP,$0831 */
    /* 3d:549e */     ctx->sp = 0x0831;
    ctx->pc = 0x54a1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54a1:
    /* LD SP,$0b31 */
    /* 3d:54a1 */     ctx->sp = 0x0b31;
    /* INC DE */
    /* 3d:54a4 */     ctx->de++;
    /* INC DE */
    /* 3d:54a5 */     ctx->de++;
    /* INC DE */
    /* 3d:54a6 */     ctx->de++;
    /* INC DE */
    /* 3d:54a7 */     ctx->de++;
    /* INC DE */
    /* 3d:54a8 */     ctx->de++;
    /* INC DE */
    /* 3d:54a9 */     ctx->de++;
    /* INC DE */
    /* 3d:54aa */     ctx->de++;
    /* INC DE */
    /* 3d:54ab */     ctx->de++;
    ctx->pc = 0x54ac;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    goto loc_54ac; /* fallthrough */
loc_54a2:
    /* LD SP,$130b */
    /* 3d:54a2 */     ctx->sp = 0x130b;
    /* INC DE */
    /* 3d:54a5 */     ctx->de++;
    /* INC DE */
    /* 3d:54a6 */     ctx->de++;
    /* INC DE */
    /* 3d:54a7 */     ctx->de++;
    /* INC DE */
    /* 3d:54a8 */     ctx->de++;
    /* INC DE */
    /* 3d:54a9 */     ctx->de++;
    /* INC DE */
    /* 3d:54aa */     ctx->de++;
    /* INC DE */
    /* 3d:54ab */     ctx->de++;
    ctx->pc = 0x54ac;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_54ac:
    /* LD C,B */
    /* 3d:54ac */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:54ad */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:54ae */     ctx->c = ctx->d;
    ctx->pc = 0x54af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54af:
    /* LD C,E */
    /* 3d:54af */     ctx->c = ctx->e;
    ctx->pc = 0x54b0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_54b0:
    /* INC DE */
    /* 3d:54b0 */     ctx->de++;
    /* INC DE */
    /* 3d:54b1 */     ctx->de++;
    /* INC DE */
    /* 3d:54b2 */     ctx->de++;
    /* INC DE */
    /* 3d:54b3 */     ctx->de++;
    /* INC DE */
    /* 3d:54b4 */     ctx->de++;
    /* INC DE */
    /* 3d:54b5 */     ctx->de++;
    /* INC DE */
    /* 3d:54b6 */     ctx->de++;
    ctx->pc = 0x54b7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_54b7:
    /* INC DE */
    /* 3d:54b7 */     ctx->de++;
    /* INC DE */
    /* 3d:54b8 */     ctx->de++;
    /* INC DE */
    /* 3d:54b9 */     ctx->de++;
    /* INC DE */
    /* 3d:54ba */     ctx->de++;
    /* INC DE */
    /* 3d:54bb */     ctx->de++;
    /* INC DE */
    /* 3d:54bc */     ctx->de++;
    /* INC DE */
    /* 3d:54bd */     ctx->de++;
    /* INC DE */
    /* 3d:54be */     ctx->de++;
    /* INC DE */
    /* 3d:54bf */     ctx->de++;
    /* LD E,B */
    /* 3d:54c0 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:54c1 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:54c2 */     ctx->e = ctx->d;
    ctx->pc = 0x54c3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_54c3:
    /* LD E,E */
    /* 3d:54c3 */     ctx->e = ctx->e;
    /* INC DE */
    /* 3d:54c4 */     ctx->de++;
    /* INC DE */
    /* 3d:54c5 */     ctx->de++;
    /* INC DE */
    /* 3d:54c6 */     ctx->de++;
    /* INC DE */
    /* 3d:54c7 */     ctx->de++;
    /* INC DE */
    /* 3d:54c8 */     ctx->de++;
    /* INC DE */
    /* 3d:54c9 */     ctx->de++;
    /* INC DE */
    /* 3d:54ca */     ctx->de++;
    /* INC DE */
    /* 3d:54cb */     ctx->de++;
    /* LD H,B */
    /* 3d:54cc */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:54cd */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:54ce */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:54cf */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:54d0 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:54d1 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:54d2 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x54d3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_54d3:
    /* LD H,A */
    /* 3d:54d3 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:54d4 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:54d5 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:54d6 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:54d7 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:54d8 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:54d9 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:54da */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:54db */     ctx->l = ctx->a;
    /* LD B,B */
    /* 3d:54dc */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:54dd */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:54de */     ctx->b = ctx->d;
    /* INC DE */
    /* 3d:54df */     ctx->de++;
    /* LD (HL),B */
    /* 3d:54e0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:54e1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:54e2 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 3d:54e3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:54e4 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:54e5 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:54e6 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x54e7;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x54e7;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:54e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:54e8 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:54e9 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:54ea */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:54eb */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:54ec */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:54ed */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 3d:54ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3d:54ef */     ctx->a = ctx->a;
    /* LD B,E */
    /* 3d:54f0 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:54f1 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:54f2 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:54f3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADD A,B */
    /* 3d:54f4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:54f5 */     gb_add8(ctx, ctx->b);
    /* ADD A,D */
    /* 3d:54f6 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 3d:54f7 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:54f8 */     gb_add8(ctx, ctx->h);
    /* ADD A,L */
    /* 3d:54f9 */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 3d:54fa */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:54fb */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:54fc */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:54fd */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:54fe */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:54ff */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:5500 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:5501 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:5502 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:5503 */     gb_adc8(ctx, ctx->a);
    /* LD D,B */
    /* 3d:5504 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:5505 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:5506 */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:5507 */     ctx->d = ctx->e;
    /* SUB B */
    /* 3d:5508 */     gb_sub8(ctx, ctx->b);
    /* SUB C */
    /* 3d:5509 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 3d:550a */     gb_sub8(ctx, ctx->d);
    ctx->pc = 0x550b;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
loc_550b:
    /* SUB E */
    /* 3d:550b */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 3d:550c */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:550d */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:550e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:550f */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:5510 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:5511 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:5512 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:5513 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:5514 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:5515 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:5516 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:5517 */     gb_sbc8(ctx, ctx->a);
    /* LD D,H */
    /* 3d:5518 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:5519 */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:551a */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:551b */     ctx->d = ctx->a;
    /* AND B */
    /* 3d:551c */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:551d */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 3d:551e */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 3d:551f */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 3d:5520 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:5521 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:5522 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 3d:5523 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:5524 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 3d:5525 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 3d:5526 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:5527 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 3d:5528 */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 3d:5529 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:552a */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 3d:552b */     gb_xor8(ctx, ctx->a);
    /* LD C,H */
    /* 3d:552c */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:552d */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:552e */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:552f */     ctx->c = ctx->a;
    /* OR B */
    /* 3d:5530 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5531 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:5532 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5533 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 3d:5534 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3d:5535 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5536 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:5537 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:5538 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:5539 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:553a */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:553b */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3d:553c */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3d:553d */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 3d:553e */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 3d:553f */     gb_cp8(ctx, ctx->a);
    /* LD E,H */
    /* 3d:5540 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:5541 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:5542 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:5543 */     ctx->e = ctx->a;
    /* XOR L */
    /* 3d:5544 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:5545 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$c4c3 */
    /* 3d:5546 */     if (!ctx->f_z) {
        ctx->pc = 0xc4c3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5549;
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
loc_5549:
    /* PUSH BC */
    /* 3d:5549 */     gb_push16(ctx, ctx->bc);
    /* ADD A,$c7 */
    /* 3d:554a */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:554c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x554d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_554d:
    /* RET */
    /* 3d:554d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:5559 */
void func_3d_5559(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5559: goto loc_5559;
        case 0x555d: goto loc_555d;
        case 0x5561: goto loc_5561;
        default: break;
    }

loc_5559:
    /* POP DE */
    /* 3d:5559 */     ctx->de = gb_pop16(ctx);
    /* JP NZ,$d4d3 */
    /* 3d:555a */     if (!ctx->f_z) {
        ctx->pc = 0xd4d3;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x555d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_555d:
    /* PUSH DE */
    /* 3d:555d */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 3d:555e */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 3d:5560 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5561;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5561:
    /* RETI */
    /* 3d:5561 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5562 in bank 61 */
    return;
}

/* Function at 3d:5760 */
void func_3d_5760(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5760: goto loc_5760;
        case 0x57ad: goto loc_57ad;
        default: break;
    }

loc_5760:
    /* LD D,B */
    /* 3d:5760 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:5761 */     ctx->d = ctx->c;
    /* RRCA */
    /* 3d:5762 */     gb_rrca(ctx);
    /* RLCA */
    /* 3d:5763 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5764 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5765 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5766 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5767 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5768 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5769 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576a */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576b */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576c */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576d */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576e */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:576f */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5770 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5771 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5772 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5773 */     gb_rlca(ctx);
    /* LD H,B */
    /* 3d:5774 */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:5775 */     ctx->h = ctx->c;
    /* RRA */
    /* 3d:5776 */     gb_rra(ctx);
    /* RLCA */
    /* 3d:5777 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5778 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5779 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:577a */     gb_rlca(ctx);
    /* DEC B */
    /* 3d:577b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 3d:577c */     ctx->b = 0x07;
    /* RLCA */
    /* 3d:577e */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:577f */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5780 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5781 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5782 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5783 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5784 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5785 */     gb_rlca(ctx);
    /* STOP */
    /* 3d:5786 */     gb_stop(ctx);
    /* RLCA */
    /* 3d:5788 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:5789 */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:578a */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:578b */     gb_rlca(ctx);
    /* LD (DE),A */
    /* 3d:578c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 3d:578d */     ctx->de++;
    /* INC D */
    /* 3d:578e */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 3d:578f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 3d:5790 */     ctx->d = 0x17;
    /* JR 25 */
    /* 3d:5792 */     gb_tick(ctx, 12);
    ctx->pc = 0x57ad; return;
loc_57ad:
    /* RLCA */
    /* 3d:57ad */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:57ae */     gb_rlca(ctx);
    /* RLCA */
    /* 3d:57af */     gb_rlca(ctx);
    ctx->pc = 0x57b0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x57b0 in bank 61 */
    return;
}

/* Function at 3d:582a */
void func_3d_582a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x582a: goto loc_582a;
        default: break;
    }

loc_582a:
    /* ADD A,B */
    /* 3d:582a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:582b */     gb_add8(ctx, ctx->b);
    /* SUB D */
    /* 3d:582c */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 3d:582d */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 3d:582e */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:582f */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:5830 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:5831 */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:5832 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:5833 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:5834 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:5835 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:5836 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:5837 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:5838 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 3d:5839 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:583a */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:583b */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:583c */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:583d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:583e */     gb_add8(ctx, ctx->b);
    /* AND C */
    /* 3d:583f */     gb_and8(ctx, ctx->c);
    /* AND D */
    /* 3d:5840 */     gb_and8(ctx, ctx->d);
    /* AND E */
    /* 3d:5841 */     gb_and8(ctx, ctx->e);
    /* AND H */
    /* 3d:5842 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:5843 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:5844 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 3d:5845 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:5846 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 3d:5847 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 3d:5848 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:5849 */     gb_xor8(ctx, ctx->e);
    /* XOR H */
    /* 3d:584a */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 3d:584b */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:584c */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 3d:584d */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 3d:584e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:584f */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5850 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5851 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5852 */     gb_add8(ctx, ctx->b);
    /* OR C */
    /* 3d:5853 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:5854 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5855 */     gb_or8(ctx, ctx->e);
    /* OR H */
    /* 3d:5856 */     gb_or8(ctx, ctx->h);
    /* OR L */
    /* 3d:5857 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5858 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:5859 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:585a */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:585b */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:585c */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:585d */     gb_cp8(ctx, ctx->e);
    /* CP H */
    /* 3d:585e */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 3d:585f */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 3d:5860 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP A */
    /* 3d:5861 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 3d:5862 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5863 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5864 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5865 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5866 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5867 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 3d:5868 */     gb_add8(ctx, ctx->b);
    /* JP $c5c4 */
    /* 3d:5869 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
}

/* Function at 3d:586c */
void func_3d_586c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x586c: goto loc_586c;
        case 0x586f: goto loc_586f;
        default: break;
    }

loc_586c:
    /* ADD A,$c7 */
    /* 3d:586c */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:586e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x586f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_586f:
    /* RET */
    /* 3d:586f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:5cc5 */
void func_3d_5cc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cc5: goto loc_5cc5;
        case 0x5ce9: goto loc_5ce9;
        case 0x5cee: goto loc_5cee;
        case 0x5cf6: goto loc_5cf6;
        case 0x5d02: goto loc_5d02;
        case 0x5d0a: goto loc_5d0a;
        case 0x5d0f: goto loc_5d0f;
        case 0x5d1f: goto loc_5d1f;
        case 0x5d33: goto loc_5d33;
        case 0x5d43: goto loc_5d43;
        case 0x5f95: goto loc_5f95;
        case 0x5fa5: goto loc_5fa5;
        case 0x5fa9: goto loc_5fa9;
        case 0x5fcb: goto loc_5fcb;
        case 0x5fd2: goto loc_5fd2;
        case 0x5fda: goto loc_5fda;
        case 0x5fef: goto loc_5fef;
        case 0x6003: goto loc_6003;
        case 0x6013: goto loc_6013;
        default: break;
    }

loc_5cc5:
    /* DEC BC */
    /* 3d:5cc5 */     ctx->bc--;
    /* LD (BC),A */
    /* 3d:5cc6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3d:5cc7 */     ctx->bc++;
    /* INC B */
    /* 3d:5cc8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 3d:5cc9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 3d:5cca */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 3d:5ccc */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 3d:5ccf */     ctx->bc--;
    /* INC C */
    /* 3d:5cd0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:5cd1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC BC */
    /* 3d:5cd2 */     ctx->bc--;
    /* RRCA */
    /* 3d:5cd3 */     gb_rrca(ctx);
    /* LD BC,$180e */
    /* 3d:5cd4 */     ctx->bc = 0x180e;
    /* JR 16 */
    /* 3d:5cd7 */     gb_tick(ctx, 12);
    ctx->pc = 0x5ce9; return;
loc_5ce9:
    /* OR H */
    /* 3d:5ce9 */     gb_or8(ctx, ctx->h);
    /* OR H */
    /* 3d:5cea */     gb_or8(ctx, ctx->h);
    /* OR H */
    /* 3d:5ceb */     gb_or8(ctx, ctx->h);
    /* JR NZ,33 */
    /* 3d:5cec */     if (!ctx->f_z) {
        ctx->pc = 0x5d0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cee;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5cee:
    /* LD (HL+),A */
    /* 3d:5cee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:5cee */     ctx->hl++;
    /* INC HL */
    /* 3d:5cef */     ctx->hl++;
    /* INC H */
    /* 3d:5cf0 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 3d:5cf1 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 3d:5cf2 */     ctx->h = 0x27;
    /* JR Z,41 */
    /* 3d:5cf4 */     if (ctx->f_z) {
        ctx->pc = 0x5d1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cf6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5cf6:
    /* LD A,(HL+) */
    /* 3d:5cf6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5cf6 */     ctx->hl++;
    /* DEC HL */
    /* 3d:5cf7 */     ctx->hl--;
    /* INC L */
    /* 3d:5cf8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 3d:5cf9 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 3d:5cfa */     ctx->l = 0x2f;
    /* DEC BC */
    /* 3d:5cfc */     ctx->bc--;
    /* LD L,C */
    /* 3d:5cfd */     ctx->l = ctx->c;
    /* LD (HL),E */
    /* 3d:5cfe */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),E */
    /* 3d:5cff */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JR NC,49 */
    /* 3d:5d00 */     if (!ctx->f_c) {
        ctx->pc = 0x5d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d02;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5d02:
    /* LD (HL-),A */
    /* 3d:5d02 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:5d02 */     ctx->hl--;
    /* INC SP */
    /* 3d:5d03 */     ctx->sp++;
    /* INC (HL) */
    /* 3d:5d04 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:5d05 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:5d06 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:5d08 */     if (ctx->f_c) {
        ctx->pc = 0x5d43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5d0a;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d0a:
    /* LD A,(HL-) */
    /* 3d:5d0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5d0a */     ctx->hl--;
    /* DEC SP */
    /* 3d:5d0b */     ctx->sp--;
    /* INC A */
    /* 3d:5d0c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:5d0d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 3d:5d0e */     ctx->a = 0x3f;
    /* LD (HL),H */
    /* 3d:5d10 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:5d11 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* DEC BC */
    /* 3d:5d12 */     ctx->bc--;
    /* DEC BC */
    /* 3d:5d13 */     ctx->bc--;
    /* LD B,B */
    /* 3d:5d14 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:5d15 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:5d16 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:5d17 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:5d18 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:5d19 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:5d1a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:5d1b */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:5d1c */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:5d1d */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:5d1e */     ctx->c = ctx->d;
    ctx->pc = 0x5d1f;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    goto loc_5d1f; /* fallthrough */
loc_5d0f:
    /* CCF */
    /* 3d:5d0f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),H */
    /* 3d:5d10 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:5d11 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* DEC BC */
    /* 3d:5d12 */     ctx->bc--;
    /* DEC BC */
    /* 3d:5d13 */     ctx->bc--;
    /* LD B,B */
    /* 3d:5d14 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:5d15 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:5d16 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:5d17 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:5d18 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:5d19 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:5d1a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:5d1b */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:5d1c */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:5d1d */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:5d1e */     ctx->c = ctx->d;
    ctx->pc = 0x5d1f;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5d1f:
    /* LD C,E */
    /* 3d:5d1f */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:5d20 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:5d21 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:5d22 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:5d23 */     ctx->c = ctx->a;
    /* SUB H */
    /* 3d:5d24 */     gb_sub8(ctx, ctx->h);
    /* SUB L */
    /* 3d:5d25 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:5d26 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB (HL) */
    /* 3d:5d27 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,B */
    /* 3d:5d28 */     ctx->d = ctx->b;
    /* LD D,C */
    /* 3d:5d29 */     ctx->d = ctx->c;
    /* LD D,D */
    /* 3d:5d2a */     ctx->d = ctx->d;
    /* LD D,E */
    /* 3d:5d2b */     ctx->d = ctx->e;
    /* LD D,H */
    /* 3d:5d2c */     ctx->d = ctx->h;
    /* LD D,L */
    /* 3d:5d2d */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 3d:5d2e */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 3d:5d2f */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:5d30 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:5d31 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:5d32 */     ctx->e = ctx->d;
    ctx->pc = 0x5d33;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_5d33:
    /* LD E,E */
    /* 3d:5d33 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:5d34 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:5d35 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:5d36 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:5d37 */     ctx->e = ctx->a;
    /* AND H */
    /* 3d:5d38 */     gb_and8(ctx, ctx->h);
    /* AND L */
    /* 3d:5d39 */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:5d3a */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND (HL) */
    /* 3d:5d3b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,B */
    /* 3d:5d3c */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:5d3d */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:5d3e */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:5d3f */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:5d40 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:5d41 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:5d42 */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5d43;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d43:
    /* LD H,A */
    /* 3d:5d43 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:5d44 */     ctx->l = ctx->b;
    /* LD L,B */
    /* 3d:5d45 */     ctx->l = ctx->b;
    /* LD L,D */
    /* 3d:5d46 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:5d47 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:5d48 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:5d49 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:5d4a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:5d4b */     ctx->l = ctx->a;
    /* HALT */
    /* 3d:5d4c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5d4d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5d4d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:5d4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC BC */
    /* 3d:5d4e */     ctx->bc--;
    /* DEC BC */
    /* 3d:5d4f */     ctx->bc--;
    /* LD (HL),B */
    /* 3d:5d50 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:5d51 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:5d52 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CP (HL) */
    /* 3d:5d53 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR L */
    /* 3d:5d54 */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5d55 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d56 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d57 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 3d:5d58 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:5d59 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:5d5a */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:5d5b */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:5d5c */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:5d5d */     ctx->a = ctx->l;
    /* CP H */
    /* 3d:5d5e */     gb_cp8(ctx, ctx->h);
    /* LD A,A */
    /* 3d:5d5f */     ctx->a = ctx->a;
    /* ADD A,(HL) */
    /* 3d:5d60 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:5d61 */     gb_add8(ctx, ctx->a);
    /* SUB A */
    /* 3d:5d62 */     gb_sub8(ctx, ctx->a);
    /* SUB A */
    /* 3d:5d63 */     gb_sub8(ctx, ctx->a);
    /* AND B */
    /* 3d:5d64 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5d65 */     gb_and8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5d66 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d67 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR D */
    /* 3d:5d68 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5d69 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5d6a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d6b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,B */
    /* 3d:5d6c */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:5d6d */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:5d6e */     gb_adc8(ctx, ctx->d);
    /* CP (HL) */
    /* 3d:5d6f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d70 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d71 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d72 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:5d73 */     gb_adc8(ctx, ctx->a);
    /* ADC A,E */
    /* 3d:5d74 */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:5d75 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:5d76 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:5d77 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* OR B */
    /* 3d:5d78 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5d79 */     gb_or8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5d7a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d7b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d7c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d7d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d7e */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d7f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,B */
    /* 3d:5d80 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:5d81 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:5d82 */     gb_sbc8(ctx, ctx->d);
    /* CP (HL) */
    /* 3d:5d83 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d84 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d85 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d86 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:5d87 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,E */
    /* 3d:5d88 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:5d89 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:5d8a */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:5d8b */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* AND B */
    /* 3d:5d8c */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5d8d */     gb_and8(ctx, ctx->c);
    /* OR L */
    /* 3d:5d8e */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5d8f */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d90 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d91 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d92 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 3d:5d93 */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 3d:5d94 */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 3d:5d95 */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 3d:5d96 */     gb_xor8(ctx, ctx->d);
    /* XOR E */
    /* 3d:5d97 */     gb_xor8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5d98 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d99 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5d9a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR A */
    /* 3d:5d9b */     gb_xor8(ctx, ctx->a);
    /* SUB E */
    /* 3d:5d9c */     gb_sub8(ctx, ctx->e);
    /* XOR H */
    /* 3d:5d9d */     gb_xor8(ctx, ctx->h);
    /* XOR L */
    /* 3d:5d9e */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 3d:5d9f */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* OR B */
    /* 3d:5da0 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5da1 */     gb_or8(ctx, ctx->c);
    /* OR D */
    /* 3d:5da2 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5da3 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5da4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5da5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5da6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 3d:5da7 */     gb_or8(ctx, ctx->a);
    /* CP B */
    /* 3d:5da8 */     gb_cp8(ctx, ctx->b);
    /* CP C */
    /* 3d:5da9 */     gb_cp8(ctx, ctx->c);
    /* CP D */
    /* 3d:5daa */     gb_cp8(ctx, ctx->d);
    /* CP E */
    /* 3d:5dab */     gb_cp8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5dac */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dad */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dae */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP L */
    /* 3d:5daf */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 3d:5db0 */     gb_cp8(ctx, ctx->l);
    /* CP L */
    /* 3d:5db1 */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 3d:5db2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5db3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 3d:5db4 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 3d:5db5 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5db6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5db7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5db8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5db9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dba */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dbb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dbc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dbd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dbe */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dbf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dc7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* INC DE */
    /* 3d:5dc8 */     ctx->de++;
    /* SUB C */
    /* 3d:5dc9 */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 3d:5dca */     gb_sub8(ctx, ctx->b);
    /* CP (HL) */
    /* 3d:5dcb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dcc */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR L */
    /* 3d:5dcd */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5dce */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dcf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd2 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dd9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dda */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5ddb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* INC DE */
    /* 3d:5ddc */     ctx->de++;
    /* INC DE */
    /* 3d:5ddd */     ctx->de++;
    /* ADD A,D */
    /* 3d:5dde */     gb_add8(ctx, ctx->d);
    /* CP (HL) */
    /* 3d:5ddf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5de0 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR D */
    /* 3d:5de1 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5de2 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5de3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5de4 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5de5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5de6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5de7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* AND B */
    /* 3d:5de8 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5de9 */     gb_and8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5dea */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5deb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dec */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5ded */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dee */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5def */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* INC DE */
    /* 3d:5df0 */     ctx->de++;
    /* INC DE */
    /* 3d:5df1 */     ctx->de++;
    /* SUB D */
    /* 3d:5df2 */     gb_sub8(ctx, ctx->d);
    /* ADD A,B */
    /* 3d:5df3 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 3d:5df4 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5df5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5df6 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5df7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* AND B */
    /* 3d:5df8 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5df9 */     gb_and8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5dfa */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5dfb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR B */
    /* 3d:5dfc */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5dfd */     gb_or8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5dfe */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR L */
    /* 3d:5dff */     gb_or8(ctx, ctx->l);
    /* OR (HL) */
    /* 3d:5e00 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e01 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* AND B */
    /* 3d:5e02 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5e03 */     gb_and8(ctx, ctx->c);
    /* INC DE */
    /* 3d:5e04 */     ctx->de++;
    /* INC DE */
    /* 3d:5e05 */     ctx->de++;
    /* INC DE */
    /* 3d:5e06 */     ctx->de++;
    /* INC DE */
    /* 3d:5e07 */     ctx->de++;
    /* SUB C */
    /* 3d:5e08 */     gb_sub8(ctx, ctx->c);
    /* SUB B */
    /* 3d:5e09 */     gb_sub8(ctx, ctx->b);
    /* CP (HL) */
    /* 3d:5e0a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e0b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR B */
    /* 3d:5e0c */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5e0d */     gb_or8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5e0e */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e0f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e10 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e11 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e12 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR D */
    /* 3d:5e13 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:5e14 */     gb_or8(ctx, ctx->e);
    /* CP (HL) */
    /* 3d:5e15 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* OR B */
    /* 3d:5e16 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:5e17 */     gb_or8(ctx, ctx->c);
    /* INC DE */
    /* 3d:5e18 */     ctx->de++;
    /* INC DE */
    /* 3d:5e19 */     ctx->de++;
    /* INC DE */
    /* 3d:5e1a */     ctx->de++;
    /* INC DE */
    /* 3d:5e1b */     ctx->de++;
    /* INC DE */
    /* 3d:5e1c */     ctx->de++;
    /* ADD A,B */
    /* 3d:5e1d */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 3d:5e1e */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5e1f */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e20 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e21 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e22 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* AND B */
    /* 3d:5e23 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:5e24 */     gb_and8(ctx, ctx->c);
    /* CP (HL) */
    /* 3d:5e25 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e26 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e27 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e28 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e29 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e2a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 3d:5e2b */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 3d:5e2c */     /* NOP */
    /* NOP */
    /* 3d:5e2d */     /* NOP */
    /* NOP */
    /* 3d:5e2e */     /* NOP */
    /* NOP */
    /* 3d:5e2f */     /* NOP */
    /* NOP */
    /* 3d:5e30 */     /* NOP */
    /* NOP */
    /* 3d:5e31 */     /* NOP */
    /* NOP */
    /* 3d:5e32 */     /* NOP */
    /* NOP */
    /* 3d:5e33 */     /* NOP */
    /* NOP */
    /* 3d:5e34 */     /* NOP */
    /* NOP */
    /* 3d:5e35 */     /* NOP */
    /* NOP */
    /* 3d:5e36 */     /* NOP */
    /* NOP */
    /* 3d:5e37 */     /* NOP */
    /* NOP */
    /* 3d:5e38 */     /* NOP */
    /* NOP */
    /* 3d:5e39 */     /* NOP */
    /* NOP */
    /* 3d:5e3a */     /* NOP */
    /* NOP */
    /* 3d:5e3b */     /* NOP */
    /* NOP */
    /* 3d:5e3c */     /* NOP */
    /* NOP */
    /* 3d:5e3d */     /* NOP */
    /* NOP */
    /* 3d:5e3e */     /* NOP */
    /* NOP */
    /* 3d:5e3f */     /* NOP */
    /* NOP */
    /* 3d:5e40 */     /* NOP */
    /* NOP */
    /* 3d:5e41 */     /* NOP */
    /* NOP */
    /* 3d:5e42 */     /* NOP */
    /* NOP */
    /* 3d:5e43 */     /* NOP */
    /* NOP */
    /* 3d:5e44 */     /* NOP */
    /* NOP */
    /* 3d:5e45 */     /* NOP */
    /* NOP */
    /* 3d:5e46 */     /* NOP */
    /* NOP */
    /* 3d:5e47 */     /* NOP */
    /* NOP */
    /* 3d:5e48 */     /* NOP */
    /* NOP */
    /* 3d:5e49 */     /* NOP */
    /* NOP */
    /* 3d:5e4a */     /* NOP */
    /* NOP */
    /* 3d:5e4b */     /* NOP */
    /* NOP */
    /* 3d:5e4c */     /* NOP */
    /* NOP */
    /* 3d:5e4d */     /* NOP */
    /* NOP */
    /* 3d:5e4e */     /* NOP */
    /* NOP */
    /* 3d:5e4f */     /* NOP */
    /* NOP */
    /* 3d:5e50 */     /* NOP */
    /* NOP */
    /* 3d:5e51 */     /* NOP */
    /* NOP */
    /* 3d:5e52 */     /* NOP */
    /* NOP */
    /* 3d:5e53 */     /* NOP */
    /* NOP */
    /* 3d:5e54 */     /* NOP */
    /* NOP */
    /* 3d:5e55 */     /* NOP */
    /* NOP */
    /* 3d:5e56 */     /* NOP */
    /* NOP */
    /* 3d:5e57 */     /* NOP */
    /* NOP */
    /* 3d:5e58 */     /* NOP */
    /* NOP */
    /* 3d:5e59 */     /* NOP */
    /* NOP */
    /* 3d:5e5a */     /* NOP */
    /* NOP */
    /* 3d:5e5b */     /* NOP */
    /* NOP */
    /* 3d:5e5c */     /* NOP */
    /* NOP */
    /* 3d:5e5d */     /* NOP */
    /* NOP */
    /* 3d:5e5e */     /* NOP */
    /* NOP */
    /* 3d:5e5f */     /* NOP */
    /* NOP */
    /* 3d:5e60 */     /* NOP */
    /* NOP */
    /* 3d:5e61 */     /* NOP */
    /* NOP */
    /* 3d:5e62 */     /* NOP */
    /* NOP */
    /* 3d:5e63 */     /* NOP */
    /* NOP */
    /* 3d:5e64 */     /* NOP */
    /* NOP */
    /* 3d:5e65 */     /* NOP */
    /* NOP */
    /* 3d:5e66 */     /* NOP */
    /* NOP */
    /* 3d:5e67 */     /* NOP */
    /* NOP */
    /* 3d:5e68 */     /* NOP */
    /* NOP */
    /* 3d:5e69 */     /* NOP */
    /* NOP */
    /* 3d:5e6a */     /* NOP */
    /* NOP */
    /* 3d:5e6b */     /* NOP */
    /* NOP */
    /* 3d:5e6c */     /* NOP */
    /* NOP */
    /* 3d:5e6d */     /* NOP */
    /* NOP */
    /* 3d:5e6e */     /* NOP */
    /* NOP */
    /* 3d:5e6f */     /* NOP */
    /* NOP */
    /* 3d:5e70 */     /* NOP */
    /* NOP */
    /* 3d:5e71 */     /* NOP */
    /* NOP */
    /* 3d:5e72 */     /* NOP */
    /* NOP */
    /* 3d:5e73 */     /* NOP */
    /* NOP */
    /* 3d:5e74 */     /* NOP */
    /* NOP */
    /* 3d:5e75 */     /* NOP */
    /* NOP */
    /* 3d:5e76 */     /* NOP */
    /* NOP */
    /* 3d:5e77 */     /* NOP */
    /* NOP */
    /* 3d:5e78 */     /* NOP */
    /* NOP */
    /* 3d:5e79 */     /* NOP */
    /* NOP */
    /* 3d:5e7a */     /* NOP */
    /* NOP */
    /* 3d:5e7b */     /* NOP */
    /* NOP */
    /* 3d:5e7c */     /* NOP */
    /* NOP */
    /* 3d:5e7d */     /* NOP */
    /* NOP */
    /* 3d:5e7e */     /* NOP */
    /* NOP */
    /* 3d:5e7f */     /* NOP */
    /* INC BC */
    /* 3d:5e80 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e81 */     ctx->bc++;
    /* NOP */
    /* 3d:5e82 */     /* NOP */
    /* NOP */
    /* 3d:5e83 */     /* NOP */
    /* NOP */
    /* 3d:5e84 */     /* NOP */
    /* NOP */
    /* 3d:5e85 */     /* NOP */
    /* NOP */
    /* 3d:5e86 */     /* NOP */
    /* NOP */
    /* 3d:5e87 */     /* NOP */
    /* NOP */
    /* 3d:5e88 */     /* NOP */
    /* NOP */
    /* 3d:5e89 */     /* NOP */
    /* NOP */
    /* 3d:5e8a */     /* NOP */
    /* NOP */
    /* 3d:5e8b */     /* NOP */
    /* NOP */
    /* 3d:5e8c */     /* NOP */
    /* NOP */
    /* 3d:5e8d */     /* NOP */
    /* NOP */
    /* 3d:5e8e */     /* NOP */
    /* NOP */
    /* 3d:5e8f */     /* NOP */
    /* INC BC */
    /* 3d:5e90 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e91 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e92 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e93 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e94 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e95 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e96 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e97 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e98 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e99 */     ctx->bc++;
    /* INC BC */
    /* 3d:5e9a */     ctx->bc++;
    /* INC BC */
    /* 3d:5e9b */     ctx->bc++;
    /* INC BC */
    /* 3d:5e9c */     ctx->bc++;
    /* INC BC */
    /* 3d:5e9d */     ctx->bc++;
    /* NOP */
    /* 3d:5e9e */     /* NOP */
    /* NOP */
    /* 3d:5e9f */     /* NOP */
    /* NOP */
    /* 3d:5ea0 */     /* NOP */
    /* NOP */
    /* 3d:5ea1 */     /* NOP */
    /* NOP */
    /* 3d:5ea2 */     /* NOP */
    /* NOP */
    /* 3d:5ea3 */     /* NOP */
    /* INC BC */
    /* 3d:5ea4 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ea5 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ea6 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ea7 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ea8 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ea9 */     ctx->bc++;
    /* INC BC */
    /* 3d:5eaa */     ctx->bc++;
    /* INC BC */
    /* 3d:5eab */     ctx->bc++;
    /* INC BC */
    /* 3d:5eac */     ctx->bc++;
    /* INC BC */
    /* 3d:5ead */     ctx->bc++;
    /* INC BC */
    /* 3d:5eae */     ctx->bc++;
    /* INC BC */
    /* 3d:5eaf */     ctx->bc++;
    /* INC BC */
    /* 3d:5eb0 */     ctx->bc++;
    /* INC BC */
    /* 3d:5eb1 */     ctx->bc++;
    /* INC BC */
    /* 3d:5eb2 */     ctx->bc++;
    /* NOP */
    /* 3d:5eb3 */     /* NOP */
    /* NOP */
    /* 3d:5eb4 */     /* NOP */
    /* NOP */
    /* 3d:5eb5 */     /* NOP */
    /* NOP */
    /* 3d:5eb6 */     /* NOP */
    /* NOP */
    /* 3d:5eb7 */     /* NOP */
    /* INC BC */
    /* 3d:5eb8 */     ctx->bc++;
    /* INC BC */
    /* 3d:5eb9 */     ctx->bc++;
    /* INC BC */
    /* 3d:5eba */     ctx->bc++;
    /* NOP */
    /* 3d:5ebb */     /* NOP */
    /* DEC B */
    /* 3d:5ebc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:5ebd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:5ebe */     /* NOP */
    /* NOP */
    /* 3d:5ebf */     /* NOP */
    /* LD (BC),A */
    /* 3d:5ec0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ec1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ec2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ec3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 3d:5ec4 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ec5 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ec6 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ec7 */     ctx->bc++;
    /* NOP */
    /* 3d:5ec8 */     /* NOP */
    /* NOP */
    /* 3d:5ec9 */     /* NOP */
    /* NOP */
    /* 3d:5eca */     /* NOP */
    /* NOP */
    /* 3d:5ecb */     /* NOP */
    /* NOP */
    /* 3d:5ecc */     /* NOP */
    /* NOP */
    /* 3d:5ecd */     /* NOP */
    /* NOP */
    /* 3d:5ece */     /* NOP */
    /* NOP */
    /* 3d:5ecf */     /* NOP */
    /* NOP */
    /* 3d:5ed0 */     /* NOP */
    /* NOP */
    /* 3d:5ed1 */     /* NOP */
    /* NOP */
    /* 3d:5ed2 */     /* NOP */
    /* NOP */
    /* 3d:5ed3 */     /* NOP */
    /* LD (BC),A */
    /* 3d:5ed4 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ed5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ed6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:5ed7 */     /* NOP */
    /* NOP */
    /* 3d:5ed8 */     /* NOP */
    /* NOP */
    /* 3d:5ed9 */     /* NOP */
    /* NOP */
    /* 3d:5eda */     /* NOP */
    /* INC BC */
    /* 3d:5edb */     ctx->bc++;
    /* INC BC */
    /* 3d:5edc */     ctx->bc++;
    /* INC BC */
    /* 3d:5edd */     ctx->bc++;
    /* INC BC */
    /* 3d:5ede */     ctx->bc++;
    /* INC BC */
    /* 3d:5edf */     ctx->bc++;
    /* NOP */
    /* 3d:5ee0 */     /* NOP */
    /* NOP */
    /* 3d:5ee1 */     /* NOP */
    /* NOP */
    /* 3d:5ee2 */     /* NOP */
    /* NOP */
    /* 3d:5ee3 */     /* NOP */
    /* NOP */
    /* 3d:5ee4 */     /* NOP */
    /* NOP */
    /* 3d:5ee5 */     /* NOP */
    /* NOP */
    /* 3d:5ee6 */     /* NOP */
    /* NOP */
    /* 3d:5ee7 */     /* NOP */
    /* LD (BC),A */
    /* 3d:5ee8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5ee9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5eea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:5eeb */     /* NOP */
    /* NOP */
    /* 3d:5eec */     /* NOP */
    /* NOP */
    /* 3d:5eed */     /* NOP */
    /* NOP */
    /* 3d:5eee */     /* NOP */
    /* INC BC */
    /* 3d:5eef */     ctx->bc++;
    /* INC BC */
    /* 3d:5ef0 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ef1 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ef2 */     ctx->bc++;
    /* INC BC */
    /* 3d:5ef3 */     ctx->bc++;
    /* NOP */
    /* 3d:5ef4 */     /* NOP */
    /* NOP */
    /* 3d:5ef5 */     /* NOP */
    /* INC B */
    /* 3d:5ef6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:5ef7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3d:5ef8 */     /* NOP */
    /* NOP */
    /* 3d:5ef9 */     /* NOP */
    /* NOP */
    /* 3d:5efa */     /* NOP */
    /* LD (BC),A */
    /* 3d:5efb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5efc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5efd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5efe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5eff */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:5f00 */     /* NOP */
    /* NOP */
    /* 3d:5f01 */     /* NOP */
    /* NOP */
    /* 3d:5f02 */     /* NOP */
    /* NOP */
    /* 3d:5f03 */     /* NOP */
    /* INC BC */
    /* 3d:5f04 */     ctx->bc++;
    /* INC BC */
    /* 3d:5f05 */     ctx->bc++;
    /* INC BC */
    /* 3d:5f06 */     ctx->bc++;
    /* INC BC */
    /* 3d:5f07 */     ctx->bc++;
    /* NOP */
    /* 3d:5f08 */     /* NOP */
    /* NOP */
    /* 3d:5f09 */     /* NOP */
    /* NOP */
    /* 3d:5f0a */     /* NOP */
    /* NOP */
    /* 3d:5f0b */     /* NOP */
    /* NOP */
    /* 3d:5f0c */     /* NOP */
    /* NOP */
    /* 3d:5f0d */     /* NOP */
    /* NOP */
    /* 3d:5f0e */     /* NOP */
    /* LD (BC),A */
    /* 3d:5f0f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5f10 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5f11 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5f12 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 3d:5f13 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 3d:5f14 */     /* NOP */
    /* NOP */
    /* 3d:5f15 */     /* NOP */
    /* NOP */
    /* 3d:5f16 */     /* NOP */
    /* NOP */
    /* 3d:5f17 */     /* NOP */
    /* NOP */
    /* 3d:5f18 */     /* NOP */
    /* NOP */
    /* 3d:5f19 */     /* NOP */
    /* NOP */
    /* 3d:5f1a */     /* NOP */
    /* NOP */
    /* 3d:5f1b */     /* NOP */
    /* NOP */
    /* 3d:5f1c */     /* NOP */
    /* NOP */
    /* 3d:5f1d */     /* NOP */
    /* NOP */
    /* 3d:5f1e */     /* NOP */
    /* NOP */
    /* 3d:5f1f */     /* NOP */
    /* NOP */
    /* 3d:5f20 */     /* NOP */
    /* NOP */
    /* 3d:5f21 */     /* NOP */
    /* NOP */
    /* 3d:5f22 */     /* NOP */
    /* NOP */
    /* 3d:5f23 */     /* NOP */
    /* NOP */
    /* 3d:5f24 */     /* NOP */
    /* NOP */
    /* 3d:5f25 */     /* NOP */
    /* NOP */
    /* 3d:5f26 */     /* NOP */
    /* NOP */
    /* 3d:5f27 */     /* NOP */
    /* NOP */
    /* 3d:5f28 */     /* NOP */
    /* NOP */
    /* 3d:5f29 */     /* NOP */
    /* NOP */
    /* 3d:5f2a */     /* NOP */
    /* NOP */
    /* 3d:5f2b */     /* NOP */
    /* NOP */
    /* 3d:5f2c */     /* NOP */
    /* NOP */
    /* 3d:5f2d */     /* NOP */
    /* NOP */
    /* 3d:5f2e */     /* NOP */
    /* NOP */
    /* 3d:5f2f */     /* NOP */
    /* NOP */
    /* 3d:5f30 */     /* NOP */
    /* NOP */
    /* 3d:5f31 */     /* NOP */
    /* NOP */
    /* 3d:5f32 */     /* NOP */
    /* NOP */
    /* 3d:5f33 */     /* NOP */
    /* NOP */
    /* 3d:5f34 */     /* NOP */
    /* DEC B */
    /* 3d:5f35 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 3d:5f36 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 3d:5f37 */     /* NOP */
    /* NOP */
    /* 3d:5f38 */     /* NOP */
    /* NOP */
    /* 3d:5f39 */     /* NOP */
    /* NOP */
    /* 3d:5f3a */     /* NOP */
    /* NOP */
    /* 3d:5f3b */     /* NOP */
    /* NOP */
    /* 3d:5f3c */     /* NOP */
    /* NOP */
    /* 3d:5f3d */     /* NOP */
    /* NOP */
    /* 3d:5f3e */     /* NOP */
    /* NOP */
    /* 3d:5f3f */     /* NOP */
    /* NOP */
    /* 3d:5f40 */     /* NOP */
    /* NOP */
    /* 3d:5f41 */     /* NOP */
    /* NOP */
    /* 3d:5f42 */     /* NOP */
    /* NOP */
    /* 3d:5f43 */     /* NOP */
    /* NOP */
    /* 3d:5f44 */     /* NOP */
    /* NOP */
    /* 3d:5f45 */     /* NOP */
    /* NOP */
    /* 3d:5f46 */     /* NOP */
    /* NOP */
    /* 3d:5f47 */     /* NOP */
    /* NOP */
    /* 3d:5f48 */     /* NOP */
    /* NOP */
    /* 3d:5f49 */     /* NOP */
    /* NOP */
    /* 3d:5f4a */     /* NOP */
    /* NOP */
    /* 3d:5f4b */     /* NOP */
    /* NOP */
    /* 3d:5f4c */     /* NOP */
    /* NOP */
    /* 3d:5f4d */     /* NOP */
    /* NOP */
    /* 3d:5f4e */     /* NOP */
    /* NOP */
    /* 3d:5f4f */     /* NOP */
    /* NOP */
    /* 3d:5f50 */     /* NOP */
    /* NOP */
    /* 3d:5f51 */     /* NOP */
    /* NOP */
    /* 3d:5f52 */     /* NOP */
    /* NOP */
    /* 3d:5f53 */     /* NOP */
    /* NOP */
    /* 3d:5f54 */     /* NOP */
    /* NOP */
    /* 3d:5f55 */     /* NOP */
    /* NOP */
    /* 3d:5f56 */     /* NOP */
    /* NOP */
    /* 3d:5f57 */     /* NOP */
    /* NOP */
    /* 3d:5f58 */     /* NOP */
    /* NOP */
    /* 3d:5f59 */     /* NOP */
    /* NOP */
    /* 3d:5f5a */     /* NOP */
    /* NOP */
    /* 3d:5f5b */     /* NOP */
    /* NOP */
    /* 3d:5f5c */     /* NOP */
    /* NOP */
    /* 3d:5f5d */     /* NOP */
    /* NOP */
    /* 3d:5f5e */     /* NOP */
    /* NOP */
    /* 3d:5f5f */     /* NOP */
    /* NOP */
    /* 3d:5f60 */     /* NOP */
    /* NOP */
    /* 3d:5f61 */     /* NOP */
    /* NOP */
    /* 3d:5f62 */     /* NOP */
    /* NOP */
    /* 3d:5f63 */     /* NOP */
    /* NOP */
    /* 3d:5f64 */     /* NOP */
    /* NOP */
    /* 3d:5f65 */     /* NOP */
    /* NOP */
    /* 3d:5f66 */     /* NOP */
    /* INC B */
    /* 3d:5f67 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 3d:5f68 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 3d:5f69 */     /* NOP */
    /* NOP */
    /* 3d:5f6a */     /* NOP */
    /* NOP */
    /* 3d:5f6b */     /* NOP */
    /* NOP */
    /* 3d:5f6c */     /* NOP */
    /* NOP */
    /* 3d:5f6d */     /* NOP */
    /* NOP */
    /* 3d:5f6e */     /* NOP */
    /* NOP */
    /* 3d:5f6f */     /* NOP */
    /* NOP */
    /* 3d:5f70 */     /* NOP */
    /* NOP */
    /* 3d:5f71 */     /* NOP */
    /* NOP */
    /* 3d:5f72 */     /* NOP */
    /* NOP */
    /* 3d:5f73 */     /* NOP */
    /* NOP */
    /* 3d:5f74 */     /* NOP */
    /* NOP */
    /* 3d:5f75 */     /* NOP */
    /* NOP */
    /* 3d:5f76 */     /* NOP */
    /* NOP */
    /* 3d:5f77 */     /* NOP */
    /* NOP */
    /* 3d:5f78 */     /* NOP */
    /* NOP */
    /* 3d:5f79 */     /* NOP */
    /* NOP */
    /* 3d:5f7a */     /* NOP */
    /* NOP */
    /* 3d:5f7b */     /* NOP */
    /* NOP */
    /* 3d:5f7c */     /* NOP */
    /* NOP */
    /* 3d:5f7d */     /* NOP */
    /* NOP */
    /* 3d:5f7e */     /* NOP */
    /* NOP */
    /* 3d:5f7f */     /* NOP */
    /* NOP */
    /* 3d:5f80 */     /* NOP */
    /* NOP */
    /* 3d:5f81 */     /* NOP */
    /* NOP */
    /* 3d:5f82 */     /* NOP */
    /* NOP */
    /* 3d:5f83 */     /* NOP */
    /* NOP */
    /* 3d:5f84 */     /* NOP */
    /* NOP */
    /* 3d:5f85 */     /* NOP */
    /* NOP */
    /* 3d:5f86 */     /* NOP */
    /* NOP */
    /* 3d:5f87 */     /* NOP */
    /* NOP */
    /* 3d:5f88 */     /* NOP */
    /* NOP */
    /* 3d:5f89 */     /* NOP */
    /* NOP */
    /* 3d:5f8a */     /* NOP */
    /* NOP */
    /* 3d:5f8b */     /* NOP */
    /* NOP */
    /* 3d:5f8c */     /* NOP */
    /* NOP */
    /* 3d:5f8d */     /* NOP */
    /* NOP */
    /* 3d:5f8e */     /* NOP */
    /* NOP */
    /* 3d:5f8f */     /* NOP */
    /* NOP */
    /* 3d:5f90 */     /* NOP */
    /* NOP */
    /* 3d:5f91 */     /* NOP */
    /* NOP */
    /* 3d:5f92 */     /* NOP */
    /* NOP */
    /* 3d:5f93 */     /* NOP */
    /* NOP */
    /* 3d:5f94 */     /* NOP */
    ctx->pc = 0x5f95;
    gb_tick(ctx, 3208);
    if (ctx->stopped) return;
loc_5f95:
    /* LD BC,$0302 */
    /* 3d:5f95 */     ctx->bc = 0x0302;
    /* INC B */
    /* 3d:5f98 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 3d:5f99 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$07 */
    /* 3d:5f9a */     ctx->b = 0x07;
    /* LD ($0a09),SP */
    /* 3d:5f9c */     gb_write16(ctx, 0x0a09, ctx->sp);
    /* DEC BC */
    /* 3d:5f9f */     ctx->bc--;
    /* INC C */
    /* 3d:5fa0 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 3d:5fa1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0f */
    /* 3d:5fa2 */     ctx->c = 0x0f;
    /* RET NZ */
    /* 3d:5fa4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5fa5;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5fa5:
    /* POP BC */
    /* 3d:5fa5 */     ctx->bc = gb_pop16(ctx);
    /* JP NZ,$10c2 */
    /* 3d:5fa6 */     if (!ctx->f_z) {
        ctx->pc = 0x10c2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5fa9:
    /* LD DE,$1312 */
    /* 3d:5fa9 */     ctx->de = 0x1312;
    /* INC D */
    /* 3d:5fac */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 3d:5fad */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,$17 */
    /* 3d:5fae */     ctx->d = 0x17;
    /* JR 25 */
    /* 3d:5fb0 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fcb; return;
loc_5fcb:
    /* CPL */
    /* 3d:5fcb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH ($FF00+$e1),A */
    /* 3d:5fcc */     gb_write8(ctx, 0xffe1, ctx->a);
    /* LDH (C),A */
    /* 3d:5fce */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 3d:5fcf */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NC,49 */
    /* 3d:5fd0 */     if (!ctx->f_c) {
        ctx->pc = 0x6003;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fd2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5fd2:
    /* LD (HL-),A */
    /* 3d:5fd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:5fd2 */     ctx->hl--;
    /* INC SP */
    /* 3d:5fd3 */     ctx->sp++;
    /* INC (HL) */
    /* 3d:5fd4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:5fd5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:5fd6 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:5fd8 */     if (ctx->f_c) {
        ctx->pc = 0x6013;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5fda;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5fda:
    /* LD A,(HL-) */
    /* 3d:5fda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5fda */     ctx->hl--;
    /* DEC SP */
    /* 3d:5fdb */     ctx->sp--;
    /* INC A */
    /* 3d:5fdc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:5fdd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 3d:5fde */     ctx->a = 0x3f;
    /* LDH A,($FF00+$f1) */
    /* 3d:5fe0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LDH A,(C) */
    /* 3d:5fe2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 3d:5fe3 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 3d:5fe4 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:5fe5 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:5fe6 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:5fe7 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:5fe8 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:5fe9 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:5fea */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:5feb */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:5fec */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:5fed */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:5fee */     ctx->c = ctx->d;
    ctx->pc = 0x5fef;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_5fef:
    /* LD C,E */
    /* 3d:5fef */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:5ff0 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:5ff1 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:5ff2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:5ff3 */     ctx->c = ctx->a;
    /* JP $c5c4 */
    /* 3d:5ff4 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
loc_6003:
    /* LD E,E */
    /* 3d:6003 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:6004 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:6005 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:6006 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:6007 */     ctx->e = ctx->a;
    ctx->pc = 0x6008;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6008 in bank 61 */
    return;
loc_6013:
    /* LD H,A */
    /* 3d:6013 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:6014 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:6015 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:6016 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:6017 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:6018 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:6019 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:601a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:601b */     ctx->l = ctx->a;
    ctx->pc = 0x601c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x601c in bank 61 */
    return;
}

/* Function at 3d:5fb2 */
void func_3d_5fb2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fb2: goto loc_5fb2;
        case 0x5fb9: goto loc_5fb9;
        case 0x5fbd: goto loc_5fbd;
        case 0x5fc6: goto loc_5fc6;
        case 0x5fd2: goto loc_5fd2;
        case 0x5fda: goto loc_5fda;
        case 0x5fef: goto loc_5fef;
        case 0x6003: goto loc_6003;
        case 0x6013: goto loc_6013;
        default: break;
    }

loc_5fb2:
    /* LD A,(DE) */
    /* 3d:5fb2 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC DE */
    /* 3d:5fb3 */     ctx->de--;
    /* INC E */
    /* 3d:5fb4 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC E */
    /* 3d:5fb5 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$1f */
    /* 3d:5fb6 */     ctx->e = 0x1f;
    /* RET NC */
    /* 3d:5fb8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5fb9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5fb9:
    /* POP DE */
    /* 3d:5fb9 */     ctx->de = gb_pop16(ctx);
    /* JP NC,$20d2 */
    /* 3d:5fba */     if (!ctx->f_c) {
        ctx->pc = 0x20d2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fbd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5fbd:
    /* LD HL,$2322 */
    /* 3d:5fbd */     ctx->hl = 0x2322;
    /* INC H */
    /* 3d:5fc0 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 3d:5fc1 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 3d:5fc2 */     ctx->h = 0x27;
    /* JR Z,41 */
    /* 3d:5fc4 */     if (ctx->f_z) {
        ctx->pc = 0x5fef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fc6;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5fc6:
    /* LD A,(HL+) */
    /* 3d:5fc6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5fc6 */     ctx->hl++;
    /* DEC HL */
    /* 3d:5fc7 */     ctx->hl--;
    /* INC L */
    /* 3d:5fc8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 3d:5fc9 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD L,$2f */
    /* 3d:5fca */     ctx->l = 0x2f;
    /* LDH ($FF00+$e1),A */
    /* 3d:5fcc */     gb_write8(ctx, 0xffe1, ctx->a);
    /* LDH (C),A */
    /* 3d:5fce */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 3d:5fcf */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* JR NC,49 */
    /* 3d:5fd0 */     if (!ctx->f_c) {
        ctx->pc = 0x6003;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fd2;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5fd2:
    /* LD (HL-),A */
    /* 3d:5fd2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3d:5fd2 */     ctx->hl--;
    /* INC SP */
    /* 3d:5fd3 */     ctx->sp++;
    /* INC (HL) */
    /* 3d:5fd4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 3d:5fd5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 3d:5fd6 */     gb_write8(ctx, ctx->hl, 0x37);
    /* JR C,57 */
    /* 3d:5fd8 */     if (ctx->f_c) {
        ctx->pc = 0x6013;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5fda;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5fda:
    /* LD A,(HL-) */
    /* 3d:5fda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 3d:5fda */     ctx->hl--;
    /* DEC SP */
    /* 3d:5fdb */     ctx->sp--;
    /* INC A */
    /* 3d:5fdc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC A */
    /* 3d:5fdd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD A,$3f */
    /* 3d:5fde */     ctx->a = 0x3f;
    /* LDH A,($FF00+$f1) */
    /* 3d:5fe0 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LDH A,(C) */
    /* 3d:5fe2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 3d:5fe3 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD B,B */
    /* 3d:5fe4 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 3d:5fe5 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 3d:5fe6 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 3d:5fe7 */     ctx->b = ctx->e;
    /* LD B,H */
    /* 3d:5fe8 */     ctx->b = ctx->h;
    /* LD B,L */
    /* 3d:5fe9 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:5fea */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:5feb */     ctx->b = ctx->a;
    /* LD C,B */
    /* 3d:5fec */     ctx->c = ctx->b;
    /* LD C,C */
    /* 3d:5fed */     ctx->c = ctx->c;
    /* LD C,D */
    /* 3d:5fee */     ctx->c = ctx->d;
    ctx->pc = 0x5fef;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_5fef:
    /* LD C,E */
    /* 3d:5fef */     ctx->c = ctx->e;
    /* LD C,H */
    /* 3d:5ff0 */     ctx->c = ctx->h;
    /* LD C,L */
    /* 3d:5ff1 */     ctx->c = ctx->l;
    /* LD C,(HL) */
    /* 3d:5ff2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD C,A */
    /* 3d:5ff3 */     ctx->c = ctx->a;
    /* JP $c5c4 */
    /* 3d:5ff4 */     gb_tick(ctx, 16);
    ctx->pc = 0xc5c4; return;
loc_6003:
    /* LD E,E */
    /* 3d:6003 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:6004 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:6005 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:6006 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:6007 */     ctx->e = ctx->a;
    ctx->pc = 0x6008;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6008 in bank 61 */
    return;
loc_6013:
    /* LD H,A */
    /* 3d:6013 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:6014 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:6015 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:6016 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:6017 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:6018 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:6019 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:601a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:601b */     ctx->l = ctx->a;
    ctx->pc = 0x601c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x601c in bank 61 */
    return;
}

/* Function at 3d:6032 */
void func_3d_6032(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6032: goto loc_6032;
        case 0x6047: goto loc_6047;
        default: break;
    }

loc_6032:
    /* PUSH AF */
    /* 3d:6032 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH AF */
    /* 3d:6033 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND B */
    /* 3d:6034 */     gb_and8(ctx, ctx->b);
    /* AND C */
    /* 3d:6035 */     gb_and8(ctx, ctx->c);
    /* CP A */
    /* 3d:6036 */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 3d:6037 */     gb_cp8(ctx, ctx->a);
    /* OR D */
    /* 3d:6038 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3d:6039 */     gb_or8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 3d:603a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:603b */     gb_add8(ctx, ctx->a);
    /* ADC A,B */
    /* 3d:603c */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:603d */     gb_adc8(ctx, ctx->c);
    /* ADC A,D */
    /* 3d:603e */     gb_adc8(ctx, ctx->d);
    /* ADC A,E */
    /* 3d:603f */     gb_adc8(ctx, ctx->e);
    /* ADC A,H */
    /* 3d:6040 */     gb_adc8(ctx, ctx->h);
    /* ADC A,L */
    /* 3d:6041 */     gb_adc8(ctx, ctx->l);
    /* ADC A,(HL) */
    /* 3d:6042 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:6043 */     gb_adc8(ctx, ctx->a);
    /* ADD A,$c7 */
    /* 3d:6044 */     gb_add8(ctx, 0xc7);
    /* RET Z */
    /* 3d:6046 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6047;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_6047:
    /* RET */
    /* 3d:6047 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3d:6048 */
void func_3d_6048(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6048: goto loc_6048;
        case 0x605b: goto loc_605b;
        default: break;
    }

loc_6048:
    /* OR B */
    /* 3d:6048 */     gb_or8(ctx, ctx->b);
    /* OR C */
    /* 3d:6049 */     gb_or8(ctx, ctx->c);
    /* CP A */
    /* 3d:604a */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 3d:604b */     gb_cp8(ctx, ctx->a);
    /* CP A */
    /* 3d:604c */     gb_cp8(ctx, ctx->a);
    /* SUB L */
    /* 3d:604d */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:604e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:604f */     gb_sub8(ctx, ctx->a);
    /* SBC A,B */
    /* 3d:6050 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:6051 */     gb_sbc8(ctx, ctx->c);
    /* SBC A,D */
    /* 3d:6052 */     gb_sbc8(ctx, ctx->d);
    /* SBC A,E */
    /* 3d:6053 */     gb_sbc8(ctx, ctx->e);
    /* SBC A,H */
    /* 3d:6054 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,L */
    /* 3d:6055 */     gb_sbc8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 3d:6056 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:6057 */     gb_sbc8(ctx, ctx->a);
    /* SUB $d7 */
    /* 3d:6058 */     gb_sub8(ctx, 0xd7);
    /* RET C */
    /* 3d:605a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x605b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_605b:
    /* RETI */
    /* 3d:605b */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x605c in bank 61 */
    return;
}

/* Function at 3d:6279 */
void func_3d_6279(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6279: goto loc_6279;
        case 0x62cf: goto loc_62cf;
        case 0x6319: goto loc_6319;
        default: break;
    }

loc_6279:
    /* LD DE,$1312 */
    /* 3d:6279 */     ctx->de = 0x1312;
    /* NOP */
    /* 3d:627c */     /* NOP */
    /* NOP */
    /* 3d:627d */     /* NOP */
    /* NOP */
    /* 3d:627e */     /* NOP */
    /* NOP */
    /* 3d:627f */     /* NOP */
    /* JR 77 */
    /* 3d:6280 */     gb_tick(ctx, 12);
    ctx->pc = 0x62cf; return;
loc_62cf:
    /* LD D,A */
    /* 3d:62cf */     ctx->d = ctx->a;
    /* LD E,B */
    /* 3d:62d0 */     ctx->e = ctx->b;
    /* LD E,C */
    /* 3d:62d1 */     ctx->e = ctx->c;
    /* LD E,D */
    /* 3d:62d2 */     ctx->e = ctx->d;
    /* LD E,E */
    /* 3d:62d3 */     ctx->e = ctx->e;
    /* LD E,H */
    /* 3d:62d4 */     ctx->e = ctx->h;
    /* LD E,L */
    /* 3d:62d5 */     ctx->e = ctx->l;
    /* LD E,(HL) */
    /* 3d:62d6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 3d:62d7 */     ctx->e = ctx->a;
    /* LD B,L */
    /* 3d:62d8 */     ctx->b = ctx->l;
    /* LD B,(HL) */
    /* 3d:62d9 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 3d:62da */     ctx->b = ctx->a;
    /* NOP */
    /* 3d:62db */     /* NOP */
    /* LD H,B */
    /* 3d:62dc */     ctx->h = ctx->b;
    /* LD H,C */
    /* 3d:62dd */     ctx->h = ctx->c;
    /* LD H,D */
    /* 3d:62de */     ctx->h = ctx->d;
    /* LD H,E */
    /* 3d:62df */     ctx->h = ctx->e;
    /* LD H,H */
    /* 3d:62e0 */     ctx->h = ctx->h;
    /* LD H,L */
    /* 3d:62e1 */     ctx->h = ctx->l;
    /* LD H,(HL) */
    /* 3d:62e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 3d:62e3 */     ctx->h = ctx->a;
    /* LD L,B */
    /* 3d:62e4 */     ctx->l = ctx->b;
    /* LD L,C */
    /* 3d:62e5 */     ctx->l = ctx->c;
    /* LD L,D */
    /* 3d:62e6 */     ctx->l = ctx->d;
    /* LD L,E */
    /* 3d:62e7 */     ctx->l = ctx->e;
    /* LD L,H */
    /* 3d:62e8 */     ctx->l = ctx->h;
    /* LD L,L */
    /* 3d:62e9 */     ctx->l = ctx->l;
    /* LD L,(HL) */
    /* 3d:62ea */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 3d:62eb */     ctx->l = ctx->a;
    /* NOP */
    /* 3d:62ec */     /* NOP */
    /* ADD A,L */
    /* 3d:62ed */     gb_add8(ctx, ctx->l);
    /* ADD A,(HL) */
    /* 3d:62ee */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,A */
    /* 3d:62ef */     gb_add8(ctx, ctx->a);
    /* LD (HL),B */
    /* 3d:62f0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL),C */
    /* 3d:62f1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* LD (HL),D */
    /* 3d:62f2 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL),E */
    /* 3d:62f3 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD (HL),H */
    /* 3d:62f4 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),L */
    /* 3d:62f5 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* HALT */
    /* 3d:62f6 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x62f7;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x62f7;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL),A */
    /* 3d:62f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,B */
    /* 3d:62f8 */     ctx->a = ctx->b;
    /* LD A,C */
    /* 3d:62f9 */     ctx->a = ctx->c;
    /* LD A,D */
    /* 3d:62fa */     ctx->a = ctx->d;
    /* LD A,E */
    /* 3d:62fb */     ctx->a = ctx->e;
    /* LD A,H */
    /* 3d:62fc */     ctx->a = ctx->h;
    /* LD A,L */
    /* 3d:62fd */     ctx->a = ctx->l;
    /* LD A,(HL) */
    /* 3d:62fe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 3d:62ff */     ctx->a = ctx->a;
    /* NOP */
    /* 3d:6300 */     /* NOP */
    /* SUB L */
    /* 3d:6301 */     gb_sub8(ctx, ctx->l);
    /* SUB (HL) */
    /* 3d:6302 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB A */
    /* 3d:6303 */     gb_sub8(ctx, ctx->a);
    /* ADD A,B */
    /* 3d:6304 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 3d:6305 */     gb_add8(ctx, ctx->c);
    /* ADD A,D */
    /* 3d:6306 */     gb_add8(ctx, ctx->d);
    /* ADD A,E */
    /* 3d:6307 */     gb_add8(ctx, ctx->e);
    /* ADD A,H */
    /* 3d:6308 */     gb_add8(ctx, ctx->h);
    /* LD C,L */
    /* 3d:6309 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630a */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630b */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630c */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630d */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630e */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:630f */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6310 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6311 */     ctx->c = ctx->l;
    /* ADC A,(HL) */
    /* 3d:6312 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 3d:6313 */     gb_adc8(ctx, ctx->a);
    /* ADC A,L */
    /* 3d:6314 */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 3d:6315 */     /* NOP */
    /* CALL $90dc */
    /* 3d:6316 */     gb_push16(ctx, 0x6319);
    ctx->pc = 0x90dc;
    gb_tick(ctx, 368);
    if (ctx->stopped) return;
    return;
loc_6319:
    /* SUB C */
    /* 3d:6319 */     gb_sub8(ctx, ctx->c);
    /* SUB D */
    /* 3d:631a */     gb_sub8(ctx, ctx->d);
    /* SUB E */
    /* 3d:631b */     gb_sub8(ctx, ctx->e);
    /* SUB H */
    /* 3d:631c */     gb_sub8(ctx, ctx->h);
    /* LD C,L */
    /* 3d:631d */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:631e */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:631f */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6320 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6321 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6322 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6323 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6324 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:6325 */     ctx->c = ctx->l;
    /* SBC A,(HL) */
    /* 3d:6326 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 3d:6327 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,L */
    /* 3d:6328 */     gb_sbc8(ctx, ctx->l);
    /* ADC A,H */
    /* 3d:6329 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x632a;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x632a in bank 61 */
    return;
}

/* Function at 3d:6397 */
void func_3d_6397(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6397: goto loc_6397;
        case 0x63a0: goto loc_63a0;
        case 0x63a3: goto loc_63a3;
        case 0x63b5: goto loc_63b5;
        case 0x63b7: goto loc_63b7;
        case 0x63b8: goto loc_63b8;
        default: break;
    }

loc_6397:
    /* SET n,r */
    /* 3d:6397 */     ctx->e |= (1 << 1);
    /* PUSH AF */
    /* 3d:6399 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND L */
    /* 3d:639a */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 3d:639b */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(BC) */
    /* 3d:639c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC BC */
    /* 3d:639d */     ctx->bc--;
    /* LD C,L */
    /* 3d:639e */     ctx->c = ctx->l;
    /* RST $38 */
    /* 3d:639f */     gb_push16(ctx, 0x63a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63a0:
    /* ADC A,D */
    /* 3d:63a0 */     gb_adc8(ctx, ctx->d);
    /* LD C,L */
    /* 3d:63a1 */     ctx->c = ctx->l;
    /* RST $00 */
    /* 3d:63a2 */     gb_push16(ctx, 0x63a3);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63a3:
    /* CP $f1 */
    /* 3d:63a3 */     gb_cp8(ctx, 0xf1);
    /* LDH A,(C) */
    /* 3d:63a5 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,L */
    /* 3d:63a6 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63a7 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63a8 */     ctx->c = ctx->l;
    /* OR $f7 */
    /* 3d:63a9 */     gb_or8(ctx, 0xf7);
    /* SET n,r */
    /* 3d:63ab */     ctx->e |= (1 << 1);
    /* LD HL,SP+-39 */
    /* 3d:63ad */     gb_ld_hl_sp_n(ctx, -39);
    /* ADC A,B */
    /* 3d:63af */     gb_adc8(ctx, ctx->b);
    /* ADC A,C */
    /* 3d:63b0 */     gb_adc8(ctx, ctx->c);
    /* LD C,L */
    /* 3d:63b1 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63b2 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63b3 */     ctx->c = ctx->l;
    /* RST $38 */
    /* 3d:63b4 */     gb_push16(ctx, 0x63b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63b5:
    /* DEC HL */
    /* 3d:63b5 */     ctx->hl--;
    /* RST $00 */
    /* 3d:63b6 */     gb_push16(ctx, 0x63b7);
    ctx->pc = 0x00;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63b7:
    /* RET Z */
    /* 3d:63b7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63b8:
    /* LDH A,(C) */
    /* 3d:63b8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD C,L */
    /* 3d:63b9 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63ba */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63bb */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63bc */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63bd */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63be */     ctx->c = ctx->l;
    /* LD SP,HL */
    /* 3d:63bf */     ctx->sp = ctx->hl;
    /* SRA r */
    /* 3d:63c0 */     ctx->a = gb_sra(ctx, ctx->a);
    /* RRCA */
    /* 3d:63c2 */     gb_rrca(ctx);
    /* SBC A,B */
    /* 3d:63c3 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 3d:63c4 */     gb_sbc8(ctx, ctx->c);
    /* LD C,L */
    /* 3d:63c5 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63c6 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63c7 */     ctx->c = ctx->l;
    /* LD C,L */
    /* 3d:63c8 */     ctx->c = ctx->l;
    /* INC A */
    /* 3d:63c9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,H */
    /* 3d:63ca */     ctx->c = ctx->h;
    /* RET */
    /* 3d:63cb */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
}

/* Function at 3da1 */
void func_3da1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3da1: goto loc_3da1;
        default: break;
    }

loc_3da1:
    /* LD ($0021),SP */
    /* 3da1 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0436 */
    /* 3da4 */     ctx->hl = 0x0436;
    /* CALL $5a1a */
    /* 3da7 */     gb_push16(ctx, 0x3daa);
    ctx->pc = 0x5a1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3daa in bank 0 */
    return;
}

/* Function at 3dad */
void func_3dad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3dad: goto loc_3dad;
        default: break;
    }

loc_3dad:
    /* LD HL,$2100 */
    /* 3dad */     ctx->hl = 0x2100;
    /* LD (HL),$04 */
    /* 3db0 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $5690 */
    /* 3db2 */     gb_push16(ctx, 0x3db5);
    ctx->pc = 0x5690;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3db5 in bank 0 */
    return;
}

/* Function at 3db8 */
void func_3db8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3db8: goto loc_3db8;
        default: break;
    }

loc_3db8:
    /* LD HL,$2100 */
    /* 3db8 */     ctx->hl = 0x2100;
    /* LD (HL),$04 */
    /* 3dbb */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $504b */
    /* 3dbd */     gb_push16(ctx, 0x3dc0);
    ctx->pc = 0x504b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3dc0 in bank 0 */
    return;
}

/* Function at 3dc3 */
void func_3dc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3dc3: goto loc_3dc3;
        case 0x3dcb: goto loc_3dcb;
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
loc_3dc3:
    /* LD HL,$2100 */
    /* 3dc3 */     ctx->hl = 0x2100;
    /* LD (HL),$04 */
    /* 3dc6 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $49bd */
    /* 3dc8 */     gb_push16(ctx, 0x3dcb);
    ctx->pc = 0x49bd;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3dcb:
    /* JP $0818 */
    /* 3dcb */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3dcd */
void func_3dcd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3dcd: goto loc_3dcd;
        case 0x3dd6: goto loc_3dd6;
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
loc_3dcd:
    /* LD ($0021),SP */
    /* 3dcd */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$3636 */
    /* 3dd0 */     ctx->hl = 0x3636;
    /* CALL $72c6 */
    /* 3dd3 */     gb_push16(ctx, 0x3dd6);
    ctx->pc = 0x72c6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3dd6:
    /* JP $0818 */
    /* 3dd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3dd9 */
void func_3dd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3dd9: goto loc_3dd9;
        case 0x3de1: goto loc_3de1;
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
loc_3dd9:
    /* LD HL,$2100 */
    /* 3dd9 */     ctx->hl = 0x2100;
    /* LD (HL),$05 */
    /* 3ddc */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $6cdf */
    /* 3dde */     gb_push16(ctx, 0x3de1);
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3de1:
    /* JP $0818 */
    /* 3de1 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3de4 */
void func_3de4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3de4: goto loc_3de4;
        case 0x3dec: goto loc_3dec;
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
loc_3de4:
    /* LD HL,$2100 */
    /* 3de4 */     ctx->hl = 0x2100;
    /* LD (HL),$05 */
    /* 3de7 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $6831 */
    /* 3de9 */     gb_push16(ctx, 0x3dec);
    ctx->pc = 0x6831;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3dec:
    /* JP $0818 */
    /* 3dec */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3dee */
void func_3dee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3dee: goto loc_3dee;
        case 0x3df7: goto loc_3df7;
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
loc_3dee:
    /* LD ($0021),SP */
    /* 3dee */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0536 */
    /* 3df1 */     ctx->hl = 0x0536;
    /* CALL $631b */
    /* 3df4 */     gb_push16(ctx, 0x3df7);
    ctx->pc = 0x631b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3df7:
    /* JP $0818 */
    /* 3df7 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3def */
void func_3def(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3def: goto loc_3def;
        case 0x3df7: goto loc_3df7;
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
loc_3def:
    /* LD HL,$2100 */
    /* 3def */     ctx->hl = 0x2100;
    /* LD (HL),$05 */
    /* 3df2 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $631b */
    /* 3df4 */     gb_push16(ctx, 0x3df7);
    ctx->pc = 0x631b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3df7:
    /* JP $0818 */
    /* 3df7 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3df9 */
void func_3df9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3df9: goto loc_3df9;
        case 0x3e02: goto loc_3e02;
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
loc_3df9:
    /* LD ($0021),SP */
    /* 3df9 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0536 */
    /* 3dfc */     ctx->hl = 0x0536;
    /* CALL $5a1e */
    /* 3dff */     gb_push16(ctx, 0x3e02);
    ctx->pc = 0x5a1e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3e02:
    /* JP $0818 */
    /* 3e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3dfa */
void func_3dfa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3dfa: goto loc_3dfa;
        case 0x3e02: goto loc_3e02;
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
loc_3dfa:
    /* LD HL,$2100 */
    /* 3dfa */     ctx->hl = 0x2100;
    /* LD (HL),$05 */
    /* 3dfd */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $5a1e */
    /* 3dff */     gb_push16(ctx, 0x3e02);
    ctx->pc = 0x5a1e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3e02:
    /* JP $0818 */
    /* 3e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e00 */
void func_3e00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e00: goto loc_3e00;
        case 0x3e02: goto loc_3e02;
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
loc_3e00:
    /* LD E,$5a */
    /* 3e00 */     ctx->e = 0x5a;
    ctx->pc = 0x3e02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e02:
    /* JP $0818 */
    /* 3e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e01 */
void func_3e01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e01: goto loc_3e01;
        case 0x3e02: goto loc_3e02;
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
loc_3e01:
    /* LD E,D */
    /* 3e01 */     ctx->e = ctx->d;
    ctx->pc = 0x3e02;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e02:
    /* JP $0818 */
    /* 3e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e04 */
void func_3e04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e04: goto loc_3e04;
        case 0x3e07: goto loc_3e07;
        case 0x3e0d: goto loc_3e0d;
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
loc_3e04:
    /* LD ($0021),SP */
    /* 3e04 */     gb_write16(ctx, 0x0021, ctx->sp);
    ctx->pc = 0x3e07;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e07:
    /* LD HL,$0536 */
    /* 3e07 */     ctx->hl = 0x0536;
    /* CALL $556b */
    /* 3e0a */     gb_push16(ctx, 0x3e0d);
    ctx->pc = 0x556b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_3e0d:
    /* JP $0818 */
    /* 3e0d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e05 */
void func_3e05(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e05: goto loc_3e05;
        case 0x3e0d: goto loc_3e0d;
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
loc_3e05:
    /* LD HL,$2100 */
    /* 3e05 */     ctx->hl = 0x2100;
    /* LD (HL),$05 */
    /* 3e08 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $556b */
    /* 3e0a */     gb_push16(ctx, 0x3e0d);
    ctx->pc = 0x556b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3e0d:
    /* JP $0818 */
    /* 3e0d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e06 */
void func_3e06(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e06: goto loc_3e06;
        case 0x3e07: goto loc_3e07;
        case 0x3e0d: goto loc_3e0d;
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
loc_3e06:
    /* NOP */
    /* 3e06 */     /* NOP */
    ctx->pc = 0x3e07;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e07:
    /* LD HL,$0536 */
    /* 3e07 */     ctx->hl = 0x0536;
    /* CALL $556b */
    /* 3e0a */     gb_push16(ctx, 0x3e0d);
    ctx->pc = 0x556b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_3e0d:
    /* JP $0818 */
    /* 3e0d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e09 */
void func_3e09(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e09: goto loc_3e09;
        case 0x3e0d: goto loc_3e0d;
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
loc_3e09:
    /* DEC B */
    /* 3e09 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CALL $556b */
    /* 3e0a */     gb_push16(ctx, 0x3e0d);
    ctx->pc = 0x556b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_3e0d:
    /* JP $0818 */
    /* 3e0d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e10 */
void func_3e10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e10: goto loc_3e10;
        case 0x3e13: goto loc_3e13;
        case 0x3e14: goto loc_3e14;
        case 0x3e16: goto loc_3e16;
        case 0x3e19: goto loc_3e19;
        default: break;
    }

loc_3e10:
    /* LD A,($dbaf) */
    /* 3e10 */     ctx->a = gb_read8(ctx, 0xdbaf);
    ctx->pc = 0x3e13;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3e13:
    /* PUSH AF */
    /* 3e13 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x3e14;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3e14:
    /* LD A,$02 */
    /* 3e14 */     ctx->a = 0x02;
    ctx->pc = 0x3e16;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e16:
    /* CALL $0807 */
    /* 3e16 */     gb_push16(ctx, 0x3e19);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e19:
    /* CALL $6c91 */
    /* 3e19 */     gb_push16(ctx, 0x3e1c);
    ctx->pc = 0x6c91;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3e1c in bank 0 */
    return;
}

/* Function at 3e15 */
void func_3e15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e15: goto loc_3e15;
        case 0x3e16: goto loc_3e16;
        case 0x3e19: goto loc_3e19;
        default: break;
    }

loc_3e15:
    /* LD (BC),A */
    /* 3e15 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x3e16;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e16:
    /* CALL $0807 */
    /* 3e16 */     gb_push16(ctx, 0x3e19);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e19:
    /* CALL $6c91 */
    /* 3e19 */     gb_push16(ctx, 0x3e1c);
    ctx->pc = 0x6c91;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3e1c in bank 0 */
    return;
}

/* Function at 3e17 */
void func_3e17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e17: goto loc_3e17;
        case 0x3e18: goto loc_3e18;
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
loc_3e17:
    /* RLCA */
    /* 3e17 */     gb_rlca(ctx);
    ctx->pc = 0x3e18;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e18:
    /* LD ($91cd),SP */
    /* 3e18 */     gb_write16(ctx, 0x91cd, ctx->sp);
    /* LD L,H */
    /* 3e1b */     ctx->l = ctx->h;
    /* POP AF */
    /* 3e1c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 3e1d */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e1a */
void func_3e1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e1a: goto loc_3e1a;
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
loc_3e1a:
    /* SUB C */
    /* 3e1a */     gb_sub8(ctx, ctx->c);
    /* LD L,H */
    /* 3e1b */     ctx->l = ctx->h;
    /* POP AF */
    /* 3e1c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JP $0807 */
    /* 3e1d */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e1e */
void func_3e1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e1e: goto loc_3e1e;
        case 0x3e1f: goto loc_3e1f;
        case 0x3e28: goto loc_3e28;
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
loc_3e1e:
    /* RLCA */
    /* 3e1e */     gb_rlca(ctx);
    ctx->pc = 0x3e1f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e1f:
    /* LD ($0021),SP */
    /* 3e1f */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0436 */
    /* 3e22 */     ctx->hl = 0x0436;
    /* CALL $5c63 */
    /* 3e25 */     gb_push16(ctx, 0x3e28);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3e28:
    /* JP $0818 */
    /* 3e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e20 */
void func_3e20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e20: goto loc_3e20;
        case 0x3e28: goto loc_3e28;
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
loc_3e20:
    /* LD HL,$2100 */
    /* 3e20 */     ctx->hl = 0x2100;
    /* LD (HL),$04 */
    /* 3e23 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $5c63 */
    /* 3e25 */     gb_push16(ctx, 0x3e28);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3e28:
    /* JP $0818 */
    /* 3e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e21 */
void func_3e21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e21: goto loc_3e21;
        case 0x3e28: goto loc_3e28;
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
loc_3e21:
    /* NOP */
    /* 3e21 */     /* NOP */
    /* LD HL,$0436 */
    /* 3e22 */     ctx->hl = 0x0436;
    /* CALL $5c63 */
    /* 3e25 */     gb_push16(ctx, 0x3e28);
    ctx->pc = 0x5c63;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3e28:
    /* JP $0818 */
    /* 3e28 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e2a */
void func_3e2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e2a: goto loc_3e2a;
        case 0x3e33: goto loc_3e33;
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
loc_3e2a:
    /* LD ($0021),SP */
    /* 3e2a */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0336 */
    /* 3e2d */     ctx->hl = 0x0336;
    /* CALL $5400 */
    /* 3e30 */     gb_push16(ctx, 0x3e33);
    ctx->pc = 0x5400;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_3e33:
    /* JP $0818 */
    /* 3e33 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e2b */
void func_3e2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e2b: goto loc_3e2b;
        case 0x3e33: goto loc_3e33;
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
loc_3e2b:
    /* LD HL,$2100 */
    /* 3e2b */     ctx->hl = 0x2100;
    /* LD (HL),$03 */
    /* 3e2e */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $5400 */
    /* 3e30 */     gb_push16(ctx, 0x3e33);
    ctx->pc = 0x5400;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3e33:
    /* JP $0818 */
    /* 3e33 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e36 */
void func_3e36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e36: goto loc_3e36;
        case 0x3e39: goto loc_3e39;
        case 0x3e3e: goto loc_3e3e;
        case 0x3e41: goto loc_3e41;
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
loc_3e36:
    /* LD HL,$2100 */
    /* 3e36 */     ctx->hl = 0x2100;
    ctx->pc = 0x3e39;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e39:
    /* LD (HL),$02 */
    /* 3e39 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $62ef */
    /* 3e3b */     gb_push16(ctx, 0x3e3e);
    ctx->pc = 0x62ef;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_3e3e:
    /* CALL $6435 */
    /* 3e3e */     gb_push16(ctx, 0x3e41);
    ctx->pc = 0x6435;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e41:
    /* JP $0818 */
    /* 3e41 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e38 */
void func_3e38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e38: goto loc_3e38;
        case 0x3e3e: goto loc_3e3e;
        case 0x3e41: goto loc_3e41;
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
loc_3e38:
    /* LD HL,$0236 */
    /* 3e38 */     ctx->hl = 0x0236;
    /* CALL $62ef */
    /* 3e3b */     gb_push16(ctx, 0x3e3e);
    ctx->pc = 0x62ef;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_3e3e:
    /* CALL $6435 */
    /* 3e3e */     gb_push16(ctx, 0x3e41);
    ctx->pc = 0x6435;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e41:
    /* JP $0818 */
    /* 3e41 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e3a */
void func_3e3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e3a: goto loc_3e3a;
        case 0x3e3e: goto loc_3e3e;
        case 0x3e41: goto loc_3e41;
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
loc_3e3a:
    /* LD (BC),A */
    /* 3e3a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CALL $62ef */
    /* 3e3b */     gb_push16(ctx, 0x3e3e);
    ctx->pc = 0x62ef;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3e3e:
    /* CALL $6435 */
    /* 3e3e */     gb_push16(ctx, 0x3e41);
    ctx->pc = 0x6435;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e41:
    /* JP $0818 */
    /* 3e41 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e43 */
void func_3e43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e43: goto loc_3e43;
        case 0x3e46: goto loc_3e46;
        case 0x3e49: goto loc_3e49;
        case 0x3e4c: goto loc_3e4c;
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
loc_3e43:
    /* LD ($023e),SP */
    /* 3e43 */     gb_write16(ctx, 0x023e, ctx->sp);
    ctx->pc = 0x3e46;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e46:
    /* CALL $0807 */
    /* 3e46 */     gb_push16(ctx, 0x3e49);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e49:
    /* CALL $41d0 */
    /* 3e49 */     gb_push16(ctx, 0x3e4c);
    ctx->pc = 0x41d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e4c:
    /* LD A,$03 */
    /* 3e4c */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e44 */
void func_3e44(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e44: goto loc_3e44;
        case 0x3e46: goto loc_3e46;
        case 0x3e49: goto loc_3e49;
        case 0x3e4c: goto loc_3e4c;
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
loc_3e44:
    /* LD A,$02 */
    /* 3e44 */     ctx->a = 0x02;
    ctx->pc = 0x3e46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e46:
    /* CALL $0807 */
    /* 3e46 */     gb_push16(ctx, 0x3e49);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e49:
    /* CALL $41d0 */
    /* 3e49 */     gb_push16(ctx, 0x3e4c);
    ctx->pc = 0x41d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e4c:
    /* LD A,$03 */
    /* 3e4c */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e45 */
void func_3e45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e45: goto loc_3e45;
        case 0x3e46: goto loc_3e46;
        case 0x3e49: goto loc_3e49;
        case 0x3e4c: goto loc_3e4c;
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
loc_3e45:
    /* LD (BC),A */
    /* 3e45 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x3e46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e46:
    /* CALL $0807 */
    /* 3e46 */     gb_push16(ctx, 0x3e49);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e49:
    /* CALL $41d0 */
    /* 3e49 */     gb_push16(ctx, 0x3e4c);
    ctx->pc = 0x41d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e4c:
    /* LD A,$03 */
    /* 3e4c */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e47 */
void func_3e47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e47: goto loc_3e47;
        case 0x3e48: goto loc_3e48;
        case 0x3e4b: goto loc_3e4b;
        case 0x3e4c: goto loc_3e4c;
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
loc_3e47:
    /* RLCA */
    /* 3e47 */     gb_rlca(ctx);
    ctx->pc = 0x3e48;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e48:
    /* LD ($d0cd),SP */
    /* 3e48 */     gb_write16(ctx, 0xd0cd, ctx->sp);
    ctx->pc = 0x3e4b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e4b:
    /* LD B,C */
    /* 3e4b */     ctx->b = ctx->c;
    ctx->pc = 0x3e4c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e4c:
    /* LD A,$03 */
    /* 3e4c */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e4a */
void func_3e4a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e4a: goto loc_3e4a;
        case 0x3e4b: goto loc_3e4b;
        case 0x3e4c: goto loc_3e4c;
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
loc_3e4a:
    /* RET NC */
    /* 3e4a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x3e4b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e4b:
    /* LD B,C */
    /* 3e4b */     ctx->b = ctx->c;
    ctx->pc = 0x3e4c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e4c:
    /* LD A,$03 */
    /* 3e4c */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e4e */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e4f */
void func_3e4f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e4f: goto loc_3e4f;
        case 0x3e53: goto loc_3e53;
        case 0x3e58: goto loc_3e58;
        case 0x3e5f: goto loc_3e5f;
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
loc_3e4f:
    /* RLCA */
    /* 3e4f */     gb_rlca(ctx);
    /* LD ($0021),SP */
    /* 3e50 */     gb_write16(ctx, 0x0021, ctx->sp);
    ctx->pc = 0x3e53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3e53:
    /* LD HL,$2036 */
    /* 3e53 */     ctx->hl = 0x2036;
    /* LD C,$01 */
    /* 3e56 */     ctx->c = 0x01;
    ctx->pc = 0x3e58;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e58:
    /* LD B,$00 */
    /* 3e58 */     ctx->b = 0x00;
    /* LD E,$ff */
    /* 3e5a */     ctx->e = 0xff;
    /* CALL $5ca8 */
    /* 3e5c */     gb_push16(ctx, 0x3e5f);
    ctx->pc = 0x5ca8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3e5f:
    /* JP $0818 */
    /* 3e5f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e51 */
void func_3e51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e51: goto loc_3e51;
        case 0x3e54: goto loc_3e54;
        case 0x3e58: goto loc_3e58;
        case 0x3e5f: goto loc_3e5f;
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
loc_3e51:
    /* LD HL,$2100 */
    /* 3e51 */     ctx->hl = 0x2100;
    ctx->pc = 0x3e54;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e54:
    /* LD (HL),$20 */
    /* 3e54 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD C,$01 */
    /* 3e56 */     ctx->c = 0x01;
    ctx->pc = 0x3e58;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e58:
    /* LD B,$00 */
    /* 3e58 */     ctx->b = 0x00;
    /* LD E,$ff */
    /* 3e5a */     ctx->e = 0xff;
    /* CALL $5ca8 */
    /* 3e5c */     gb_push16(ctx, 0x3e5f);
    ctx->pc = 0x5ca8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_3e5f:
    /* JP $0818 */
    /* 3e5f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e55 */
void func_3e55(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e55: goto loc_3e55;
        case 0x3e57: goto loc_3e57;
        case 0x3e5f: goto loc_3e5f;
        case 0x3e65: goto loc_3e65;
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
loc_3e55:
    /* JR NZ,14 */
    /* 3e55 */     if (!ctx->f_z) {
        ctx->pc = 0x3e65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e57;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e57:
    /* LD BC,$0006 */
    /* 3e57 */     ctx->bc = 0x0006;
    /* LD E,$ff */
    /* 3e5a */     ctx->e = 0xff;
    /* CALL $5ca8 */
    /* 3e5c */     gb_push16(ctx, 0x3e5f);
    ctx->pc = 0x5ca8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_3e5f:
    /* JP $0818 */
    /* 3e5f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_3e65:
    /* LD (HL),$03 */
    /* 3e65 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $646e */
    /* 3e67 */     gb_push16(ctx, 0x3e6a);
    ctx->pc = 0x646e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3e6a in bank 0 */
    return;
}

/* Function at 3e59 */
void func_3e59(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3e59: goto loc_3e59;
        case 0x3e5f: goto loc_3e5f;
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
loc_3e59:
    /* NOP */
    /* 3e59 */     /* NOP */
    /* LD E,$ff */
    /* 3e5a */     ctx->e = 0xff;
    /* CALL $5ca8 */
    /* 3e5c */     gb_push16(ctx, 0x3e5f);
    ctx->pc = 0x5ca8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_3e5f:
    /* JP $0818 */
    /* 3e5f */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3e61 */
void func_3e61(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e61: goto loc_3e61;
        default: break;
    }

loc_3e61:
    /* LD ($0021),SP */
    /* 3e61 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD HL,$0336 */
    /* 3e64 */     ctx->hl = 0x0336;
    /* CALL $646e */
    /* 3e67 */     gb_push16(ctx, 0x3e6a);
    ctx->pc = 0x646e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3e6a in bank 0 */
    return;
}

/* Function at 3e62 */
void func_3e62(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e62: goto loc_3e62;
        case 0x3e65: goto loc_3e65;
        default: break;
    }

loc_3e62:
    /* LD HL,$2100 */
    /* 3e62 */     ctx->hl = 0x2100;
    ctx->pc = 0x3e65;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e65:
    /* LD (HL),$03 */
    /* 3e65 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $646e */
    /* 3e67 */     gb_push16(ctx, 0x3e6a);
    ctx->pc = 0x646e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    /* warning: fallthrough to unanalyzed code at 0x3e6a in bank 0 */
    return;
}

/* Function at 3e6c */
void func_3e6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e6c: goto loc_3e6c;
        case 0x3e6f: goto loc_3e6f;
        case 0x3e72: goto loc_3e72;
        case 0x3e75: goto loc_3e75;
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
loc_3e6c:
    /* LD ($063e),SP */
    /* 3e6c */     gb_write16(ctx, 0x063e, ctx->sp);
    ctx->pc = 0x3e6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e6f:
    /* CALL $0807 */
    /* 3e6f */     gb_push16(ctx, 0x3e72);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e72:
    /* CALL $7838 */
    /* 3e72 */     gb_push16(ctx, 0x3e75);
    ctx->pc = 0x7838;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e75:
    /* LD A,$03 */
    /* 3e75 */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e77 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e6d */
void func_3e6d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e6d: goto loc_3e6d;
        case 0x3e6f: goto loc_3e6f;
        case 0x3e72: goto loc_3e72;
        case 0x3e75: goto loc_3e75;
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
loc_3e6d:
    /* LD A,$06 */
    /* 3e6d */     ctx->a = 0x06;
    ctx->pc = 0x3e6f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e6f:
    /* CALL $0807 */
    /* 3e6f */     gb_push16(ctx, 0x3e72);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e72:
    /* CALL $7838 */
    /* 3e72 */     gb_push16(ctx, 0x3e75);
    ctx->pc = 0x7838;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3e75:
    /* LD A,$03 */
    /* 3e75 */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e77 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e6e */
void func_3e6e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0807: goto loc_0807;
        case 0x3e6e: goto loc_3e6e;
        case 0x3e70: goto loc_3e70;
        case 0x3e71: goto loc_3e71;
        case 0x3e75: goto loc_3e75;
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
loc_3e6e:
    /* LD B,$cd */
    /* 3e6e */     ctx->b = 0xcd;
    ctx->pc = 0x3e70;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e70:
    /* RLCA */
    /* 3e70 */     gb_rlca(ctx);
    ctx->pc = 0x3e71;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e71:
    /* LD ($38cd),SP */
    /* 3e71 */     gb_write16(ctx, 0x38cd, ctx->sp);
    /* LD A,B */
    /* 3e74 */     ctx->a = ctx->b;
    ctx->pc = 0x3e75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3e75:
    /* LD A,$03 */
    /* 3e75 */     ctx->a = 0x03;
    /* JP $0807 */
    /* 3e77 */     gb_tick(ctx, 16);
    ctx->pc = 0x0807; return;
}

/* Function at 3e78 */
void func_3e78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e78: goto loc_3e78;
        case 0x3e79: goto loc_3e79;
        case 0x3e7c: goto loc_3e7c;
        case 0x3e7f: goto loc_3e7f;
        case 0x3e80: goto loc_3e80;
        case 0x3e81: goto loc_3e81;
        case 0x3e84: goto loc_3e84;
        default: break;
    }

loc_3e78:
    /* RLCA */
    /* 3e78 */     gb_rlca(ctx);
    ctx->pc = 0x3e79;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e79:
    /* LD ($101e),SP */
    /* 3e79 */     gb_write16(ctx, 0x101e, ctx->sp);
    ctx->pc = 0x3e7c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3e7c:
    /* LD HL,$c280 */
    /* 3e7c */     ctx->hl = 0xc280;
    ctx->pc = 0x3e7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e7f:
    /* XOR A */
    /* 3e7f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3e80;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e80:
    /* LD (HL+),A */
    /* 3e80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3e80 */     ctx->hl++;
    ctx->pc = 0x3e81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e81:
    /* DEC E */
    /* 3e81 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 3e82 */     if (!ctx->f_z) {
        ctx->pc = 0x3e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e84:
    /* RET */
    /* 3e84 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3e7a */
void func_3e7a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e7a: goto loc_3e7a;
        case 0x3e7c: goto loc_3e7c;
        case 0x3e7f: goto loc_3e7f;
        case 0x3e80: goto loc_3e80;
        case 0x3e81: goto loc_3e81;
        case 0x3e84: goto loc_3e84;
        default: break;
    }

loc_3e7a:
    /* LD E,$10 */
    /* 3e7a */     ctx->e = 0x10;
    ctx->pc = 0x3e7c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e7c:
    /* LD HL,$c280 */
    /* 3e7c */     ctx->hl = 0xc280;
    ctx->pc = 0x3e7f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e7f:
    /* XOR A */
    /* 3e7f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3e80;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e80:
    /* LD (HL+),A */
    /* 3e80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3e80 */     ctx->hl++;
    ctx->pc = 0x3e81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e81:
    /* DEC E */
    /* 3e81 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 3e82 */     if (!ctx->f_z) {
        ctx->pc = 0x3e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e84:
    /* RET */
    /* 3e84 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3e7d */
void func_3e7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2238: goto loc_2238;
        case 0x2239: goto loc_2239;
        case 0x223c: goto loc_223c;
        case 0x223d: goto loc_223d;
        case 0x2242: goto loc_2242;
        case 0x224b: goto loc_224b;
        case 0x2251: goto loc_2251;
        case 0x2259: goto loc_2259;
        case 0x2267: goto loc_2267;
        case 0x226f: goto loc_226f;
        case 0x2278: goto loc_2278;
        case 0x227d: goto loc_227d;
        case 0x2285: goto loc_2285;
        case 0x2288: goto loc_2288;
        case 0x2290: goto loc_2290;
        case 0x2293: goto loc_2293;
        case 0x229d: goto loc_229d;
        case 0x22a0: goto loc_22a0;
        case 0x22a5: goto loc_22a5;
        case 0x22af: goto loc_22af;
        case 0x22b7: goto loc_22b7;
        case 0x22c1: goto loc_22c1;
        case 0x22c6: goto loc_22c6;
        case 0x22c8: goto loc_22c8;
        case 0x22ca: goto loc_22ca;
        case 0x22cd: goto loc_22cd;
        case 0x22cf: goto loc_22cf;
        case 0x22d0: goto loc_22d0;
        case 0x22d2: goto loc_22d2;
        case 0x22dc: goto loc_22dc;
        case 0x22e1: goto loc_22e1;
        case 0x22e4: goto loc_22e4;
        case 0x22ea: goto loc_22ea;
        case 0x22f3: goto loc_22f3;
        case 0x22f5: goto loc_22f5;
        case 0x22fa: goto loc_22fa;
        case 0x22ff: goto loc_22ff;
        case 0x2300: goto loc_2300;
        case 0x2302: goto loc_2302;
        case 0x2303: goto loc_2303;
        case 0x2305: goto loc_2305;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
        case 0x3e7d: goto loc_3e7d;
        case 0x3e7f: goto loc_3e7f;
        case 0x3e80: goto loc_3e80;
        case 0x3e81: goto loc_3e81;
        case 0x3e84: goto loc_3e84;
        default: break;
    }

loc_2238:
    /* PUSH BC */
    /* 2238 */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x2239;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2239:
    /* PUSH DE */
    /* 2239 */     gb_push16(ctx, ctx->de);
    /* LDH A,($FF00+$d9) */
    /* 223a */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x223c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_223c:
    /* LD C,A */
    /* 223c */     ctx->c = ctx->a;
    ctx->pc = 0x223d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_223d:
    /* LD B,$00 */
    /* 223d */     ctx->b = 0x00;
    /* LD HL,$d711 */
    /* 223f */     ctx->hl = 0xd711;
    ctx->pc = 0x2242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2242:
    /* ADD HL,BC */
    /* 2242 */     gb_add16(ctx, ctx->bc);
    /* LD B,$00 */
    /* 2243 */     ctx->b = 0x00;
    /* LD C,(HL) */
    /* 2245 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$fe) */
    /* 2246 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2248 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 2249 */     if (ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x224b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_224b:
    /* LD A,($dba5) */
    /* 224b */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 224e */     gb_and8(ctx, ctx->a);
    /* JR NZ,8 */
    /* 224f */     if (!ctx->f_z) {
        ctx->pc = 0x2259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2251;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2251:
    /* LD A,$02 */
    /* 2251 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2253 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD C,(HL) */
    /* 2255 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 2256 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 2257 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2259;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2259:
    /* SLA r */
    /* 2259 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225b */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 225d */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 225f */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD A,($dba5) */
    /* 2261 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 2264 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 2265 */     if (ctx->f_z) {
        ctx->pc = 0x227d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_2267:
    /* LD HL,$4000 */
    /* 2267 */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$fe) */
    /* 226a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 226c */     gb_and8(ctx, ctx->a);
    /* JR Z,33 */
    /* 226d */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x226f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_226f:
    /* LD HL,$43b0 */
    /* 226f */     ctx->hl = 0x43b0;
    /* LDH A,($FF00+$f7) */
    /* 2272 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 2274 */     gb_cp8(ctx, 0xff);
    /* JR NZ,16 */
    /* 2276 */     if (!ctx->f_z) {
        ctx->pc = 0x2288;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2278;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2278:
    /* LD HL,$4760 */
    /* 2278 */     ctx->hl = 0x4760;
    /* JR 11 */
    /* 227b */     gb_tick(ctx, 12);
    ctx->pc = 0x2288; return;
loc_227d:
    /* LD HL,$6749 */
    /* 227d */     ctx->hl = 0x6749;
    /* LDH A,($FF00+$fe) */
    /* 2280 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 2282 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2285:
    /* LD HL,$6b1d */
    /* 2285 */     ctx->hl = 0x6b1d;
    ctx->pc = 0x2288;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2288:
    /* LD A,$1a */
    /* 2288 */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 228a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6576 */
    /* 228d */     gb_push16(ctx, 0x2290);
    ctx->pc = 0x6576;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2290:
    /* CALL $38fc */
    /* 2290 */     gb_push16(ctx, 0x2293);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2293:
    /* ADD HL,BC */
    /* 2293 */     gb_add16(ctx, ctx->bc);
    /* POP DE */
    /* 2294 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 2295 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c125) */
    /* 2296 */     ctx->a = gb_read8(ctx, 0xc125);
    /* AND $02 */
    /* 2299 */     gb_and8(ctx, 0x02);
    /* JR Z,45 */
    /* 229b */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x229d;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_229d:
    /* CALL $220b */
    /* 229d */     gb_push16(ctx, 0x22a0);
    ctx->pc = 0x220b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22a0:
    /* LDH A,($FF00+$fe) */
    /* 22a0 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 22a2 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 22a3 */     if (ctx->f_z) {
        ctx->pc = 0x22c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22a5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22a5:
    /* PUSH BC */
    /* 22a5 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22a6 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22a7 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22a9 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22ac */     gb_push16(ctx, 0x22af);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22af:
    /* LDH A,($FF00+$df) */
    /* 22af */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22b1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $220b */
    /* 22b4 */     gb_push16(ctx, 0x22b7);
    ctx->pc = 0x220b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_22b7:
    /* LD A,B */
    /* 22b7 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22b8 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22ba */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22bb */     gb_write8(ctx, 0xffe3, ctx->a);
    /* LD A,D */
    /* 22bd */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22be */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22c0 */     ctx->a = ctx->e;
    ctx->pc = 0x22c1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_22c1:
    /* LDH ($FF00+$e5),A */
    /* 22c1 */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_22c6:
    /* POP DE */
    /* 22c6 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22c7 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22c8:
    /* JR 43 */
    /* 22c8 */     gb_tick(ctx, 12);
    ctx->pc = 0x22f5; return;
loc_22ca:
    /* CALL $221b */
    /* 22ca */     gb_push16(ctx, 0x22cd);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22cd:
    /* LDH A,($FF00+$fe) */
    /* 22cd */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x22cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_22cf:
    /* AND A */
    /* 22cf */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x22d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d0:
    /* JR Z,35 */
    /* 22d0 */     if (ctx->f_z) {
        ctx->pc = 0x22f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x22d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_22d2:
    /* PUSH BC */
    /* 22d2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 22d3 */     gb_push16(ctx, ctx->de);
    /* LD A,$20 */
    /* 22d4 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 22d6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $49d9 */
    /* 22d9 */     gb_push16(ctx, 0x22dc);
    ctx->pc = 0x49d9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_22dc:
    /* LDH A,($FF00+$df) */
    /* 22dc */     ctx->a = gb_read8(ctx, 0xffdf);
    /* LD ($2100),A */
    /* 22de */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x22e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_22e1:
    /* CALL $221b */
    /* 22e1 */     gb_push16(ctx, 0x22e4);
    ctx->pc = 0x221b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_22e4:
    /* LD A,B */
    /* 22e4 */     ctx->a = ctx->b;
    /* LDH ($FF00+$e2),A */
    /* 22e5 */     gb_write8(ctx, 0xffe2, ctx->a);
    /* LD A,C */
    /* 22e7 */     ctx->a = ctx->c;
    /* LDH ($FF00+$e3),A */
    /* 22e8 */     gb_write8(ctx, 0xffe3, ctx->a);
    ctx->pc = 0x22ea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_22ea:
    /* LD A,D */
    /* 22ea */     ctx->a = ctx->d;
    /* LDH ($FF00+$e4),A */
    /* 22eb */     gb_write8(ctx, 0xffe4, ctx->a);
    /* LD A,E */
    /* 22ed */     ctx->a = ctx->e;
    /* LDH ($FF00+$e5),A */
    /* 22ee */     gb_write8(ctx, 0xffe5, ctx->a);
    /* CALL $38fc */
    /* 22f0 */     gb_push16(ctx, 0x22f3);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_22f3:
    /* POP DE */
    /* 22f3 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 22f4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x22f5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_22f5:
    /* PUSH BC */
    /* 22f5 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c125) */
    /* 22f6 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD C,A */
    /* 22f9 */     ctx->c = ctx->a;
    ctx->pc = 0x22fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_22fa:
    /* LD B,$00 */
    /* 22fa */     ctx->b = 0x00;
    /* LD HL,$21fc */
    /* 22fc */     ctx->hl = 0x21fc;
    ctx->pc = 0x22ff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_22ff:
    /* ADD HL,BC */
    /* 22ff */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x2300;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2300:
    /* LDH A,($FF00+$d9) */
    /* 2300 */     ctx->a = gb_read8(ctx, 0xffd9);
    ctx->pc = 0x2302;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2302:
    /* ADD A,(HL) */
    /* 2302 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2303:
    /* LDH ($FF00+$d9),A */
    /* 2303 */     gb_write8(ctx, 0xffd9, ctx->a);
    ctx->pc = 0x2305;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2305:
    /* POP BC */
    /* 2305 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c128) */
    /* 2306 */     ctx->a = gb_read8(ctx, 0xc128);
    ctx->pc = 0x2309;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2309:
    /* DEC A */
    /* 2309 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c128),A */
    /* 230a */     gb_write8(ctx, 0xc128, ctx->a);
    /* JP NZ,$2238 */
    /* 230d */     if (!ctx->f_z) {
        ctx->pc = 0x2238;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2310;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2310:
    /* LD A,$20 */
    /* 2310 */     ctx->a = 0x20;
    ctx->pc = 0x2312;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2312:
    /* LD ($2100),A */
    /* 2312 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2315;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2315:
    /* JP $557c */
    /* 2315 */     gb_tick(ctx, 16);
    ctx->pc = 0x557c; return;
loc_3e7d:
    /* ADD A,B */
    /* 3e7d */     gb_add8(ctx, ctx->b);
    /* JP NZ,$22af */
    /* 3e7e */     if (!ctx->f_z) {
        ctx->pc = 0x22af;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_3e81; /* fallthrough */
loc_3e7f:
    /* XOR A */
    /* 3e7f */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3e80;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3e80:
    /* LD (HL+),A */
    /* 3e80 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3e80 */     ctx->hl++;
    ctx->pc = 0x3e81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3e81:
    /* DEC E */
    /* 3e81 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-5 */
    /* 3e82 */     if (!ctx->f_z) {
        ctx->pc = 0x3e7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e84:
    /* RET */
    /* 3e84 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3e85 */
void func_3e85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3e85: goto loc_3e85;
        case 0x3e88: goto loc_3e88;
        case 0x3e8a: goto loc_3e8a;
        case 0x3e8c: goto loc_3e8c;
        case 0x3e92: goto loc_3e92;
        case 0x3e94: goto loc_3e94;
        case 0x3e9f: goto loc_3e9f;
        default: break;
    }

loc_3e85:
    /* LD HL,$c4a0 */
    /* 3e85 */     ctx->hl = 0xc4a0;
    ctx->pc = 0x3e88;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e88:
    /* ADD HL,BC */
    /* 3e88 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3e89 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3e8a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3e8a:
    /* AND A */
    /* 3e8a */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 3e8b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3e8c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e8c:
    /* LDH A,($FF00+$e7) */
    /* 3e8c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 3e8e */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 3e8f */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 3e91 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3e92;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3e92:
    /* LDH A,($FF00+$ee) */
    /* 3e92 */     ctx->a = gb_read8(ctx, 0xffee);
    ctx->pc = 0x3e94;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3e94:
    /* LDH ($FF00+$d7),A */
    /* 3e94 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 3e96 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 3e98 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$08 */
    /* 3e9a */     ctx->a = 0x08;
    /* CALL $0cc3 */
    /* 3e9c */     gb_push16(ctx, 0x3e9f);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_3e9f:
    /* LD HL,$c520 */
    /* 3e9f */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 3ea2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 3ea3 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 3ea5 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 3ea6 */
void func_3ea6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ea6: goto loc_3ea6;
        case 0x3eaf: goto loc_3eaf;
        case 0x3eb1: goto loc_3eb1;
        case 0x3ebc: goto loc_3ebc;
        case 0x3ebd: goto loc_3ebd;
        case 0x3ebe: goto loc_3ebe;
        case 0x3ec0: goto loc_3ec0;
        case 0x3ec3: goto loc_3ec3;
        case 0x3ec6: goto loc_3ec6;
        case 0x3ec8: goto loc_3ec8;
        case 0x3ec9: goto loc_3ec9;
        case 0x3ecd: goto loc_3ecd;
        case 0x3ece: goto loc_3ece;
        case 0x3ed0: goto loc_3ed0;
        case 0x3ed5: goto loc_3ed5;
        default: break;
    }

loc_3ea6:
    /* LD HL,$c3f0 */
    /* 3ea6 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 3ea9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3eaa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 3eab */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 3ead */     if (ctx->f_z) {
        ctx->pc = 0x3eb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eaf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3eaf:
    /* CPL */
    /* 3eaf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 3eb0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x3eb1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3eb1:
    /* LDH ($FF00+$d7),A */
    /* 3eb1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c400 */
    /* 3eb3 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 3eb6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3eb7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 3eb8 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 3eba */     if (ctx->f_z) {
        ctx->pc = 0x3ebe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ebc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3ebc:
    /* CPL */
    /* 3ebc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x3ebd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ebd:
    /* INC A */
    /* 3ebd */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x3ebe;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ebe:
    /* LD E,$03 */
    /* 3ebe */     ctx->e = 0x03;
    ctx->pc = 0x3ec0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec0:
    /* LD HL,$ffd7 */
    /* 3ec0 */     ctx->hl = 0xffd7;
    ctx->pc = 0x3ec3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ec3:
    /* CP (HL) */
    /* 3ec3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,2 */
    /* 3ec4 */     if (ctx->f_c) {
        ctx->pc = 0x3ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3ec6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ec6:
    /* LD E,$0c */
    /* 3ec6 */     ctx->e = 0x0c;
    ctx->pc = 0x3ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec8:
    /* LD A,E */
    /* 3ec8 */     ctx->a = ctx->e;
    ctx->pc = 0x3ec9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ec9:
    /* LD HL,$c2a0 */
    /* 3ec9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 3ecc */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3ecd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3ecd:
    /* AND (HL) */
    /* 3ecd */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x3ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ece:
    /* JR Z,5 */
    /* 3ece */     if (ctx->f_z) {
        ctx->pc = 0x3ed5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ed0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed0:
    /* LD HL,$c410 */
    /* 3ed0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 3ed3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3ed4 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ed5:
    /* RET */
    /* 3ed5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3ea7 */
void func_3ea7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ea7: goto loc_3ea7;
        case 0x3eaf: goto loc_3eaf;
        case 0x3eb1: goto loc_3eb1;
        case 0x3ebc: goto loc_3ebc;
        case 0x3ebd: goto loc_3ebd;
        case 0x3ebe: goto loc_3ebe;
        case 0x3ec0: goto loc_3ec0;
        case 0x3ec3: goto loc_3ec3;
        case 0x3ec6: goto loc_3ec6;
        case 0x3ec8: goto loc_3ec8;
        case 0x3ec9: goto loc_3ec9;
        case 0x3ecd: goto loc_3ecd;
        case 0x3ece: goto loc_3ece;
        case 0x3ed0: goto loc_3ed0;
        case 0x3ed5: goto loc_3ed5;
        default: break;
    }

loc_3ea7:
    /* LDH A,($FF00+$c3) */
    /* 3ea7 */     ctx->a = gb_read8(ctx, 0xffc3);
    /* ADD HL,BC */
    /* 3ea9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3eaa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 3eab */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 3ead */     if (ctx->f_z) {
        ctx->pc = 0x3eb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eaf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3eaf:
    /* CPL */
    /* 3eaf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 3eb0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x3eb1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3eb1:
    /* LDH ($FF00+$d7),A */
    /* 3eb1 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c400 */
    /* 3eb3 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 3eb6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3eb7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 3eb8 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 3eba */     if (ctx->f_z) {
        ctx->pc = 0x3ebe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ebc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_3ebc:
    /* CPL */
    /* 3ebc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x3ebd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ebd:
    /* INC A */
    /* 3ebd */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x3ebe;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ebe:
    /* LD E,$03 */
    /* 3ebe */     ctx->e = 0x03;
    ctx->pc = 0x3ec0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec0:
    /* LD HL,$ffd7 */
    /* 3ec0 */     ctx->hl = 0xffd7;
    ctx->pc = 0x3ec3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ec3:
    /* CP (HL) */
    /* 3ec3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,2 */
    /* 3ec4 */     if (ctx->f_c) {
        ctx->pc = 0x3ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3ec6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ec6:
    /* LD E,$0c */
    /* 3ec6 */     ctx->e = 0x0c;
    ctx->pc = 0x3ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec8:
    /* LD A,E */
    /* 3ec8 */     ctx->a = ctx->e;
    ctx->pc = 0x3ec9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ec9:
    /* LD HL,$c2a0 */
    /* 3ec9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 3ecc */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3ecd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3ecd:
    /* AND (HL) */
    /* 3ecd */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x3ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ece:
    /* JR Z,5 */
    /* 3ece */     if (ctx->f_z) {
        ctx->pc = 0x3ed5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ed0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed0:
    /* LD HL,$c410 */
    /* 3ed0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 3ed3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3ed4 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ed5:
    /* RET */
    /* 3ed5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3ebf */
void func_3ebf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ebf: goto loc_3ebf;
        case 0x3ec0: goto loc_3ec0;
        case 0x3ec3: goto loc_3ec3;
        case 0x3ec6: goto loc_3ec6;
        case 0x3ec8: goto loc_3ec8;
        case 0x3ec9: goto loc_3ec9;
        case 0x3ecd: goto loc_3ecd;
        case 0x3ece: goto loc_3ece;
        case 0x3ed0: goto loc_3ed0;
        case 0x3ed5: goto loc_3ed5;
        default: break;
    }

loc_3ebf:
    /* INC BC */
    /* 3ebf */     ctx->bc++;
    ctx->pc = 0x3ec0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec0:
    /* LD HL,$ffd7 */
    /* 3ec0 */     ctx->hl = 0xffd7;
    ctx->pc = 0x3ec3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ec3:
    /* CP (HL) */
    /* 3ec3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR C,2 */
    /* 3ec4 */     if (ctx->f_c) {
        ctx->pc = 0x3ec8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3ec6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ec6:
    /* LD E,$0c */
    /* 3ec6 */     ctx->e = 0x0c;
    ctx->pc = 0x3ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec8:
    /* LD A,E */
    /* 3ec8 */     ctx->a = ctx->e;
    ctx->pc = 0x3ec9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ec9:
    /* LD HL,$c2a0 */
    /* 3ec9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 3ecc */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3ecd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3ecd:
    /* AND (HL) */
    /* 3ecd */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x3ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ece:
    /* JR Z,5 */
    /* 3ece */     if (ctx->f_z) {
        ctx->pc = 0x3ed5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ed0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed0:
    /* LD HL,$c410 */
    /* 3ed0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 3ed3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3ed4 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ed5:
    /* RET */
    /* 3ed5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3ec5 */
void func_3ec5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ec5: goto loc_3ec5;
        case 0x3ec6: goto loc_3ec6;
        case 0x3ec8: goto loc_3ec8;
        case 0x3ec9: goto loc_3ec9;
        case 0x3ecd: goto loc_3ecd;
        case 0x3ece: goto loc_3ece;
        case 0x3ed0: goto loc_3ed0;
        case 0x3ed5: goto loc_3ed5;
        default: break;
    }

loc_3ec5:
    /* LD (BC),A */
    /* 3ec5 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x3ec6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec6:
    /* LD E,$0c */
    /* 3ec6 */     ctx->e = 0x0c;
    ctx->pc = 0x3ec8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ec8:
    /* LD A,E */
    /* 3ec8 */     ctx->a = ctx->e;
    ctx->pc = 0x3ec9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ec9:
    /* LD HL,$c2a0 */
    /* 3ec9 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 3ecc */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3ecd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3ecd:
    /* AND (HL) */
    /* 3ecd */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x3ece;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ece:
    /* JR Z,5 */
    /* 3ece */     if (ctx->f_z) {
        ctx->pc = 0x3ed5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ed0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed0:
    /* LD HL,$c410 */
    /* 3ed0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 3ed3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3ed4 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ed5:
    /* RET */
    /* 3ed5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3ecb */
void func_3ecb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3ecb: goto loc_3ecb;
        case 0x3ece: goto loc_3ece;
        case 0x3ed0: goto loc_3ed0;
        case 0x3ed5: goto loc_3ed5;
        default: break;
    }

loc_3ecb:
    /* JP NZ,$a609 */
    /* 3ecb */     if (!ctx->f_z) {
        ctx->pc = 0xa609;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3ece;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ece:
    /* JR Z,5 */
    /* 3ece */     if (ctx->f_z) {
        ctx->pc = 0x3ed5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3ed0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed0:
    /* LD HL,$c410 */
    /* 3ed0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 3ed3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3ed4 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x3ed5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ed5:
    /* RET */
    /* 3ed5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 3ed6 */
void func_3ed6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3ed6: goto loc_3ed6;
        case 0x3ed8: goto loc_3ed8;
        case 0x3ed9: goto loc_3ed9;
        case 0x3edb: goto loc_3edb;
        case 0x3edc: goto loc_3edc;
        case 0x3edd: goto loc_3edd;
        case 0x3edf: goto loc_3edf;
        case 0x3ee5: goto loc_3ee5;
        case 0x3ee7: goto loc_3ee7;
        case 0x3eed: goto loc_3eed;
        case 0x3ef2: goto loc_3ef2;
        case 0x3ef5: goto loc_3ef5;
        case 0x3ef7: goto loc_3ef7;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3ed6:
    /* OR B */
    /* 3ed6 */     gb_or8(ctx, ctx->b);
    /* OR H */
    /* 3ed7 */     gb_or8(ctx, ctx->h);
    ctx->pc = 0x3ed8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3ed8:
    /* OR C */
    /* 3ed8 */     gb_or8(ctx, ctx->c);
    ctx->pc = 0x3ed9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ed9:
    /* OR D */
    /* 3ed9 */     gb_or8(ctx, ctx->d);
    /* OR E */
    /* 3eda */     gb_or8(ctx, ctx->e);
    ctx->pc = 0x3edb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3edb:
    /* OR (HL) */
    /* 3edb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x3edc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3edc:
    /* CP D */
    /* 3edc */     gb_cp8(ctx, ctx->d);
    ctx->pc = 0x3edd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3edd:
    /* CP H */
    /* 3edd */     gb_cp8(ctx, ctx->h);
    /* CP B */
    /* 3ede */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3edf:
    /* LD HL,$c14f */
    /* 3edf */     ctx->hl = 0xc14f;
    /* LD A,($c124) */
    /* 3ee2 */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x3ee5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3ee5:
    /* OR (HL) */
    /* 3ee5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 3ee6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ee7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ee7:
    /* LD A,($c165) */
    /* 3ee7 */     ctx->a = gb_read8(ctx, 0xc165);
    /* AND A */
    /* 3eea */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 3eeb */     if (ctx->f_z) {
        ctx->pc = 0x3ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eed;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3eed:
    /* DEC A */
    /* 3eed */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c165),A */
    /* 3eee */     gb_write8(ctx, 0xc165, ctx->a);
    /* RET */
    /* 3ef1 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_3ef2:
    /* LD A,($c1bd) */
    /* 3ef2 */     ctx->a = gb_read8(ctx, 0xc1bd);
    ctx->pc = 0x3ef5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ef5:
    /* AND A */
    /* 3ef5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ef7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef7:
    /* INC A */
    /* 3ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1bd),A */
    /* 3ef8 */     gb_write8(ctx, 0xc1bd, ctx->a);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3ee0 */
void func_3ee0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3ee0: goto loc_3ee0;
        case 0x3ee5: goto loc_3ee5;
        case 0x3ee7: goto loc_3ee7;
        case 0x3eed: goto loc_3eed;
        case 0x3ef2: goto loc_3ef2;
        case 0x3ef5: goto loc_3ef5;
        case 0x3ef7: goto loc_3ef7;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3ee0:
    /* LD C,A */
    /* 3ee0 */     ctx->c = ctx->a;
    /* POP BC */
    /* 3ee1 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($c124) */
    /* 3ee2 */     ctx->a = gb_read8(ctx, 0xc124);
    ctx->pc = 0x3ee5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3ee5:
    /* OR (HL) */
    /* 3ee5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 3ee6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ee7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ee7:
    /* LD A,($c165) */
    /* 3ee7 */     ctx->a = gb_read8(ctx, 0xc165);
    /* AND A */
    /* 3eea */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 3eeb */     if (ctx->f_z) {
        ctx->pc = 0x3ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eed;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3eed:
    /* DEC A */
    /* 3eed */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c165),A */
    /* 3eee */     gb_write8(ctx, 0xc165, ctx->a);
    /* RET */
    /* 3ef1 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_3ef2:
    /* LD A,($c1bd) */
    /* 3ef2 */     ctx->a = gb_read8(ctx, 0xc1bd);
    ctx->pc = 0x3ef5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ef5:
    /* AND A */
    /* 3ef5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ef7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef7:
    /* INC A */
    /* 3ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1bd),A */
    /* 3ef8 */     gb_write8(ctx, 0xc1bd, ctx->a);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3ee4 */
void func_3ee4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3ee4: goto loc_3ee4;
        case 0x3ee5: goto loc_3ee5;
        case 0x3ee7: goto loc_3ee7;
        case 0x3eed: goto loc_3eed;
        case 0x3ef2: goto loc_3ef2;
        case 0x3ef5: goto loc_3ef5;
        case 0x3ef7: goto loc_3ef7;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3ee4:
    /* POP BC */
    /* 3ee4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x3ee5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ee5:
    /* OR (HL) */
    /* 3ee5 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 3ee6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ee7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ee7:
    /* LD A,($c165) */
    /* 3ee7 */     ctx->a = gb_read8(ctx, 0xc165);
    /* AND A */
    /* 3eea */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 3eeb */     if (ctx->f_z) {
        ctx->pc = 0x3ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eed;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3eed:
    /* DEC A */
    /* 3eed */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c165),A */
    /* 3eee */     gb_write8(ctx, 0xc165, ctx->a);
    /* RET */
    /* 3ef1 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_3ef2:
    /* LD A,($c1bd) */
    /* 3ef2 */     ctx->a = gb_read8(ctx, 0xc1bd);
    ctx->pc = 0x3ef5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ef5:
    /* AND A */
    /* 3ef5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ef7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef7:
    /* INC A */
    /* 3ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1bd),A */
    /* 3ef8 */     gb_write8(ctx, 0xc1bd, ctx->a);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3ee9 */
void func_3ee9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3ee9: goto loc_3ee9;
        case 0x3eed: goto loc_3eed;
        case 0x3ef2: goto loc_3ef2;
        case 0x3ef5: goto loc_3ef5;
        case 0x3ef7: goto loc_3ef7;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3ee9:
    /* POP BC */
    /* 3ee9 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 3eea */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 3eeb */     if (ctx->f_z) {
        ctx->pc = 0x3ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3eed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3eed:
    /* DEC A */
    /* 3eed */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c165),A */
    /* 3eee */     gb_write8(ctx, 0xc165, ctx->a);
    /* RET */
    /* 3ef1 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_3ef2:
    /* LD A,($c1bd) */
    /* 3ef2 */     ctx->a = gb_read8(ctx, 0xc1bd);
    ctx->pc = 0x3ef5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3ef5:
    /* AND A */
    /* 3ef5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ef7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef7:
    /* INC A */
    /* 3ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1bd),A */
    /* 3ef8 */     gb_write8(ctx, 0xc1bd, ctx->a);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3ef3 */
void func_3ef3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3ef3: goto loc_3ef3;
        case 0x3ef4: goto loc_3ef4;
        case 0x3ef5: goto loc_3ef5;
        case 0x3ef7: goto loc_3ef7;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3ef3:
    /* CP L */
    /* 3ef3 */     gb_cp8(ctx, ctx->l);
    ctx->pc = 0x3ef4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3ef4:
    /* POP BC */
    /* 3ef4 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x3ef5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef5:
    /* AND A */
    /* 3ef5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 3ef6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3ef7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3ef7:
    /* INC A */
    /* 3ef7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1bd),A */
    /* 3ef8 */     gb_write8(ctx, 0xc1bd, ctx->a);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3efa */
void func_3efa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3efa: goto loc_3efa;
        case 0x3efb: goto loc_3efb;
        case 0x3eff: goto loc_3eff;
        case 0x3f00: goto loc_3f00;
        case 0x3f04: goto loc_3f04;
        case 0x3f06: goto loc_3f06;
        case 0x3f08: goto loc_3f08;
        case 0x3f13: goto loc_3f13;
        case 0x3f19: goto loc_3f19;
        case 0x3f1d: goto loc_3f1d;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3efa:
    /* POP BC */
    /* 3efa */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x3efb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3efb:
    /* LD HL,$c430 */
    /* 3efb */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 3efe */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x3eff;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_3eff:
    /* LD A,(HL) */
    /* 3eff */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f00:
    /* AND $04 */
    /* 3f00 */     gb_and8(ctx, 0x04);
    /* LD A,$19 */
    /* 3f02 */     ctx->a = 0x19;
    ctx->pc = 0x3f04;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f04:
    /* JR Z,2 */
    /* 3f04 */     if (ctx->f_z) {
        ctx->pc = 0x3f08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f06;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f06:
    /* LD A,$50 */
    /* 3f06 */     ctx->a = 0x50;
    ctx->pc = 0x3f08;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f08:
    /* LD ($d368),A */
    /* 3f08 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 3f0b */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LD A,($c16b) */
    /* 3f0d */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 3f10 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 3f12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f13;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3f13:
    /* LDH A,($FF00+$eb) */
    /* 3f13 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $87 */
    /* 3f15 */     gb_cp8(ctx, 0x87);
    /* JR NZ,4 */
    /* 3f17 */     if (!ctx->f_z) {
        ctx->pc = 0x3f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f19:
    /* LD A,$da */
    /* 3f19 */     ctx->a = 0xda;
    /* JR 31 */
    /* 3f1b */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f1d:
    /* CP $bc */
    /* 3f1d */     gb_cp8(ctx, 0xbc);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3f1e */
void func_3f1e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3f1e: goto loc_3f1e;
        case 0x3f21: goto loc_3f21;
        case 0x3f25: goto loc_3f25;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3f1e:
    /* CP H */
    /* 3f1e */     gb_cp8(ctx, ctx->h);
    /* JR NZ,4 */
    /* 3f1f */     if (!ctx->f_z) {
        ctx->pc = 0x3f25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3f21;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f21:
    /* LD A,$26 */
    /* 3f21 */     ctx->a = 0x26;
    /* JR 23 */
    /* 3f23 */     gb_tick(ctx, 12);
    ctx->pc = 0x3f3c; return;
loc_3f25:
    /* LD HL,$c430 */
    /* 3f25 */     ctx->hl = 0xc430;
    ctx->pc = 0x3f28;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3f26 */
void func_3f26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3eec: goto loc_3eec;
        case 0x3eed: goto loc_3eed;
        case 0x3f26: goto loc_3f26;
        case 0x3f28: goto loc_3f28;
        case 0x3f2d: goto loc_3f2d;
        case 0x3f32: goto loc_3f32;
        case 0x3f35: goto loc_3f35;
        case 0x3f37: goto loc_3f37;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3eec:
    /* DEC B */
    /* 3eec */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x3eed;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3eed:
    /* DEC A */
    /* 3eed */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c165),A */
    /* 3eee */     gb_write8(ctx, 0xc165, ctx->a);
    /* RET */
    /* 3ef1 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_3f26:
    /* JR NC,-60 */
    /* 3f26 */     if (!ctx->f_c) {
        ctx->pc = 0x3eec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3f28;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f28:
    /* ADD HL,BC */
    /* 3f28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $04 */
    /* 3f2a */     gb_and8(ctx, 0x04);
    /* RET NZ */
    /* 3f2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x3f2d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3f2d:
    /* LDH A,($FF00+$f7) */
    /* 3f2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3f2f */     gb_cp8(ctx, 0xff);
    /* RET Z */
    /* 3f31 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f32:
    /* CP $05 */
    /* 3f32 */     gb_cp8(ctx, 0x05);
    /* RET Z */
    /* 3f34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x3f35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f35:
    /* LD E,A */
    /* 3f35 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f36 */     ctx->d = ctx->b;
    ctx->pc = 0x3f37;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3f37:
    /* LD HL,$3ed6 */
    /* 3f37 */     ctx->hl = 0x3ed6;
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3f38 */
void func_3f38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237c: goto loc_237c;
        case 0x2382: goto loc_2382;
        case 0x3f38: goto loc_3f38;
        case 0x3f3c: goto loc_3f3c;
        default: break;
    }

loc_237c:
    /* PUSH AF */
    /* 237c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* XOR A */
    /* 237d */     gb_xor8(ctx, ctx->a);
    /* LD ($c177),A */
    /* 237e */     gb_write8(ctx, 0xc177, ctx->a);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2382:
    /* LD ($c173),A */
    /* 2382 */     gb_write8(ctx, 0xc173, ctx->a);
    /* XOR A */
    /* 2385 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 2386 */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD ($c170),A */
    /* 2389 */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD ($c164),A */
    /* 238c */     gb_write8(ctx, 0xc164, ctx->a);
    /* LD ($c108),A */
    /* 238f */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD ($c112),A */
    /* 2392 */     gb_write8(ctx, 0xc112, ctx->a);
    /* LD A,$0f */
    /* 2395 */     ctx->a = 0x0f;
    /* LD ($c5ab),A */
    /* 2397 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 239a */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $48 */
    /* 239c */     gb_cp8(ctx, 0x48);
    /* RRA */
    /* 239e */     gb_rra(ctx);
    /* AND $80 */
    /* 239f */     gb_and8(ctx, 0x80);
    /* OR $01 */
    /* 23a1 */     gb_or8(ctx, 0x01);
    /* LD ($c19f),A */
    /* 23a3 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 23a6 */     gb_ret(ctx);
    gb_tick(ctx, 196);
    return;
loc_3f38:
    /* SUB $3e */
    /* 3f38 */     gb_sub8(ctx, 0x3e);
    /* ADD HL,DE */
    /* 3f3a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 3f3b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x3f3c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3f3c:
    /* JP $237c */
    /* 3f3c */     gb_tick(ctx, 16);
    ctx->pc = 0x237c; return;
}

/* Function at 3f3f */
void func_3f3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3f3f: goto loc_3f3f;
        case 0x3f47: goto loc_3f47;
        case 0x3f52: goto loc_3f52;
        case 0x3f55: goto loc_3f55;
        case 0x3f5e: goto loc_3f5e;
        case 0x3f6f: goto loc_3f6f;
        case 0x3f73: goto loc_3f73;
        case 0x3f81: goto loc_3f81;
        case 0x3f84: goto loc_3f84;
        default: break;
    }

loc_3f3f:
    /* LD BC,$0402 */
    /* 3f3f */     ctx->bc = 0x0402;
    /* LD ($2010),SP */
    /* 3f42 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* LD B,B */
    /* 3f45 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3f46 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3f47:
    /* LD A,$03 */
    /* 3f47 */     ctx->a = 0x03;
    /* LD ($c113),A */
    /* 3f49 */     gb_write8(ctx, 0xc113, ctx->a);
    /* LD ($2100),A */
    /* 3f4c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $55c6 */
    /* 3f4f */     gb_push16(ctx, 0x3f52);
    ctx->pc = 0x55c6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_3f52:
    /* CALL $0818 */
    /* 3f52 */     gb_push16(ctx, 0x3f55);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3f55:
    /* LD HL,$c460 */
    /* 3f55 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 3f58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 3f5a */     gb_cp8(ctx, 0xff);
    /* JR Z,38 */
    /* 3f5c */     if (ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f5e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3f5e:
    /* PUSH AF */
    /* 3f5e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbb5) */
    /* 3f5f */     ctx->a = gb_read8(ctx, 0xdbb5);
    /* LD E,A */
    /* 3f62 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f63 */     ctx->d = ctx->b;
    /* INC A */
    /* 3f64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($dbb5),A */
    /* 3f65 */     gb_write8(ctx, 0xdbb5, ctx->a);
    /* LD A,(HL) */
    /* 3f68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$dbb6 */
    /* 3f69 */     ctx->hl = 0xdbb6;
    /* ADD HL,DE */
    /* 3f6c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3f6d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 3f6e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3f6f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_3f6f:
    /* CP $08 */
    /* 3f6f */     gb_cp8(ctx, 0x08);
    /* JR NC,17 */
    /* 3f71 */     if (!ctx->f_c) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3f73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f73:
    /* LD E,A */
    /* 3f73 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f74 */     ctx->d = ctx->b;
    /* LD HL,$3f3f */
    /* 3f75 */     ctx->hl = 0x3f3f;
    /* ADD HL,DE */
    /* 3f78 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 3f79 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3f7b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f7c */     ctx->d = ctx->b;
    /* LD A,(HL) */
    /* 3f7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$cf00 */
    /* 3f7e */     ctx->hl = 0xcf00;
    ctx->pc = 0x3f81;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3f81:
    /* ADD HL,DE */
    /* 3f81 */     gb_add16(ctx, ctx->de);
    /* OR (HL) */
    /* 3f82 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 3f83 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3f84:
    /* LD HL,$c280 */
    /* 3f84 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 3f87 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3f88 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 3f89 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3f40 */
void func_3f40(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3f40: goto loc_3f40;
        case 0x3f47: goto loc_3f47;
        case 0x3f52: goto loc_3f52;
        case 0x3f55: goto loc_3f55;
        case 0x3f5e: goto loc_3f5e;
        case 0x3f6f: goto loc_3f6f;
        case 0x3f73: goto loc_3f73;
        case 0x3f81: goto loc_3f81;
        case 0x3f84: goto loc_3f84;
        default: break;
    }

loc_3f40:
    /* LD (BC),A */
    /* 3f40 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 3f41 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($2010),SP */
    /* 3f42 */     gb_write16(ctx, 0x2010, ctx->sp);
    /* LD B,B */
    /* 3f45 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 3f46 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3f47:
    /* LD A,$03 */
    /* 3f47 */     ctx->a = 0x03;
    /* LD ($c113),A */
    /* 3f49 */     gb_write8(ctx, 0xc113, ctx->a);
    /* LD ($2100),A */
    /* 3f4c */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $55c6 */
    /* 3f4f */     gb_push16(ctx, 0x3f52);
    ctx->pc = 0x55c6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_3f52:
    /* CALL $0818 */
    /* 3f52 */     gb_push16(ctx, 0x3f55);
    ctx->pc = 0x818;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3f55:
    /* LD HL,$c460 */
    /* 3f55 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 3f58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 3f59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 3f5a */     gb_cp8(ctx, 0xff);
    /* JR Z,38 */
    /* 3f5c */     if (ctx->f_z) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3f5e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_3f5e:
    /* PUSH AF */
    /* 3f5e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($dbb5) */
    /* 3f5f */     ctx->a = gb_read8(ctx, 0xdbb5);
    /* LD E,A */
    /* 3f62 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f63 */     ctx->d = ctx->b;
    /* INC A */
    /* 3f64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($dbb5),A */
    /* 3f65 */     gb_write8(ctx, 0xdbb5, ctx->a);
    /* LD A,(HL) */
    /* 3f68 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$dbb6 */
    /* 3f69 */     ctx->hl = 0xdbb6;
    /* ADD HL,DE */
    /* 3f6c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 3f6d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 3f6e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x3f6f;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_3f6f:
    /* CP $08 */
    /* 3f6f */     gb_cp8(ctx, 0x08);
    /* JR NC,17 */
    /* 3f71 */     if (!ctx->f_c) {
        ctx->pc = 0x3f84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3f73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3f73:
    /* LD E,A */
    /* 3f73 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f74 */     ctx->d = ctx->b;
    /* LD HL,$3f3f */
    /* 3f75 */     ctx->hl = 0x3f3f;
    /* ADD HL,DE */
    /* 3f78 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f6) */
    /* 3f79 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3f7b */     ctx->e = ctx->a;
    /* LD D,B */
    /* 3f7c */     ctx->d = ctx->b;
    /* LD A,(HL) */
    /* 3f7d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$cf00 */
    /* 3f7e */     ctx->hl = 0xcf00;
    ctx->pc = 0x3f81;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_3f81:
    /* ADD HL,DE */
    /* 3f81 */     gb_add16(ctx, ctx->de);
    /* OR (HL) */
    /* 3f82 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 3f83 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3f84:
    /* LD HL,$c280 */
    /* 3f84 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 3f87 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3f88 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 3f89 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3f7f */
void func_3f7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3f7f: goto loc_3f7f;
        case 0x3f81: goto loc_3f81;
        case 0x3f84: goto loc_3f84;
        default: break;
    }

loc_3f7f:
    /* NOP */
    /* 3f7f */     /* NOP */
    /* RST $08 */
    /* 3f80 */     gb_push16(ctx, 0x3f81);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_3f81:
    /* ADD HL,DE */
    /* 3f81 */     gb_add16(ctx, ctx->de);
    /* OR (HL) */
    /* 3f82 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 3f83 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3f84;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3f84:
    /* LD HL,$c280 */
    /* 3f84 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 3f87 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 3f88 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 3f89 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 3f8b */
void func_3f8b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1d31: goto loc_1d31;
        case 0x1d35: goto loc_1d35;
        case 0x1d37: goto loc_1d37;
        case 0x1d3a: goto loc_1d3a;
        case 0x1d41: goto loc_1d41;
        case 0x1d45: goto loc_1d45;
        case 0x1d4c: goto loc_1d4c;
        case 0x1d4f: goto loc_1d4f;
        case 0x1d5d: goto loc_1d5d;
        case 0x1d77: goto loc_1d77;
        case 0x1d7e: goto loc_1d7e;
        case 0x1d82: goto loc_1d82;
        case 0x1d84: goto loc_1d84;
        case 0x1d88: goto loc_1d88;
        case 0x1d8e: goto loc_1d8e;
        case 0x1d94: goto loc_1d94;
        case 0x1d97: goto loc_1d97;
        case 0x1d9d: goto loc_1d9d;
        case 0x1da1: goto loc_1da1;
        case 0x1da3: goto loc_1da3;
        case 0x1dbd: goto loc_1dbd;
        case 0x1dc4: goto loc_1dc4;
        case 0x1dca: goto loc_1dca;
        case 0x1dce: goto loc_1dce;
        case 0x1dd4: goto loc_1dd4;
        case 0x1dda: goto loc_1dda;
        case 0x1ddd: goto loc_1ddd;
        case 0x1de3: goto loc_1de3;
        case 0x1de7: goto loc_1de7;
        case 0x1de9: goto loc_1de9;
        case 0x1dea: goto loc_1dea;
        case 0x3f8b: goto loc_3f8b;
        case 0x3f9b: goto loc_3f9b;
        case 0x3fb4: goto loc_3fb4;
        case 0x3fbd: goto loc_3fbd;
        case 0x3fc0: goto loc_3fc0;
        default: break;
    }

loc_1d31:
    /* LDH A,($FF00+$9d) */
    /* 1d31 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* INC A */
    /* 1d33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 1d34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1d35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1d35:
    /* LDH A,($FF00+$fe) */
    /* 1d35 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1d37;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1d37:
    /* AND A */
    /* 1d37 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 1d38 */     if (ctx->f_z) {
        ctx->pc = 0x1d45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1d3a:
    /* LD A,($dbc7) */
    /* 1d3a */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1d3d */     gb_and8(ctx, 0x04);
    /* JR Z,11 */
    /* 1d3f */     if (ctx->f_z) {
        ctx->pc = 0x1d4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d41;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d41:
    /* LD A,$04 */
    /* 1d41 */     ctx->a = 0x04;
    /* JR 7 */
    /* 1d43 */     gb_tick(ctx, 12);
    ctx->pc = 0x1d4c; return;
loc_1d45:
    /* LD A,($dbc7) */
    /* 1d45 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* RLA */
    /* 1d48 */     gb_rla(ctx);
    /* RLA */
    /* 1d49 */     gb_rla(ctx);
    /* AND $10 */
    /* 1d4a */     gb_and8(ctx, 0x10);
    ctx->pc = 0x1d4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d4c:
    /* LD ($c135),A */
    /* 1d4c */     gb_write8(ctx, 0xc135, ctx->a);
    ctx->pc = 0x1d4f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1d4f:
    /* LD HL,$c008 */
    /* 1d4f */     ctx->hl = 0xc008;
    /* LD A,($c13b) */
    /* 1d52 */     ctx->a = gb_read8(ctx, 0xc13b);
    /* LD C,A */
    /* 1d55 */     ctx->c = ctx->a;
    /* LD A,($c145) */
    /* 1d56 */     ctx->a = gb_read8(ctx, 0xc145);
    /* ADD A,C */
    /* 1d59 */     gb_add8(ctx, ctx->c);
    /* CP $88 */
    /* 1d5a */     gb_cp8(ctx, 0x88);
    /* RET NC */
    /* 1d5c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x1d5d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_1d5d:
    /* PUSH AF */
    /* 1d5d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 1d5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d5e */     ctx->hl++;
    /* LD A,($c13c) */
    /* 1d5f */     ctx->a = gb_read8(ctx, 0xc13c);
    /* LD C,A */
    /* 1d62 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$98) */
    /* 1d63 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,C */
    /* 1d65 */     gb_add8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 1d66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d66 */     ctx->hl++;
    /* XOR A */
    /* 1d67 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 1d68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d68 */     ctx->hl++;
    /* LD A,($c135) */
    /* 1d69 */     ctx->a = gb_read8(ctx, 0xc135);
    /* LD D,A */
    /* 1d6c */     ctx->d = ctx->a;
    /* LD A,($c11d) */
    /* 1d6d */     ctx->a = gb_read8(ctx, 0xc11d);
    /* OR D */
    /* 1d70 */     gb_or8(ctx, ctx->d);
    /* LD (HL),A */
    /* 1d71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 1d72 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 1d74 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 1d75 */     if (ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d77;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_1d77:
    /* LD A,($dbc7) */
    /* 1d77 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1d7a */     gb_and8(ctx, 0x04);
    /* JR NZ,37 */
    /* 1d7c */     if (!ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1d7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d7e:
    /* LDH A,($FF00+$9d) */
    /* 1d7e */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $50 */
    /* 1d80 */     gb_cp8(ctx, 0x50);
    ctx->pc = 0x1d82;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1d82:
    /* JR C,10 */
    /* 1d82 */     if (ctx->f_c) {
        ctx->pc = 0x1d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1d84;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1d84:
    /* CP $55 */
    /* 1d84 */     gb_cp8(ctx, 0x55);
    /* JR NC,6 */
    /* 1d86 */     if (!ctx->f_c) {
        ctx->pc = 0x1d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1d88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1d88:
    /* LD A,(HL) */
    /* 1d88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $07 */
    /* 1d89 */     gb_or8(ctx, 0x07);
    /* LD (HL),A */
    /* 1d8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 1d8c */     gb_tick(ctx, 12);
    ctx->pc = 0x1da3; return;
loc_1d8e:
    /* LD A,($dc0f) */
    /* 1d8e */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 1d91 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 1d92 */     if (ctx->f_z) {
        ctx->pc = 0x1d97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1d94:
    /* INC A */
    /* 1d94 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* OR (HL) */
    /* 1d95 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 1d96 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1d97;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1d97:
    /* LDH A,($FF00+$9d) */
    /* 1d97 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $4e */
    /* 1d99 */     gb_cp8(ctx, 0x4e);
    /* JR Z,4 */
    /* 1d9b */     if (ctx->f_z) {
        ctx->pc = 0x1da1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d9d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1d9d:
    /* CP $4f */
    /* 1d9d */     gb_cp8(ctx, 0x4f);
    /* JR NZ,2 */
    /* 1d9f */     if (!ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1da1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1da1:
    /* LD (HL),$03 */
    /* 1da1 */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x1da3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1da3:
    /* INC HL */
    /* 1da3 */     ctx->hl++;
    /* POP AF */
    /* 1da4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 1da5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1da5 */     ctx->hl++;
    /* LDH A,($FF00+$98) */
    /* 1da6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,C */
    /* 1da8 */     gb_add8(ctx, ctx->c);
    /* ADD A,$08 */
    /* 1da9 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 1dab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1dab */     ctx->hl++;
    /* LD A,$02 */
    /* 1dac */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 1dae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1dae */     ctx->hl++;
    /* LD A,($c135) */
    /* 1daf */     ctx->a = gb_read8(ctx, 0xc135);
    /* LD D,A */
    /* 1db2 */     ctx->d = ctx->a;
    /* LD A,($c11e) */
    /* 1db3 */     ctx->a = gb_read8(ctx, 0xc11e);
    /* OR D */
    /* 1db6 */     gb_or8(ctx, ctx->d);
    /* LD (HL),A */
    /* 1db7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 1db8 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 1dba */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 1dbb */     if (ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1dbd;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_1dbd:
    /* LD A,($dbc7) */
    /* 1dbd */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1dc0 */     gb_and8(ctx, 0x04);
    /* JR NZ,37 */
    /* 1dc2 */     if (!ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1dc4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1dc4:
    /* LDH A,($FF00+$9d) */
    /* 1dc4 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $50 */
    /* 1dc6 */     gb_cp8(ctx, 0x50);
    /* JR C,10 */
    /* 1dc8 */     if (ctx->f_c) {
        ctx->pc = 0x1dd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1dca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1dca:
    /* CP $55 */
    /* 1dca */     gb_cp8(ctx, 0x55);
    /* JR NC,6 */
    /* 1dcc */     if (!ctx->f_c) {
        ctx->pc = 0x1dd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1dce;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1dce:
    /* LD A,(HL) */
    /* 1dce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $07 */
    /* 1dcf */     gb_or8(ctx, 0x07);
    /* LD (HL),A */
    /* 1dd1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 1dd2 */     gb_tick(ctx, 12);
    ctx->pc = 0x1de9; return;
loc_1dd4:
    /* LD A,($dc0f) */
    /* 1dd4 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 1dd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 1dd8 */     if (ctx->f_z) {
        ctx->pc = 0x1ddd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1dda;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1dda:
    /* INC A */
    /* 1dda */     ctx->a = gb_inc8(ctx, ctx->a);
    /* OR (HL) */
    /* 1ddb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 1ddc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1ddd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1ddd:
    /* LDH A,($FF00+$9d) */
    /* 1ddd */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $4e */
    /* 1ddf */     gb_cp8(ctx, 0x4e);
    /* JR Z,4 */
    /* 1de1 */     if (ctx->f_z) {
        ctx->pc = 0x1de7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1de3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1de3:
    /* CP $4f */
    /* 1de3 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,2 */
    /* 1de5 */     if (!ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1de7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1de7:
    /* LD (HL),$23 */
    /* 1de7 */     gb_write8(ctx, ctx->hl, 0x23);
    ctx->pc = 0x1de9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1de9:
    /* INC HL */
    /* 1de9 */     ctx->hl++;
    ctx->pc = 0x1dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1dea:
    /* RET */
    /* 1dea */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_3f8b:
    /* DEC B */
    /* 3f8b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2100),A */
    /* 3f8c */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$59de */
    /* 3f8f */     ctx->hl = 0x59de;
    /* LD DE,$8460 */
    /* 3f92 */     ctx->de = 0x8460;
    /* LD BC,$0010 */
    /* 3f95 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 3f98 */     gb_push16(ctx, 0x3f9b);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_3f9b:
    /* LD HL,$59ee */
    /* 3f9b */     ctx->hl = 0x59ee;
    /* JR 20 */
    /* 3f9e */     gb_tick(ctx, 12);
    ctx->pc = 0x3fb4; return;
loc_3fb4:
    /* LD DE,$8480 */
    /* 3fb4 */     ctx->de = 0x8480;
    /* LD BC,$0010 */
    /* 3fb7 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 3fba */     gb_push16(ctx, 0x3fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3fbd:
    /* XOR A */
    /* 3fbd */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a5),A */
    /* 3fbe */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x3fc0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3fc0:
    /* LD A,$0c */
    /* 3fc0 */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 3fc2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $1d31 */
    /* 3fc5 */     gb_tick(ctx, 16);
    ctx->pc = 0x1d31; return;
}

/* Function at 3fa1 */
void func_3fa1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x1d31: goto loc_1d31;
        case 0x1d35: goto loc_1d35;
        case 0x1d37: goto loc_1d37;
        case 0x1d3a: goto loc_1d3a;
        case 0x1d41: goto loc_1d41;
        case 0x1d45: goto loc_1d45;
        case 0x1d4c: goto loc_1d4c;
        case 0x1d4f: goto loc_1d4f;
        case 0x1d5d: goto loc_1d5d;
        case 0x1d77: goto loc_1d77;
        case 0x1d7e: goto loc_1d7e;
        case 0x1d82: goto loc_1d82;
        case 0x1d84: goto loc_1d84;
        case 0x1d88: goto loc_1d88;
        case 0x1d8e: goto loc_1d8e;
        case 0x1d94: goto loc_1d94;
        case 0x1d97: goto loc_1d97;
        case 0x1d9d: goto loc_1d9d;
        case 0x1da1: goto loc_1da1;
        case 0x1da3: goto loc_1da3;
        case 0x1dbd: goto loc_1dbd;
        case 0x1dc4: goto loc_1dc4;
        case 0x1dca: goto loc_1dca;
        case 0x1dce: goto loc_1dce;
        case 0x1dd4: goto loc_1dd4;
        case 0x1dda: goto loc_1dda;
        case 0x1ddd: goto loc_1ddd;
        case 0x1de3: goto loc_1de3;
        case 0x1de7: goto loc_1de7;
        case 0x1de9: goto loc_1de9;
        case 0x1dea: goto loc_1dea;
        case 0x3fa1: goto loc_3fa1;
        case 0x3fb1: goto loc_3fb1;
        case 0x3fb4: goto loc_3fb4;
        case 0x3fbd: goto loc_3fbd;
        case 0x3fc0: goto loc_3fc0;
        default: break;
    }

loc_1d31:
    /* LDH A,($FF00+$9d) */
    /* 1d31 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* INC A */
    /* 1d33 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 1d34 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x1d35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_1d35:
    /* LDH A,($FF00+$fe) */
    /* 1d35 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x1d37;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1d37:
    /* AND A */
    /* 1d37 */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 1d38 */     if (ctx->f_z) {
        ctx->pc = 0x1d45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1d3a:
    /* LD A,($dbc7) */
    /* 1d3a */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1d3d */     gb_and8(ctx, 0x04);
    /* JR Z,11 */
    /* 1d3f */     if (ctx->f_z) {
        ctx->pc = 0x1d4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d41;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d41:
    /* LD A,$04 */
    /* 1d41 */     ctx->a = 0x04;
    /* JR 7 */
    /* 1d43 */     gb_tick(ctx, 12);
    ctx->pc = 0x1d4c; return;
loc_1d45:
    /* LD A,($dbc7) */
    /* 1d45 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* RLA */
    /* 1d48 */     gb_rla(ctx);
    /* RLA */
    /* 1d49 */     gb_rla(ctx);
    /* AND $10 */
    /* 1d4a */     gb_and8(ctx, 0x10);
    ctx->pc = 0x1d4c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d4c:
    /* LD ($c135),A */
    /* 1d4c */     gb_write8(ctx, 0xc135, ctx->a);
    ctx->pc = 0x1d4f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1d4f:
    /* LD HL,$c008 */
    /* 1d4f */     ctx->hl = 0xc008;
    /* LD A,($c13b) */
    /* 1d52 */     ctx->a = gb_read8(ctx, 0xc13b);
    /* LD C,A */
    /* 1d55 */     ctx->c = ctx->a;
    /* LD A,($c145) */
    /* 1d56 */     ctx->a = gb_read8(ctx, 0xc145);
    /* ADD A,C */
    /* 1d59 */     gb_add8(ctx, ctx->c);
    /* CP $88 */
    /* 1d5a */     gb_cp8(ctx, 0x88);
    /* RET NC */
    /* 1d5c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x1d5d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_1d5d:
    /* PUSH AF */
    /* 1d5d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL+),A */
    /* 1d5e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d5e */     ctx->hl++;
    /* LD A,($c13c) */
    /* 1d5f */     ctx->a = gb_read8(ctx, 0xc13c);
    /* LD C,A */
    /* 1d62 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$98) */
    /* 1d63 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,C */
    /* 1d65 */     gb_add8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 1d66 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d66 */     ctx->hl++;
    /* XOR A */
    /* 1d67 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 1d68 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1d68 */     ctx->hl++;
    /* LD A,($c135) */
    /* 1d69 */     ctx->a = gb_read8(ctx, 0xc135);
    /* LD D,A */
    /* 1d6c */     ctx->d = ctx->a;
    /* LD A,($c11d) */
    /* 1d6d */     ctx->a = gb_read8(ctx, 0xc11d);
    /* OR D */
    /* 1d70 */     gb_or8(ctx, ctx->d);
    /* LD (HL),A */
    /* 1d71 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 1d72 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 1d74 */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 1d75 */     if (ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d77;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_1d77:
    /* LD A,($dbc7) */
    /* 1d77 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1d7a */     gb_and8(ctx, 0x04);
    /* JR NZ,37 */
    /* 1d7c */     if (!ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1d7e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1d7e:
    /* LDH A,($FF00+$9d) */
    /* 1d7e */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $50 */
    /* 1d80 */     gb_cp8(ctx, 0x50);
    ctx->pc = 0x1d82;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1d82:
    /* JR C,10 */
    /* 1d82 */     if (ctx->f_c) {
        ctx->pc = 0x1d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1d84;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1d84:
    /* CP $55 */
    /* 1d84 */     gb_cp8(ctx, 0x55);
    /* JR NC,6 */
    /* 1d86 */     if (!ctx->f_c) {
        ctx->pc = 0x1d8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1d88;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1d88:
    /* LD A,(HL) */
    /* 1d88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $07 */
    /* 1d89 */     gb_or8(ctx, 0x07);
    /* LD (HL),A */
    /* 1d8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 1d8c */     gb_tick(ctx, 12);
    ctx->pc = 0x1da3; return;
loc_1d8e:
    /* LD A,($dc0f) */
    /* 1d8e */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 1d91 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 1d92 */     if (ctx->f_z) {
        ctx->pc = 0x1d97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d94;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1d94:
    /* INC A */
    /* 1d94 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* OR (HL) */
    /* 1d95 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 1d96 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1d97;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1d97:
    /* LDH A,($FF00+$9d) */
    /* 1d97 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $4e */
    /* 1d99 */     gb_cp8(ctx, 0x4e);
    /* JR Z,4 */
    /* 1d9b */     if (ctx->f_z) {
        ctx->pc = 0x1da1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1d9d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1d9d:
    /* CP $4f */
    /* 1d9d */     gb_cp8(ctx, 0x4f);
    /* JR NZ,2 */
    /* 1d9f */     if (!ctx->f_z) {
        ctx->pc = 0x1da3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1da1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1da1:
    /* LD (HL),$03 */
    /* 1da1 */     gb_write8(ctx, ctx->hl, 0x03);
    ctx->pc = 0x1da3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1da3:
    /* INC HL */
    /* 1da3 */     ctx->hl++;
    /* POP AF */
    /* 1da4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL+),A */
    /* 1da5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1da5 */     ctx->hl++;
    /* LDH A,($FF00+$98) */
    /* 1da6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* ADD A,C */
    /* 1da8 */     gb_add8(ctx, ctx->c);
    /* ADD A,$08 */
    /* 1da9 */     gb_add8(ctx, 0x08);
    /* LD (HL+),A */
    /* 1dab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1dab */     ctx->hl++;
    /* LD A,$02 */
    /* 1dac */     ctx->a = 0x02;
    /* LD (HL+),A */
    /* 1dae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 1dae */     ctx->hl++;
    /* LD A,($c135) */
    /* 1daf */     ctx->a = gb_read8(ctx, 0xc135);
    /* LD D,A */
    /* 1db2 */     ctx->d = ctx->a;
    /* LD A,($c11e) */
    /* 1db3 */     ctx->a = gb_read8(ctx, 0xc11e);
    /* OR D */
    /* 1db6 */     gb_or8(ctx, ctx->d);
    /* LD (HL),A */
    /* 1db7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 1db8 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 1dba */     gb_and8(ctx, ctx->a);
    /* JR Z,44 */
    /* 1dbb */     if (ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1dbd;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_1dbd:
    /* LD A,($dbc7) */
    /* 1dbd */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* AND $04 */
    /* 1dc0 */     gb_and8(ctx, 0x04);
    /* JR NZ,37 */
    /* 1dc2 */     if (!ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1dc4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_1dc4:
    /* LDH A,($FF00+$9d) */
    /* 1dc4 */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $50 */
    /* 1dc6 */     gb_cp8(ctx, 0x50);
    /* JR C,10 */
    /* 1dc8 */     if (ctx->f_c) {
        ctx->pc = 0x1dd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x1dca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1dca:
    /* CP $55 */
    /* 1dca */     gb_cp8(ctx, 0x55);
    /* JR NC,6 */
    /* 1dcc */     if (!ctx->f_c) {
        ctx->pc = 0x1dd4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x1dce;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1dce:
    /* LD A,(HL) */
    /* 1dce */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $07 */
    /* 1dcf */     gb_or8(ctx, 0x07);
    /* LD (HL),A */
    /* 1dd1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 21 */
    /* 1dd2 */     gb_tick(ctx, 12);
    ctx->pc = 0x1de9; return;
loc_1dd4:
    /* LD A,($dc0f) */
    /* 1dd4 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 1dd7 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 1dd8 */     if (ctx->f_z) {
        ctx->pc = 0x1ddd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1dda;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1dda:
    /* INC A */
    /* 1dda */     ctx->a = gb_inc8(ctx, ctx->a);
    /* OR (HL) */
    /* 1ddb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 1ddc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x1ddd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_1ddd:
    /* LDH A,($FF00+$9d) */
    /* 1ddd */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $4e */
    /* 1ddf */     gb_cp8(ctx, 0x4e);
    /* JR Z,4 */
    /* 1de1 */     if (ctx->f_z) {
        ctx->pc = 0x1de7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x1de3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_1de3:
    /* CP $4f */
    /* 1de3 */     gb_cp8(ctx, 0x4f);
    /* JR NZ,2 */
    /* 1de5 */     if (!ctx->f_z) {
        ctx->pc = 0x1de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x1de7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_1de7:
    /* LD (HL),$23 */
    /* 1de7 */     gb_write8(ctx, ctx->hl, 0x23);
    ctx->pc = 0x1de9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_1de9:
    /* INC HL */
    /* 1de9 */     ctx->hl++;
    ctx->pc = 0x1dea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_1dea:
    /* RET */
    /* 1dea */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_3fa1:
    /* DEC B */
    /* 3fa1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD ($2100),A */
    /* 3fa2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$59fe */
    /* 3fa5 */     ctx->hl = 0x59fe;
    /* LD DE,$8460 */
    /* 3fa8 */     ctx->de = 0x8460;
    /* LD BC,$0010 */
    /* 3fab */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 3fae */     gb_push16(ctx, 0x3fb1);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_3fb1:
    /* LD HL,$5a0e */
    /* 3fb1 */     ctx->hl = 0x5a0e;
    ctx->pc = 0x3fb4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3fb4:
    /* LD DE,$8480 */
    /* 3fb4 */     ctx->de = 0x8480;
    /* LD BC,$0010 */
    /* 3fb7 */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 3fba */     gb_push16(ctx, 0x3fbd);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3fbd:
    /* XOR A */
    /* 3fbd */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$a5),A */
    /* 3fbe */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x3fc0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3fc0:
    /* LD A,$0c */
    /* 3fc0 */     ctx->a = 0x0c;
    /* LD ($2100),A */
    /* 3fc2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $1d31 */
    /* 3fc5 */     gb_tick(ctx, 16);
    ctx->pc = 0x1d31; return;
}

/* Function at 3fc8 */
void func_3fc8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3fc8: goto loc_3fc8;
        case 0x3fcd: goto loc_3fcd;
        case 0x3fcf: goto loc_3fcf;
        case 0x3fd0: goto loc_3fd0;
        case 0x3fe0: goto loc_3fe0;
        default: break;
    }

loc_3fc8:
    /* LD B,$34 */
    /* 3fc8 */     ctx->b = 0x34;
    /* LDH A,($FF00+$fe) */
    /* 3fca */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 3fcc */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x3fcd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3fcd:
    /* JR Z,1 */
    /* 3fcd */     if (ctx->f_z) {
        ctx->pc = 0x3fd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3fcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3fcf:
    /* INC B */
    /* 3fcf */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x3fd0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3fd0:
    /* LD A,B */
    /* 3fd0 */     ctx->a = ctx->b;
    /* LD ($2100),A */
    /* 3fd1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4000 */
    /* 3fd4 */     ctx->hl = 0x4000;
    /* LD DE,$8400 */
    /* 3fd7 */     ctx->de = 0x8400;
    /* LD BC,$0400 */
    /* 3fda */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 3fdd */     gb_push16(ctx, 0x3fe0);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_3fe0:
    /* LD A,$20 */
    /* 3fe0 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 3fe2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 3fe5 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 3fcb */
void func_3fcb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3fcb: goto loc_3fcb;
        case 0x3fcd: goto loc_3fcd;
        case 0x3fcf: goto loc_3fcf;
        case 0x3fd0: goto loc_3fd0;
        case 0x3fe0: goto loc_3fe0;
        default: break;
    }

loc_3fcb:
    /* CP $a7 */
    /* 3fcb */     gb_cp8(ctx, 0xa7);
    ctx->pc = 0x3fcd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3fcd:
    /* JR Z,1 */
    /* 3fcd */     if (ctx->f_z) {
        ctx->pc = 0x3fd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3fcf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3fcf:
    /* INC B */
    /* 3fcf */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x3fd0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3fd0:
    /* LD A,B */
    /* 3fd0 */     ctx->a = ctx->b;
    /* LD ($2100),A */
    /* 3fd1 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4000 */
    /* 3fd4 */     ctx->hl = 0x4000;
    /* LD DE,$8400 */
    /* 3fd7 */     ctx->de = 0x8400;
    /* LD BC,$0400 */
    /* 3fda */     ctx->bc = 0x0400;
    /* CALL $290b */
    /* 3fdd */     gb_push16(ctx, 0x3fe0);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_3fe0:
    /* LD A,$20 */
    /* 3fe0 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 3fe2 */     gb_write8(ctx, 0x2100, ctx->a);
    /* RET */
    /* 3fe5 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at ff80 */
void func_ff80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0xff80: goto loc_ff80;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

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

/* Function at 0060 */
void int_joypad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0060: goto loc_0060;
        default: break;
    }

loc_0060:
    /* RETI */
    /* 0060 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x61 in bank 0 */
    return;
}

/* Function at 0048 */
void int_lcd_stat(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0048: goto loc_0048;
        case 0x0385: goto loc_0385;
        case 0x0387: goto loc_0387;
        case 0x0397: goto loc_0397;
        case 0x039e: goto loc_039e;
        case 0x03a3: goto loc_03a3;
        case 0x03a5: goto loc_03a5;
        case 0x03aa: goto loc_03aa;
        case 0x03ae: goto loc_03ae;
        case 0x03bf: goto loc_03bf;
        case 0x03c6: goto loc_03c6;
        case 0x03ca: goto loc_03ca;
        case 0x03cd: goto loc_03cd;
        case 0x03ce: goto loc_03ce;
        case 0x03d6: goto loc_03d6;
        case 0x03d9: goto loc_03d9;
        case 0x03e3: goto loc_03e3;
        case 0x03e4: goto loc_03e4;
        case 0x03ec: goto loc_03ec;
        case 0x03f3: goto loc_03f3;
        case 0x03f9: goto loc_03f9;
        case 0x03fa: goto loc_03fa;
        case 0x03fc: goto loc_03fc;
        case 0x03fd: goto loc_03fd;
        case 0x0400: goto loc_0400;
        case 0x0401: goto loc_0401;
        case 0x0402: goto loc_0402;
        case 0x0403: goto loc_0403;
        default: break;
    }

loc_0048:
    /* JP $0385 */
    /* 0048 */     gb_tick(ctx, 16);
    ctx->pc = 0x0385; return;
loc_0385:
    /* DI */
    /* 0385 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* PUSH AF */
    /* 0386 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x387;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0387:
    /* PUSH HL */
    /* 0387 */     gb_push16(ctx, ctx->hl);
    /* PUSH DE */
    /* 0388 */     gb_push16(ctx, ctx->de);
    /* PUSH BC */
    /* 0389 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$70) */
    /* 038a */     ctx->a = gb_read8(ctx, 0xff70);
    /* LD C,A */
    /* 038c */     ctx->c = ctx->a;
    /* XOR A */
    /* 038d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 038e */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($db95) */
    /* 0390 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 0393 */     gb_cp8(ctx, 0x01);
    /* JR NZ,19 */
    /* 0395 */     if (!ctx->f_z) {
        ctx->pc = 0x3aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x397;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_0397:
    /* LD A,($db96) */
    /* 0397 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $05 */
    /* 039a */     gb_cp8(ctx, 0x05);
    /* JR NZ,5 */
    /* 039c */     if (!ctx->f_z) {
        ctx->pc = 0x3a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x39e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_039e:
    /* LD A,($d000) */
    /* 039e */     ctx->a = gb_read8(ctx, 0xd000);
    /* JR 2 */
    /* 03a1 */     gb_tick(ctx, 12);
    ctx->pc = 0x03a5; return;
loc_03a3:
    /* LDH A,($FF00+$97) */
    /* 03a3 */     ctx->a = gb_read8(ctx, 0xff97);
    ctx->pc = 0x3a5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_03a5:
    /* LDH ($FF00+$42),A */
    /* 03a5 */     gb_write8(ctx, 0xff42, ctx->a);
    /* JP $03fc */
    /* 03a7 */     gb_tick(ctx, 16);
    ctx->pc = 0x03fc; return;
loc_03aa:
    /* CP $00 */
    /* 03aa */     gb_cp8(ctx, 0x00);
    /* JR NZ,75 */
    /* 03ac */     if (!ctx->f_z) {
        ctx->pc = 0x3f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_03ae:
    /* LD A,($c105) */
    /* 03ae */     ctx->a = gb_read8(ctx, 0xc105);
    /* LD E,A */
    /* 03b1 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 03b2 */     ctx->d = 0x00;
    /* LD HL,$c100 */
    /* 03b4 */     ctx->hl = 0xc100;
    /* ADD HL,DE */
    /* 03b7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 03b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ff96 */
    /* 03b9 */     ctx->hl = 0xff96;
    /* ADD A,(HL) */
    /* 03bc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$43),A */
    /* 03bd */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x3bf;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_03bf:
    /* LD A,($db96) */
    /* 03bf */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $06 */
    /* 03c2 */     gb_cp8(ctx, 0x06);
    /* JR C,16 */
    /* 03c4 */     if (ctx->f_c) {
        ctx->pc = 0x3d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3c6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_03c6:
    /* LD HL,$0381 */
    /* 03c6 */     ctx->hl = 0x0381;
    /* ADD HL,DE */
    /* 03c9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x3ca;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_03ca:
    /* LD A,(HL) */
    /* 03ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$45),A */
    /* 03cb */     gb_write8(ctx, 0xff45, ctx->a);
    ctx->pc = 0x3cd;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_03cd:
    /* LD A,E */
    /* 03cd */     ctx->a = ctx->e;
    ctx->pc = 0x3ce;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_03ce:
    /* INC A */
    /* 03ce */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 03cf */     gb_and8(ctx, 0x03);
    /* LD ($c105),A */
    /* 03d1 */     gb_write8(ctx, 0xc105, ctx->a);
    /* JR 38 */
    /* 03d4 */     gb_tick(ctx, 12);
    ctx->pc = 0x03fc; return;
loc_03d6:
    /* LD HL,$037c */
    /* 03d6 */     ctx->hl = 0x037c;
    ctx->pc = 0x3d9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_03d9:
    /* ADD HL,DE */
    /* 03d9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 03da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$45),A */
    /* 03db */     gb_write8(ctx, 0xff45, ctx->a);
    /* LD A,E */
    /* 03dd */     ctx->a = ctx->e;
    /* INC A */
    /* 03de */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 03df */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 03e1 */     if (!ctx->f_z) {
        ctx->pc = 0x3e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3e3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_03e3:
    /* XOR A */
    /* 03e3 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3e4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_03e4:
    /* LD ($c105),A */
    /* 03e4 */     gb_write8(ctx, 0xc105, ctx->a);
    /* NOP */
    /* 03e7 */     /* NOP */
    /* CP $04 */
    /* 03e8 */     gb_cp8(ctx, 0x04);
    /* JR NZ,16 */
    /* 03ea */     if (!ctx->f_z) {
        ctx->pc = 0x3fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3ec;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_03ec:
    /* LD A,($c106) */
    /* 03ec */     ctx->a = gb_read8(ctx, 0xc106);
    /* LDH ($FF00+$42),A */
    /* 03ef */     gb_write8(ctx, 0xff42, ctx->a);
    /* CPL */
    /* 03f1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 03f2 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x3f3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_03f3:
    /* ADD A,$60 */
    /* 03f3 */     gb_add8(ctx, 0x60);
    /* LDH ($FF00+$45),A */
    /* 03f5 */     gb_write8(ctx, 0xff45, ctx->a);
    /* JR 3 */
    /* 03f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x03fc; return;
loc_03f9:
    /* XOR A */
    /* 03f9 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x3fa;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_03fa:
    /* LDH ($FF00+$43),A */
    /* 03fa */     gb_write8(ctx, 0xff43, ctx->a);
    ctx->pc = 0x3fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_03fc:
    /* LD A,C */
    /* 03fc */     ctx->a = ctx->c;
    ctx->pc = 0x3fd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_03fd:
    /* LDH ($FF00+$70),A */
    /* 03fd */     gb_write8(ctx, 0xff70, ctx->a);
    /* POP BC */
    /* 03ff */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x400;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0400:
    /* POP DE */
    /* 0400 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x401;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0401:
    /* POP HL */
    /* 0401 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x402;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0402:
    /* POP AF */
    /* 0402 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x403;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0403:
    /* EI */
    /* 0403 */     ctx->ime_pending = 1;
    /* RETI */
    /* 0404 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x405 in bank 0 */
    return;
}

/* Function at 0058 */
void int_serial(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0058: goto loc_0058;
        case 0x0405: goto loc_0405;
        case 0x0408: goto loc_0408;
        case 0x040e: goto loc_040e;
        case 0x0414: goto loc_0414;
        default: break;
    }

loc_0058:
    /* JP $0405 */
    /* 0058 */     gb_tick(ctx, 16);
    ctx->pc = 0x0405; return;
loc_0405:
    /* PUSH AF */
    /* 0405 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$28 */
    /* 0406 */     ctx->a = 0x28;
    ctx->pc = 0x408;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0408:
    /* LD ($2100),A */
    /* 0408 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4601 */
    /* 040b */     gb_push16(ctx, 0x40e);
    ctx->pc = 0x4601;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_040e:
    /* LD A,($dbaf) */
    /* 040e */     ctx->a = gb_read8(ctx, 0xdbaf);
    /* LD ($2100),A */
    /* 0411 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x414;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0414:
    /* POP AF */
    /* 0414 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RETI */
    /* 0415 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x416 in bank 0 */
    return;
}

/* Function at 0050 */
void int_timer(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0050: goto loc_0050;
        default: break;
    }

loc_0050:
    /* RETI */
    /* 0050 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* warning: fallthrough to unanalyzed code at 0x51 in bank 0 */
    return;
}

/* Function at 0000 */
void rst_00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0000: goto loc_0000;
        case 0x28b7: goto loc_28b7;
        case 0x28ba: goto loc_28ba;
        case 0x28be: goto loc_28be;
        case 0x28bf: goto loc_28bf;
        case 0x28c2: goto loc_28c2;
        case 0x28c4: goto loc_28c4;
        default: break;
    }

loc_0000:
    /* JP $28b7 */
    /* 0000 */     gb_tick(ctx, 16);
    ctx->pc = 0x28b7; return;
loc_28b7:
    /* LD E,A */
    /* 28b7 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 28b8 */     ctx->d = 0x00;
    ctx->pc = 0x28ba;
    gb_tick(ctx, 12);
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

/* Extern reference to ROM data */
