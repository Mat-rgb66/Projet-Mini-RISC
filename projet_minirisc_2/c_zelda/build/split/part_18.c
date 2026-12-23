#include "prototypes.h"
#include "fast_wait.h"
void func_0c_61fd(GBContext* ctx) {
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
    /* 0c:61fd */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 0c:61fe */     gb_ld_hl_sp_n(ctx, 0);
    /* INC BC */
    /* 0c:6200 */     ctx->bc++;
    /* NOP */
    /* 0c:6201 */     /* NOP */
    /* RRCA */
    /* 0c:6202 */     gb_rrca(ctx);
    /* INC BC */
    /* 0c:6203 */     ctx->bc++;
    /* LD DE,$230e */
    /* 0c:6204 */     ctx->de = 0x230e;
    /* DEC E */
    /* 0c:6207 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* RST $30 */
    /* 0c:6208 */     gb_push16(ctx, 0x6209);
    ctx->pc = 0x30;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6209:
    /* LD A,(BC) */
    /* 0c:6209 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP A */
    /* 0c:620a */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 0c:620b */     ctx->d = ctx->b;
    /* CP A */
    /* 0c:620c */     gb_cp8(ctx, ctx->a);
    /* LD E,D */
    /* 0c:620d */     ctx->e = ctx->d;
    /* LD A,A */
    /* 0c:620e */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 0c:620f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 0c:6210 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 61 */
    /* 0c:6211 */     gb_tick(ctx, 12);
    ctx->pc = 0x6250; return;
loc_6250:
    /* RST $38 */
    /* 0c:6250 */     gb_push16(ctx, 0x6251);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6251:
    /* LD BC,$6dfe */
    /* 0c:6251 */     ctx->bc = 0x6dfe;
    /* RST $10 */
    /* 0c:6254 */     gb_push16(ctx, 0x6255);
    ctx->pc = 0x10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6255:
    /* LD A,H */
    /* 0c:6255 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 0c:6256 */     gb_push16(ctx, 0x6257);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6257:
    /* LD B,L */
    /* 0c:6257 */     ctx->b = ctx->l;
    /* RST $00 */
    /* 0c:6258 */     gb_push16(ctx, 0x6259);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6259:
    /* LD A,L */
    /* 0c:6259 */     ctx->a = ctx->l;
    /* RST $00 */
    /* 0c:625a */     gb_push16(ctx, 0x625b);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_625b:
    /* LD A,H */
    /* 0c:625b */     ctx->a = ctx->h;
    /* LD A,A */
    /* 0c:625c */     ctx->a = ctx->a;
    /* DEC SP */
    /* 0c:625d */     ctx->sp--;
    /* CCF */
    /* 0c:625e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0c:625f */     /* NOP */
    /* NOP */
    /* 0c:6260 */     /* NOP */
    /* NOP */
    /* 0c:6261 */     /* NOP */
    /* RRCA */
    /* 0c:6262 */     gb_rrca(ctx);
    /* NOP */
    /* 0c:6263 */     /* NOP */
    /* LD SP,$460f */
    /* 0c:6264 */     ctx->sp = 0x460f;
    /* CCF */
    /* 0c:6267 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,H */
    /* 0c:6268 */     ctx->b = ctx->h;
    /* DEC SP */
    /* 0c:6269 */     ctx->sp--;
    /* LD C,A */
    /* 0c:626a */     ctx->c = ctx->a;
    /* INC (HL) */
    /* 0c:626b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC L */
    /* 0c:626c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$2f */
    /* 0c:626d */     ctx->d = 0x2f;
    /* LD D,$7f */
    /* 0c:626f */     ctx->d = 0x7f;
    /* NOP */
    /* 0c:6271 */     /* NOP */
    /* LD A,A */
    /* 0c:6272 */     ctx->a = ctx->a;
    /* LD (HL),$6b */
    /* 0c:6273 */     gb_write8(ctx, ctx->hl, 0x6b);
    /* LD A,$7f */
    /* 0c:6275 */     ctx->a = 0x7f;
    /* LD (HL+),A */
    /* 0c:6277 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0c:6277 */     ctx->hl++;
    /* LD H,E */
    /* 0c:6278 */     ctx->h = ctx->e;
    /* LD A,$63 */
    /* 0c:6279 */     ctx->a = 0x63;
    /* LD A,$3f */
    /* 0c:627b */     ctx->a = 0x3f;
    /* INC E */
    /* 0c:627d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CCF */
    /* 0c:627e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0c:627f */     /* NOP */
    /* RLCA */
    /* 0c:6280 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:6281 */     /* NOP */
    /* LD ($1307),SP */
    /* 0c:6282 */     gb_write16(ctx, 0x1307, ctx->sp);
    /* RRCA */
    /* 0c:6285 */     gb_rrca(ctx);
    /* INC H */
    /* 0c:6286 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC DE */
    /* 0c:6287 */     ctx->de--;
    /* LD C,A */
    /* 0c:6288 */     ctx->c = ctx->a;
    /* INC (HL) */
    /* 0c:6289 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,L */
    /* 0c:628a */     ctx->a = ctx->l;
    /* LD B,$3f */
    /* 0c:628b */     ctx->b = 0x3f;
    /* STOP */
    /* 0c:628d */     gb_stop(ctx);
    /* RRA */
    /* 0c:628f */     gb_rra(ctx);
    /* SCF */
    /* 0c:6290 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC E */
    /* 0c:6291 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SCF */
    /* 0c:6292 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 0c:6293 */     gb_rra(ctx);
    /* SCF */
    /* 0c:6294 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 0c:6295 */     gb_rra(ctx);
    /* SCF */
    /* 0c:6296 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 0c:6297 */     gb_rra(ctx);
    /* JR C,31 */
    /* 0c:6298 */     if (ctx->f_c) {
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
    /* 0c:629a */     gb_rra(ctx);
    /* RRCA */
    /* 0c:629b */     gb_rrca(ctx);
    /* RRCA */
    /* 0c:629c */     gb_rrca(ctx);
    /* NOP */
    /* 0c:629d */     /* NOP */
    /* RRA */
    /* 0c:629e */     gb_rra(ctx);
    /* NOP */
    /* 0c:629f */     /* NOP */
    /* RET NZ */
    /* 0c:62a0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62a1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_62a1:
    /* NOP */
    /* 0c:62a1 */     /* NOP */
    /* OR B */
    /* 0c:62a2 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 0c:62a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62a4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62a4:
    /* LD A,B */
    /* 0c:62a4 */     ctx->a = ctx->b;
    /* OR B */
    /* 0c:62a5 */     gb_or8(ctx, ctx->b);
    /* XOR $70 */
    /* 0c:62a6 */     gb_xor8(ctx, 0x70);
    /* CALL C,$70e0 */
    /* 0c:62a8 */     if (ctx->f_c) {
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
    /* 0c:62ab */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x62ac;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62ac in bank 12 */
    return;
loc_62b9:
    /* LDH ($FF00+$e0),A */
    /* 0c:62b9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RET NZ */
    /* 0c:62bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62bc;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_62bc:
    /* LDH ($FF00+$00),A */
    /* 0c:62bc */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 0c:62be */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 0c:62c0 */     /* NOP */
    /* NOP */
    /* 0c:62c1 */     /* NOP */
    /* RRCA */
    /* 0c:62c2 */     gb_rrca(ctx);
    /* NOP */
    /* 0c:62c3 */     /* NOP */
    /* LD SP,$460f */
    /* 0c:62c4 */     ctx->sp = 0x460f;
    /* CCF */
    /* 0c:62c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,H */
    /* 0c:62c8 */     ctx->b = ctx->h;
    /* DEC SP */
    /* 0c:62c9 */     ctx->sp--;
    /* LD A,A */
    /* 0c:62ca */     ctx->a = ctx->a;
    /* INC B */
    /* 0c:62cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,A */
    /* 0c:62cc */     ctx->a = ctx->a;
    /* JR NZ,127 */
    /* 0c:62cd */     if (!ctx->f_z) {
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
    /* 0c:62cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 0c:62d0 */     ctx->l = ctx->a;
    /* ADD HL,SP */
    /* 0c:62d1 */     gb_add16(ctx, ctx->sp);
    /* LD L,A */
    /* 0c:62d2 */     ctx->l = ctx->a;
    /* CCF */
    /* 0c:62d3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 0c:62d4 */     ctx->l = ctx->a;
    /* CCF */
    /* 0c:62d5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD L,A */
    /* 0c:62d6 */     ctx->l = ctx->a;
    /* CCF */
    /* 0c:62d7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),B */
    /* 0c:62d8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CCF */
    /* 0c:62d9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0c:62da */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0c:62db */     gb_rra(ctx);
    /* RRA */
    /* 0c:62dc */     gb_rra(ctx);
    /* NOP */
    /* 0c:62dd */     /* NOP */
    /* LD A,A */
    /* 0c:62de */     ctx->a = ctx->a;
    /* NOP */
    /* 0c:62df */     /* NOP */
    /* NOP */
    /* 0c:62e0 */     /* NOP */
    /* NOP */
    /* 0c:62e1 */     /* NOP */
    /* RET NZ */
    /* 0c:62e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62e3;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_62e3:
    /* NOP */
    /* 0c:62e3 */     /* NOP */
    /* OR H */
    /* 0c:62e4 */     gb_or8(ctx, ctx->h);
    /* RET NZ */
    /* 0c:62e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62e6:
    /* LD A,H */
    /* 0c:62e6 */     ctx->a = ctx->h;
    /* OR B */
    /* 0c:62e7 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x62e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x62e8 in bank 12 */
    return;
loc_634e:
    /* ADD HL,SP */
    /* 0c:634e */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 0c:634f */     gb_rla(ctx);
    /* JR Z,23 */
    /* 0c:6350 */     if (ctx->f_z) {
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
    /* 0c:6352 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0c:6353 */     ctx->bc++;
    /* LD A,(HL+) */
    /* 0c:6354 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:6354 */     ctx->hl++;
    /* DEC D */
    /* 0c:6355 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC (HL) */
    /* 0c:6356 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$13 */
    /* 0c:6357 */     ctx->c = 0x13;
    /* RRCA */
    /* 0c:6359 */     gb_rrca(ctx);
    /* INC E */
    /* 0c:635a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 0c:635b */     ctx->bc++;
    ctx->pc = 0x635c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_635c:
    /* CCF */
    /* 0c:635c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 0c:635d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 0c:635e */     gb_rra(ctx);
    /* NOP */
    /* 0c:635f */     /* NOP */
    /* NOP */
    /* 0c:6360 */     /* NOP */
    /* NOP */
    /* 0c:6361 */     /* NOP */
    /* RST $20 */
    /* 0c:6362 */     gb_push16(ctx, 0x6363);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6363:
    /* NOP */
    /* 0c:6363 */     /* NOP */
    /* RST $38 */
    /* 0c:6364 */     gb_push16(ctx, 0x6365);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6365:
    /* LD (BC),A */
    /* 0c:6365 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0c:6366 */     gb_push16(ctx, 0x6367);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6367:
    /* ADC A,$fb */
    /* 0c:6367 */     gb_adc8(ctx, 0xfb);
    ctx->pc = 0x6369;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6369:
    /* LD H,$bf */
    /* 0c:6369 */     ctx->h = 0xbf;
    /* JP Z,$ea1f */
    /* 0c:636b */     if (ctx->f_z) {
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
    /* 0c:636e */     ctx->e = ctx->a;
    /* XOR D */
    /* 0c:636f */     gb_xor8(ctx, ctx->d);
    /* SCF */
    /* 0c:6370 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    ctx->pc = 0x6371;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6371:
    /* JP Z,$c23d */
    /* 0c:6371 */     if (ctx->f_z) {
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
    /* 0c:6374 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:6374 */     ctx->hl--;
    /* CALL NZ,$d02c */
    /* 0c:6375 */     if (!ctx->f_z) {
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
    /* 0c:6378 */     gb_add_sp(ctx, 48);
    /* JR -32 */
    /* 0c:637a */     gb_tick(ctx, 12);
    ctx->pc = 0x635c; return;
}

/* Function at 0c:62ef */
void func_0c_62ef(GBContext* ctx) {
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
    /* 0c:62ef */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62f0:
    /* LD A,H */
    /* 0c:62f0 */     ctx->a = ctx->h;
    /* RET C */
    /* 0c:62f1 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x62f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f2:
    /* LD L,B */
    /* 0c:62f2 */     ctx->l = ctx->b;
    /* RET NC */
    /* 0c:62f3 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x62f4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f4:
    /* LD (HL),B */
    /* 0c:62f4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET NZ */
    /* 0c:62f5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62f6:
    /* LD H,B */
    /* 0c:62f6 */     ctx->h = ctx->b;
    /* RET NZ */
    /* 0c:62f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62f8:
    /* LDH ($FF00+$c0),A */
    /* 0c:62f8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$80) */
    /* 0c:62fa */     ctx->a = gb_read8(ctx, 0xff80);
    /* LD HL,SP+112 */
    /* 0c:62fc */     gb_ld_hl_sp_n(ctx, 112);
    /* LD HL,SP+0 */
    /* 0c:62fe */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0c:6300 */     /* NOP */
    /* NOP */
    /* 0c:6301 */     /* NOP */
    /* INC BC */
    /* 0c:6302 */     ctx->bc++;
    /* NOP */
    /* 0c:6303 */     /* NOP */
    /* RLCA */
    /* 0c:6304 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:6305 */     /* NOP */
    /* RRCA */
    /* 0c:6306 */     gb_rrca(ctx);
    /* INC BC */
    /* 0c:6307 */     ctx->bc++;
    /* RRA */
    /* 0c:6308 */     gb_rra(ctx);
    /* INC B */
    /* 0c:6309 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 0c:630a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 0c:630b */     ctx->de++;
    /* JR C,23 */
    /* 0c:630c */     if (ctx->f_c) {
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
    /* 0c:630e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:630e */     ctx->hl--;
    /* DEC D */
    /* 0c:630f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 0c:6310 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 0c:6311 */     ctx->de++;
    /* INC (HL) */
    /* 0c:6312 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC BC */
    /* 0c:6313 */     ctx->bc--;
    /* INC L */
    /* 0c:6314 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 0c:6315 */     ctx->de++;
    /* INC A */
    /* 0c:6316 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC BC */
    /* 0c:6317 */     ctx->bc--;
    /* RLA */
    /* 0c:6318 */     gb_rla(ctx);
    /* INC C */
    /* 0c:6319 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 7 */
    /* 0c:631a */     gb_tick(ctx, 12);
    ctx->pc = 0x6323; return;
loc_6323:
    /* LD B,D */
    /* 0c:6323 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0c:6324 */     gb_push16(ctx, 0x6325);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6325:
    /* LD E,$f3 */
    /* 0c:6325 */     ctx->e = 0xf3;
    /* ADC A,$fb */
    /* 0c:6327 */     gb_adc8(ctx, 0xfb);
    /* LD H,$bf */
    /* 0c:6329 */     ctx->h = 0xbf;
    /* JP Z,$ea9f */
    /* 0c:632b */     if (ctx->f_z) {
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
    /* 0c:632e */     gb_sbc8(ctx, ctx->a);
    /* LD ($ea15),A */
    /* 0c:632f */     gb_write8(ctx, 0xea15, ctx->a);
    /* LD A,(HL-) */
    /* 0c:6332 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:6332 */     ctx->hl--;
    /* CALL NZ,$a05c */
    /* 0c:6333 */     if (!ctx->f_z) {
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
    /* 0c:6336 */     gb_xor8(ctx, ctx->h);
    /* LD (HL),B */
    /* 0c:6337 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET Z */
    /* 0c:6338 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6339;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6339:
    /* LDH A,($FF00+$38) */
    /* 0c:6339 */     ctx->a = gb_read8(ctx, 0xff38);
    /* RET NZ */
    /* 0c:633b */     if (!ctx->f_z) {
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

/* Function at 0c:63c3 */
void func_0c_63c3(GBContext* ctx) {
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
    /* 0c:63a3 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 0c:63a4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 0c:63a5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63a6:
    /* CP L */
    /* 0c:63a6 */     gb_cp8(ctx, ctx->l);
    /* SBC A,$e9 */
    /* 0c:63a7 */     gb_sbc8(ctx, 0xe9);
    /* LD D,(HL) */
    /* 0c:63a9 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63aa in bank 12 */
    return;
loc_63c3:
    /* DEC DE */
    /* 0c:63c3 */     ctx->de--;
    /* LD E,E */
    /* 0c:63c4 */     ctx->e = ctx->e;
    /* INC H */
    /* 0c:63c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* CP L */
    /* 0c:63c6 */     gb_cp8(ctx, ctx->l);
    /* LD D,E */
    /* 0c:63c7 */     ctx->d = ctx->e;
    /* LD SP,HL */
    /* 0c:63c8 */     ctx->sp = ctx->hl;
    /* RLA */
    /* 0c:63c9 */     gb_rla(ctx);
    /* LD A,(HL-) */
    /* 0c:63ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:63ca */     ctx->hl--;
    /* DEC D */
    /* 0c:63cb */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD L,H */
    /* 0c:63cc */     ctx->l = ctx->h;
    /* INC DE */
    /* 0c:63cd */     ctx->de++;
    /* LD E,H */
    /* 0c:63ce */     ctx->e = ctx->h;
    /* INC HL */
    /* 0c:63cf */     ctx->hl++;
    /* LD C,H */
    /* 0c:63d0 */     ctx->c = ctx->h;
    /* INC SP */
    /* 0c:63d1 */     ctx->sp++;
    /* DEC SP */
    /* 0c:63d2 */     ctx->sp--;
    /* INC B */
    /* 0c:63d3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLA */
    /* 0c:63d4 */     gb_rla(ctx);
    /* RRCA */
    /* 0c:63d5 */     gb_rrca(ctx);
    /* JR 7 */
    /* 0c:63d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x63df; return;
loc_63df:
    /* NOP */
    /* 0c:63df */     /* NOP */
    /* RET NZ */
    /* 0c:63e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63e1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63e1:
    /* NOP */
    /* 0c:63e1 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 0c:63e2 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET C */
    /* 0c:63e4 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x63e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63e5:
    /* JR NZ,-68 */
    /* 0c:63e5 */     if (!ctx->f_z) {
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
    /* 0c:63e7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63e8:
    /* SBC A,H */
    /* 0c:63e8 */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 0c:63e9 */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 0c:63eb */     gb_add_sp(ctx, -108);
    /* ADD SP,56 */
    /* 0c:63ed */     gb_add_sp(ctx, 56);
    /* RET NZ */
    /* 0c:63ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63f0;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_63f0:
    /* RET C */
    /* 0c:63f0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x63f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f1:
    /* JR NC,40 */
    /* 0c:63f1 */     if (!ctx->f_c) {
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
    /* 0c:63f3 */     ctx->a = gb_read8(ctx, 0xffc8);
    /* LDH A,($FF00+$38) */
    /* 0c:63f5 */     ctx->a = gb_read8(ctx, 0xff38);
    ctx->pc = 0x63f7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63f7:
    /* RET NZ */
    /* 0c:63f7 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f8:
    /* RET Z */
    /* 0c:63f8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x63f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63f9:
    /* JR NC,-4 */
    /* 0c:63f9 */     if (!ctx->f_c) {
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
    /* 0c:63fb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 0c:63fc */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0c:63fe */     /* NOP */
    /* NOP */
    /* 0c:63ff */     /* NOP */
    /* ADD A,B */
    /* 0c:6400 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:6401 */     /* NOP */
    /* RET NZ */
    /* 0c:6402 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6403;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6403:
    /* NOP */
    /* 0c:6403 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 0c:6404 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 0c:6406 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 0c:6408 */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 0c:6409 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x640a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_640a:
    /* SBC A,A */
    /* 0c:640a */     gb_sbc8(ctx, ctx->a);
    /* ADD SP,-97 */
    /* 0c:640b */     gb_add_sp(ctx, -97);
    /* LD ($ea97),A */
    /* 0c:640d */     gb_write8(ctx, 0xea97, ctx->a);
    /* CCF */
    /* 0c:6410 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP NZ,$aa57 */
    /* 0c:6411 */     if (!ctx->f_z) {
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
    /* 0c:6414 */     gb_sub8(ctx, ctx->a);
    /* LD L,D */
    /* 0c:6415 */     ctx->l = ctx->d;
    /* CPL */
    /* 0c:6416 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LDH A,(C) */
    /* 0c:6417 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $08 */
    /* 0c:6418 */     gb_push16(ctx, 0x6419);
    ctx->pc = 0x08;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6419:
    /* LDH A,(C) */
    /* 0c:6419 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,$c0 */
    /* 0c:641a */     ctx->a = 0xc0;
    ctx->pc = 0x641c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_641c; /* fallthrough */
loc_641b:
    /* RET NZ */
    /* 0c:641b */     if (!ctx->f_z) {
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

/* Function at 0c:6446 */
void func_0c_6446(GBContext* ctx) {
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
    /* 0c:6446 */     ctx->bc++;
    /* NOP */
    /* 0c:6447 */     /* NOP */
    /* INC B */
    /* 0c:6448 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0c:6449 */     ctx->bc++;
    /* LD A,(DE) */
    /* 0c:644a */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC B */
    /* 0c:644b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CCF */
    /* 0c:644c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0c:644d */     ctx->de++;
    /* CCF */
    /* 0c:644e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0c:644f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,A */
    /* 0c:6450 */     ctx->a = ctx->a;
    /* LD D,B */
    /* 0c:6451 */     ctx->d = ctx->b;
    /* LD H,A */
    /* 0c:6452 */     ctx->h = ctx->a;
    /* LD E,B */
    /* 0c:6453 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 0c:6454 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 0c:6455 */     ctx->l = ctx->l;
    /* CCF */
    /* 0c:6456 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC (HL) */
    /* 0c:6457 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 0c:6458 */     gb_rra(ctx);
    /* JR 15 */
    /* 0c:6459 */     gb_tick(ctx, 12);
    ctx->pc = 0x646a; return;
loc_646a:
    /* CCF */
    /* 0c:646a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0c:646b */     ctx->de++;
    /* CCF */
    /* 0c:646c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0c:646d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 0c:646e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0c:646f */     gb_stop(ctx);
    /* LD E,B */
    /* 0c:6471 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 0c:6472 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 0c:6473 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 0c:6474 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 0c:6475 */     ctx->l = ctx->l;
    /* DEC SP */
    /* 0c:6476 */     ctx->sp--;
    /* SCF */
    /* 0c:6477 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 0c:6478 */     gb_rra(ctx);
    /* JR 15 */
    /* 0c:6479 */     gb_tick(ctx, 12);
    ctx->pc = 0x648a; return;
loc_648a:
    /* LD E,$0d */
    /* 0c:648a */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 0c:648c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 0c:648d */     ctx->c = 0x3b;
    /* RLCA */
    /* 0c:648f */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 0c:6490 */     ctx->c = 0x01;
    /* CCF */
    /* 0c:6492 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0c:6493 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,A */
    /* 0c:6494 */     ctx->a = ctx->a;
    /* LD E,E */
    /* 0c:6495 */     ctx->e = ctx->e;
    /* LD (HL),A */
    /* 0c:6496 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,A */
    /* 0c:6497 */     ctx->l = ctx->a;
    /* CCF */
    /* 0c:6498 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 0c:6499 */     if (!ctx->f_c) {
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
    /* 0c:649b */     gb_rra(ctx);
    /* NOP */
    /* 0c:649c */     /* NOP */
    /* NOP */
    /* 0c:649d */     /* NOP */
    /* NOP */
    /* 0c:649e */     /* NOP */
    /* NOP */
    /* 0c:649f */     /* NOP */
    /* NOP */
    /* 0c:64a0 */     /* NOP */
    /* NOP */
    /* 0c:64a1 */     /* NOP */
    /* NOP */
    /* 0c:64a2 */     /* NOP */
    /* NOP */
    /* 0c:64a3 */     /* NOP */
    /* NOP */
    /* 0c:64a4 */     /* NOP */
    /* NOP */
    /* 0c:64a5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0c:64a6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0c:64a8 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$68),A */
    /* 0c:64a9 */     gb_write8(ctx, 0xff68, ctx->a);
    /* LDH A,($FF00+$24) */
    /* 0c:64ab */     ctx->a = gb_read8(ctx, 0xff24);
    /* RET C */
    /* 0c:64ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x64ae;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_64ae:
    /* LDH A,(C) */
    /* 0c:64ae */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 0c:64af */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 0c:64b0 */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 0c:64b1 */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 0c:64b2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 0c:64b3 */     ctx->l = ctx->h;
    /* OR $6a */
    /* 0c:64b4 */     gb_or8(ctx, 0x6a);
    /* SBC A,$66 */
    /* 0c:64b6 */     gb_sbc8(ctx, 0x66);
    ctx->pc = 0x64b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64b8 in bank 12 */
    return;
loc_64ba:
    /* LD HL,SP+-8 */
    /* 0c:64ba */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 0c:64bc */     /* NOP */
    /* NOP */
    /* 0c:64bd */     /* NOP */
    /* NOP */
    /* 0c:64be */     /* NOP */
    /* NOP */
    /* 0c:64bf */     /* NOP */
    /* NOP */
    /* 0c:64c0 */     /* NOP */
    /* NOP */
    /* 0c:64c1 */     /* NOP */
    /* NOP */
    /* 0c:64c2 */     /* NOP */
    /* NOP */
    /* 0c:64c3 */     /* NOP */
    /* INC BC */
    /* 0c:64c4 */     ctx->bc++;
    /* NOP */
    /* 0c:64c5 */     /* NOP */
    /* RLCA */
    /* 0c:64c6 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:64c7 */     /* NOP */
    /* RRCA */
    /* 0c:64c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 0c:64c9 */     ctx->bc++;
    /* RRA */
    /* 0c:64ca */     gb_rra(ctx);
    /* INC B */
    /* 0c:64cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 0c:64cc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 0c:64cd */     ctx->de++;
    /* ADD HL,SP */
    /* 0c:64ce */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 0c:64cf */     gb_rla(ctx);
    /* LD A,D */
    /* 0c:64d0 */     ctx->a = ctx->d;
    /* LD D,L */
    /* 0c:64d1 */     ctx->d = ctx->l;
    /* LD L,H */
    /* 0c:64d2 */     ctx->l = ctx->h;
    /* LD D,E */
    /* 0c:64d3 */     ctx->d = ctx->e;
    /* LD A,H */
    /* 0c:64d4 */     ctx->a = ctx->h;
    /* LD H,E */
    /* 0c:64d5 */     ctx->h = ctx->e;
    /* LD A,H */
    /* 0c:64d6 */     ctx->a = ctx->h;
    /* LD (HL),E */
    /* 0c:64d7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC A */
    /* 0c:64d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC SP */
    /* 0c:64d9 */     ctx->sp--;
    /* RRCA */
    /* 0c:64da */     gb_rrca(ctx);
    /* INC C */
    /* 0c:64db */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:64dc */     /* NOP */
    /* NOP */
    /* 0c:64dd */     /* NOP */
    /* NOP */
    /* 0c:64de */     /* NOP */
    /* NOP */
    /* 0c:64df */     /* NOP */
    /* NOP */
    /* 0c:64e0 */     /* NOP */
    /* NOP */
    /* 0c:64e1 */     /* NOP */
    /* NOP */
    /* 0c:64e2 */     /* NOP */
    /* NOP */
    /* 0c:64e3 */     /* NOP */
    /* ADD A,B */
    /* 0c:64e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:64e5 */     /* NOP */
    /* RET NZ */
    /* 0c:64e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64e7;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_64e7:
    /* NOP */
    /* 0c:64e7 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 0c:64e8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 0c:64ea */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 0c:64ec */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 0c:64ed */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ee:
    /* SBC A,H */
    /* 0c:64ee */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-98 */
    /* 0c:64ef */     gb_add_sp(ctx, -98);
    /* LD ($ea96),A */
    /* 0c:64f1 */     gb_write8(ctx, 0xea96, ctx->a);
    /* LD E,$e6 */
    /* 0c:64f4 */     ctx->e = 0xe6;
    /* LD A,$de */
    /* 0c:64f6 */     ctx->a = 0xde;
    /* LD A,H */
    /* 0c:64f8 */     ctx->a = ctx->h;
    /* CP H */
    /* 0c:64f9 */     gb_cp8(ctx, ctx->h);
    /* LDH A,($FF00+$70) */
    /* 0c:64fa */     ctx->a = gb_read8(ctx, 0xff70);
    /* NOP */
    /* 0c:64fc */     /* NOP */
    /* NOP */
    /* 0c:64fd */     /* NOP */
    /* NOP */
    /* 0c:64fe */     /* NOP */
    /* NOP */
    /* 0c:64ff */     /* NOP */
    /* NOP */
    /* 0c:6500 */     /* NOP */
    /* NOP */
    /* 0c:6501 */     /* NOP */
    ctx->pc = 0x6502;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6502:
    /* RLCA */
    /* 0c:6502 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:6503 */     /* NOP */
    /* ADD HL,BC */
    /* 0c:6504 */     gb_add16(ctx, ctx->bc);
    /* LD B,$16 */
    /* 0c:6505 */     ctx->b = 0x16;
    /* RRCA */
    /* 0c:6507 */     gb_rrca(ctx);
    /* DAA */
    /* 0c:6508 */     gb_daa(ctx);
    /* JR 39 */
    /* 0c:6509 */     gb_tick(ctx, 12);
    ctx->pc = 0x6532; return;
loc_6532:
    /* CP (HL) */
    /* 0c:6532 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,H */
    /* 0c:6533 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 0c:6534 */     gb_push16(ctx, 0x6535);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6535:
    /* LD ($2add),SP */
    /* 0c:6535 */     gb_write16(ctx, 0x2add, ctx->sp);
    ctx->pc = 0x6538;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6538 in bank 12 */
    return;
}

/* Function at 0c:6464 */
void func_0c_6464(GBContext* ctx) {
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
    /* 0c:6464 */     ctx->bc++;
    /* NOP */
    /* 0c:6465 */     /* NOP */
    /* INC B */
    /* 0c:6466 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0c:6467 */     ctx->bc++;
    /* LD A,(DE) */
    /* 0c:6468 */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC B */
    /* 0c:6469 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x646a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_646a:
    /* CCF */
    /* 0c:646a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 0c:646b */     ctx->de++;
    /* CCF */
    /* 0c:646c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC D */
    /* 0c:646d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* CCF */
    /* 0c:646e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* STOP */
    /* 0c:646f */     gb_stop(ctx);
    /* LD E,B */
    /* 0c:6471 */     ctx->e = ctx->b;
    /* LD A,A */
    /* 0c:6472 */     ctx->a = ctx->a;
    /* LD L,L */
    /* 0c:6473 */     ctx->l = ctx->l;
    /* LD (HL),A */
    /* 0c:6474 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,L */
    /* 0c:6475 */     ctx->l = ctx->l;
    /* DEC SP */
    /* 0c:6476 */     ctx->sp--;
    /* SCF */
    /* 0c:6477 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RRA */
    /* 0c:6478 */     gb_rra(ctx);
    /* JR 15 */
    /* 0c:6479 */     gb_tick(ctx, 12);
    ctx->pc = 0x648a; return;
loc_648a:
    /* LD E,$0d */
    /* 0c:648a */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 0c:648c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 0c:648d */     ctx->c = 0x3b;
    /* RLCA */
    /* 0c:648f */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 0c:6490 */     ctx->c = 0x01;
    /* CCF */
    /* 0c:6492 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0c:6493 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,A */
    /* 0c:6494 */     ctx->a = ctx->a;
    /* LD E,E */
    /* 0c:6495 */     ctx->e = ctx->e;
    /* LD (HL),A */
    /* 0c:6496 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,A */
    /* 0c:6497 */     ctx->l = ctx->a;
    /* CCF */
    /* 0c:6498 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NC,31 */
    /* 0c:6499 */     if (!ctx->f_c) {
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
    /* 0c:649b */     gb_rra(ctx);
    /* NOP */
    /* 0c:649c */     /* NOP */
    /* NOP */
    /* 0c:649d */     /* NOP */
    /* NOP */
    /* 0c:649e */     /* NOP */
    /* NOP */
    /* 0c:649f */     /* NOP */
    /* NOP */
    /* 0c:64a0 */     /* NOP */
    /* NOP */
    /* 0c:64a1 */     /* NOP */
    /* NOP */
    /* 0c:64a2 */     /* NOP */
    /* NOP */
    /* 0c:64a3 */     /* NOP */
    /* NOP */
    /* 0c:64a4 */     /* NOP */
    /* NOP */
    /* 0c:64a5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0c:64a6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 0c:64a8 */     gb_sub8(ctx, ctx->b);
    /* LDH ($FF00+$68),A */
    /* 0c:64a9 */     gb_write8(ctx, 0xff68, ctx->a);
    /* LDH A,($FF00+$24) */
    /* 0c:64ab */     ctx->a = gb_read8(ctx, 0xff24);
    /* RET C */
    /* 0c:64ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x64ae;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_64ae:
    /* LDH A,(C) */
    /* 0c:64ae */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 0c:64af */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 0c:64b0 */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 0c:64b1 */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 0c:64b2 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 0c:64b3 */     ctx->l = ctx->h;
    /* OR $6a */
    /* 0c:64b4 */     gb_or8(ctx, 0x6a);
    /* SBC A,$66 */
    /* 0c:64b6 */     gb_sbc8(ctx, 0x66);
    ctx->pc = 0x64b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x64b8 in bank 12 */
    return;
loc_64ba:
    /* LD HL,SP+-8 */
    /* 0c:64ba */     gb_ld_hl_sp_n(ctx, -8);
    /* NOP */
    /* 0c:64bc */     /* NOP */
    /* NOP */
    /* 0c:64bd */     /* NOP */
    /* NOP */
    /* 0c:64be */     /* NOP */
    /* NOP */
    /* 0c:64bf */     /* NOP */
    /* NOP */
    /* 0c:64c0 */     /* NOP */
    /* NOP */
    /* 0c:64c1 */     /* NOP */
    /* NOP */
    /* 0c:64c2 */     /* NOP */
    /* NOP */
    /* 0c:64c3 */     /* NOP */
    /* INC BC */
    /* 0c:64c4 */     ctx->bc++;
    /* NOP */
    /* 0c:64c5 */     /* NOP */
    /* RLCA */
    /* 0c:64c6 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:64c7 */     /* NOP */
    /* RRCA */
    /* 0c:64c8 */     gb_rrca(ctx);
    /* INC BC */
    /* 0c:64c9 */     ctx->bc++;
    /* RRA */
    /* 0c:64ca */     gb_rra(ctx);
    /* INC B */
    /* 0c:64cb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 0c:64cc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC DE */
    /* 0c:64cd */     ctx->de++;
    /* ADD HL,SP */
    /* 0c:64ce */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 0c:64cf */     gb_rla(ctx);
    /* LD A,D */
    /* 0c:64d0 */     ctx->a = ctx->d;
    /* LD D,L */
    /* 0c:64d1 */     ctx->d = ctx->l;
    /* LD L,H */
    /* 0c:64d2 */     ctx->l = ctx->h;
    /* LD D,E */
    /* 0c:64d3 */     ctx->d = ctx->e;
    /* LD A,H */
    /* 0c:64d4 */     ctx->a = ctx->h;
    /* LD H,E */
    /* 0c:64d5 */     ctx->h = ctx->e;
    /* LD A,H */
    /* 0c:64d6 */     ctx->a = ctx->h;
    /* LD (HL),E */
    /* 0c:64d7 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* INC A */
    /* 0c:64d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC SP */
    /* 0c:64d9 */     ctx->sp--;
    /* RRCA */
    /* 0c:64da */     gb_rrca(ctx);
    /* INC C */
    /* 0c:64db */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:64dc */     /* NOP */
    /* NOP */
    /* 0c:64dd */     /* NOP */
    /* NOP */
    /* 0c:64de */     /* NOP */
    /* NOP */
    /* 0c:64df */     /* NOP */
    /* NOP */
    /* 0c:64e0 */     /* NOP */
    /* NOP */
    /* 0c:64e1 */     /* NOP */
    /* NOP */
    /* 0c:64e2 */     /* NOP */
    /* NOP */
    /* 0c:64e3 */     /* NOP */
    /* ADD A,B */
    /* 0c:64e4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:64e5 */     /* NOP */
    /* RET NZ */
    /* 0c:64e6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x64e7;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
loc_64e7:
    /* NOP */
    /* 0c:64e7 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 0c:64e8 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 0c:64ea */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 0c:64ec */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 0c:64ed */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x64ee;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_64ee:
    /* SBC A,H */
    /* 0c:64ee */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-98 */
    /* 0c:64ef */     gb_add_sp(ctx, -98);
    /* LD ($ea96),A */
    /* 0c:64f1 */     gb_write8(ctx, 0xea96, ctx->a);
    /* LD E,$e6 */
    /* 0c:64f4 */     ctx->e = 0xe6;
    /* LD A,$de */
    /* 0c:64f6 */     ctx->a = 0xde;
    /* LD A,H */
    /* 0c:64f8 */     ctx->a = ctx->h;
    /* CP H */
    /* 0c:64f9 */     gb_cp8(ctx, ctx->h);
    /* LDH A,($FF00+$70) */
    /* 0c:64fa */     ctx->a = gb_read8(ctx, 0xff70);
    /* NOP */
    /* 0c:64fc */     /* NOP */
    /* NOP */
    /* 0c:64fd */     /* NOP */
    /* NOP */
    /* 0c:64fe */     /* NOP */
    /* NOP */
    /* 0c:64ff */     /* NOP */
    /* NOP */
    /* 0c:6500 */     /* NOP */
    /* NOP */
    /* 0c:6501 */     /* NOP */
    ctx->pc = 0x6502;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6502:
    /* RLCA */
    /* 0c:6502 */     gb_rlca(ctx);
    /* NOP */
    /* 0c:6503 */     /* NOP */
    /* ADD HL,BC */
    /* 0c:6504 */     gb_add16(ctx, ctx->bc);
    /* LD B,$16 */
    /* 0c:6505 */     ctx->b = 0x16;
    /* RRCA */
    /* 0c:6507 */     gb_rrca(ctx);
    /* DAA */
    /* 0c:6508 */     gb_daa(ctx);
    /* JR 39 */
    /* 0c:6509 */     gb_tick(ctx, 12);
    ctx->pc = 0x6532; return;
loc_6532:
    /* CP (HL) */
    /* 0c:6532 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,H */
    /* 0c:6533 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 0c:6534 */     gb_push16(ctx, 0x6535);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6535:
    /* LD ($2add),SP */
    /* 0c:6535 */     gb_write16(ctx, 0x2add, ctx->sp);
    ctx->pc = 0x6538;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6538 in bank 12 */
    return;
}

/* Function at 0c:6544 */
void func_0c_6544(GBContext* ctx) {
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
    /* 0c:6544 */     ctx->bc++;
    /* NOP */
    /* 0c:6545 */     /* NOP */
    /* DEC C */
    /* 0c:6546 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 0c:6547 */     ctx->bc++;
    /* LD E,$0d */
    /* 0c:6548 */     ctx->e = 0x0d;
    /* LD (HL),A */
    /* 0c:654a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,$3b */
    /* 0c:654b */     ctx->c = 0x3b;
    /* RLCA */
    /* 0c:654d */     gb_rlca(ctx);
    /* LD C,$01 */
    /* 0c:654e */     ctx->c = 0x01;
    /* CCF */
    /* 0c:6550 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(BC) */
    /* 0c:6551 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 0c:6552 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 0c:6553 */     ctx->de--;
    /* SCF */
    /* 0c:6554 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* CPL */
    /* 0c:6555 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR C,55 */
    /* 0c:6556 */     if (ctx->f_c) {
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
    /* 0c:6558 */     gb_rra(ctx);
    /* JR 15 */
    /* 0c:6559 */     gb_tick(ctx, 12);
    ctx->pc = 0x656a; return;
loc_656a:
    /* INC H */
    /* 0c:656a */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 0c:656b */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x656c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_656c:
    /* LDH A,(C) */
    /* 0c:656c */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC L */
    /* 0c:656d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 0c:656e */     gb_or8(ctx, ctx->d);
    /* LD L,H */
    /* 0c:656f */     ctx->l = ctx->h;
    /* LDH A,(C) */
    /* 0c:6570 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD L,H */
    /* 0c:6571 */     ctx->l = ctx->h;
    ctx->pc = 0x6572;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6572 in bank 12 */
    return;
loc_658f:
    /* DEC D */
    /* 0c:658f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC L */
    /* 0c:6590 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC DE */
    /* 0c:6591 */     ctx->de++;
    /* INC A */
    /* 0c:6592 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC HL */
    /* 0c:6593 */     ctx->hl++;
    /* INC A */
    /* 0c:6594 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC HL */
    /* 0c:6595 */     ctx->hl++;
    /* INC A */
    /* 0c:6596 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC SP */
    /* 0c:6597 */     ctx->sp++;
    /* RRA */
    /* 0c:6598 */     gb_rra(ctx);
    /* INC E */
    /* 0c:6599 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 0c:659a */     gb_rlca(ctx);
    /* RLCA */
    /* 0c:659b */     gb_rlca(ctx);
    /* NOP */
    /* 0c:659c */     /* NOP */
    /* NOP */
    /* 0c:659d */     /* NOP */
    /* NOP */
    /* 0c:659e */     /* NOP */
    /* NOP */
    /* 0c:659f */     /* NOP */
    /* NOP */
    /* 0c:65a0 */     /* NOP */
    /* NOP */
    /* 0c:65a1 */     /* NOP */
    /* ADD A,B */
    /* 0c:65a2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:65a3 */     /* NOP */
    /* RET NZ */
    /* 0c:65a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65a5;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_65a5:
    /* NOP */
    /* 0c:65a5 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 0c:65a6 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LD HL,SP+32 */
    /* 0c:65a8 */     gb_ld_hl_sp_n(ctx, 32);
    /* CP H */
    /* 0c:65aa */     gb_cp8(ctx, ctx->h);
    /* RET Z */
    /* 0c:65ab */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65ac;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_65ac:
    /* SBC A,H */
    /* 0c:65ac */     gb_sbc8(ctx, ctx->h);
    /* ADD SP,-100 */
    /* 0c:65ad */     gb_add_sp(ctx, -100);
    /* ADD SP,-108 */
    /* 0c:65af */     gb_add_sp(ctx, -108);
    /* ADD SP,28 */
    /* 0c:65b1 */     gb_add_sp(ctx, 28);
    ctx->pc = 0x65b3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65b3 in bank 12 */
    return;
}

/* Function at 0c:65cb */
void func_0c_65cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65cb: goto loc_65cb;
        case 0x65d9: goto loc_65d9;
        case 0x65dd: goto loc_65dd;
        case 0x65df: goto loc_65df;
        case 0x65e4: goto loc_65e4;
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
        case 0x66a1: goto loc_66a1;
        case 0x66b5: goto loc_66b5;
        case 0x66b9: goto loc_66b9;
        case 0x66bf: goto loc_66bf;
        case 0x66c1: goto loc_66c1;
        default: break;
    }

loc_65cb:
    /* LD B,B */
    /* 0c:65cb */     ctx->b = ctx->b;
    /* RRCA */
    /* 0c:65cc */     gb_rrca(ctx);
    /* LDH A,($FF00+$7f) */
    /* 0c:65cd */     ctx->a = gb_read8(ctx, 0xff7f);
    /* ADD A,B */
    /* 0c:65cf */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 0c:65d0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0c:65d1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 0c:65d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 0c:65d3 */     ctx->b = ctx->b;
    /* LD BC,$1f3e */
    /* 0c:65d4 */     ctx->bc = 0x1f3e;
    /* JR NZ,63 */
    /* 0c:65d7 */     if (!ctx->f_z) {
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
    /* 0c:65d9 */     ctx->b = ctx->b;
    /* RRA */
    /* 0c:65da */     gb_rra(ctx);
    /* JR NZ,7 */
    /* 0c:65db */     if (!ctx->f_z) {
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
    /* 0c:65dd */     gb_tick(ctx, 12);
    ctx->pc = 0x65df; return;
loc_65df:
    /* RLCA */
    /* 0c:65df */     gb_rlca(ctx);
    /* NOP */
    /* 0c:65e0 */     /* NOP */
    /* NOP */
    /* 0c:65e1 */     /* NOP */
    /* NOP */
    /* 0c:65e2 */     /* NOP */
    /* INC BC */
    /* 0c:65e3 */     ctx->bc++;
    ctx->pc = 0x65e4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65e4:
    /* INC BC */
    /* 0c:65e4 */     ctx->bc++;
    /* INC E */
    /* 0c:65e5 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RRA */
    /* 0c:65e6 */     gb_rra(ctx);
    /* JR NZ,31 */
    /* 0c:65e7 */     if (!ctx->f_z) {
        ctx->pc = 0x6608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65e9:
    /* JR NZ,3 */
    /* 0c:65e9 */     if (!ctx->f_z) {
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
    /* 0c:65eb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 0c:65ec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 0c:65ed */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65ee;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_65ee:
    /* LD A,A */
    /* 0c:65ee */     ctx->a = ctx->a;
    /* NOP */
    /* 0c:65ef */     /* NOP */
    /* LD A,A */
    /* 0c:65f0 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 0c:65f1 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 0c:65f2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 0c:65f3 */     ctx->b = ctx->b;
    /* RLCA */
    /* 0c:65f4 */     gb_rlca(ctx);
    /* JR 31 */
    /* 0c:65f5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6616; return;
loc_6608:
    /* RST $38 */
    /* 0c:6608 */     gb_push16(ctx, 0x6609);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6609:
    /* LD C,A */
    /* 0c:6609 */     ctx->c = ctx->a;
    /* CP A */
    /* 0c:660a */     gb_cp8(ctx, ctx->a);
    /* LD C,H */
    /* 0c:660b */     ctx->c = ctx->h;
    /* CP $19 */
    /* 0c:660c */     gb_cp8(ctx, 0x19);
    ctx->pc = 0x660e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x660e in bank 12 */
    return;
loc_6616:
    /* DI */
    /* 0c:6616 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD L,H */
    /* 0c:6617 */     ctx->l = ctx->h;
    ctx->pc = 0x6618;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6618:
    /* LD A,A */
    /* 0c:6618 */     ctx->a = ctx->a;
    /* INC BC */
    /* 0c:6619 */     ctx->bc++;
    /* RLCA */
    /* 0c:661a */     gb_rlca(ctx);
    /* INC BC */
    /* 0c:661b */     ctx->bc++;
    /* INC BC */
    /* 0c:661c */     ctx->bc++;
    /* NOP */
    /* 0c:661d */     /* NOP */
    /* NOP */
    /* 0c:661e */     /* NOP */
    /* NOP */
    /* 0c:661f */     /* NOP */
    /* JR NC,0 */
    /* 0c:6620 */     if (!ctx->f_c) {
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
    /* 0c:6622 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+-112 */
    /* 0c:6624 */     gb_ld_hl_sp_n(ctx, -112);
    /* RET C */
    /* 0c:6626 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6627;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6627:
    /* JR NZ,72 */
    /* 0c:6627 */     if (!ctx->f_z) {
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
    /* 0c:6629 */     gb_or8(ctx, ctx->b);
    ctx->pc = 0x662a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x662a in bank 12 */
    return;
loc_6671:
    /* AND B */
    /* 0c:6671 */     gb_and8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 0c:6672 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 0c:6674 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6675;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6675:
    /* ADD A,B */
    /* 0c:6675 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:6676 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:6677 */     /* NOP */
    /* NOP */
    /* 0c:6678 */     /* NOP */
    /* NOP */
    /* 0c:6679 */     /* NOP */
    /* NOP */
    /* 0c:667a */     /* NOP */
    /* NOP */
    /* 0c:667b */     /* NOP */
    /* NOP */
    /* 0c:667c */     /* NOP */
    /* NOP */
    /* 0c:667d */     /* NOP */
    /* NOP */
    /* 0c:667e */     /* NOP */
    /* NOP */
    /* 0c:667f */     /* NOP */
    /* NOP */
    /* 0c:6680 */     /* NOP */
    /* NOP */
    /* 0c:6681 */     /* NOP */
    /* NOP */
    /* 0c:6682 */     /* NOP */
    /* NOP */
    /* 0c:6683 */     /* NOP */
    /* NOP */
    /* 0c:6684 */     /* NOP */
    /* NOP */
    /* 0c:6685 */     /* NOP */
    /* NOP */
    /* 0c:6686 */     /* NOP */
    /* NOP */
    /* 0c:6687 */     /* NOP */
    /* NOP */
    /* 0c:6688 */     /* NOP */
    /* NOP */
    /* 0c:6689 */     /* NOP */
    /* NOP */
    /* 0c:668a */     /* NOP */
    /* NOP */
    /* 0c:668b */     /* NOP */
    /* LD BC,$0300 */
    /* 0c:668c */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0c:668f */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 0c:6692 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0c:6695 */     /* NOP */
    /* NOP */
    /* 0c:6696 */     /* NOP */
    /* NOP */
    /* 0c:6697 */     /* NOP */
    /* NOP */
    /* 0c:6698 */     /* NOP */
    /* NOP */
    /* 0c:6699 */     /* NOP */
    /* NOP */
    /* 0c:669a */     /* NOP */
    /* NOP */
    /* 0c:669b */     /* NOP */
    /* NOP */
    /* 0c:669c */     /* NOP */
    /* NOP */
    /* 0c:669d */     /* NOP */
    /* NOP */
    /* 0c:669e */     /* NOP */
    /* NOP */
    /* 0c:669f */     /* NOP */
    /* RST $38 */
    /* 0c:66a0 */     gb_push16(ctx, 0x66a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66a1:
    /* LD A,B */
    /* 0c:66a1 */     ctx->a = ctx->b;
    /* EI */
    /* 0c:66a2 */     ctx->ime_pending = 1;
    /* LD (HL),A */
    /* 0c:66a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* EI */
    /* 0c:66a4 */     ctx->ime_pending = 1;
    /* LD H,H */
    /* 0c:66a5 */     ctx->h = ctx->h;
    /* CP A */
    /* 0c:66a6 */     gb_cp8(ctx, ctx->a);
    /* LD D,E */
    /* 0c:66a7 */     ctx->d = ctx->e;
    /* CP A */
    /* 0c:66a8 */     gb_cp8(ctx, ctx->a);
    /* LD D,H */
    /* 0c:66a9 */     ctx->d = ctx->h;
    /* CP A */
    /* 0c:66aa */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 0c:66ab */     ctx->d = ctx->b;
    /* AND A */
    /* 0c:66ac */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 0c:66ad */     ctx->e = ctx->b;
    /* SBC A,A */
    /* 0c:66ae */     gb_sbc8(ctx, ctx->a);
    /* LD L,L */
    /* 0c:66af */     ctx->l = ctx->l;
    /* OR A */
    /* 0c:66b0 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 0c:66b1 */     ctx->c = ctx->l;
    /* SWAP r */
    /* 0c:66b2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RST $08 */
    /* 0c:66b4 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x08;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b5:
    /* LD (HL),B */
    /* 0c:66b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+103 */
    /* 0c:66b6 */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $30 */
    /* 0c:66b8 */     gb_push16(ctx, 0x66b9);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b9:
    /* RRCA */
    /* 0c:66b9 */     gb_rrca(ctx);
    /* SBC A,H */
    /* 0c:66ba */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 0c:66bb */     ctx->h = ctx->e;
    /* XOR A */
    /* 0c:66bc */     gb_xor8(ctx, ctx->a);
    /* LD E,H */
    /* 0c:66bd */     ctx->e = ctx->h;
    /* RST $38 */
    /* 0c:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* NOP */
    /* 0c:66bf */     /* NOP */
    /* RST $38 */
    /* 0c:66c0 */     gb_push16(ctx, 0x66c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c1:
    /* LD A,$3f */
    /* 0c:66c1 */     ctx->a = 0x3f;
    /* SBC A,$1f */
    /* 0c:66c3 */     gb_sbc8(ctx, 0x1f);
    /* AND $dd */
    /* 0c:66c5 */     gb_and8(ctx, 0xdd);
    /* LD ($2afd),A */
    /* 0c:66c7 */     gb_write8(ctx, 0x2afd, ctx->a);
    ctx->pc = 0x66ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x66ca in bank 12 */
    return;
}

/* Function at 0c:665a */
void func_0c_665a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x665a: goto loc_665a;
        case 0x6671: goto loc_6671;
        case 0x6675: goto loc_6675;
        case 0x66a1: goto loc_66a1;
        case 0x66b5: goto loc_66b5;
        case 0x66b9: goto loc_66b9;
        case 0x66bf: goto loc_66bf;
        case 0x66c1: goto loc_66c1;
        default: break;
    }

loc_665a:
    /* NOP */
    /* 0c:665a */     /* NOP */
    /* NOP */
    /* 0c:665b */     /* NOP */
    /* NOP */
    /* 0c:665c */     /* NOP */
    /* NOP */
    /* 0c:665d */     /* NOP */
    /* NOP */
    /* 0c:665e */     /* NOP */
    /* NOP */
    /* 0c:665f */     /* NOP */
    /* NOP */
    /* 0c:6660 */     /* NOP */
    /* NOP */
    /* 0c:6661 */     /* NOP */
    /* NOP */
    /* 0c:6662 */     /* NOP */
    /* NOP */
    /* 0c:6663 */     /* NOP */
    /* NOP */
    /* 0c:6664 */     /* NOP */
    /* NOP */
    /* 0c:6665 */     /* NOP */
    /* NOP */
    /* 0c:6666 */     /* NOP */
    /* NOP */
    /* 0c:6667 */     /* NOP */
    /* LD B,B */
    /* 0c:6668 */     ctx->b = ctx->b;
    /* NOP */
    /* 0c:6669 */     /* NOP */
    /* LDH ($FF00+$40),A */
    /* 0c:666a */     gb_write8(ctx, 0xff40, ctx->a);
    /* AND B */
    /* 0c:666c */     gb_and8(ctx, ctx->b);
    /* LD B,B */
    /* 0c:666d */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 0c:666e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 0c:666f */     gb_and8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0c:6670 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6671;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6671:
    /* AND B */
    /* 0c:6671 */     gb_and8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 0c:6672 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 0c:6674 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6675;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6675:
    /* ADD A,B */
    /* 0c:6675 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:6676 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:6677 */     /* NOP */
    /* NOP */
    /* 0c:6678 */     /* NOP */
    /* NOP */
    /* 0c:6679 */     /* NOP */
    /* NOP */
    /* 0c:667a */     /* NOP */
    /* NOP */
    /* 0c:667b */     /* NOP */
    /* NOP */
    /* 0c:667c */     /* NOP */
    /* NOP */
    /* 0c:667d */     /* NOP */
    /* NOP */
    /* 0c:667e */     /* NOP */
    /* NOP */
    /* 0c:667f */     /* NOP */
    /* NOP */
    /* 0c:6680 */     /* NOP */
    /* NOP */
    /* 0c:6681 */     /* NOP */
    /* NOP */
    /* 0c:6682 */     /* NOP */
    /* NOP */
    /* 0c:6683 */     /* NOP */
    /* NOP */
    /* 0c:6684 */     /* NOP */
    /* NOP */
    /* 0c:6685 */     /* NOP */
    /* NOP */
    /* 0c:6686 */     /* NOP */
    /* NOP */
    /* 0c:6687 */     /* NOP */
    /* NOP */
    /* 0c:6688 */     /* NOP */
    /* NOP */
    /* 0c:6689 */     /* NOP */
    /* NOP */
    /* 0c:668a */     /* NOP */
    /* NOP */
    /* 0c:668b */     /* NOP */
    /* LD BC,$0300 */
    /* 0c:668c */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 0c:668f */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 0c:6692 */     ctx->bc = 0x0000;
    /* NOP */
    /* 0c:6695 */     /* NOP */
    /* NOP */
    /* 0c:6696 */     /* NOP */
    /* NOP */
    /* 0c:6697 */     /* NOP */
    /* NOP */
    /* 0c:6698 */     /* NOP */
    /* NOP */
    /* 0c:6699 */     /* NOP */
    /* NOP */
    /* 0c:669a */     /* NOP */
    /* NOP */
    /* 0c:669b */     /* NOP */
    /* NOP */
    /* 0c:669c */     /* NOP */
    /* NOP */
    /* 0c:669d */     /* NOP */
    /* NOP */
    /* 0c:669e */     /* NOP */
    /* NOP */
    /* 0c:669f */     /* NOP */
    /* RST $38 */
    /* 0c:66a0 */     gb_push16(ctx, 0x66a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66a1:
    /* LD A,B */
    /* 0c:66a1 */     ctx->a = ctx->b;
    /* EI */
    /* 0c:66a2 */     ctx->ime_pending = 1;
    /* LD (HL),A */
    /* 0c:66a3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* EI */
    /* 0c:66a4 */     ctx->ime_pending = 1;
    /* LD H,H */
    /* 0c:66a5 */     ctx->h = ctx->h;
    /* CP A */
    /* 0c:66a6 */     gb_cp8(ctx, ctx->a);
    /* LD D,E */
    /* 0c:66a7 */     ctx->d = ctx->e;
    /* CP A */
    /* 0c:66a8 */     gb_cp8(ctx, ctx->a);
    /* LD D,H */
    /* 0c:66a9 */     ctx->d = ctx->h;
    /* CP A */
    /* 0c:66aa */     gb_cp8(ctx, ctx->a);
    /* LD D,B */
    /* 0c:66ab */     ctx->d = ctx->b;
    /* AND A */
    /* 0c:66ac */     gb_and8(ctx, ctx->a);
    /* LD E,B */
    /* 0c:66ad */     ctx->e = ctx->b;
    /* SBC A,A */
    /* 0c:66ae */     gb_sbc8(ctx, ctx->a);
    /* LD L,L */
    /* 0c:66af */     ctx->l = ctx->l;
    /* OR A */
    /* 0c:66b0 */     gb_or8(ctx, ctx->a);
    /* LD C,L */
    /* 0c:66b1 */     ctx->c = ctx->l;
    /* SWAP r */
    /* 0c:66b2 */     ctx->a = gb_swap(ctx, ctx->a);
    /* RST $08 */
    /* 0c:66b4 */     gb_push16(ctx, 0x66b5);
    ctx->pc = 0x08;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b5:
    /* LD (HL),B */
    /* 0c:66b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+103 */
    /* 0c:66b6 */     gb_ld_hl_sp_n(ctx, 103);
    /* RST $30 */
    /* 0c:66b8 */     gb_push16(ctx, 0x66b9);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66b9:
    /* RRCA */
    /* 0c:66b9 */     gb_rrca(ctx);
    /* SBC A,H */
    /* 0c:66ba */     gb_sbc8(ctx, ctx->h);
    /* LD H,E */
    /* 0c:66bb */     ctx->h = ctx->e;
    /* XOR A */
    /* 0c:66bc */     gb_xor8(ctx, ctx->a);
    /* LD E,H */
    /* 0c:66bd */     ctx->e = ctx->h;
    /* RST $38 */
    /* 0c:66be */     gb_push16(ctx, 0x66bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66bf:
    /* NOP */
    /* 0c:66bf */     /* NOP */
    /* RST $38 */
    /* 0c:66c0 */     gb_push16(ctx, 0x66c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66c1:
    /* LD A,$3f */
    /* 0c:66c1 */     ctx->a = 0x3f;
    /* SBC A,$1f */
    /* 0c:66c3 */     gb_sbc8(ctx, 0x1f);
    /* AND $dd */
    /* 0c:66c5 */     gb_and8(ctx, 0xdd);
    /* LD ($2afd),A */
    /* 0c:66c7 */     gb_write8(ctx, 0x2afd, ctx->a);
    ctx->pc = 0x66ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x66ca in bank 12 */
    return;
}

/* Function at 0c:6706 */
void func_0c_6706(GBContext* ctx) {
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
    /* 0c:6706 */     gb_cp8(ctx, ctx->e);
    /* LD E,H */
    /* 0c:6707 */     ctx->e = ctx->h;
    /* RST $30 */
    /* 0c:6708 */     gb_push16(ctx, 0x6709);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6709:
    /* CP B */
    /* 0c:6709 */     gb_cp8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:670a */     gb_push16(ctx, 0x670b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_670b:
    /* CALL NZ,$d6ff */
    /* 0c:670b */     if (!ctx->f_z) {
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
    /* 0c:670e */     ctx->a = ctx->e;
    /* CALL C,$58a7 */
    /* 0c:670f */     if (ctx->f_c) {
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
    /* 0c:6712 */     ctx->e = ctx->a;
    /* AND B */
    /* 0c:6713 */     gb_and8(ctx, ctx->b);
    /* INC HL */
    /* 0c:6714 */     ctx->hl++;
    /* CALL C,$9cff */
    /* 0c:6715 */     if (ctx->f_c) {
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
    /* 0c:6718 */     gb_tick(ctx, 16);
    ctx->pc = 0xffbc; return;
}

/* Function at 0c:67e0 */
void func_0c_67e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67e0: goto loc_67e0;
        case 0x6826: goto loc_6826;
        default: break;
    }

loc_67e0:
    /* DEC DE */
    /* 0c:67e0 */     ctx->de--;
    /* NOP */
    /* 0c:67e1 */     /* NOP */
    /* DEC A */
    /* 0c:67e2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC DE */
    /* 0c:67e3 */     ctx->de--;
    /* CCF */
    /* 0c:67e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 0c:67e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6826; return;
loc_6826:
    /* RRCA */
    /* 0c:6826 */     gb_rrca(ctx);
    /* STOP */
    /* 0c:6827 */     gb_stop(ctx);
    /* STOP */
    /* 0c:6829 */     gb_stop(ctx);
    /* RRA */
    /* 0c:682b */     gb_rra(ctx);
    /* NOP */
    /* 0c:682c */     /* NOP */
    /* NOP */
    /* 0c:682d */     /* NOP */
    /* NOP */
    /* 0c:682e */     /* NOP */
    /* NOP */
    /* 0c:682f */     /* NOP */
    /* LD HL,SP+4 */
    /* 0c:6830 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+4 */
    /* 0c:6832 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+4 */
    /* 0c:6834 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+4 */
    /* 0c:6836 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+4 */
    /* 0c:6838 */     gb_ld_hl_sp_n(ctx, 4);
    /* NOP */
    /* 0c:683a */     /* NOP */
    ctx->pc = 0x683b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x683b in bank 12 */
    return;
}

/* Function at 0c:67ed */
void func_0c_67ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67ed: goto loc_67ed;
        case 0x6807: goto loc_6807;
        default: break;
    }

loc_67ed:
    /* RLA */
    /* 0c:67ed */     gb_rla(ctx);
    /* DEC HL */
    /* 0c:67ee */     ctx->hl--;
    /* LD D,$2b */
    /* 0c:67ef */     ctx->d = 0x2b;
    /* LD D,$15 */
    /* 0c:67f1 */     ctx->d = 0x15;
    /* DEC BC */
    /* 0c:67f3 */     ctx->bc--;
    /* DEC DE */
    /* 0c:67f4 */     ctx->de--;
    /* INC B */
    /* 0c:67f5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 15 */
    /* 0c:67f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6807; return;
loc_6807:
    /* NOP */
    /* 0c:6807 */     /* NOP */
    /* NOP */
    /* 0c:6808 */     /* NOP */
    /* RRA */
    /* 0c:6809 */     gb_rra(ctx);
    /* RRCA */
    /* 0c:680a */     gb_rrca(ctx);
    /* STOP */
    /* 0c:680b */     gb_stop(ctx);
    /* STOP */
    /* 0c:680d */     gb_stop(ctx);
    /* STOP */
    /* 0c:680f */     gb_stop(ctx);
    /* NOP */
    /* 0c:6811 */     /* NOP */
    /* NOP */
    /* 0c:6812 */     /* NOP */
    /* NOP */
    /* 0c:6813 */     /* NOP */
    /* NOP */
    /* 0c:6814 */     /* NOP */
    /* NOP */
    /* 0c:6815 */     /* NOP */
    /* NOP */
    /* 0c:6816 */     /* NOP */
    /* NOP */
    /* 0c:6817 */     /* NOP */
    /* NOP */
    /* 0c:6818 */     /* NOP */
    ctx->pc = 0x6819;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6819 in bank 12 */
    return;
}

/* Function at 0c:68c6 */
void func_0c_68c6(GBContext* ctx) {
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
    /* 0c:68c6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0c:68c7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 0c:68c8 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 0c:68c9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 0c:68ca */     gb_sbc8(ctx, ctx->c);
    /* RST $20 */
    /* 0c:68cb */     gb_push16(ctx, 0x68cc);
    ctx->pc = 0x20;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68cc:
    /* ADD A,C */
    /* 0c:68cc */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:68cd */     gb_push16(ctx, 0x68ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ce:
    /* ADD A,C */
    /* 0c:68ce */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:68cf */     gb_push16(ctx, 0x68d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d0:
    /* LD A,(HL) */
    /* 0c:68d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 0c:68d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0c:68d2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 0c:68d3 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0c:68d4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 0c:68d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0c:68d6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 0c:68d7 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC A */
    /* 0c:68d8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC H */
    /* 0c:68d9 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 0c:68da */     gb_tick(ctx, 12);
    ctx->pc = 0x68f4; return;
loc_68f4:
    /* INC A */
    /* 0c:68f4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0c:68f5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC E */
    /* 0c:68f6 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 0c:68f7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,H */
    /* 0c:68f8 */     ctx->a = ctx->h;
    /* LD (HL),H */
    /* 0c:68f9 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,H */
    /* 0c:68fa */     ctx->a = ctx->h;
    /* LD D,H */
    /* 0c:68fb */     ctx->d = ctx->h;
    /* LD A,H */
    /* 0c:68fc */     ctx->a = ctx->h;
    /* LD B,H */
    /* 0c:68fd */     ctx->b = ctx->h;
    /* LD A,H */
    /* 0c:68fe */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:68ff */     ctx->a = ctx->h;
    /* RST $38 */
    /* 0c:6900 */     gb_push16(ctx, 0x6901);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6901:
    /* RST $38 */
    /* 0c:6901 */     gb_push16(ctx, 0x6902);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6902:
    /* RST $38 */
    /* 0c:6902 */     gb_push16(ctx, 0x6903);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6903:
    /* RST $38 */
    /* 0c:6903 */     gb_push16(ctx, 0x6904);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6904:
    goto loc_6904; /* fallthrough */
}

/* Function at 0c:6d12 */
void func_0c_6d12(GBContext* ctx) {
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
    /* 0c:6d0f */     gb_adc8(ctx, ctx->c);
    ctx->pc = 0x6d10;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d10 in bank 12 */
    return;
loc_6d12:
    /* JP NZ,$b1c2 */
    /* 0c:6d12 */     if (!ctx->f_z) {
        ctx->pc = 0xb1c2;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d15;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d15:
    /* AND C */
    /* 0c:6d15 */     gb_and8(ctx, ctx->c);
    /* SBC A,C */
    /* 0c:6d16 */     gb_sbc8(ctx, ctx->c);
    /* SUB C */
    /* 0c:6d17 */     gb_sub8(ctx, ctx->c);
    /* LD E,C */
    /* 0c:6d18 */     ctx->e = ctx->c;
    /* LD DE,$11d9 */
    /* 0c:6d19 */     ctx->de = 0x11d9;
    /* LD E,C */
    /* 0c:6d1c */     ctx->e = ctx->c;
    /* SUB C */
    /* 0c:6d1d */     gb_sub8(ctx, ctx->c);
    /* OR C */
    /* 0c:6d1e */     gb_or8(ctx, ctx->c);
    /* AND C */
    /* 0c:6d1f */     gb_and8(ctx, ctx->c);
    /* ADD A,C */
    /* 0c:6d20 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:6d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:6d22 */     /* NOP */
    /* RST $38 */
    /* 0c:6d23 */     gb_push16(ctx, 0x6d24);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d24:
    /* NOP */
    /* 0c:6d24 */     /* NOP */
    /* RST $38 */
    /* 0c:6d25 */     gb_push16(ctx, 0x6d26);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d26:
    /* JR -25 */
    /* 0c:6d26 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d0f; return;
}

/* Function at 0c:6d36 */
void func_0c_6d36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d36: goto loc_6d36;
        case 0x6d4d: goto loc_6d4d;
        case 0x6d64: goto loc_6d64;
        default: break;
    }

loc_6d36:
    /* LD A,H */
    /* 0c:6d36 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:6d37 */     ctx->a = ctx->h;
    /* LD L,H */
    /* 0c:6d38 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:6d39 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:6d3a */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:6d3b */     ctx->l = ctx->h;
    /* LD A,H */
    /* 0c:6d3c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:6d3d */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:6d3e */     /* NOP */
    /* NOP */
    /* 0c:6d3f */     /* NOP */
    /* CCF */
    /* 0c:6d40 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0c:6d41 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,E */
    /* 0c:6d42 */     ctx->b = ctx->e;
    /* LD B,E */
    /* 0c:6d43 */     ctx->b = ctx->e;
    /* ADC A,L */
    /* 0c:6d44 */     gb_adc8(ctx, ctx->l);
    /* ADD A,L */
    /* 0c:6d45 */     gb_add8(ctx, ctx->l);
    /* SBC A,B */
    /* 0c:6d46 */     gb_sbc8(ctx, ctx->b);
    /* ADC A,B */
    /* 0c:6d47 */     gb_adc8(ctx, ctx->b);
    /* SBC A,C */
    /* 0c:6d48 */     gb_sbc8(ctx, ctx->c);
    /* ADC A,B */
    /* 0c:6d49 */     gb_adc8(ctx, ctx->b);
    /* SBC A,E */
    /* 0c:6d4a */     gb_sbc8(ctx, ctx->e);
    /* ADC A,B */
    /* 0c:6d4b */     gb_adc8(ctx, ctx->b);
    /* SBC A,D */
    /* 0c:6d4c */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x6d4d;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6d4d:
    /* ADC A,C */
    /* 0c:6d4d */     gb_adc8(ctx, ctx->c);
    /* ADC A,L */
    /* 0c:6d4e */     gb_adc8(ctx, ctx->l);
    /* ADD A,L */
    /* 0c:6d4f */     gb_add8(ctx, ctx->l);
    /* LD A,H */
    /* 0c:6d50 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:6d51 */     ctx->a = ctx->h;
    /* LD (HL+),A */
    /* 0c:6d52 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0c:6d52 */     ctx->hl++;
    /* LD (HL+),A */
    /* 0c:6d53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0c:6d53 */     ctx->hl++;
    /* LD DE,$5111 */
    /* 0c:6d54 */     ctx->de = 0x5111;
    /* LD DE,$09c9 */
    /* 0c:6d57 */     ctx->de = 0x09c9;
    /* LD L,C */
    /* 0c:6d5a */     ctx->l = ctx->c;
    /* ADC A,C */
    /* 0c:6d5b */     gb_adc8(ctx, ctx->c);
    /* LD L,C */
    /* 0c:6d5c */     ctx->l = ctx->c;
    /* ADC A,C */
    /* 0c:6d5d */     gb_adc8(ctx, ctx->c);
    /* POP DE */
    /* 0c:6d5e */     ctx->de = gb_pop16(ctx);
    /* SUB C */
    /* 0c:6d5f */     gb_sub8(ctx, ctx->c);
    /* ADD A,C */
    /* 0c:6d60 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:6d61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:6d62 */     /* NOP */
    /* RST $38 */
    /* 0c:6d63 */     gb_push16(ctx, 0x6d64);
    ctx->pc = 0x38;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d64:
    /* JR -25 */
    /* 0c:6d64 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d4d; return;
}

/* Function at 0c:6d92 */
void func_0c_6d92(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d92: goto loc_6d92;
        default: break;
    }

loc_6d92:
    /* LD (BC),A */
    /* 0c:6d92 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0c:6d93 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD SP,HL */
    /* 0c:6d94 */     ctx->sp = ctx->hl;
    /* POP BC */
    /* 0c:6d95 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0c:6d96 */     gb_cp8(ctx, ctx->l);
    /* AND C */
    /* 0c:6d97 */     gb_and8(ctx, ctx->c);
    /* DEC E */
    /* 0c:6d98 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD DE,$119d */
    /* 0c:6d99 */     ctx->de = 0x119d;
    /* DEC E */
    /* 0c:6d9c */     ctx->e = gb_dec8(ctx, ctx->e);
    /* SUB C */
    /* 0c:6d9d */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 0c:6d9e */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0c:6d9f */     gb_and8(ctx, ctx->c);
    /* ADD A,C */
    /* 0c:6da0 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:6da1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0c:6da2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 0c:6da3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 0c:6da6 */
void func_0c_6da6(GBContext* ctx) {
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
    /* 0c:6da6 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:6da7 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0c:6da8 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:6da9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 0c:6daa */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:6dab */     gb_add8(ctx, ctx->c);
    /* INC A */
    /* 0c:6dac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $7e81 */
    /* 0c:6dad */     gb_tick(ctx, 16);
    ctx->pc = 0x7e81; return;
loc_7e81:
    /* RST $38 */
    /* 0c:7e81 */     gb_push16(ctx, 0x7e82);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e82:
    /* ADD A,(HL) */
    /* 0c:7e82 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e83 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e84 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e85 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e86 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e87 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e88 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e89 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8b */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8d */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8f */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* RST $38 */
    /* 0c:7e91 */     gb_push16(ctx, 0x7e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e92:
    /* ADD A,B */
    /* 0c:7e92 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e93 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e94 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e95 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e96 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 0c:7e97 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0c:7e98 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 0c:7e99 */     gb_and8(ctx, ctx->b);
    /* SBC A,B */
    /* 0c:7e9a */     gb_sbc8(ctx, ctx->b);
    /* AND A */
    /* 0c:7e9b */     gb_and8(ctx, ctx->a);
    /* SBC A,B */
    /* 0c:7e9c */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7e9d */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 0c:7e9e */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7e9f */     gb_and8(ctx, ctx->h);
    /* RST $38 */
    /* 0c:7ea0 */     gb_push16(ctx, 0x7ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea1:
    /* RST $38 */
    /* 0c:7ea1 */     gb_push16(ctx, 0x7ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea2:
    /* ADD A,(HL) */
    /* 0c:7ea2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7ea3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7ea4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7ea5 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7ea6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD SP,HL */
    /* 0c:7ea7 */     ctx->sp = ctx->hl;
    /* CP $81 */
    /* 0c:7ea8 */     gb_cp8(ctx, 0x81);
    /* ADD A,B */
    /* 0c:7eaa */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 0c:7eab */     gb_cp8(ctx, 0x80);
    /* ADD A,B */
    /* 0c:7ead */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7eae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7eaf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* RST $38 */
    /* 0c:7eb1 */     gb_push16(ctx, 0x7eb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb2:
    /* SBC A,B */
    /* 0c:7eb2 */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7eb3 */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 0c:7eb4 */     gb_sbc8(ctx, ctx->b);
    /* AND $98 */
    /* 0c:7eb5 */     gb_and8(ctx, 0x98);
    /* RST $20 */
    /* 0c:7eb7 */     gb_push16(ctx, 0x7eb8);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb8:
    /* SBC A,B */
    /* 0c:7eb8 */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 0c:7eb9 */     gb_push16(ctx, 0x7eba);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eba:
    /* SBC A,$81 */
    /* 0c:7eba */     gb_sbc8(ctx, 0x81);
    ctx->pc = 0x7ebc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ebc in bank 12 */
    return;
}

/* Function at 0c:6dd8 */
void func_0c_6dd8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dd8: goto loc_6dd8;
        default: break;
    }

loc_6dd8:
    /* SBC A,L */
    /* 0c:6dd8 */     gb_sbc8(ctx, ctx->l);
    /* LD DE,$11dd */
    /* 0c:6dd9 */     ctx->de = 0x11dd;
    /* LD E,L */
    /* 0c:6ddc */     ctx->e = ctx->l;
    /* SUB C */
    /* 0c:6ddd */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 0c:6dde */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0c:6ddf */     gb_and8(ctx, ctx->c);
    /* CP L */
    /* 0c:6de0 */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 0c:6de1 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 0c:6de2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:6de3 */     gb_add8(ctx, ctx->c);
    /* JP $8100 */
    /* 0c:6de4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 0c:6dec */
void func_0c_6dec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6dec: goto loc_6dec;
        case 0x6df4: goto loc_6df4;
        case 0x6df6: goto loc_6df6;
        case 0x6e1c: goto loc_6e1c;
        case 0x6e1e: goto loc_6e1e;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e22: goto loc_6e22;
        case 0x6e31: goto loc_6e31;
        case 0x6e32: goto loc_6e32;
        case 0x6e37: goto loc_6e37;
        case 0x6e38: goto loc_6e38;
        case 0x6e39: goto loc_6e39;
        case 0x6e3a: goto loc_6e3a;
        case 0x6e3b: goto loc_6e3b;
        case 0x6e3c: goto loc_6e3c;
        case 0x6e3d: goto loc_6e3d;
        case 0x6e3e: goto loc_6e3e;
        case 0x6e3f: goto loc_6e3f;
        case 0x6e40: goto loc_6e40;
        case 0x6e48: goto loc_6e48;
        case 0x6e4a: goto loc_6e4a;
        case 0x6e4c: goto loc_6e4c;
        case 0x6e4e: goto loc_6e4e;
        case 0x6e50: goto loc_6e50;
        default: break;
    }

loc_6dec:
    /* LD H,(HL) */
    /* 0c:6dec */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:6ded */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 0c:6dee */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 0c:6def */     ctx->b = ctx->d;
    /* STOP */
    /* 0c:6df0 */     gb_stop(ctx);
    /* JR Z,40 */
    /* 0c:6df2 */     if (ctx->f_z) {
        ctx->pc = 0x6e1c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6df4:
    /* JR Z,40 */
    /* 0c:6df4 */     if (ctx->f_z) {
        ctx->pc = 0x6e1e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6df6:
    /* LD L,H */
    /* 0c:6df6 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:6df7 */     ctx->l = ctx->h;
    /* LD B,H */
    /* 0c:6df8 */     ctx->b = ctx->h;
    /* LD L,H */
    /* 0c:6df9 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:6dfa */     ctx->l = ctx->h;
    /* LD B,H */
    /* 0c:6dfb */     ctx->b = ctx->h;
    /* LD A,H */
    /* 0c:6dfc */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:6dfd */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:6dfe */     /* NOP */
    /* NOP */
    /* 0c:6dff */     /* NOP */
    /* INC A */
    /* 0c:6e00 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0c:6e01 */     /* NOP */
    /* JP $1800 */
    /* 0c:6e02 */     gb_tick(ctx, 16);
    ctx->pc = 0x1800; return;
loc_6e1c:
    /* CALL C,$e2e4 */
    /* 0c:6e1c */     if (ctx->f_c) {
        gb_push16(ctx, 0x6e1f);
        ctx->pc = 0xe2e4;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_6e1f; /* fallthrough */
loc_6e1e:
    /* LDH (C),A */
    /* 0c:6e1e */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    ctx->pc = 0x6e1f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1f:
    /* CP $0f */
    /* 0c:6e1f */     gb_cp8(ctx, 0x0f);
    /* RST $38 */
    /* 0c:6e21 */     gb_push16(ctx, 0x6e22);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e22:
    /* DI */
    /* 0c:6e22 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADC A,A */
    /* 0c:6e23 */     gb_adc8(ctx, ctx->a);
    /* LD A,C */
    /* 0c:6e24 */     ctx->a = ctx->c;
    /* LD B,A */
    /* 0c:6e25 */     ctx->b = ctx->a;
    /* DEC A */
    /* 0c:6e26 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC HL */
    /* 0c:6e27 */     ctx->hl++;
    /* DEC A */
    /* 0c:6e28 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC HL */
    /* 0c:6e29 */     ctx->hl++;
    /* CP L */
    /* 0c:6e2a */     gb_cp8(ctx, ctx->l);
    /* INC HL */
    /* 0c:6e2b */     ctx->hl++;
    /* CP E */
    /* 0c:6e2c */     gb_cp8(ctx, ctx->e);
    /* DAA */
    /* 0c:6e2d */     gb_daa(ctx);
    /* LD B,A */
    /* 0c:6e2e */     ctx->b = ctx->a;
    /* LD A,A */
    /* 0c:6e2f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0c:6e30 */     gb_push16(ctx, 0x6e31);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e31:
    /* RST $38 */
    /* 0c:6e31 */     gb_push16(ctx, 0x6e32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e32:
    /* CP L */
    /* 0c:6e32 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0c:6e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SET n,r */
    /* 0c:6e34 */     ctx->a |= (1 << 6);
    /* RST $38 */
    /* 0c:6e36 */     gb_push16(ctx, 0x6e37);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e37:
    /* RST $38 */
    /* 0c:6e37 */     gb_push16(ctx, 0x6e38);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e38:
    /* RST $38 */
    /* 0c:6e38 */     gb_push16(ctx, 0x6e39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e39:
    /* RST $38 */
    /* 0c:6e39 */     gb_push16(ctx, 0x6e3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3a:
    /* RST $38 */
    /* 0c:6e3a */     gb_push16(ctx, 0x6e3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3b:
    /* RST $38 */
    /* 0c:6e3b */     gb_push16(ctx, 0x6e3c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3c:
    /* RST $38 */
    /* 0c:6e3c */     gb_push16(ctx, 0x6e3d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3d:
    /* RST $38 */
    /* 0c:6e3d */     gb_push16(ctx, 0x6e3e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3e:
    /* RST $38 */
    /* 0c:6e3e */     gb_push16(ctx, 0x6e3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e3f:
    /* RST $38 */
    /* 0c:6e3f */     gb_push16(ctx, 0x6e40);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e40:
    /* RRCA */
    /* 0c:6e40 */     gb_rrca(ctx);
    /* NOP */
    /* 0c:6e41 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0c:6e42 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD B,$f9 */
    /* 0c:6e44 */     ctx->b = 0xf9;
    /* NOP */
    /* 0c:6e46 */     /* NOP */
    /* RST $38 */
    /* 0c:6e47 */     gb_push16(ctx, 0x6e48);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e48:
    /* NOP */
    /* 0c:6e48 */     /* NOP */
    /* RST $38 */
    /* 0c:6e49 */     gb_push16(ctx, 0x6e4a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4a:
    /* NOP */
    /* 0c:6e4a */     /* NOP */
    /* RST $38 */
    /* 0c:6e4b */     gb_push16(ctx, 0x6e4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4c:
    /* NOP */
    /* 0c:6e4c */     /* NOP */
    /* RST $38 */
    /* 0c:6e4d */     gb_push16(ctx, 0x6e4e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4e:
    /* NOP */
    /* 0c:6e4e */     /* NOP */
    /* RST $38 */
    /* 0c:6e4f */     gb_push16(ctx, 0x6e50);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e50:
    /* LD HL,SP+-1 */
    /* 0c:6e50 */     gb_ld_hl_sp_n(ctx, -1);
    ctx->pc = 0x6e52;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e52 in bank 12 */
    return;
}

/* Function at 0c:6f68 */
void func_0c_6f68(GBContext* ctx) {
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
        default: break;
    }

loc_6f68:
    /* OR C */
    /* 0c:6f68 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 0c:6f69 */     gb_push16(ctx, 0x6f6a);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6a:
    /* ADD A,C */
    /* 0c:6f6a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:6f6b */     gb_push16(ctx, 0x6f6c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6c:
    /* LD B,D */
    /* 0c:6f6c */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0c:6f6d */     gb_push16(ctx, 0x6f6e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6e:
    /* NOP */
    /* 0c:6f6e */     /* NOP */
    /* RST $38 */
    /* 0c:6f6f */     gb_push16(ctx, 0x6f70);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f70:
    /* NOP */
    /* 0c:6f70 */     /* NOP */
    /* RST $38 */
    /* 0c:6f71 */     gb_push16(ctx, 0x6f72);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f72:
    /* NOP */
    /* 0c:6f72 */     /* NOP */
    /* RST $38 */
    /* 0c:6f73 */     gb_push16(ctx, 0x6f74);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f74:
    /* NOP */
    /* 0c:6f74 */     /* NOP */
    /* RST $38 */
    /* 0c:6f75 */     gb_push16(ctx, 0x6f76);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f76:
    /* STOP */
    /* 0c:6f76 */     gb_stop(ctx);
    /* JR -1 */
    /* 0c:6f78 */     gb_tick(ctx, 12);
    ctx->pc = 0x6f79; return;
loc_6f79:
    /* RST $38 */
    /* 0c:6f79 */     gb_push16(ctx, 0x6f7a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7a:
    /* NOP */
    /* 0c:6f7a */     /* NOP */
    /* RST $38 */
    /* 0c:6f7b */     gb_push16(ctx, 0x6f7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7c:
    /* NOP */
    /* 0c:6f7c */     /* NOP */
    /* RST $38 */
    /* 0c:6f7d */     gb_push16(ctx, 0x6f7e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f7e:
    /* NOP */
    /* 0c:6f7e */     /* NOP */
    /* RST $38 */
    /* 0c:6f7f */     gb_push16(ctx, 0x6f80);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f80:
    /* CCF */
    /* 0c:6f80 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0c:6f81 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 0c:6f82 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 0c:6f83 */     ctx->b = ctx->b;
    /* SBC A,A */
    /* 0c:6f84 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0c:6f85 */     gb_add8(ctx, ctx->c);
    /* CP (HL) */
    /* 0c:6f86 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,D */
    /* 0c:6f87 */     gb_add8(ctx, ctx->d);
    /* CP H */
    /* 0c:6f88 */     gb_cp8(ctx, ctx->h);
    /* ADD A,H */
    /* 0c:6f89 */     gb_add8(ctx, ctx->h);
    /* CP B */
    /* 0c:6f8a */     gb_cp8(ctx, ctx->b);
    /* ADC A,B */
    /* 0c:6f8b */     gb_adc8(ctx, ctx->b);
    /* CP C */
    /* 0c:6f8c */     gb_cp8(ctx, ctx->c);
    /* ADC A,B */
    /* 0c:6f8d */     gb_adc8(ctx, ctx->b);
    /* SBC A,L */
    /* 0c:6f8e */     gb_sbc8(ctx, ctx->l);
    /* ADD A,L */
    /* 0c:6f8f */     gb_add8(ctx, ctx->l);
    ctx->pc = 0x6f90;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f90 in bank 12 */
    return;
}

/* Function at 0c:6fd8 */
void func_0c_6fd8(GBContext* ctx) {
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
    /* 0c:6fd8 */     gb_sbc8(ctx, ctx->l);
    /* LD DE,$11dd */
    /* 0c:6fd9 */     ctx->de = 0x11dd;
    /* LD E,L */
    /* 0c:6fdc */     ctx->e = ctx->l;
    /* SUB C */
    /* 0c:6fdd */     gb_sub8(ctx, ctx->c);
    /* CP C */
    /* 0c:6fde */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0c:6fdf */     gb_and8(ctx, ctx->c);
    /* NOP */
    /* 0c:6fe0 */     /* NOP */
    /* RST $38 */
    /* 0c:6fe1 */     gb_push16(ctx, 0x6fe2);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe2:
    /* NOP */
    /* 0c:6fe2 */     /* NOP */
    /* RST $38 */
    /* 0c:6fe3 */     gb_push16(ctx, 0x6fe4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe4:
    /* NOP */
    /* 0c:6fe4 */     /* NOP */
    /* RST $38 */
    /* 0c:6fe5 */     gb_push16(ctx, 0x6fe6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fe6:
    /* STOP */
    /* 0c:6fe6 */     gb_stop(ctx);
    /* JR -1 */
    /* 0c:6fe8 */     gb_tick(ctx, 12);
    ctx->pc = 0x6fe9; return;
loc_6fe9:
    /* RST $38 */
    /* 0c:6fe9 */     gb_push16(ctx, 0x6fea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fea:
    /* NOP */
    /* 0c:6fea */     /* NOP */
    /* RST $38 */
    /* 0c:6feb */     gb_push16(ctx, 0x6fec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fec:
    /* NOP */
    /* 0c:6fec */     /* NOP */
    /* RST $38 */
    /* 0c:6fed */     gb_push16(ctx, 0x6fee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6fee:
    /* NOP */
    /* 0c:6fee */     /* NOP */
    /* RST $38 */
    /* 0c:6fef */     gb_push16(ctx, 0x6ff0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff0:
    /* NOP */
    /* 0c:6ff0 */     /* NOP */
    /* RST $38 */
    /* 0c:6ff1 */     gb_push16(ctx, 0x6ff2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff2:
    /* INC A */
    /* 0c:6ff2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0c:6ff3 */     gb_push16(ctx, 0x6ff4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff4:
    /* LD B,D */
    /* 0c:6ff4 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0c:6ff5 */     gb_push16(ctx, 0x6ff6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff6:
    /* ADC A,C */
    /* 0c:6ff6 */     gb_adc8(ctx, ctx->c);
    /* RST $00 */
    /* 0c:6ff7 */     gb_push16(ctx, 0x6ff8);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ff8:
    /* OR C */
    /* 0c:6ff8 */     gb_or8(ctx, ctx->c);
    /* RST $08 */
    /* 0c:6ff9 */     gb_push16(ctx, 0x6ffa);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffa:
    /* ADD A,C */
    /* 0c:6ffa */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:6ffb */     gb_push16(ctx, 0x6ffc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffc:
    /* LD B,D */
    /* 0c:6ffc */     ctx->b = ctx->d;
    /* RST $38 */
    /* 0c:6ffd */     gb_push16(ctx, 0x6ffe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ffe:
    /* NOP */
    /* 0c:6ffe */     /* NOP */
    /* RST $38 */
    /* 0c:6fff */     gb_push16(ctx, 0x7000);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7000:
    /* LD H,B */
    /* 0c:7000 */     ctx->h = ctx->b;
    /* NOP */
    /* 0c:7001 */     /* NOP */
    ctx->pc = 0x7002;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7002 in bank 12 */
    return;
}

/* Function at 0c:702e */
void func_0c_702e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x702e: goto loc_702e;
        case 0x7039: goto loc_7039;
        default: break;
    }

loc_702e:
    /* LD H,B */
    /* 0c:702e */     ctx->h = ctx->b;
    /* NOP */
    /* 0c:702f */     /* NOP */
    /* LD C,$00 */
    /* 0c:7030 */     ctx->c = 0x00;
    /* LD A,$00 */
    /* 0c:7032 */     ctx->a = 0x00;
    /* LD A,H */
    /* 0c:7034 */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:7035 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0c:7036 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 0c:7038 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7039;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7039:
    /* NOP */
    /* 0c:7039 */     /* NOP */
    /* JP $c700 */
    /* 0c:703a */     gb_tick(ctx, 16);
    ctx->pc = 0xc700; return;
}

/* Function at 0c:707a */
void func_0c_707a(GBContext* ctx) {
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
    /* 0c:707a */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 0c:707b */     /* NOP */
    /* INC C */
    /* 0c:707c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:707d */     /* NOP */
    /* INC C */
    /* 0c:707e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:707f */     /* NOP */
    /* RRA */
    /* 0c:7080 */     gb_rra(ctx);
    /* NOP */
    /* 0c:7081 */     /* NOP */
    /* JR 0 */
    /* 0c:7082 */     gb_tick(ctx, 12);
    ctx->pc = 0x7084; return;
loc_7084:
    /* JR C,0 */
    /* 0c:7084 */     if (ctx->f_c) {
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
    /* 0c:7086 */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH A,($FF00+$00) */
    /* 0c:7088 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD A,B */
    /* 0c:708a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:708b */     /* NOP */
    /* ADD A,C */
    /* 0c:708c */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:708d */     /* NOP */
    /* ADD A,E */
    /* 0c:708e */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 0c:708f */     /* NOP */
    /* LD HL,SP+0 */
    /* 0c:7090 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR 0 */
    /* 0c:7092 */     gb_tick(ctx, 12);
    ctx->pc = 0x7094; return;
loc_7094:
    /* INC E */
    /* 0c:7094 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0c:7095 */     /* NOP */
    /* RRA */
    /* 0c:7096 */     gb_rra(ctx);
    /* NOP */
    /* 0c:7097 */     /* NOP */
    /* RRCA */
    /* 0c:7098 */     gb_rrca(ctx);
    /* NOP */
    /* 0c:7099 */     /* NOP */
    /* LD BC,$8100 */
    /* 0c:709a */     ctx->bc = 0x8100;
    /* NOP */
    /* 0c:709d */     /* NOP */
    ctx->pc = 0x709e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_709e:
    /* POP BC */
    /* 0c:709e */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 0c:709f */     /* NOP */
    /* ADD A,E */
    /* 0c:70a0 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 0c:70a1 */     /* NOP */
    /* ADD A,C */
    /* 0c:70a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:70a3 */     /* NOP */
    /* ADD A,B */
    /* 0c:70a4 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:70a5 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0c:70a6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 0c:70a8 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR C,0 */
    /* 0c:70aa */     if (ctx->f_c) {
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
    /* 0c:70ac */     gb_tick(ctx, 12);
    ctx->pc = 0x70ae; return;
loc_70ae:
    /* RRA */
    /* 0c:70ae */     gb_rra(ctx);
    /* NOP */
    /* 0c:70af */     /* NOP */
    /* POP BC */
    /* 0c:70b0 */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 0c:70b1 */     /* NOP */
    ctx->pc = 0x70b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_70b2:
    /* ADD A,C */
    /* 0c:70b2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:70b3 */     /* NOP */
    /* LD BC,$0f00 */
    /* 0c:70b4 */     ctx->bc = 0x0f00;
    /* NOP */
    /* 0c:70b7 */     /* NOP */
    /* RRA */
    /* 0c:70b8 */     gb_rra(ctx);
    /* NOP */
    /* 0c:70b9 */     /* NOP */
    /* INC E */
    /* 0c:70ba */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0c:70bb */     /* NOP */
    /* JR 0 */
    /* 0c:70bc */     gb_tick(ctx, 12);
    ctx->pc = 0x70be; return;
loc_70be:
    /* LD HL,SP+0 */
    /* 0c:70be */     gb_ld_hl_sp_n(ctx, 0);
    /* POP BC */
    /* 0c:70c0 */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 0c:70c1 */     /* NOP */
    /* ADC A,A */
    /* 0c:70c2 */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 0c:70c3 */     /* NOP */
    /* INC C */
    /* 0c:70c4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:70c5 */     /* NOP */
    /* INC C */
    /* 0c:70c6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:70c7 */     /* NOP */
    /* LD A,H */
    /* 0c:70c8 */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:70c9 */     /* NOP */
    /* LD A,H */
    /* 0c:70ca */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:70cb */     /* NOP */
    /* LD A,B */
    /* 0c:70cc */     ctx->a = ctx->b;
    /* NOP */
    /* 0c:70cd */     /* NOP */
    /* RET NZ */
    /* 0c:70ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70cf;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_70cf:
    /* NOP */
    /* 0c:70cf */     /* NOP */
    /* ADD A,E */
    /* 0c:70d0 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 0c:70d1 */     /* NOP */
    /* POP AF */
    /* 0c:70d2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 0c:70d3 */     /* NOP */
    /* JR NC,0 */
    /* 0c:70d4 */     if (!ctx->f_c) {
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
    /* 0c:70d6 */     if (!ctx->f_c) {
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
    /* 0c:70d8 */     ctx->a = 0x00;
    /* LD A,$00 */
    /* 0c:70da */     ctx->a = 0x00;
    /* LD E,$00 */
    /* 0c:70dc */     ctx->e = 0x00;
    /* INC BC */
    /* 0c:70de */     ctx->bc++;
    /* NOP */
    /* 0c:70df */     /* NOP */
    ctx->pc = 0x70e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_70e0:
    /* RET NZ */
    /* 0c:70e0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e1:
    /* NOP */
    /* 0c:70e1 */     /* NOP */
    /* LD A,B */
    /* 0c:70e2 */     ctx->a = ctx->b;
    /* NOP */
    /* 0c:70e3 */     /* NOP */
    /* LD A,H */
    /* 0c:70e4 */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:70e5 */     /* NOP */
    /* LD A,H */
    /* 0c:70e6 */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:70e7 */     /* NOP */
    /* INC C */
    /* 0c:70e8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:70e9 */     /* NOP */
    /* INC C */
    /* 0c:70ea */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0c:70eb */     /* NOP */
    /* ADC A,A */
    /* 0c:70ec */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 0c:70ed */     /* NOP */
    /* POP BC */
    /* 0c:70ee */     ctx->bc = gb_pop16(ctx);
    /* NOP */
    /* 0c:70ef */     /* NOP */
    /* INC BC */
    /* 0c:70f0 */     ctx->bc++;
    /* NOP */
    /* 0c:70f1 */     /* NOP */
    /* LD (BC),A */
    /* 0c:70f2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 0c:70f3 */     /* NOP */
    /* LD A,$00 */
    /* 0c:70f4 */     ctx->a = 0x00;
    /* LD A,(HL) */
    /* 0c:70f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:70f7 */     /* NOP */
    /* LD (HL),B */
    /* 0c:70f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0c:70f9 */     /* NOP */
    /* LD (HL),B */
    /* 0c:70fa */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0c:70fb */     /* NOP */
    /* POP AF */
    /* 0c:70fc */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 0c:70fd */     /* NOP */
    /* ADD A,E */
    /* 0c:70fe */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 0c:70ff */     /* NOP */
    /* RST $38 */
    /* 0c:7100 */     gb_push16(ctx, 0x7101);
    ctx->pc = 0x38;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7101:
    /* NOP */
    /* 0c:7101 */     /* NOP */
    /* RST $18 */
    /* 0c:7102 */     gb_push16(ctx, 0x7103);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7103:
    /* NOP */
    /* 0c:7103 */     /* NOP */
    /* RST $18 */
    /* 0c:7104 */     gb_push16(ctx, 0x7105);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7105:
    /* NOP */
    /* 0c:7105 */     /* NOP */
    /* RST $38 */
    /* 0c:7106 */     gb_push16(ctx, 0x7107);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7107:
    /* NOP */
    /* 0c:7107 */     /* NOP */
    /* RST $28 */
    /* 0c:7108 */     gb_push16(ctx, 0x7109);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7109:
    /* NOP */
    /* 0c:7109 */     /* NOP */
    /* RST $28 */
    /* 0c:710a */     gb_push16(ctx, 0x710b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710b:
    /* NOP */
    /* 0c:710b */     /* NOP */
    /* RST $18 */
    /* 0c:710c */     gb_push16(ctx, 0x710d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710d:
    /* NOP */
    /* 0c:710d */     /* NOP */
    /* RST $18 */
    /* 0c:710e */     gb_push16(ctx, 0x710f);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_710f:
    /* NOP */
    /* 0c:710f */     /* NOP */
    /* RST $38 */
    /* 0c:7110 */     gb_push16(ctx, 0x7111);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7111:
    /* NOP */
    /* 0c:7111 */     /* NOP */
    /* RST $38 */
    /* 0c:7112 */     gb_push16(ctx, 0x7113);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7113:
    /* NOP */
    /* 0c:7113 */     /* NOP */
    /* RST $38 */
    /* 0c:7114 */     gb_push16(ctx, 0x7115);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7115:
    /* NOP */
    /* 0c:7115 */     /* NOP */
    /* RST $38 */
    /* 0c:7116 */     gb_push16(ctx, 0x7117);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7117:
    /* NOP */
    /* 0c:7117 */     /* NOP */
    /* RST $08 */
    /* 0c:7118 */     gb_push16(ctx, 0x7119);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7119:
    /* NOP */
    /* 0c:7119 */     /* NOP */
    /* ADD HL,SP */
    /* 0c:711a */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 0c:711b */     /* NOP */
    /* RST $38 */
    /* 0c:711c */     gb_push16(ctx, 0x711d);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711d:
    /* NOP */
    /* 0c:711d */     /* NOP */
    /* RST $38 */
    /* 0c:711e */     gb_push16(ctx, 0x711f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711f:
    /* NOP */
    /* 0c:711f */     /* NOP */
    /* EI */
    /* 0c:7120 */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:7121 */     /* NOP */
    /* EI */
    /* 0c:7122 */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:7123 */     /* NOP */
    /* RST $30 */
    /* 0c:7124 */     gb_push16(ctx, 0x7125);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7125:
    /* NOP */
    /* 0c:7125 */     /* NOP */
    /* RST $30 */
    /* 0c:7126 */     gb_push16(ctx, 0x7127);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7127:
    /* NOP */
    /* 0c:7127 */     /* NOP */
    /* RST $38 */
    /* 0c:7128 */     gb_push16(ctx, 0x7129);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7129:
    /* NOP */
    /* 0c:7129 */     /* NOP */
    /* EI */
    /* 0c:712a */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:712b */     /* NOP */
    /* EI */
    /* 0c:712c */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:712d */     /* NOP */
    /* RST $38 */
    /* 0c:712e */     gb_push16(ctx, 0x712f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_712f:
    /* NOP */
    /* 0c:712f */     /* NOP */
    /* RST $38 */
    /* 0c:7130 */     gb_push16(ctx, 0x7131);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7131:
    /* NOP */
    /* 0c:7131 */     /* NOP */
    /* RST $38 */
    /* 0c:7132 */     gb_push16(ctx, 0x7133);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7133:
    /* NOP */
    /* 0c:7133 */     /* NOP */
    /* ADD HL,SP */
    /* 0c:7134 */     gb_add16(ctx, ctx->sp);
    /* NOP */
    /* 0c:7135 */     /* NOP */
    /* RST $08 */
    /* 0c:7136 */     gb_push16(ctx, 0x7137);
    ctx->pc = 0x08;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7137:
    /* NOP */
    /* 0c:7137 */     /* NOP */
    /* RST $38 */
    /* 0c:7138 */     gb_push16(ctx, 0x7139);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7139:
    /* NOP */
    /* 0c:7139 */     /* NOP */
    /* RST $38 */
    /* 0c:713a */     gb_push16(ctx, 0x713b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713b:
    /* NOP */
    /* 0c:713b */     /* NOP */
    /* RST $38 */
    /* 0c:713c */     gb_push16(ctx, 0x713d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713d:
    /* NOP */
    /* 0c:713d */     /* NOP */
    /* RST $38 */
    /* 0c:713e */     gb_push16(ctx, 0x713f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_713f:
    /* NOP */
    /* 0c:713f */     /* NOP */
    /* RST $30 */
    /* 0c:7140 */     gb_push16(ctx, 0x7141);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7141:
    /* NOP */
    /* 0c:7141 */     /* NOP */
    /* RST $30 */
    /* 0c:7142 */     gb_push16(ctx, 0x7143);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7143:
    /* NOP */
    /* 0c:7143 */     /* NOP */
    /* EI */
    /* 0c:7144 */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:7145 */     /* NOP */
    /* EI */
    /* 0c:7146 */     ctx->ime_pending = 1;
    /* NOP */
    /* 0c:7147 */     /* NOP */
    /* RST $38 */
    /* 0c:7148 */     gb_push16(ctx, 0x7149);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7149:
    /* NOP */
    /* 0c:7149 */     /* NOP */
    /* RST $30 */
    /* 0c:714a */     gb_push16(ctx, 0x714b);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714b:
    /* NOP */
    /* 0c:714b */     /* NOP */
    /* RST $30 */
    /* 0c:714c */     gb_push16(ctx, 0x714d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714d:
    /* NOP */
    /* 0c:714d */     /* NOP */
    /* RST $38 */
    /* 0c:714e */     gb_push16(ctx, 0x714f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714f:
    /* NOP */
    /* 0c:714f */     /* NOP */
    /* RST $38 */
    /* 0c:7150 */     gb_push16(ctx, 0x7151);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7151:
    /* NOP */
    /* 0c:7151 */     /* NOP */
    /* RST $38 */
    /* 0c:7152 */     gb_push16(ctx, 0x7153);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7153:
    /* NOP */
    /* 0c:7153 */     /* NOP */
    /* DI */
    /* 0c:7154 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0c:7155 */     /* NOP */
    /* SBC A,H */
    /* 0c:7156 */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0c:7157 */     /* NOP */
    /* RST $38 */
    /* 0c:7158 */     gb_push16(ctx, 0x7159);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7159:
    /* NOP */
    /* 0c:7159 */     /* NOP */
    /* RST $38 */
    /* 0c:715a */     gb_push16(ctx, 0x715b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715b:
    /* NOP */
    /* 0c:715b */     /* NOP */
    /* RST $38 */
    /* 0c:715c */     gb_push16(ctx, 0x715d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715d:
    /* NOP */
    /* 0c:715d */     /* NOP */
    /* RST $38 */
    /* 0c:715e */     gb_push16(ctx, 0x715f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_715f:
    /* NOP */
    /* 0c:715f */     /* NOP */
    /* RST $38 */
    /* 0c:7160 */     gb_push16(ctx, 0x7161);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7161:
    /* NOP */
    /* 0c:7161 */     /* NOP */
    /* RST $28 */
    /* 0c:7162 */     gb_push16(ctx, 0x7163);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7163:
    /* NOP */
    /* 0c:7163 */     /* NOP */
    /* RST $28 */
    /* 0c:7164 */     gb_push16(ctx, 0x7165);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7165:
    /* NOP */
    /* 0c:7165 */     /* NOP */
    /* RST $38 */
    /* 0c:7166 */     gb_push16(ctx, 0x7167);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7167:
    /* NOP */
    /* 0c:7167 */     /* NOP */
    /* RST $18 */
    /* 0c:7168 */     gb_push16(ctx, 0x7169);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7169:
    /* NOP */
    /* 0c:7169 */     /* NOP */
    /* RST $18 */
    /* 0c:716a */     gb_push16(ctx, 0x716b);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716b:
    /* NOP */
    /* 0c:716b */     /* NOP */
    /* RST $28 */
    /* 0c:716c */     gb_push16(ctx, 0x716d);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716d:
    /* NOP */
    /* 0c:716d */     /* NOP */
    /* RST $28 */
    /* 0c:716e */     gb_push16(ctx, 0x716f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_716f:
    /* NOP */
    /* 0c:716f */     /* NOP */
    /* RST $38 */
    /* 0c:7170 */     gb_push16(ctx, 0x7171);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7171:
    /* NOP */
    /* 0c:7171 */     /* NOP */
    /* RST $38 */
    /* 0c:7172 */     gb_push16(ctx, 0x7173);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7173:
    /* NOP */
    /* 0c:7173 */     /* NOP */
    /* RST $38 */
    /* 0c:7174 */     gb_push16(ctx, 0x7175);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7175:
    /* NOP */
    /* 0c:7175 */     /* NOP */
    /* RST $38 */
    /* 0c:7176 */     gb_push16(ctx, 0x7177);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7177:
    /* NOP */
    /* 0c:7177 */     /* NOP */
    /* SBC A,H */
    /* 0c:7178 */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 0c:7179 */     /* NOP */
    /* DI */
    /* 0c:717a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0c:717b */     /* NOP */
    /* RST $38 */
    /* 0c:717c */     gb_push16(ctx, 0x717d);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717d:
    /* NOP */
    /* 0c:717d */     /* NOP */
    /* RST $38 */
    /* 0c:717e */     gb_push16(ctx, 0x717f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_717f:
    /* NOP */
    /* 0c:717f */     /* NOP */
    /* RST $38 */
    /* 0c:7180 */     gb_push16(ctx, 0x7181);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7181:
    /* NOP */
    /* 0c:7181 */     /* NOP */
    ctx->pc = 0x7182;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7182 in bank 12 */
    return;
}

/* Function at 0c:7320 */
void func_0c_7320(GBContext* ctx) {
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
    /* 0c:730f */     /* NOP */
    /* NOP */
    /* 0c:7310 */     /* NOP */
    /* RST $38 */
    /* 0c:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* RET NZ */
    /* 0c:7312 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7313;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7313:
    /* CCF */
    /* 0c:7313 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0c:7314 */     /* NOP */
    /* RST $38 */
    /* 0c:7315 */     gb_push16(ctx, 0x7316);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7316:
    /* NOP */
    /* 0c:7316 */     /* NOP */
    /* RST $38 */
    /* 0c:7317 */     gb_push16(ctx, 0x7318);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7318:
    /* NOP */
    /* 0c:7318 */     /* NOP */
    /* RST $38 */
    /* 0c:7319 */     gb_push16(ctx, 0x731a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731a:
    /* INC BC */
    /* 0c:731a */     ctx->bc++;
    ctx->pc = 0x731b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x731b in bank 12 */
    return;
loc_7320:
    /* ADD A,C */
    /* 0c:7320 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:7321 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:7322 */     /* NOP */
    ctx->pc = 0x7323;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7323:
    /* RST $38 */
    /* 0c:7323 */     gb_push16(ctx, 0x7324);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7324:
    /* NOP */
    /* 0c:7324 */     /* NOP */
    /* RST $38 */
    /* 0c:7325 */     gb_push16(ctx, 0x7326);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7326:
    /* JR -25 */
    /* 0c:7326 */     gb_tick(ctx, 12);
    ctx->pc = 0x730f; return;
}

/* Function at 0c:735a */
void func_0c_735a(GBContext* ctx) {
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
    /* 0c:730f */     /* NOP */
    /* NOP */
    /* 0c:7310 */     /* NOP */
    /* RST $38 */
    /* 0c:7311 */     gb_push16(ctx, 0x7312);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7312:
    /* RET NZ */
    /* 0c:7312 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7313;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7313:
    /* CCF */
    /* 0c:7313 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0c:7314 */     /* NOP */
    /* RST $38 */
    /* 0c:7315 */     gb_push16(ctx, 0x7316);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7316:
    /* NOP */
    /* 0c:7316 */     /* NOP */
    /* RST $38 */
    /* 0c:7317 */     gb_push16(ctx, 0x7318);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7318:
    /* NOP */
    /* 0c:7318 */     /* NOP */
    /* RST $38 */
    /* 0c:7319 */     gb_push16(ctx, 0x731a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_731a:
    /* INC BC */
    /* 0c:731a */     ctx->bc++;
    ctx->pc = 0x731b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x731b in bank 12 */
    return;
loc_7323:
    /* RST $38 */
    /* 0c:7323 */     gb_push16(ctx, 0x7324);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7324:
    /* NOP */
    /* 0c:7324 */     /* NOP */
    /* RST $38 */
    /* 0c:7325 */     gb_push16(ctx, 0x7326);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7326:
    /* JR -25 */
    /* 0c:7326 */     gb_tick(ctx, 12);
    ctx->pc = 0x730f; return;
loc_734d:
    /* NOP */
    /* 0c:734d */     /* NOP */
    /* RST $38 */
    /* 0c:734e */     gb_push16(ctx, 0x734f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_734f:
    /* NOP */
    /* 0c:734f */     /* NOP */
    /* NOP */
    /* 0c:7350 */     /* NOP */
    /* RST $38 */
    /* 0c:7351 */     gb_push16(ctx, 0x7352);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7352:
    /* JR NC,-49 */
    /* 0c:7352 */     if (!ctx->f_c) {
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
    /* 0c:7354 */     /* NOP */
    /* RST $38 */
    /* 0c:7355 */     gb_push16(ctx, 0x7356);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7356:
    /* NOP */
    /* 0c:7356 */     /* NOP */
    /* RST $38 */
    /* 0c:7357 */     gb_push16(ctx, 0x7358);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7358:
    /* NOP */
    /* 0c:7358 */     /* NOP */
    /* RST $38 */
    /* 0c:7359 */     gb_push16(ctx, 0x735a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735a:
    /* INC C */
    /* 0c:735a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 0c:735b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0c:735c */     /* NOP */
    /* RST $38 */
    /* 0c:735d */     gb_push16(ctx, 0x735e);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735e:
    /* NOP */
    /* 0c:735e */     /* NOP */
    /* RST $38 */
    /* 0c:735f */     gb_push16(ctx, 0x7360);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7360:
    /* ADD A,C */
    /* 0c:7360 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:7361 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:7362 */     /* NOP */
    /* RST $38 */
    /* 0c:7363 */     gb_push16(ctx, 0x7364);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7364:
    /* JR -25 */
    /* 0c:7364 */     gb_tick(ctx, 12);
    ctx->pc = 0x734d; return;
}

/* Function at 0c:739a */
void func_0c_739a(GBContext* ctx) {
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
    /* 0c:736b */     gb_push16(ctx, 0x736c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736c:
    /* NOP */
    /* 0c:736c */     /* NOP */
    /* RST $38 */
    /* 0c:736d */     gb_push16(ctx, 0x736e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736e:
    /* ADD A,C */
    /* 0c:736e */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:736f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0c:7370 */     /* NOP */
    /* NOP */
    /* 0c:7371 */     /* NOP */
    /* NOP */
    /* 0c:7372 */     /* NOP */
    /* NOP */
    /* 0c:7373 */     /* NOP */
    /* STOP */
    /* 0c:7374 */     gb_stop(ctx);
    /* LD L,H */
    /* 0c:7376 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:7377 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:7378 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:7379 */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:737a */     ctx->l = ctx->h;
    /* LD L,H */
    /* 0c:737b */     ctx->l = ctx->h;
    /* LD A,H */
    /* 0c:737c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 0c:737d */     ctx->a = ctx->h;
    /* NOP */
    /* 0c:737e */     /* NOP */
    /* NOP */
    /* 0c:737f */     /* NOP */
    /* RST $38 */
    /* 0c:7380 */     gb_push16(ctx, 0x7381);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7381:
    /* NOP */
    /* 0c:7381 */     /* NOP */
    /* DI */
    /* 0c:7382 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0c:7383 */     /* NOP */
    /* RST $38 */
    /* 0c:7384 */     gb_push16(ctx, 0x7385);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7385:
    /* NOP */
    /* 0c:7385 */     /* NOP */
    /* RST $38 */
    /* 0c:7386 */     gb_push16(ctx, 0x7387);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7387:
    /* NOP */
    /* 0c:7387 */     /* NOP */
    /* RST $38 */
    /* 0c:7388 */     gb_push16(ctx, 0x7389);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7389:
    /* NOP */
    /* 0c:7389 */     /* NOP */
    /* RST $08 */
    /* 0c:738a */     gb_push16(ctx, 0x738b);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738b:
    /* NOP */
    /* 0c:738b */     /* NOP */
    /* RST $38 */
    /* 0c:738c */     gb_push16(ctx, 0x738d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738d:
    /* NOP */
    /* 0c:738d */     /* NOP */
    /* RST $38 */
    /* 0c:738e */     gb_push16(ctx, 0x738f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_738f:
    /* NOP */
    /* 0c:738f */     /* NOP */
    /* NOP */
    /* 0c:7390 */     /* NOP */
    /* RST $38 */
    /* 0c:7391 */     gb_push16(ctx, 0x7392);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7392:
    /* INC C */
    /* 0c:7392 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 0c:7393 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0c:7394 */     /* NOP */
    /* RST $38 */
    /* 0c:7395 */     gb_push16(ctx, 0x7396);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7396:
    /* NOP */
    /* 0c:7396 */     /* NOP */
    /* RST $38 */
    /* 0c:7397 */     gb_push16(ctx, 0x7398);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7398:
    /* NOP */
    /* 0c:7398 */     /* NOP */
    /* RST $38 */
    /* 0c:7399 */     gb_push16(ctx, 0x739a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_739a:
    /* JR NC,-49 */
    /* 0c:739a */     if (!ctx->f_c) {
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
    /* 0c:739c */     /* NOP */
    /* RST $38 */
    /* 0c:739d */     gb_push16(ctx, 0x739e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_739e:
    /* NOP */
    /* 0c:739e */     /* NOP */
    /* RST $38 */
    /* 0c:739f */     gb_push16(ctx, 0x73a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_73a0:
    /* ADD A,C */
    /* 0c:73a0 */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0c:73a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0c:73a2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 0c:73a3 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 0c:73a6 */
void func_0c_73a6(GBContext* ctx) {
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
    /* 0c:73a6 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:73a7 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0c:73a8 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:73a9 */     gb_add8(ctx, ctx->c);
    /* LD H,(HL) */
    /* 0c:73aa */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:73ab */     gb_add8(ctx, ctx->c);
    /* INC A */
    /* 0c:73ac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $7e81 */
    /* 0c:73ad */     gb_tick(ctx, 16);
    ctx->pc = 0x7e81; return;
loc_7e81:
    /* RST $38 */
    /* 0c:7e81 */     gb_push16(ctx, 0x7e82);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e82:
    /* ADD A,(HL) */
    /* 0c:7e82 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e83 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e84 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e85 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e86 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e87 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e88 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e89 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8b */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8d */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7e8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7e8f */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:7e90 */     gb_push16(ctx, 0x7e91);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e91:
    /* RST $38 */
    /* 0c:7e91 */     gb_push16(ctx, 0x7e92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e92:
    /* ADD A,B */
    /* 0c:7e92 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e93 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e94 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e95 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7e96 */     gb_add8(ctx, ctx->b);
    /* SBC A,A */
    /* 0c:7e97 */     gb_sbc8(ctx, ctx->a);
    /* SBC A,A */
    /* 0c:7e98 */     gb_sbc8(ctx, ctx->a);
    /* AND B */
    /* 0c:7e99 */     gb_and8(ctx, ctx->b);
    /* SBC A,B */
    /* 0c:7e9a */     gb_sbc8(ctx, ctx->b);
    /* AND A */
    /* 0c:7e9b */     gb_and8(ctx, ctx->a);
    /* SBC A,B */
    /* 0c:7e9c */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7e9d */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 0c:7e9e */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7e9f */     gb_and8(ctx, ctx->h);
    /* RST $38 */
    /* 0c:7ea0 */     gb_push16(ctx, 0x7ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea1:
    /* RST $38 */
    /* 0c:7ea1 */     gb_push16(ctx, 0x7ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea2:
    /* ADD A,(HL) */
    /* 0c:7ea2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7ea3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7ea4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7ea5 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7ea6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD SP,HL */
    /* 0c:7ea7 */     ctx->sp = ctx->hl;
    /* CP $81 */
    /* 0c:7ea8 */     gb_cp8(ctx, 0x81);
    /* ADD A,B */
    /* 0c:7eaa */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 0c:7eab */     gb_cp8(ctx, 0x80);
    /* ADD A,B */
    /* 0c:7ead */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7eae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7eaf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* RST $38 */
    /* 0c:7eb1 */     gb_push16(ctx, 0x7eb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb2:
    /* SBC A,B */
    /* 0c:7eb2 */     gb_sbc8(ctx, ctx->b);
    /* AND H */
    /* 0c:7eb3 */     gb_and8(ctx, ctx->h);
    /* SBC A,B */
    /* 0c:7eb4 */     gb_sbc8(ctx, ctx->b);
    /* AND $98 */
    /* 0c:7eb5 */     gb_and8(ctx, 0x98);
    /* RST $20 */
    /* 0c:7eb7 */     gb_push16(ctx, 0x7eb8);
    ctx->pc = 0x20;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb8:
    /* SBC A,B */
    /* 0c:7eb8 */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 0c:7eb9 */     gb_push16(ctx, 0x7eba);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eba:
    /* SBC A,$81 */
    /* 0c:7eba */     gb_sbc8(ctx, 0x81);
    ctx->pc = 0x7ebc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7ebc in bank 12 */
    return;
}

/* Function at 0c:73e0 */
void func_0c_73e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73e0: goto loc_73e0;
        default: break;
    }

loc_73e0:
    /* CP L */
    /* 0c:73e0 */     gb_cp8(ctx, ctx->l);
    /* LD B,D */
    /* 0c:73e1 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 0c:73e2 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:73e3 */     gb_add8(ctx, ctx->c);
    /* JP $8100 */
    /* 0c:73e4 */     gb_tick(ctx, 16);
    ctx->pc = 0x8100; return;
}

/* Function at 0c:742e */
void func_0c_742e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x742e: goto loc_742e;
        case 0x742f: goto loc_742f;
        default: break;
    }

loc_742e:
    /* RST $28 */
    /* 0c:742e */     gb_push16(ctx, 0x742f);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_742f:
    /* NOP */
    /* 0c:742f */     /* NOP */
    /* ADD A,C */
    /* 0c:7430 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:7431 */     /* NOP */
    /* ADD A,C */
    /* 0c:7432 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:7433 */     /* NOP */
    /* JP $ff00 */
    /* 0c:7434 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 0c:7444 */
void func_0c_7444(GBContext* ctx) {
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
    /* 0c:7444 */     gb_cp8(ctx, 0xff);
    /* LD D,L */
    /* 0c:7446 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 0c:7447 */     gb_push16(ctx, 0x7448);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7448:
    /* XOR D */
    /* 0c:7448 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:7449 */     gb_push16(ctx, 0x744a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744a:
    /* NOP */
    /* 0c:744a */     /* NOP */
    /* RST $38 */
    /* 0c:744b */     gb_push16(ctx, 0x744c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744c:
    /* NOP */
    /* 0c:744c */     /* NOP */
    /* RST $38 */
    /* 0c:744d */     gb_push16(ctx, 0x744e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_744e:
    /* INC A */
    /* 0c:744e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $ffff */
    /* 0c:744f */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 0c:745e */
void func_0c_745e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x745e: goto loc_745e;
        default: break;
    }

loc_745e:
    /* INC B */
    /* 0c:745e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 0c:745f */     ctx->ime_pending = 1;
    /* LD H,(HL) */
    /* 0c:7460 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:7461 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0c:7462 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:7463 */     gb_add8(ctx, ctx->c);
    /* JP $ff00 */
    /* 0c:7464 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 0c:748e */
void func_0c_748e(GBContext* ctx) {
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
    /* 0c:747f */     /* NOP */
    /* RST $38 */
    /* 0c:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* RST $38 */
    /* 0c:7481 */     gb_push16(ctx, 0x7482);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7482:
    /* RST $38 */
    /* 0c:7482 */     gb_push16(ctx, 0x7483);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7483:
    /* RST $38 */
    /* 0c:7483 */     gb_push16(ctx, 0x7484);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7484:
    /* XOR D */
    /* 0c:7484 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:7485 */     gb_push16(ctx, 0x7486);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7486:
    /* LD D,L */
    /* 0c:7486 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 0c:7487 */     gb_push16(ctx, 0x7488);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7488:
    /* AND D */
    /* 0c:7488 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:7489 */     gb_push16(ctx, 0x748a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748a:
    /* NOP */
    /* 0c:748a */     /* NOP */
    /* RST $38 */
    /* 0c:748b */     gb_push16(ctx, 0x748c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748c:
    /* INC A */
    /* 0c:748c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8142 */
    /* 0c:748d */     gb_tick(ctx, 16);
    ctx->pc = 0x8142; return;
loc_748e:
    /* LD B,D */
    /* 0c:748e */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:748f */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0c:7490 */     gb_push16(ctx, 0x7491);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7491:
    /* RST $38 */
    /* 0c:7491 */     gb_push16(ctx, 0x7492);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7492:
    /* RST $38 */
    /* 0c:7492 */     gb_push16(ctx, 0x7493);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7493:
    /* RST $38 */
    /* 0c:7493 */     gb_push16(ctx, 0x7494);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7494:
    /* RST $38 */
    /* 0c:7494 */     gb_push16(ctx, 0x7495);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7495:
    /* RST $38 */
    /* 0c:7495 */     gb_push16(ctx, 0x7496);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7496:
    /* LD A,A */
    /* 0c:7496 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0c:7497 */     gb_push16(ctx, 0x7498);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7498:
    /* XOR D */
    /* 0c:7498 */     gb_xor8(ctx, ctx->d);
    ctx->pc = 0x7499;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7499:
    /* RST $38 */
    /* 0c:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LD D,L */
    /* 0c:749a */     ctx->d = ctx->l;
    /* RST $38 */
    /* 0c:749b */     gb_push16(ctx, 0x749c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749c:
    /* NOP */
    /* 0c:749c */     /* NOP */
    /* RST $38 */
    /* 0c:749d */     gb_push16(ctx, 0x749e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749e:
    /* JR NZ,-33 */
    /* 0c:749e */     if (!ctx->f_z) {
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
    /* 0c:74a0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:74a1 */     /* NOP */
    /* ADD A,C */
    /* 0c:74a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:74a3 */     /* NOP */
    /* JP $ff00 */
    /* 0c:74a4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 0c:74aa */
void func_0c_74aa(GBContext* ctx) {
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
    /* 0c:747f */     /* NOP */
    /* RST $38 */
    /* 0c:7480 */     gb_push16(ctx, 0x7481);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7481:
    /* RST $38 */
    /* 0c:7481 */     gb_push16(ctx, 0x7482);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7482:
    /* RST $38 */
    /* 0c:7482 */     gb_push16(ctx, 0x7483);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7483:
    /* RST $38 */
    /* 0c:7483 */     gb_push16(ctx, 0x7484);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7484:
    /* XOR D */
    /* 0c:7484 */     gb_xor8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:7485 */     gb_push16(ctx, 0x7486);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7486:
    /* LD D,L */
    /* 0c:7486 */     ctx->d = ctx->l;
    /* RST $38 */
    /* 0c:7487 */     gb_push16(ctx, 0x7488);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7488:
    /* AND D */
    /* 0c:7488 */     gb_and8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:7489 */     gb_push16(ctx, 0x748a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748a:
    /* NOP */
    /* 0c:748a */     /* NOP */
    /* RST $38 */
    /* 0c:748b */     gb_push16(ctx, 0x748c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_748c:
    /* INC A */
    /* 0c:748c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8142 */
    /* 0c:748d */     gb_tick(ctx, 16);
    ctx->pc = 0x8142; return;
loc_7499:
    /* RST $38 */
    /* 0c:7499 */     gb_push16(ctx, 0x749a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749a:
    /* LD D,L */
    /* 0c:749a */     ctx->d = ctx->l;
    /* RST $38 */
    /* 0c:749b */     gb_push16(ctx, 0x749c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749c:
    /* NOP */
    /* 0c:749c */     /* NOP */
    /* RST $38 */
    /* 0c:749d */     gb_push16(ctx, 0x749e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_749e:
    /* JR NZ,-33 */
    /* 0c:749e */     if (!ctx->f_z) {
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
    /* 0c:74a0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:74a1 */     /* NOP */
    /* ADD A,C */
    /* 0c:74a2 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0c:74a3 */     /* NOP */
    /* JP $ff00 */
    /* 0c:74a4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
loc_74aa:
    /* RST $20 */
    /* 0c:74aa */     gb_push16(ctx, 0x74ab);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ab:
    /* NOP */
    /* 0c:74ab */     /* NOP */
    /* RST $38 */
    /* 0c:74ac */     gb_push16(ctx, 0x74ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74ad:
    /* NOP */
    /* 0c:74ad */     /* NOP */
    /* RST $38 */
    /* 0c:74ae */     gb_push16(ctx, 0x74af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74af:
    /* NOP */
    /* 0c:74af */     /* NOP */
    /* JR -25 */
    /* 0c:74b0 */     gb_tick(ctx, 12);
    ctx->pc = 0x7499; return;
}

/* Function at 0c:74f0 */
void func_0c_74f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f0: goto loc_74f0;
        default: break;
    }

loc_74f0:
    /* LD H,(HL) */
    /* 0c:74f0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0c:74f1 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0c:74f2 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0c:74f3 */     gb_add8(ctx, ctx->c);
    /* JP $ff00 */
    /* 0c:74f4 */     gb_tick(ctx, 16);
    ctx->pc = 0xff00; return;
}

/* Function at 0c:7642 */
void func_0c_7642(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7642: goto loc_7642;
        case 0x7648: goto loc_7648;
        case 0x7655: goto loc_7655;
        default: break;
    }

loc_7642:
    /* OR B */
    /* 0c:7642 */     gb_or8(ctx, ctx->b);
    /* LDH A,($FF00+$e1) */
    /* 0c:7643 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* LDH ($FF00+$c0),A */
    /* 0c:7645 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 0c:7647 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7648;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7648:
    /* ADD A,C */
    /* 0c:7648 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 0c:7649 */     gb_add8(ctx, ctx->b);
    /* CP E */
    /* 0c:764a */     gb_cp8(ctx, ctx->e);
    /* ADD A,B */
    /* 0c:764b */     gb_add8(ctx, ctx->b);
    /* AND E */
    /* 0c:764c */     gb_and8(ctx, ctx->e);
    /* SBC A,C */
    /* 0c:764d */     gb_sbc8(ctx, ctx->c);
    /* AND E */
    /* 0c:764e */     gb_and8(ctx, ctx->e);
    /* SBC A,C */
    /* 0c:764f */     gb_sbc8(ctx, ctx->c);
    /* CP $ff */
    /* 0c:7650 */     gb_cp8(ctx, 0xff);
    /* DEC C */
    /* 0c:7652 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRCA */
    /* 0c:7653 */     gb_rrca(ctx);
    /* RST $20 */
    /* 0c:7654 */     gb_push16(ctx, 0x7655);
    ctx->pc = 0x20;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7655:
    /* RLCA */
    /* 0c:7655 */     gb_rlca(ctx);
    /* DEC DE */
    /* 0c:7656 */     ctx->de--;
    /* INC BC */
    /* 0c:7657 */     ctx->bc++;
    /* JP HL */
    /* 0c:7658 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 0c:76ac */
void func_0c_76ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76ac: goto loc_76ac;
        default: break;
    }

loc_76ac:
    /* OR A */
    /* 0c:76ac */     gb_or8(ctx, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 0c:76ad */     ctx->a = gb_read8(ctx, 0xffff);
    /* LD A,A */
    /* 0c:76af */     ctx->a = ctx->a;
    /* INC HL */
    /* 0c:76b0 */     ctx->hl++;
    /* PUSH AF */
    /* 0c:76b1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC HL */
    /* 0c:76b2 */     ctx->hl++;
    /* PUSH AF */
    /* 0c:76b3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC BC */
    /* 0c:76b4 */     ctx->bc++;
    /* PUSH AF */
    /* 0c:76b5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DEC C */
    /* 0c:76b6 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JP HL */
    /* 0c:76b7 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
}

/* Function at 0c:7754 */
void func_0c_7754(GBContext* ctx) {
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
    /* 0c:40c3 */     /* NOP */
    /* RST $18 */
    /* 0c:40c4 */     gb_push16(ctx, 0x40c5);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c5:
    /* CCF */
    /* 0c:40c5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),A */
    /* 0c:40c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,SP+-40 */
    /* 0c:40c7 */     gb_ld_hl_sp_n(ctx, -40);
    /* LDH ($FF00+$60),A */
    /* 0c:40c9 */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 0c:40cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:40cc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:40cd */     /* NOP */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_40ce:
    /* RET NZ */
    /* 0c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 0c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 0c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 0c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 0c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 0c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 0c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 0c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 0c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 0c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 0c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 0c:40e0 */     /* NOP */
    /* NOP */
    /* 0c:40e1 */     /* NOP */
    /* NOP */
    /* 0c:40e2 */     /* NOP */
    /* NOP */
    /* 0c:40e3 */     /* NOP */
    /* NOP */
    /* 0c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 0c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 0c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 0c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 0c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 0c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 0c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 0c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 0c:40fa */     /* NOP */
    /* INC A */
    /* 0c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0c:40fc */     /* NOP */
    /* NOP */
    /* 0c:40fd */     /* NOP */
    /* NOP */
    /* 0c:40fe */     /* NOP */
    /* NOP */
    /* 0c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 0c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 0c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 0c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 0c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 0c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 0c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 0c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 0c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 0c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 0c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:410c */     ctx->hl++;
    /* DEC E */
    /* 0c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 0c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 0c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 0c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 0c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 0c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 0c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 0c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 0c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 0c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 0c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 0c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 0c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 0c:411d */     if (ctx->f_c) {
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
    /* 0c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 0c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 0c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 0c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 0c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 0c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 0c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 0c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 12 */
    return;
loc_7754:
    /* PUSH AF */
    /* 0c:7754 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 0c:7755 */     gb_push16(ctx, ctx->de);
    /* RST $30 */
    /* 0c:7756 */     gb_push16(ctx, 0x7757);
    ctx->pc = 0x30;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7757:
    /* PUSH AF */
    /* 0c:7757 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB A */
    /* 0c:7758 */     gb_sub8(ctx, ctx->a);
    /* SUB A */
    /* 0c:7759 */     gb_sub8(ctx, ctx->a);
    /* DAA */
    /* 0c:775a */     gb_daa(ctx);
    /* DEC H */
    /* 0c:775b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JP $40c3 */
    /* 0c:775c */     gb_tick(ctx, 16);
    ctx->pc = 0x40c3; return;
}

/* Function at 0c:77d0 */
void func_0c_77d0(GBContext* ctx) {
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
    /* 0c:40c3 */     /* NOP */
    /* RST $18 */
    /* 0c:40c4 */     gb_push16(ctx, 0x40c5);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c5:
    /* CCF */
    /* 0c:40c5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (HL),A */
    /* 0c:40c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,SP+-40 */
    /* 0c:40c7 */     gb_ld_hl_sp_n(ctx, -40);
    /* LDH ($FF00+$60),A */
    /* 0c:40c9 */     gb_write8(ctx, 0xff60, ctx->a);
    /* ADD A,B */
    /* 0c:40cb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:40cc */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0c:40cd */     /* NOP */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_40ce:
    /* RET NZ */
    /* 0c:40ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* ADD A,B */
    /* 0c:40cf */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$c0),A */
    /* 0c:40d0 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 0c:40d2 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* LD A,($7570) */
    /* 0c:40d4 */     ctx->a = gb_read8(ctx, 0x7570);
    /* LD A,(HL-) */
    /* 0c:40d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:40d7 */     ctx->hl--;
    /* DEC L */
    /* 0c:40d8 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD D,$1d */
    /* 0c:40d9 */     ctx->d = 0x1d;
    /* LD C,$23 */
    /* 0c:40db */     ctx->c = 0x23;
    /* INC E */
    /* 0c:40dd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD E,$00 */
    /* 0c:40de */     ctx->e = 0x00;
    /* NOP */
    /* 0c:40e0 */     /* NOP */
    /* NOP */
    /* 0c:40e1 */     /* NOP */
    /* NOP */
    /* 0c:40e2 */     /* NOP */
    /* NOP */
    /* 0c:40e3 */     /* NOP */
    /* NOP */
    /* 0c:40e4 */     /* NOP */
    /* LD (BC),A */
    /* 0c:40e5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0c:40e6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40e7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40e8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40e9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40eb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 0c:40ef */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 0c:40f0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC E */
    /* 0c:40f1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD E,$21 */
    /* 0c:40f2 */     ctx->e = 0x21;
    /* LD L,$51 */
    /* 0c:40f4 */     ctx->l = 0x51;
    /* LD A,$41 */
    /* 0c:40f6 */     ctx->a = 0x41;
    /* INC A */
    /* 0c:40f8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,D */
    /* 0c:40f9 */     ctx->b = ctx->d;
    /* NOP */
    /* 0c:40fa */     /* NOP */
    /* INC A */
    /* 0c:40fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0c:40fc */     /* NOP */
    /* NOP */
    /* 0c:40fd */     /* NOP */
    /* NOP */
    /* 0c:40fe */     /* NOP */
    /* NOP */
    /* 0c:40ff */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0c:4100 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SBC A,B */
    /* 0c:4102 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 0c:4103 */     ctx->h = ctx->b;
    /* AND (HL) */
    /* 0c:4104 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,B */
    /* 0c:4105 */     ctx->a = ctx->b;
    /* LD E,C */
    /* 0c:4106 */     ctx->e = ctx->c;
    /* LD A,$56 */
    /* 0c:4107 */     ctx->a = 0x56;
    ctx->pc = 0x4109;
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
loc_4109:
    /* CCF */
    /* 0c:4109 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD HL,HL */
    /* 0c:410a */     gb_add16(ctx, ctx->hl);
    /* RRA */
    /* 0c:410b */     gb_rra(ctx);
    /* LD A,(HL+) */
    /* 0c:410c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0c:410c */     ctx->hl++;
    /* DEC E */
    /* 0c:410d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* DEC D */
    /* 0c:410e */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$15 */
    /* 0c:410f */     ctx->c = 0x15;
    /* LD C,$0a */
    /* 0c:4111 */     ctx->c = 0x0a;
    /* RLCA */
    /* 0c:4113 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 0c:4114 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 0c:4115 */     gb_rlca(ctx);
    /* LD A,(BC) */
    /* 0c:4116 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* RLCA */
    /* 0c:4117 */     gb_rlca(ctx);
    /* DEC D */
    /* 0c:4118 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$2b */
    /* 0c:4119 */     ctx->c = 0x2b;
    /* INC E */
    /* 0c:411b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD D,A */
    /* 0c:411c */     ctx->d = ctx->a;
    /* JR C,-81 */
    /* 0c:411d */     if (ctx->f_c) {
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
    /* 0c:411f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD BC,$0200 */
    /* 0c:4120 */     ctx->bc = 0x0200;
    /* LD BC,$0305 */
    /* 0c:4123 */     ctx->bc = 0x0305;
    /* ADC A,D */
    /* 0c:4126 */     gb_adc8(ctx, ctx->d);
    /* RLCA */
    /* 0c:4127 */     gb_rlca(ctx);
    /* LD (HL),L */
    /* 0c:4128 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* ADC A,(HL) */
    /* 0c:4129 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,E */
    /* 0c:412a */     gb_adc8(ctx, ctx->e);
    ctx->pc = 0x412b;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x412b in bank 12 */
    return;
loc_77d0:
    /* RST $30 */
    /* 0c:77d0 */     gb_push16(ctx, 0x77d1);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d1:
    /* DEC D */
    /* 0c:77d1 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* RST $38 */
    /* 0c:77d2 */     gb_push16(ctx, 0x77d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d3:
    /* RST $18 */
    /* 0c:77d3 */     gb_push16(ctx, 0x77d4);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d4:
    /* PUSH AF */
    /* 0c:77d4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH DE */
    /* 0c:77d5 */     gb_push16(ctx, ctx->de);
    /* PUSH AF */
    /* 0c:77d6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* PUSH AF */
    /* 0c:77d7 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SUB L */
    /* 0c:77d8 */     gb_sub8(ctx, ctx->l);
    /* SUB L */
    /* 0c:77d9 */     gb_sub8(ctx, ctx->l);
    /* DAA */
    /* 0c:77da */     gb_daa(ctx);
    /* DEC H */
    /* 0c:77db */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JP $40c3 */
    /* 0c:77dc */     gb_tick(ctx, 16);
    ctx->pc = 0x40c3; return;
}

/* Function at 0c:7864 */
void func_0c_7864(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7864: goto loc_7864;
        case 0x7869: goto loc_7869;
        case 0x7889: goto loc_7889;
        case 0x788b: goto loc_788b;
        default: break;
    }

loc_7864:
    /* CCF */
    /* 0c:7864 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 0c:7865 */     gb_daa(ctx);
    /* LD A,A */
    /* 0c:7866 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 0c:7867 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 0c:7868 */     gb_push16(ctx, 0x7869);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7869:
    /* ADD A,C */
    /* 0c:7869 */     gb_add8(ctx, ctx->c);
    /* LD A,A */
    /* 0c:786a */     ctx->a = ctx->a;
    /* LD B,C */
    /* 0c:786b */     ctx->b = ctx->c;
    /* CCF */
    /* 0c:786c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 0c:786d */     gb_daa(ctx);
    /* INC E */
    /* 0c:786e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC D */
    /* 0c:786f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 0c:7870 */     /* NOP */
    /* NOP */
    /* 0c:7871 */     /* NOP */
    /* NOP */
    /* 0c:7872 */     /* NOP */
    /* NOP */
    /* 0c:7873 */     /* NOP */
    /* NOP */
    /* 0c:7874 */     /* NOP */
    /* NOP */
    /* 0c:7875 */     /* NOP */
    /* NOP */
    /* 0c:7876 */     /* NOP */
    /* NOP */
    /* 0c:7877 */     /* NOP */
    /* NOP */
    /* 0c:7878 */     /* NOP */
    /* NOP */
    /* 0c:7879 */     /* NOP */
    /* NOP */
    /* 0c:787a */     /* NOP */
    /* NOP */
    /* 0c:787b */     /* NOP */
    /* NOP */
    /* 0c:787c */     /* NOP */
    /* NOP */
    /* 0c:787d */     /* NOP */
    /* NOP */
    /* 0c:787e */     /* NOP */
    /* NOP */
    /* 0c:787f */     /* NOP */
    /* LD ($1c08),SP */
    /* 0c:7880 */     gb_write16(ctx, 0x1c08, ctx->sp);
    /* INC D */
    /* 0c:7883 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$22 */
    /* 0c:7884 */     ctx->a = 0x22;
    /* LD A,A */
    /* 0c:7886 */     ctx->a = ctx->a;
    /* LD B,C */
    /* 0c:7887 */     ctx->b = ctx->c;
    /* RST $38 */
    /* 0c:7888 */     gb_push16(ctx, 0x7889);
    ctx->pc = 0x38;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7889:
    /* ADD A,B */
    /* 0c:7889 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:788a */     gb_push16(ctx, 0x788b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_788b:
    goto loc_788b; /* fallthrough */
}

/* Function at 0c:7a9e */
void func_0c_7a9e(GBContext* ctx) {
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
    /* 0c:7a9e */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7a9f */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7aa0 */     gb_push16(ctx, 0x7aa1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa1:
    /* RST $38 */
    /* 0c:7aa1 */     gb_push16(ctx, 0x7aa2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa2:
    /* ADD A,B */
    /* 0c:7aa2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aa8 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7aa9 */     gb_push16(ctx, 0x7aaa);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aaa:
    /* RST $38 */
    /* 0c:7aaa */     gb_push16(ctx, 0x7aab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aab:
    /* ADD A,B */
    /* 0c:7aab */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aac */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7aad */     gb_push16(ctx, 0x7aae);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aae:
    /* ADD A,B */
    /* 0c:7aae */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0c:7aaf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7ab0 */     gb_push16(ctx, 0x7ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ab1:
    /* RST $38 */
    /* 0c:7ab1 */     gb_push16(ctx, 0x7ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ab2:
    /* ADD A,(HL) */
    /* 0c:7ab2 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,C */
    /* 0c:7ab3 */     gb_adc8(ctx, ctx->c);
    /* ADD A,(HL) */
    /* 0c:7ab4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* RET */
    /* 0c:7ab5 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 0c:7ba6 */
void func_0c_7ba6(GBContext* ctx) {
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
    /* 0c:7ba6 */     gb_add8(ctx, ctx->b);
    /* CP $80 */
    /* 0c:7ba7 */     gb_cp8(ctx, 0x80);
    /* RST $38 */
    /* 0c:7ba9 */     gb_push16(ctx, 0x7baa);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7baa:
    /* LD HL,SP+-125 */
    /* 0c:7baa */     gb_ld_hl_sp_n(ctx, -125);
    /* CP $81 */
    /* 0c:7bac */     gb_cp8(ctx, 0x81);
    /* XOR $81 */
    /* 0c:7bae */     gb_xor8(ctx, 0x81);
    /* RST $38 */
    /* 0c:7bb0 */     gb_push16(ctx, 0x7bb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bb1:
    /* RST $38 */
    /* 0c:7bb1 */     gb_push16(ctx, 0x7bb2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bb2:
    /* ADC A,A */
    /* 0c:7bb2 */     gb_adc8(ctx, ctx->a);
    /* SUB B */
    /* 0c:7bb3 */     gb_sub8(ctx, ctx->b);
    /* ADD A,C */
    /* 0c:7bb4 */     gb_add8(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 0c:7bb5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 0c:7bb6 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0c:7bb7 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 0c:7bb8 */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0c:7bb9 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 0c:7bba */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0c:7bbb */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 0c:7bbc */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7bbd */     gb_push16(ctx, 0x7bbe);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bbe:
    /* ADD A,C */
    /* 0c:7bbe */     gb_add8(ctx, ctx->c);
    /* CP $ff */
    /* 0c:7bbf */     gb_cp8(ctx, 0xff);
    /* RST $38 */
    /* 0c:7bc1 */     gb_push16(ctx, 0x7bc2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bc2:
    /* RST $38 */
    /* 0c:7bc2 */     gb_push16(ctx, 0x7bc3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bc3:
    /* ADD A,B */
    /* 0c:7bc3 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 0c:7bc4 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0c:7bc5 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0c:7bc6 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0c:7bc7 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0c:7bc8 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0c:7bc9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0c:7bca */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0c:7bcb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* POP BC */
    /* 0c:7bcc */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0c:7bcd */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 0c:7bce */     gb_push16(ctx, 0x7bcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bcf:
    /* ADD A,B */
    /* 0c:7bcf */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7bd0 */     gb_push16(ctx, 0x7bd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd1:
    /* RST $38 */
    /* 0c:7bd1 */     gb_push16(ctx, 0x7bd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd2:
    /* ADD A,B */
    /* 0c:7bd2 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 0c:7bd3 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 0c:7bd4 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 0c:7bd5 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 0c:7bd6 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0c:7bd7 */     gb_push16(ctx, 0x7bd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd8:
    /* CP (HL) */
    /* 0c:7bd8 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET */
    /* 0c:7bd9 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 0c:7e3e */
void func_0c_7e3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e3e: goto loc_7e3e;
        case 0x7e41: goto loc_7e41;
        case 0x7e42: goto loc_7e42;
        default: break;
    }

loc_7e3e:
    /* CP A */
    /* 0c:7e3e */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 0c:7e3f */     /* NOP */
    /* RST $38 */
    /* 0c:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 0c:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* AND H */
    /* 0c:7e42 */     gb_and8(ctx, ctx->h);
    /* ADD A,B */
    /* 0c:7e43 */     gb_add8(ctx, ctx->b);
    /* XOR H */
    /* 0c:7e44 */     gb_xor8(ctx, ctx->h);
    /* ADD A,B */
    /* 0c:7e45 */     gb_add8(ctx, ctx->b);
    /* RET */
    /* 0c:7e46 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 0cab */
void func_0cab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cab: goto loc_0cab;
        case 0x0cb2: goto loc_0cb2;
        default: break;
    }

loc_0cab:
    /* XOR A */
    /* 0cab */     gb_xor8(ctx, ctx->a);
    /* LD ($c121),A */
    /* 0cac */     gb_write8(ctx, 0xc121, ctx->a);
    /* LD ($c122),A */
    /* 0caf */     gb_write8(ctx, 0xc122, ctx->a);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_0cb2:
    /* XOR A */
    /* 0cb2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c14b),A */
    /* 0cb3 */     gb_write8(ctx, 0xc14b, ctx->a);
    /* LD ($c14a),A */
    /* 0cb6 */     gb_write8(ctx, 0xc14a, ctx->a);
    /* RET */
    /* 0cb9 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 0cae */
void func_0cae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cae: goto loc_0cae;
        case 0x0cb2: goto loc_0cb2;
        default: break;
    }

loc_0cae:
    /* POP BC */
    /* 0cae */     ctx->bc = gb_pop16(ctx);
    /* LD ($c122),A */
    /* 0caf */     gb_write8(ctx, 0xc122, ctx->a);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0cb2:
    /* XOR A */
    /* 0cb2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c14b),A */
    /* 0cb3 */     gb_write8(ctx, 0xc14b, ctx->a);
    /* LD ($c14a),A */
    /* 0cb6 */     gb_write8(ctx, 0xc14a, ctx->a);
    /* RET */
    /* 0cb9 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 0cc3 */
void func_0cc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cc3: goto loc_0cc3;
        case 0x0cc6: goto loc_0cc6;
        case 0x0cc8: goto loc_0cc8;
        case 0x0cd0: goto loc_0cd0;
        case 0x0cd6: goto loc_0cd6;
        case 0x0cdf: goto loc_0cdf;
        case 0x0ce4: goto loc_0ce4;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0cc3:
    /* PUSH AF */
    /* 0cc3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD E,$0f */
    /* 0cc4 */     ctx->e = 0x0f;
    ctx->pc = 0xcc6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cc6:
    /* LD D,$00 */
    /* 0cc6 */     ctx->d = 0x00;
    ctx->pc = 0xcc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0cc8:
    /* LD HL,$c510 */
    /* 0cc8 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0cd0:
    /* DEC E */
    /* 0cd0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 0cd1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0cd2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 0cd4 */     if (!ctx->f_z) {
        ctx->pc = 0xcc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cd6:
    /* LD HL,$c5c0 */
    /* 0cd6 */     ctx->hl = 0xc5c0;
    /* DEC (HL) */
    /* 0cd9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 0cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 0cdb */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 0cdd */     if (!ctx->f_z) {
        ctx->pc = 0xce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0cdf:
    /* LD A,$0f */
    /* 0cdf */     ctx->a = 0x0f;
    /* LD ($c5c0),A */
    /* 0ce1 */     gb_write8(ctx, 0xc5c0, ctx->a);
    ctx->pc = 0xce4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0ce4:
    /* LD A,($c5c0) */
    /* 0ce4 */     ctx->a = gb_read8(ctx, 0xc5c0);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0cc5 */
void func_0cc5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cc5: goto loc_0cc5;
        case 0x0cc6: goto loc_0cc6;
        case 0x0cc8: goto loc_0cc8;
        case 0x0cd0: goto loc_0cd0;
        case 0x0cd6: goto loc_0cd6;
        case 0x0cdf: goto loc_0cdf;
        case 0x0ce4: goto loc_0ce4;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0cc5:
    /* RRCA */
    /* 0cc5 */     gb_rrca(ctx);
    ctx->pc = 0xcc6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0cc6:
    /* LD D,$00 */
    /* 0cc6 */     ctx->d = 0x00;
    ctx->pc = 0xcc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0cc8:
    /* LD HL,$c510 */
    /* 0cc8 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0cd0:
    /* DEC E */
    /* 0cd0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 0cd1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0cd2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 0cd4 */     if (!ctx->f_z) {
        ctx->pc = 0xcc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cd6:
    /* LD HL,$c5c0 */
    /* 0cd6 */     ctx->hl = 0xc5c0;
    /* DEC (HL) */
    /* 0cd9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 0cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 0cdb */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 0cdd */     if (!ctx->f_z) {
        ctx->pc = 0xce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0cdf:
    /* LD A,$0f */
    /* 0cdf */     ctx->a = 0x0f;
    /* LD ($c5c0),A */
    /* 0ce1 */     gb_write8(ctx, 0xc5c0, ctx->a);
    ctx->pc = 0xce4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0ce4:
    /* LD A,($c5c0) */
    /* 0ce4 */     ctx->a = gb_read8(ctx, 0xc5c0);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0cc9 */
void func_0cc9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cc8: goto loc_0cc8;
        case 0x0cc9: goto loc_0cc9;
        case 0x0cd0: goto loc_0cd0;
        case 0x0cd6: goto loc_0cd6;
        case 0x0cdf: goto loc_0cdf;
        case 0x0ce4: goto loc_0ce4;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0cc8:
    /* LD HL,$c510 */
    /* 0cc8 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_0cd0; /* fallthrough */
loc_0cc9:
    /* STOP */
    /* 0cc9 */     gb_stop(ctx);
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0cd0:
    /* DEC E */
    /* 0cd0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 0cd1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0cd2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 0cd4 */     if (!ctx->f_z) {
        ctx->pc = 0xcc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cd6:
    /* LD HL,$c5c0 */
    /* 0cd6 */     ctx->hl = 0xc5c0;
    /* DEC (HL) */
    /* 0cd9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 0cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 0cdb */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 0cdd */     if (!ctx->f_z) {
        ctx->pc = 0xce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0cdf:
    /* LD A,$0f */
    /* 0cdf */     ctx->a = 0x0f;
    /* LD ($c5c0),A */
    /* 0ce1 */     gb_write8(ctx, 0xc5c0, ctx->a);
    ctx->pc = 0xce4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0ce4:
    /* LD A,($c5c0) */
    /* 0ce4 */     ctx->a = gb_read8(ctx, 0xc5c0);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0ce6 */
void func_0ce6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0ce6: goto loc_0ce6;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0ce6:
    /* PUSH BC */
    /* 0ce6 */     gb_push16(ctx, ctx->bc);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0cea */
void func_0cea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cea: goto loc_0cea;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0cea:
    /* STOP */
    /* 0cea */     gb_stop(ctx);
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0cf6 */
void func_0cf6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cf6: goto loc_0cf6;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        default: break;
    }

loc_0cf6:
    /* RST $10 */
    /* 0cf6 */     gb_push16(ctx, 0xcf7);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 0d03 */
void func_0d03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cc3: goto loc_0cc3;
        case 0x0cc6: goto loc_0cc6;
        case 0x0cc8: goto loc_0cc8;
        case 0x0cd0: goto loc_0cd0;
        case 0x0cd6: goto loc_0cd6;
        case 0x0cdf: goto loc_0cdf;
        case 0x0ce4: goto loc_0ce4;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        case 0x0d03: goto loc_0d03;
        case 0x0d08: goto loc_0d08;
        case 0x0d0f: goto loc_0d0f;
        case 0x0d11: goto loc_0d11;
        case 0x0d13: goto loc_0d13;
        case 0x0d17: goto loc_0d17;
        default: break;
    }

loc_0cc3:
    /* PUSH AF */
    /* 0cc3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD E,$0f */
    /* 0cc4 */     ctx->e = 0x0f;
    ctx->pc = 0xcc6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cc6:
    /* LD D,$00 */
    /* 0cc6 */     ctx->d = 0x00;
    ctx->pc = 0xcc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0cc8:
    /* LD HL,$c510 */
    /* 0cc8 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0cd0:
    /* DEC E */
    /* 0cd0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 0cd1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0cd2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 0cd4 */     if (!ctx->f_z) {
        ctx->pc = 0xcc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cd6:
    /* LD HL,$c5c0 */
    /* 0cd6 */     ctx->hl = 0xc5c0;
    /* DEC (HL) */
    /* 0cd9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 0cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 0cdb */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 0cdd */     if (!ctx->f_z) {
        ctx->pc = 0xce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0cdf:
    /* LD A,$0f */
    /* 0cdf */     ctx->a = 0x0f;
    /* LD ($c5c0),A */
    /* 0ce1 */     gb_write8(ctx, 0xc5c0, ctx->a);
    ctx->pc = 0xce4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0ce4:
    /* LD A,($c5c0) */
    /* 0ce4 */     ctx->a = gb_read8(ctx, 0xc5c0);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_0d03:
    /* LD A,($c140) */
    /* 0d03 */     ctx->a = gb_read8(ctx, 0xc140);
    /* SUB $08 */
    /* 0d06 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0xd08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0d08:
    /* LDH ($FF00+$d7),A */
    /* 0d08 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c142) */
    /* 0d0a */     ctx->a = gb_read8(ctx, 0xc142);
    /* SUB $08 */
    /* 0d0d */     gb_sub8(ctx, 0x08);
    ctx->pc = 0xd0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_0d0f:
    /* LDH ($FF00+$d8),A */
    /* 0d0f */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0xd11;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d11:
    /* LD A,$07 */
    /* 0d11 */     ctx->a = 0x07;
    ctx->pc = 0xd13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d13:
    /* LDH ($FF00+$f2),A */
    /* 0d13 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$05 */
    /* 0d15 */     ctx->a = 0x05;
    ctx->pc = 0xd17;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d17:
    /* JP $0cc3 */
    /* 0d17 */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 0d04 */
void func_0d04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0cc3: goto loc_0cc3;
        case 0x0cc6: goto loc_0cc6;
        case 0x0cc8: goto loc_0cc8;
        case 0x0cd0: goto loc_0cd0;
        case 0x0cd6: goto loc_0cd6;
        case 0x0cdf: goto loc_0cdf;
        case 0x0ce4: goto loc_0ce4;
        case 0x0ce8: goto loc_0ce8;
        case 0x0cf7: goto loc_0cf7;
        case 0x0cfa: goto loc_0cfa;
        case 0x0d04: goto loc_0d04;
        case 0x0d08: goto loc_0d08;
        case 0x0d0f: goto loc_0d0f;
        case 0x0d11: goto loc_0d11;
        case 0x0d13: goto loc_0d13;
        case 0x0d17: goto loc_0d17;
        default: break;
    }

loc_0cc3:
    /* PUSH AF */
    /* 0cc3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD E,$0f */
    /* 0cc4 */     ctx->e = 0x0f;
    ctx->pc = 0xcc6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cc6:
    /* LD D,$00 */
    /* 0cc6 */     ctx->d = 0x00;
    ctx->pc = 0xcc8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0cc8:
    /* LD HL,$c510 */
    /* 0cc8 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0ccb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 0ccc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 0ccd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 0cce */     if (ctx->f_z) {
        ctx->pc = 0xce8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xcd0;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0cd0:
    /* DEC E */
    /* 0cd0 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 0cd1 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 0cd2 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-14 */
    /* 0cd4 */     if (!ctx->f_z) {
        ctx->pc = 0xcc8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcd6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0cd6:
    /* LD HL,$c5c0 */
    /* 0cd6 */     ctx->hl = 0xc5c0;
    /* DEC (HL) */
    /* 0cd9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 0cda */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 0cdb */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 0cdd */     if (!ctx->f_z) {
        ctx->pc = 0xce4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xcdf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_0cdf:
    /* LD A,$0f */
    /* 0cdf */     ctx->a = 0x0f;
    /* LD ($c5c0),A */
    /* 0ce1 */     gb_write8(ctx, 0xc5c0, ctx->a);
    ctx->pc = 0xce4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0ce4:
    /* LD A,($c5c0) */
    /* 0ce4 */     ctx->a = gb_read8(ctx, 0xc5c0);
    /* LD E,A */
    /* 0ce7 */     ctx->e = ctx->a;
    ctx->pc = 0xce8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0ce8:
    /* POP AF */
    /* 0ce8 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c510 */
    /* 0ce9 */     ctx->hl = 0xc510;
    /* ADD HL,DE */
    /* 0cec */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0ced */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 0cee */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c540 */
    /* 0cf0 */     ctx->hl = 0xc540;
    /* ADD HL,DE */
    /* 0cf3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cf4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 0cf5 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0xcf7;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_0cf7:
    /* LD HL,$c530 */
    /* 0cf7 */     ctx->hl = 0xc530;
    ctx->pc = 0xcfa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0cfa:
    /* ADD HL,DE */
    /* 0cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 0cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c520 */
    /* 0cfc */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 0cff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 0d00 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* RET */
    /* 0d02 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_0d04:
    /* LD B,B */
    /* 0d04 */     ctx->b = ctx->b;
    /* POP BC */
    /* 0d05 */     ctx->bc = gb_pop16(ctx);
    /* SUB $08 */
    /* 0d06 */     gb_sub8(ctx, 0x08);
    ctx->pc = 0xd08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0d08:
    /* LDH ($FF00+$d7),A */
    /* 0d08 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,($c142) */
    /* 0d0a */     ctx->a = gb_read8(ctx, 0xc142);
    /* SUB $08 */
    /* 0d0d */     gb_sub8(ctx, 0x08);
    ctx->pc = 0xd0f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_0d0f:
    /* LDH ($FF00+$d8),A */
    /* 0d0f */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0xd11;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d11:
    /* LD A,$07 */
    /* 0d11 */     ctx->a = 0x07;
    ctx->pc = 0xd13;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d13:
    /* LDH ($FF00+$f2),A */
    /* 0d13 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$05 */
    /* 0d15 */     ctx->a = 0x05;
    ctx->pc = 0xd17;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d17:
    /* JP $0cc3 */
    /* 0d17 */     gb_tick(ctx, 16);
    ctx->pc = 0x0cc3; return;
}

/* Function at 0d1a */
void func_0d1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0d1a: goto loc_0d1a;
        case 0x0d22: goto loc_0d22;
        case 0x0d25: goto loc_0d25;
        case 0x0d27: goto loc_0d27;
        case 0x0d28: goto loc_0d28;
        case 0x0d31: goto loc_0d31;
        case 0x0d33: goto loc_0d33;
        case 0x0d38: goto loc_0d38;
        case 0x0d3a: goto loc_0d3a;
        case 0x0d3c: goto loc_0d3c;
        case 0x0d3e: goto loc_0d3e;
        case 0x0d40: goto loc_0d40;
        case 0x0d41: goto loc_0d41;
        case 0x0d45: goto loc_0d45;
        case 0x0d46: goto loc_0d46;
        case 0x0d49: goto loc_0d49;
        case 0x0d4f: goto loc_0d4f;
        case 0x0d53: goto loc_0d53;
        case 0x0d55: goto loc_0d55;
        case 0x0d57: goto loc_0d57;
        case 0x0d59: goto loc_0d59;
        case 0x0d5b: goto loc_0d5b;
        case 0x0d5c: goto loc_0d5c;
        case 0x0d61: goto loc_0d61;
        case 0x0d64: goto loc_0d64;
        case 0x0d65: goto loc_0d65;
        case 0x0d78: goto loc_0d78;
        case 0x0d7c: goto loc_0d7c;
        case 0x0d80: goto loc_0d80;
        case 0x0d86: goto loc_0d86;
        case 0x0d87: goto loc_0d87;
        case 0x0d8d: goto loc_0d8d;
        case 0x0da2: goto loc_0da2;
        case 0x0da6: goto loc_0da6;
        case 0x0da7: goto loc_0da7;
        case 0x0dad: goto loc_0dad;
        case 0x0db3: goto loc_0db3;
        case 0x0db9: goto loc_0db9;
        case 0x0dbd: goto loc_0dbd;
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
loc_0d1a:
    /* LD A,$20 */
    /* 0d1a */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 0d1c */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($dba5) */
    /* 0d1f */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0xd22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0d22:
    /* AND A */
    /* 0d22 */     gb_and8(ctx, ctx->a);
    /* JR Z,48 */
    /* 0d23 */     if (ctx->f_z) {
        ctx->pc = 0xd55;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd25;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d25:
    /* LDH A,($FF00+$f6) */
    /* 0d25 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0xd27;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d27:
    /* LD E,A */
    /* 0d27 */     ctx->e = ctx->a;
    ctx->pc = 0xd28;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d28:
    /* LD D,$00 */
    /* 0d28 */     ctx->d = 0x00;
    /* LD HL,$6ebb */
    /* 0d2a */     ctx->hl = 0x6ebb;
    /* LDH A,($FF00+$f7) */
    /* 0d2d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 0d2f */     gb_cp8(ctx, 0xff);
    ctx->pc = 0xd31;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_0d31:
    /* JR NZ,5 */
    /* 0d31 */     if (!ctx->f_z) {
        ctx->pc = 0xd38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d33:
    /* LD HL,$70bb */
    /* 0d33 */     ctx->hl = 0x70bb;
    /* JR 9 */
    /* 0d36 */     gb_tick(ctx, 12);
    ctx->pc = 0x0d41; return;
loc_0d38:
    /* CP $1a */
    /* 0d38 */     gb_cp8(ctx, 0x1a);
    ctx->pc = 0xd3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3a:
    /* JR NC,5 */
    /* 0d3a */     if (!ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xd3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3c:
    /* CP $06 */
    /* 0d3c */     gb_cp8(ctx, 0x06);
    ctx->pc = 0xd3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3e:
    /* JR C,1 */
    /* 0d3e */     if (ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xd40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d40:
    /* INC H */
    /* 0d40 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0xd41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d41:
    /* ADD HL,DE */
    /* 0d41 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$94) */
    /* 0d42 */     ctx->a = gb_read8(ctx, 0xff94);
    /* LD E,A */
    /* 0d44 */     ctx->e = ctx->a;
    ctx->pc = 0xd45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0d45:
    /* LD A,(HL) */
    /* 0d45 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xd46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d46:
    /* CP E */
    /* 0d46 */     gb_cp8(ctx, ctx->e);
    /* JR Z,10 */
    /* 0d47 */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd49;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d49:
    /* LDH ($FF00+$94),A */
    /* 0d49 */     gb_write8(ctx, 0xff94, ctx->a);
    /* CP $ff */
    /* 0d4b */     gb_cp8(ctx, 0xff);
    /* JR Z,4 */
    /* 0d4d */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0d4f:
    /* LD A,$01 */
    /* 0d4f */     ctx->a = 0x01;
    /* LDH ($FF00+$90),A */
    /* 0d51 */     gb_write8(ctx, 0xff90, ctx->a);
    ctx->pc = 0xd53;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d53:
    /* JR 56 */
    /* 0d53 */     gb_tick(ctx, 12);
    ctx->pc = 0x0d8d; return;
loc_0d55:
    /* LDH A,($FF00+$f6) */
    /* 0d55 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0xd57;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d57:
    /* CP $07 */
    /* 0d57 */     gb_cp8(ctx, 0x07);
    ctx->pc = 0xd59;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d59:
    /* JR NZ,1 */
    /* 0d59 */     if (!ctx->f_z) {
        ctx->pc = 0xd5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d5b:
    /* INC A */
    /* 0d5b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0xd5c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d5c:
    /* LD D,A */
    /* 0d5c */     ctx->d = ctx->a;
    /* SRL r */
    /* 0d5d */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 0d5f */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0xd61;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d61:
    /* AND $f8 */
    /* 0d61 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 0d63 */     ctx->e = ctx->a;
    ctx->pc = 0xd64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d64:
    /* LD A,D */
    /* 0d64 */     ctx->a = ctx->d;
    ctx->pc = 0xd65;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d65:
    /* SRL r */
    /* 0d65 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $07 */
    /* 0d67 */     gb_and8(ctx, 0x07);
    /* OR E */
    /* 0d69 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 0d6a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d6b */     ctx->d = 0x00;
    /* LD HL,$6e7b */
    /* 0d6d */     ctx->hl = 0x6e7b;
    /* ADD HL,DE */
    /* 0d70 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$94) */
    /* 0d71 */     ctx->a = gb_read8(ctx, 0xff94);
    /* LD E,A */
    /* 0d73 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 0d74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 0d75 */     gb_cp8(ctx, ctx->e);
    /* JR Z,21 */
    /* 0d76 */     if (ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd78;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_0d78:
    /* CP $0f */
    /* 0d78 */     gb_cp8(ctx, 0x0f);
    /* JR Z,17 */
    /* 0d7a */     if (ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd7c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0d7c:
    /* CP $1a */
    /* 0d7c */     gb_cp8(ctx, 0x1a);
    /* JR NZ,7 */
    /* 0d7e */     if (!ctx->f_z) {
        ctx->pc = 0xd87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd80;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0d80:
    /* LDH A,($FF00+$f6) */
    /* 0d80 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $37 */
    /* 0d82 */     gb_cp8(ctx, 0x37);
    /* JR NZ,7 */
    /* 0d84 */     if (!ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd86;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0d86:
    /* LD A,(HL) */
    /* 0d86 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xd87;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d87:
    /* LDH ($FF00+$94),A */
    /* 0d87 */     gb_write8(ctx, 0xff94, ctx->a);
    /* LD A,$01 */
    /* 0d89 */     ctx->a = 0x01;
    /* LDH ($FF00+$90),A */
    /* 0d8b */     gb_write8(ctx, 0xff90, ctx->a);
    ctx->pc = 0xd8d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0d8d:
    /* XOR A */
    /* 0d8d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0d8e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 0d90 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 0d92 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d93 */     ctx->d = 0x00;
    /* LD HL,$70db */
    /* 0d95 */     ctx->hl = 0x70db;
    /* LD A,($dba5) */
    /* 0d98 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 0d9b */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 0d9c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 0d9e */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 0da0 */     if (!ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xda2;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_0da2:
    /* CP $06 */
    /* 0da2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 0da4 */     if (ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xda6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0da6:
    /* INC D */
    /* 0da6 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xda7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0da7:
    /* ADD HL,DE */
    /* 0da7 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 0da8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 0da9 */     ctx->a = ctx->d;
    /* AND A */
    /* 0daa */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 0dab */     if (ctx->f_z) {
        ctx->pc = 0xdbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dad:
    /* LDH A,($FF00+$f7) */
    /* 0dad */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 0daf */     gb_cp8(ctx, 0x10);
    /* JR NZ,36 */
    /* 0db1 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db3:
    /* LDH A,($FF00+$f6) */
    /* 0db3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 0db5 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,30 */
    /* 0db7 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db9:
    /* LD E,$3d */
    /* 0db9 */     ctx->e = 0x3d;
    /* JR 26 */
    /* 0dbb */     gb_tick(ctx, 12);
    ctx->pc = 0x0dd7; return;
loc_0dbd:
    /* LD A,E */
    /* 0dbd */     ctx->a = ctx->e;
    /* CP $23 */
    /* 0dbe */     gb_cp8(ctx, 0x23);
    /* JR NZ,8 */
    /* 0dc0 */     if (!ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdc2;
    gb_tick(ctx, 20);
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

/* Function at 0d30 */
void func_0d30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0d30: goto loc_0d30;
        case 0x0d31: goto loc_0d31;
        case 0x0d33: goto loc_0d33;
        case 0x0d38: goto loc_0d38;
        case 0x0d3a: goto loc_0d3a;
        case 0x0d3c: goto loc_0d3c;
        case 0x0d3e: goto loc_0d3e;
        case 0x0d40: goto loc_0d40;
        case 0x0d41: goto loc_0d41;
        case 0x0d45: goto loc_0d45;
        case 0x0d46: goto loc_0d46;
        case 0x0d49: goto loc_0d49;
        case 0x0d4f: goto loc_0d4f;
        case 0x0d53: goto loc_0d53;
        case 0x0d8d: goto loc_0d8d;
        case 0x0da2: goto loc_0da2;
        case 0x0da6: goto loc_0da6;
        case 0x0da7: goto loc_0da7;
        case 0x0dad: goto loc_0dad;
        case 0x0db3: goto loc_0db3;
        case 0x0db9: goto loc_0db9;
        case 0x0dbd: goto loc_0dbd;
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
loc_0d30:
    /* RST $38 */
    /* 0d30 */     gb_push16(ctx, 0xd31);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_0d31:
    /* JR NZ,5 */
    /* 0d31 */     if (!ctx->f_z) {
        ctx->pc = 0xd38;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d33:
    /* LD HL,$70bb */
    /* 0d33 */     ctx->hl = 0x70bb;
    /* JR 9 */
    /* 0d36 */     gb_tick(ctx, 12);
    ctx->pc = 0x0d41; return;
loc_0d38:
    /* CP $1a */
    /* 0d38 */     gb_cp8(ctx, 0x1a);
    ctx->pc = 0xd3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3a:
    /* JR NC,5 */
    /* 0d3a */     if (!ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xd3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3c:
    /* CP $06 */
    /* 0d3c */     gb_cp8(ctx, 0x06);
    ctx->pc = 0xd3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3e:
    /* JR C,1 */
    /* 0d3e */     if (ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xd40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d40:
    /* INC H */
    /* 0d40 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0xd41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d41:
    /* ADD HL,DE */
    /* 0d41 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$94) */
    /* 0d42 */     ctx->a = gb_read8(ctx, 0xff94);
    /* LD E,A */
    /* 0d44 */     ctx->e = ctx->a;
    ctx->pc = 0xd45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0d45:
    /* LD A,(HL) */
    /* 0d45 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xd46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d46:
    /* CP E */
    /* 0d46 */     gb_cp8(ctx, ctx->e);
    /* JR Z,10 */
    /* 0d47 */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd49;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d49:
    /* LDH ($FF00+$94),A */
    /* 0d49 */     gb_write8(ctx, 0xff94, ctx->a);
    /* CP $ff */
    /* 0d4b */     gb_cp8(ctx, 0xff);
    /* JR Z,4 */
    /* 0d4d */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0d4f:
    /* LD A,$01 */
    /* 0d4f */     ctx->a = 0x01;
    /* LDH ($FF00+$90),A */
    /* 0d51 */     gb_write8(ctx, 0xff90, ctx->a);
    ctx->pc = 0xd53;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d53:
    /* JR 56 */
    /* 0d53 */     gb_tick(ctx, 12);
    ctx->pc = 0x0d8d; return;
loc_0d8d:
    /* XOR A */
    /* 0d8d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0d8e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 0d90 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 0d92 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d93 */     ctx->d = 0x00;
    /* LD HL,$70db */
    /* 0d95 */     ctx->hl = 0x70db;
    /* LD A,($dba5) */
    /* 0d98 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 0d9b */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 0d9c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 0d9e */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 0da0 */     if (!ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xda2;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_0da2:
    /* CP $06 */
    /* 0da2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 0da4 */     if (ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xda6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0da6:
    /* INC D */
    /* 0da6 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xda7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0da7:
    /* ADD HL,DE */
    /* 0da7 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 0da8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 0da9 */     ctx->a = ctx->d;
    /* AND A */
    /* 0daa */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 0dab */     if (ctx->f_z) {
        ctx->pc = 0xdbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dad:
    /* LDH A,($FF00+$f7) */
    /* 0dad */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 0daf */     gb_cp8(ctx, 0x10);
    /* JR NZ,36 */
    /* 0db1 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db3:
    /* LDH A,($FF00+$f6) */
    /* 0db3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 0db5 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,30 */
    /* 0db7 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db9:
    /* LD E,$3d */
    /* 0db9 */     ctx->e = 0x3d;
    /* JR 26 */
    /* 0dbb */     gb_tick(ctx, 12);
    ctx->pc = 0x0dd7; return;
loc_0dbd:
    /* LD A,E */
    /* 0dbd */     ctx->a = ctx->e;
    /* CP $23 */
    /* 0dbe */     gb_cp8(ctx, 0x23);
    /* JR NZ,8 */
    /* 0dc0 */     if (!ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdc2;
    gb_tick(ctx, 20);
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

/* Function at 0d39 */
void func_0d39(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0d39: goto loc_0d39;
        case 0x0d3a: goto loc_0d3a;
        case 0x0d3c: goto loc_0d3c;
        case 0x0d3e: goto loc_0d3e;
        case 0x0d40: goto loc_0d40;
        case 0x0d41: goto loc_0d41;
        case 0x0d45: goto loc_0d45;
        case 0x0d46: goto loc_0d46;
        case 0x0d49: goto loc_0d49;
        case 0x0d4f: goto loc_0d4f;
        case 0x0d53: goto loc_0d53;
        case 0x0d8d: goto loc_0d8d;
        case 0x0da2: goto loc_0da2;
        case 0x0da6: goto loc_0da6;
        case 0x0da7: goto loc_0da7;
        case 0x0dad: goto loc_0dad;
        case 0x0db3: goto loc_0db3;
        case 0x0db9: goto loc_0db9;
        case 0x0dbd: goto loc_0dbd;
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
loc_0d39:
    /* LD A,(DE) */
    /* 0d39 */     ctx->a = gb_read8(ctx, ctx->de);
    ctx->pc = 0xd3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3a:
    /* JR NC,5 */
    /* 0d3a */     if (!ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xd3c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3c:
    /* CP $06 */
    /* 0d3c */     gb_cp8(ctx, 0x06);
    ctx->pc = 0xd3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d3e:
    /* JR C,1 */
    /* 0d3e */     if (ctx->f_c) {
        ctx->pc = 0xd41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xd40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d40:
    /* INC H */
    /* 0d40 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0xd41;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d41:
    /* ADD HL,DE */
    /* 0d41 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$94) */
    /* 0d42 */     ctx->a = gb_read8(ctx, 0xff94);
    /* LD E,A */
    /* 0d44 */     ctx->e = ctx->a;
    ctx->pc = 0xd45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_0d45:
    /* LD A,(HL) */
    /* 0d45 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xd46;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d46:
    /* CP E */
    /* 0d46 */     gb_cp8(ctx, ctx->e);
    /* JR Z,10 */
    /* 0d47 */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd49;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d49:
    /* LDH ($FF00+$94),A */
    /* 0d49 */     gb_write8(ctx, 0xff94, ctx->a);
    /* CP $ff */
    /* 0d4b */     gb_cp8(ctx, 0xff);
    /* JR Z,4 */
    /* 0d4d */     if (ctx->f_z) {
        ctx->pc = 0xd53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0d4f:
    /* LD A,$01 */
    /* 0d4f */     ctx->a = 0x01;
    /* LDH ($FF00+$90),A */
    /* 0d51 */     gb_write8(ctx, 0xff90, ctx->a);
    ctx->pc = 0xd53;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d53:
    /* JR 56 */
    /* 0d53 */     gb_tick(ctx, 12);
    ctx->pc = 0x0d8d; return;
loc_0d8d:
    /* XOR A */
    /* 0d8d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0d8e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 0d90 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 0d92 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d93 */     ctx->d = 0x00;
    /* LD HL,$70db */
    /* 0d95 */     ctx->hl = 0x70db;
    /* LD A,($dba5) */
    /* 0d98 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 0d9b */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 0d9c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 0d9e */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 0da0 */     if (!ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xda2;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_0da2:
    /* CP $06 */
    /* 0da2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 0da4 */     if (ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xda6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0da6:
    /* INC D */
    /* 0da6 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xda7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0da7:
    /* ADD HL,DE */
    /* 0da7 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 0da8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 0da9 */     ctx->a = ctx->d;
    /* AND A */
    /* 0daa */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 0dab */     if (ctx->f_z) {
        ctx->pc = 0xdbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dad:
    /* LDH A,($FF00+$f7) */
    /* 0dad */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 0daf */     gb_cp8(ctx, 0x10);
    /* JR NZ,36 */
    /* 0db1 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db3:
    /* LDH A,($FF00+$f6) */
    /* 0db3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 0db5 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,30 */
    /* 0db7 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db9:
    /* LD E,$3d */
    /* 0db9 */     ctx->e = 0x3d;
    /* JR 26 */
    /* 0dbb */     gb_tick(ctx, 12);
    ctx->pc = 0x0dd7; return;
loc_0dbd:
    /* LD A,E */
    /* 0dbd */     ctx->a = ctx->e;
    /* CP $23 */
    /* 0dbe */     gb_cp8(ctx, 0x23);
    /* JR NZ,8 */
    /* 0dc0 */     if (!ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdc2;
    gb_tick(ctx, 20);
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

/* Function at 0d56 */
void func_0d56(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x0d56: goto loc_0d56;
        case 0x0d58: goto loc_0d58;
        case 0x0d59: goto loc_0d59;
        case 0x0d5b: goto loc_0d5b;
        case 0x0d5c: goto loc_0d5c;
        case 0x0d61: goto loc_0d61;
        case 0x0d64: goto loc_0d64;
        case 0x0d65: goto loc_0d65;
        case 0x0d78: goto loc_0d78;
        case 0x0d7c: goto loc_0d7c;
        case 0x0d80: goto loc_0d80;
        case 0x0d86: goto loc_0d86;
        case 0x0d87: goto loc_0d87;
        case 0x0d8d: goto loc_0d8d;
        case 0x0da2: goto loc_0da2;
        case 0x0da6: goto loc_0da6;
        case 0x0da7: goto loc_0da7;
        case 0x0dad: goto loc_0dad;
        case 0x0db3: goto loc_0db3;
        case 0x0db9: goto loc_0db9;
        case 0x0dbd: goto loc_0dbd;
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
loc_0d56:
    /* OR $fe */
    /* 0d56 */     gb_or8(ctx, 0xfe);
    ctx->pc = 0xd58;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d58:
    /* RLCA */
    /* 0d58 */     gb_rlca(ctx);
    ctx->pc = 0xd59;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d59:
    /* JR NZ,1 */
    /* 0d59 */     if (!ctx->f_z) {
        ctx->pc = 0xd5c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d5b:
    /* INC A */
    /* 0d5b */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0xd5c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d5c:
    /* LD D,A */
    /* 0d5c */     ctx->d = ctx->a;
    /* SRL r */
    /* 0d5d */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 0d5f */     ctx->a = gb_srl(ctx, ctx->a);
    ctx->pc = 0xd61;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_0d61:
    /* AND $f8 */
    /* 0d61 */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 0d63 */     ctx->e = ctx->a;
    ctx->pc = 0xd64;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_0d64:
    /* LD A,D */
    /* 0d64 */     ctx->a = ctx->d;
    ctx->pc = 0xd65;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0d65:
    /* SRL r */
    /* 0d65 */     ctx->a = gb_srl(ctx, ctx->a);
    /* AND $07 */
    /* 0d67 */     gb_and8(ctx, 0x07);
    /* OR E */
    /* 0d69 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 0d6a */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d6b */     ctx->d = 0x00;
    /* LD HL,$6e7b */
    /* 0d6d */     ctx->hl = 0x6e7b;
    /* ADD HL,DE */
    /* 0d70 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$94) */
    /* 0d71 */     ctx->a = gb_read8(ctx, 0xff94);
    /* LD E,A */
    /* 0d73 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 0d74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 0d75 */     gb_cp8(ctx, ctx->e);
    /* JR Z,21 */
    /* 0d76 */     if (ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd78;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_0d78:
    /* CP $0f */
    /* 0d78 */     gb_cp8(ctx, 0x0f);
    /* JR Z,17 */
    /* 0d7a */     if (ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xd7c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0d7c:
    /* CP $1a */
    /* 0d7c */     gb_cp8(ctx, 0x1a);
    /* JR NZ,7 */
    /* 0d7e */     if (!ctx->f_z) {
        ctx->pc = 0xd87;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd80;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0d80:
    /* LDH A,($FF00+$f6) */
    /* 0d80 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $37 */
    /* 0d82 */     gb_cp8(ctx, 0x37);
    /* JR NZ,7 */
    /* 0d84 */     if (!ctx->f_z) {
        ctx->pc = 0xd8d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xd86;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0d86:
    /* LD A,(HL) */
    /* 0d86 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0xd87;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_0d87:
    /* LDH ($FF00+$94),A */
    /* 0d87 */     gb_write8(ctx, 0xff94, ctx->a);
    /* LD A,$01 */
    /* 0d89 */     ctx->a = 0x01;
    /* LDH ($FF00+$90),A */
    /* 0d8b */     gb_write8(ctx, 0xff90, ctx->a);
    ctx->pc = 0xd8d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0d8d:
    /* XOR A */
    /* 0d8d */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 0d8e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 0d90 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 0d92 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 0d93 */     ctx->d = 0x00;
    /* LD HL,$70db */
    /* 0d95 */     ctx->hl = 0x70db;
    /* LD A,($dba5) */
    /* 0d98 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 0d9b */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 0d9c */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 0d9e */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 0da0 */     if (!ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0xda2;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_0da2:
    /* CP $06 */
    /* 0da2 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 0da4 */     if (ctx->f_c) {
        ctx->pc = 0xda7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0xda6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_0da6:
    /* INC D */
    /* 0da6 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0xda7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_0da7:
    /* ADD HL,DE */
    /* 0da7 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 0da8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD A,D */
    /* 0da9 */     ctx->a = ctx->d;
    /* AND A */
    /* 0daa */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 0dab */     if (ctx->f_z) {
        ctx->pc = 0xdbd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0xdad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_0dad:
    /* LDH A,($FF00+$f7) */
    /* 0dad */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $10 */
    /* 0daf */     gb_cp8(ctx, 0x10);
    /* JR NZ,36 */
    /* 0db1 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db3:
    /* LDH A,($FF00+$f6) */
    /* 0db3 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b5 */
    /* 0db5 */     gb_cp8(ctx, 0xb5);
    /* JR NZ,30 */
    /* 0db7 */     if (!ctx->f_z) {
        ctx->pc = 0xdd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdb9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_0db9:
    /* LD E,$3d */
    /* 0db9 */     ctx->e = 0x3d;
    /* JR 26 */
    /* 0dbb */     gb_tick(ctx, 12);
    ctx->pc = 0x0dd7; return;
loc_0dbd:
    /* LD A,E */
    /* 0dbd */     ctx->a = ctx->e;
    /* CP $23 */
    /* 0dbe */     gb_cp8(ctx, 0x23);
    /* JR NZ,8 */
    /* 0dc0 */     if (!ctx->f_z) {
        ctx->pc = 0xdca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0xdc2;
    gb_tick(ctx, 20);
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

/* Function at 0d:4084 */
void func_0d_4084(GBContext* ctx) {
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
    /* 0d:4084 */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 0d:4085 */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 0d:4086 */     /* NOP */
    /* RST $38 */
    /* 0d:4087 */     gb_push16(ctx, 0x4088);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4088:
    /* NOP */
    /* 0d:4088 */     /* NOP */
    /* RST $38 */
    /* 0d:4089 */     gb_push16(ctx, 0x408a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_408a:
    /* LD B,$ff */
    /* 0d:408a */     ctx->b = 0xff;
    /* LD B,$f9 */
    /* 0d:408c */     ctx->b = 0xf9;
    /* NOP */
    /* 0d:408e */     /* NOP */
    /* RST $38 */
    /* 0d:408f */     gb_push16(ctx, 0x4090);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4090:
    /* RST $38 */
    /* 0d:4090 */     gb_push16(ctx, 0x4091);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4091:
    /* RST $38 */
    /* 0d:4091 */     gb_push16(ctx, 0x4092);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4092:
    /* RST $38 */
    /* 0d:4092 */     gb_push16(ctx, 0x4093);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4093:
    /* RST $38 */
    /* 0d:4093 */     gb_push16(ctx, 0x4094);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4094:
    /* NOP */
    /* 0d:4094 */     /* NOP */
    /* RST $38 */
    /* 0d:4095 */     gb_push16(ctx, 0x4096);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4096:
    /* RET NZ */
    /* 0d:4096 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4097;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4097:
    /* RST $38 */
    /* 0d:4097 */     gb_push16(ctx, 0x4098);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4098:
    /* LD B,$f9 */
    /* 0d:4098 */     ctx->b = 0xf9;
    /* LD SP,HL */
    /* 0d:409a */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 0d:409b */     ctx->b = 0xff;
    /* RST $38 */
    /* 0d:409d */     gb_push16(ctx, 0x409e);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_409e:
    /* JR -1 */
    /* 0d:409e */     gb_tick(ctx, 12);
    ctx->pc = 0x409f; return;
loc_409f:
    /* RST $38 */
    /* 0d:409f */     gb_push16(ctx, 0x40a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40a0:
    /* LD B,B */
    /* 0d:40a0 */     ctx->b = ctx->b;
    /* CCF */
    /* 0d:40a1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,(HL) */
    /* 0d:40a2 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 0d:40a3 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,(HL) */
    /* 0d:40a4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 0d:40a5 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,B */
    /* 0d:40a6 */     ctx->b = ctx->b;
    /* CCF */
    /* 0d:40a7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 0d:40a8 */     ctx->b = ctx->b;
    /* CCF */
    /* 0d:40a9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,B */
    /* 0d:40aa */     ctx->h = ctx->b;
    /* RRA */
    /* 0d:40ab */     gb_rra(ctx);
    /* LD H,B */
    /* 0d:40ac */     ctx->h = ctx->b;
    /* RRA */
    /* 0d:40ad */     gb_rra(ctx);
    /* LD B,B */
    /* 0d:40ae */     ctx->b = ctx->b;
    /* CCF */
    /* 0d:40af */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD H,E */
    /* 0d:40b0 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 0d:40b1 */     gb_push16(ctx, 0x40b2);
    ctx->pc = 0x18;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b2:
    /* LD D,E */
    /* 0d:40b2 */     ctx->d = ctx->e;
    /* RST $28 */
    /* 0d:40b3 */     gb_push16(ctx, 0x40b4);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b4:
    /* LD D,E */
    /* 0d:40b4 */     ctx->d = ctx->e;
    /* RST $28 */
    /* 0d:40b5 */     gb_push16(ctx, 0x40b6);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40b6:
    goto loc_40b6; /* fallthrough */
}

/* Function at 0d:40fe */
void func_0d_40fe(GBContext* ctx) {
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
    /* 0d:40fe */     ctx->l = ctx->a;
    /* RST $18 */
    /* 0d:40ff */     gb_push16(ctx, 0x4100);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4100:
    /* RET NZ */
    /* 0d:4100 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4101;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4101:
    /* RST $38 */
    /* 0d:4101 */     gb_push16(ctx, 0x4102);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4102:
    /* RST $38 */
    /* 0d:4102 */     gb_push16(ctx, 0x4103);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4103:
    /* RST $38 */
    /* 0d:4103 */     gb_push16(ctx, 0x4104);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4104:
    /* LD A,A */
    /* 0d:4104 */     ctx->a = ctx->a;
    /* LDH A,($FF00+$70) */
    /* 0d:4105 */     ctx->a = gb_read8(ctx, 0xff70);
    /* RST $38 */
    /* 0d:4107 */     gb_push16(ctx, 0x4108);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4108:
    /* LD A,B */
    /* 0d:4108 */     ctx->a = ctx->b;
    /* RST $18 */
    /* 0d:4109 */     gb_push16(ctx, 0x410a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410a:
    /* LD L,H */
    /* 0d:410a */     ctx->l = ctx->h;
    /* RST $18 */
    /* 0d:410b */     gb_push16(ctx, 0x410c);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410c:
    /* LD H,A */
    /* 0d:410c */     ctx->h = ctx->a;
    /* RST $18 */
    /* 0d:410d */     gb_push16(ctx, 0x410e);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_410e:
    /* LD H,E */
    /* 0d:410e */     ctx->h = ctx->e;
    /* RST $18 */
    /* 0d:410f */     gb_push16(ctx, 0x4110);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4110:
    /* INC BC */
    /* 0d:4110 */     ctx->bc++;
    /* RST $38 */
    /* 0d:4111 */     gb_push16(ctx, 0x4112);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4112:
    /* RST $38 */
    /* 0d:4112 */     gb_push16(ctx, 0x4113);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4113:
    /* RST $38 */
    /* 0d:4113 */     gb_push16(ctx, 0x4114);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4114:
    /* CP $0f */
    /* 0d:4114 */     gb_cp8(ctx, 0x0f);
    /* LD C,$ff */
    /* 0d:4116 */     ctx->c = 0xff;
    /* LD E,$fb */
    /* 0d:4118 */     ctx->e = 0xfb;
    /* LD (HL),$fb */
    /* 0d:411a */     gb_write8(ctx, ctx->hl, 0xfb);
    /* AND $fb */
    /* 0d:411c */     gb_and8(ctx, 0xfb);
    /* ADD A,$fb */
    /* 0d:411e */     gb_add8(ctx, 0xfb);
    /* LD H,E */
    /* 0d:4120 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 0d:4121 */     gb_push16(ctx, 0x4122);
    ctx->pc = 0x18;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4122:
    /* LD H,E */
    /* 0d:4122 */     ctx->h = ctx->e;
    /* RST $18 */
    /* 0d:4123 */     gb_push16(ctx, 0x4124);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4124:
    /* LD H,(HL) */
    /* 0d:4124 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $18 */
    /* 0d:4125 */     gb_push16(ctx, 0x4126);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4126:
    /* LD L,H */
    /* 0d:4126 */     ctx->l = ctx->h;
    /* RST $18 */
    /* 0d:4127 */     gb_push16(ctx, 0x4128);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4128:
    /* LD A,B */
    /* 0d:4128 */     ctx->a = ctx->b;
    /* RST $18 */
    /* 0d:4129 */     gb_push16(ctx, 0x412a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_412a:
    /* LD A,A */
    /* 0d:412a */     ctx->a = ctx->a;
    /* LDH A,($FF00+$ff) */
    /* 0d:412b */     ctx->a = gb_read8(ctx, 0xffff);
    /* RST $38 */
    /* 0d:412d */     gb_push16(ctx, 0x412e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_412e:
    /* RET NZ */
    /* 0d:412e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x412f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_412f:
    /* RST $38 */
    /* 0d:412f */     gb_push16(ctx, 0x4130);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4130:
    /* ADD A,$fb */
    /* 0d:4130 */     gb_add8(ctx, 0xfb);
    /* ADD A,$fb */
    /* 0d:4132 */     gb_add8(ctx, 0xfb);
    /* LD H,(HL) */
    /* 0d:4134 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* EI */
    /* 0d:4135 */     ctx->ime_pending = 1;
    /* LD (HL),$fb */
    /* 0d:4136 */     gb_write8(ctx, ctx->hl, 0xfb);
    /* LD E,$fb */
    /* 0d:4138 */     ctx->e = 0xfb;
    /* CP $0f */
    /* 0d:413a */     gb_cp8(ctx, 0x0f);
    /* RST $38 */
    /* 0d:413c */     gb_push16(ctx, 0x413d);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_413d:
    /* RST $38 */
    /* 0d:413d */     gb_push16(ctx, 0x413e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_413e:
    /* INC BC */
    /* 0d:413e */     ctx->bc++;
    /* RST $38 */
    /* 0d:413f */     gb_push16(ctx, 0x4140);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4140:
    /* LD H,E */
    /* 0d:4140 */     ctx->h = ctx->e;
    /* LD E,A */
    /* 0d:4141 */     ctx->e = ctx->a;
    /* AND E */
    /* 0d:4142 */     gb_and8(ctx, ctx->e);
    /* RST $18 */
    /* 0d:4143 */     gb_push16(ctx, 0x4144);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4144:
    /* JP $131f */
    /* 0d:4144 */     gb_tick(ctx, 16);
    ctx->pc = 0x131f; return;
}

/* Function at 0d:4147 */
void func_0d_4147(GBContext* ctx) {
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
    /* 0d:4147 */     gb_push16(ctx, 0x4148);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4148:
    /* DEC BC */
    /* 0d:4148 */     ctx->bc--;
    /* RST $30 */
    /* 0d:4149 */     gb_push16(ctx, 0x414a);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414a:
    /* RLCA */
    /* 0d:414a */     gb_rlca(ctx);
    /* EI */
    /* 0d:414b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 0d:414c */     gb_push16(ctx, 0x414d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414d:
    /* RST $38 */
    /* 0d:414d */     gb_push16(ctx, 0x414e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414e:
    /* RST $38 */
    /* 0d:414e */     gb_push16(ctx, 0x414f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_414f:
    /* RST $38 */
    /* 0d:414f */     gb_push16(ctx, 0x4150);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4150:
    /* ADD A,$fa */
    /* 0d:4150 */     gb_add8(ctx, 0xfa);
    /* PUSH BC */
    /* 0d:4152 */     gb_push16(ctx, ctx->bc);
    /* EI */
    /* 0d:4153 */     ctx->ime_pending = 1;
    /* JP $c8f8 */
    /* 0d:4154 */     gb_tick(ctx, 16);
    ctx->pc = 0xc8f8; return;
}

/* Function at 0d:4157 */
void func_0d_4157(GBContext* ctx) {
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
    /* 0d:4157 */     gb_push16(ctx, 0x4158);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4158:
    /* RET NC */
    /* 0d:4158 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4159;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4159:
    /* RST $28 */
    /* 0d:4159 */     gb_push16(ctx, 0x415a);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415a:
    /* LDH ($FF00+$df),A */
    /* 0d:415a */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RST $38 */
    /* 0d:415c */     gb_push16(ctx, 0x415d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415d:
    /* RST $38 */
    /* 0d:415d */     gb_push16(ctx, 0x415e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415e:
    /* RST $38 */
    /* 0d:415e */     gb_push16(ctx, 0x415f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_415f:
    /* RST $38 */
    /* 0d:415f */     gb_push16(ctx, 0x4160);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4160:
    /* RST $38 */
    /* 0d:4160 */     gb_push16(ctx, 0x4161);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4161:
    /* RST $38 */
    /* 0d:4161 */     gb_push16(ctx, 0x4162);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4162:
    /* RST $38 */
    /* 0d:4162 */     gb_push16(ctx, 0x4163);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4163:
    /* RST $38 */
    /* 0d:4163 */     gb_push16(ctx, 0x4164);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4164:
    /* RLCA */
    /* 0d:4164 */     gb_rlca(ctx);
    /* EI */
    /* 0d:4165 */     ctx->ime_pending = 1;
    /* DEC BC */
    /* 0d:4166 */     ctx->bc--;
    /* RST $30 */
    /* 0d:4167 */     gb_push16(ctx, 0x4168);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4168:
    /* INC DE */
    /* 0d:4168 */     ctx->de++;
    /* RST $28 */
    /* 0d:4169 */     gb_push16(ctx, 0x416a);
    ctx->pc = 0x28;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_416a:
    /* JP $a31f */
    /* 0d:416a */     gb_tick(ctx, 16);
    ctx->pc = 0xa31f; return;
}

/* Function at 0d:416d */
void func_0d_416d(GBContext* ctx) {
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
    /* 0d:416d */     gb_push16(ctx, 0x416e);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_416e:
    /* LD H,E */
    /* 0d:416e */     ctx->h = ctx->e;
    /* LD E,A */
    /* 0d:416f */     ctx->e = ctx->a;
    /* RST $38 */
    /* 0d:4170 */     gb_push16(ctx, 0x4171);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4171:
    /* RST $38 */
    /* 0d:4171 */     gb_push16(ctx, 0x4172);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4172:
    /* RST $38 */
    /* 0d:4172 */     gb_push16(ctx, 0x4173);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4173:
    /* RST $38 */
    /* 0d:4173 */     gb_push16(ctx, 0x4174);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4174:
    /* LDH ($FF00+$df),A */
    /* 0d:4174 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RET NC */
    /* 0d:4176 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4177;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4177:
    /* RST $28 */
    /* 0d:4177 */     gb_push16(ctx, 0x4178);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4178:
    /* RET Z */
    /* 0d:4178 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4179;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4179:
    /* RST $30 */
    /* 0d:4179 */     gb_push16(ctx, 0x417a);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_417a:
    /* JP $c5f8 */
    /* 0d:417a */     gb_tick(ctx, 16);
    ctx->pc = 0xc5f8; return;
}

/* Function at 0d:4222 */
void func_0d_4222(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4222: goto loc_4222;
        case 0x4223: goto loc_4223;
        default: break;
    }

loc_4222:
    /* RET NZ */
    /* 0d:4222 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4223;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4223:
    /* CP H */
    /* 0d:4223 */     gb_cp8(ctx, ctx->h);
    /* POP BC */
    /* 0d:4224 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0d:4225 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 0d:4226 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0d:4227 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 0d:4228 */     ctx->bc = gb_pop16(ctx);
    /* CP C */
    /* 0d:4229 */     gb_cp8(ctx, ctx->c);
    /* JP $c3bb */
    /* 0d:422a */     gb_tick(ctx, 16);
    ctx->pc = 0xc3bb; return;
}

/* Function at 0d:422d */
void func_0d_422d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x422d: goto loc_422d;
        case 0x422f: goto loc_422f;
        case 0x4231: goto loc_4231;
        case 0x4232: goto loc_4232;
        default: break;
    }

loc_422d:
    /* CP E */
    /* 0d:422d */     gb_cp8(ctx, ctx->e);
    /* RET NZ */
    /* 0d:422e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x422f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_422f:
    /* CP H */
    /* 0d:422f */     gb_cp8(ctx, ctx->h);
    /* RST $38 */
    /* 0d:4230 */     gb_push16(ctx, 0x4231);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4231:
    /* RST $38 */
    /* 0d:4231 */     gb_push16(ctx, 0x4232);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4232:
    /* INC BC */
    /* 0d:4232 */     ctx->bc++;
    /* DEC A */
    /* 0d:4233 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* ADD A,E */
    /* 0d:4234 */     gb_add8(ctx, ctx->e);
    /* CP L */
    /* 0d:4235 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 0d:4236 */     gb_add8(ctx, ctx->e);
    /* CP L */
    /* 0d:4237 */     gb_cp8(ctx, ctx->l);
    /* ADD A,E */
    /* 0d:4238 */     gb_add8(ctx, ctx->e);
    /* SBC A,L */
    /* 0d:4239 */     gb_sbc8(ctx, ctx->l);
    /* JP $c3dd */
    /* 0d:423a */     gb_tick(ctx, 16);
    ctx->pc = 0xc3dd; return;
}

/* Function at 0d:42c0 */
void func_0d_42c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42c0: goto loc_42c0;
        case 0x42c3: goto loc_42c3;
        case 0x42c5: goto loc_42c5;
        case 0x42c6: goto loc_42c6;
        default: break;
    }

loc_42c0:
    /* ADD A,C */
    /* 0d:42c0 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:42c1 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:42c2 */     gb_push16(ctx, 0x42c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c3:
    /* ADD A,C */
    /* 0d:42c3 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:42c4 */     gb_push16(ctx, 0x42c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c5:
    /* RST $38 */
    /* 0d:42c5 */     gb_push16(ctx, 0x42c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c6:
    /* LD H,(HL) */
    /* 0d:42c6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c366 */
    /* 0d:42c7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc366; return;
}

/* Function at 0d:42f4 */
void func_0d_42f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42f4: goto loc_42f4;
        case 0x42f6: goto loc_42f6;
        default: break;
    }

loc_42f4:
    /* LD A,(HL) */
    /* 0d:42f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $20 */
    /* 0d:42f5 */     gb_push16(ctx, 0x42f6);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42f6:
    /* LD H,(HL) */
    /* 0d:42f6 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c366 */
    /* 0d:42f7 */     gb_tick(ctx, 16);
    ctx->pc = 0xc366; return;
}

/* Function at 0d:42fd */
void func_0d_42fd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42fd: goto loc_42fd;
        case 0x4301: goto loc_4301;
        default: break;
    }

loc_42fd:
    /* ADD A,C */
    /* 0d:42fd */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:42fe */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:42ff */     gb_add8(ctx, ctx->c);
    /* RET NZ */
    /* 0d:4300 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4301;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4301:
    /* CP H */
    /* 0d:4301 */     gb_cp8(ctx, ctx->h);
    /* JP $c3bb */
    /* 0d:4302 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3bb; return;
}

/* Function at 0d:4305 */
void func_0d_4305(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4305: goto loc_4305;
        case 0x430d: goto loc_430d;
        case 0x430f: goto loc_430f;
        case 0x4310: goto loc_4310;
        default: break;
    }

loc_4305:
    /* CP E */
    /* 0d:4305 */     gb_cp8(ctx, ctx->e);
    /* POP BC */
    /* 0d:4306 */     ctx->bc = gb_pop16(ctx);
    /* CP C */
    /* 0d:4307 */     gb_cp8(ctx, ctx->c);
    /* POP BC */
    /* 0d:4308 */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0d:4309 */     gb_cp8(ctx, ctx->l);
    /* POP BC */
    /* 0d:430a */     ctx->bc = gb_pop16(ctx);
    /* CP L */
    /* 0d:430b */     gb_cp8(ctx, ctx->l);
    /* RET NZ */
    /* 0d:430c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x430d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_430d:
    /* CP H */
    /* 0d:430d */     gb_cp8(ctx, ctx->h);
    /* RST $38 */
    /* 0d:430e */     gb_push16(ctx, 0x430f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_430f:
    /* RST $38 */
    /* 0d:430f */     gb_push16(ctx, 0x4310);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4310:
    /* INC BC */
    /* 0d:4310 */     ctx->bc++;
    /* DEC A */
    /* 0d:4311 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $c3dd */
    /* 0d:4312 */     gb_tick(ctx, 16);
    ctx->pc = 0xc3dd; return;
}

/* Function at 0d:4452 */
void func_0d_4452(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4452: goto loc_4452;
        case 0x4461: goto loc_4461;
        case 0x4462: goto loc_4462;
        case 0x4463: goto loc_4463;
        default: break;
    }

loc_4452:
    /* LD (BC),A */
    /* 0d:4452 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 0d:4453 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* POP AF */
    /* 0d:4454 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 0d:4455 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD SP,HL */
    /* 0d:4456 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:4457 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:4458 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:4459 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:445a */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:445b */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:445c */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 0d:445d */     ctx->sp = ctx->hl;
    /* POP AF */
    /* 0d:445e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP AF */
    /* 0d:445f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 0d:4460 */     gb_push16(ctx, 0x4461);
    ctx->pc = 0x38;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4461:
    /* RST $38 */
    /* 0d:4461 */     gb_push16(ctx, 0x4462);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4462:
    /* RET NZ */
    /* 0d:4462 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4463;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4463:
    /* CP A */
    /* 0d:4463 */     gb_cp8(ctx, ctx->a);
    /* POP BC */
    /* 0d:4464 */     ctx->bc = gb_pop16(ctx);
    /* CP (HL) */
    /* 0d:4465 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $c7bc */
    /* 0d:4466 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7bc; return;
}

/* Function at 0d:4482 */
void func_0d_4482(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4482: goto loc_4482;
        case 0x448e: goto loc_448e;
        case 0x448f: goto loc_448f;
        case 0x4490: goto loc_4490;
        case 0x66ff: goto loc_66ff;
        case 0x6703: goto loc_6703;
        case 0x6704: goto loc_6704;
        case 0x6709: goto loc_6709;
        default: break;
    }

loc_4482:
    /* SBC A,A */
    /* 0d:4482 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 0d:4483 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 0d:4484 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 0d:4485 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 0d:4486 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 0d:4487 */     ctx->bc = gb_pop16(ctx);
    /* SBC A,A */
    /* 0d:4488 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 0d:4489 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,C */
    /* 0d:448a */     gb_add8(ctx, ctx->c);
    /* POP BC */
    /* 0d:448b */     ctx->bc = gb_pop16(ctx);
    /* ADD A,C */
    /* 0d:448c */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:448d */     gb_push16(ctx, 0x448e);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448e:
    /* RST $38 */
    /* 0d:448e */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448f:
    /* RST $38 */
    /* 0d:448f */     gb_push16(ctx, 0x4490);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4490:
    /* JP $66ff */
    /* 0d:4490 */     gb_tick(ctx, 16);
    ctx->pc = 0x66ff; return;
loc_66ff:
    /* LD B,B */
    /* 0d:66ff */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 0d:6700 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:6701 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0d:6702 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6703;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6703:
    /* RET NZ */
    /* 0d:6703 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6704;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6704:
    /* AND B */
    /* 0d:6704 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 0d:6705 */     gb_and8(ctx, ctx->b);
    /* SBC A,A */
    /* 0d:6706 */     gb_sbc8(ctx, ctx->a);
    /* SUB A */
    /* 0d:6707 */     gb_sub8(ctx, ctx->a);
    /* RET Z */
    /* 0d:6708 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6709;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6709:
    /* ADC A,B */
    /* 0d:6709 */     gb_adc8(ctx, ctx->b);
    /* ADD SP,-64 */
    /* 0d:670a */     gb_add_sp(ctx, -64);
    /* DI */
    /* 0d:670c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND C */
    /* 0d:670d */     gb_and8(ctx, ctx->c);
    ctx->pc = 0x670e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x670e in bank 13 */
    return;
}

/* Function at 0d:4493 */
void func_0d_4493(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4493: goto loc_4493;
        case 0x44b0: goto loc_44b0;
        case 0x44b2: goto loc_44b2;
        case 0x44bb: goto loc_44bb;
        case 0x44bf: goto loc_44bf;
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
        case 0x452e: goto loc_452e;
        case 0x4544: goto loc_4544;
        case 0x454b: goto loc_454b;
        case 0x454f: goto loc_454f;
        case 0x4550: goto loc_4550;
        default: break;
    }

loc_4493:
    /* LD A,(HL) */
    /* 0d:4493 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0d:4494 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0d:4495 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 24 */
    /* 0d:4496 */     gb_tick(ctx, 12);
    ctx->pc = 0x44b0; return;
loc_44b0:
    /* NOP */
    /* 0d:44b0 */     /* NOP */
    /* RST $38 */
    /* 0d:44b1 */     gb_push16(ctx, 0x44b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b2:
    /* NOP */
    /* 0d:44b2 */     /* NOP */
    /* LD BC,$fd7c */
    /* 0d:44b3 */     ctx->bc = 0xfd7c;
    /* LD B,H */
    /* 0d:44b6 */     ctx->b = ctx->h;
    /* PUSH BC */
    /* 0d:44b7 */     gb_push16(ctx, ctx->bc);
    /* CALL NZ,$c4c5 */
    /* 0d:44b8 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x44bb);
        ctx->pc = 0xc4c5;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44bb;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_44bb:
    /* PUSH BC */
    /* 0d:44bb */     gb_push16(ctx, ctx->bc);
    /* CALL NZ,$c445 */
    /* 0d:44bc */     if (!ctx->f_z) {
        gb_push16(ctx, 0x44bf);
        ctx->pc = 0xc445;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x44bf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44bf:
    /* LD B,L */
    /* 0d:44bf */     ctx->b = ctx->l;
    /* NOP */
    /* 0d:44c0 */     /* NOP */
    /* NOP */
    /* 0d:44c1 */     /* NOP */
    /* NOP */
    /* 0d:44c2 */     /* NOP */
    /* NOP */
    /* 0d:44c3 */     /* NOP */
    /* NOP */
    /* 0d:44c4 */     /* NOP */
    /* NOP */
    /* 0d:44c5 */     /* NOP */
    /* NOP */
    /* 0d:44c6 */     /* NOP */
    /* NOP */
    /* 0d:44c7 */     /* NOP */
    /* NOP */
    /* 0d:44c8 */     /* NOP */
    /* NOP */
    /* 0d:44c9 */     /* NOP */
    /* NOP */
    /* 0d:44ca */     /* NOP */
    /* NOP */
    /* 0d:44cb */     /* NOP */
    /* NOP */
    /* 0d:44cc */     /* NOP */
    /* NOP */
    /* 0d:44cd */     /* NOP */
    /* NOP */
    /* 0d:44ce */     /* NOP */
    /* NOP */
    /* 0d:44cf */     /* NOP */
    /* NOP */
    /* 0d:44d0 */     /* NOP */
    /* NOP */
    /* 0d:44d1 */     /* NOP */
    /* NOP */
    /* 0d:44d2 */     /* NOP */
    /* NOP */
    /* 0d:44d3 */     /* NOP */
    /* NOP */
    /* 0d:44d4 */     /* NOP */
    /* NOP */
    /* 0d:44d5 */     /* NOP */
    /* NOP */
    /* 0d:44d6 */     /* NOP */
    /* NOP */
    /* 0d:44d7 */     /* NOP */
    /* NOP */
    /* 0d:44d8 */     /* NOP */
    /* NOP */
    /* 0d:44d9 */     /* NOP */
    /* NOP */
    /* 0d:44da */     /* NOP */
    /* NOP */
    /* 0d:44db */     /* NOP */
    /* NOP */
    /* 0d:44dc */     /* NOP */
    /* NOP */
    /* 0d:44dd */     /* NOP */
    /* NOP */
    /* 0d:44de */     /* NOP */
    /* NOP */
    /* 0d:44df */     /* NOP */
    /* NOP */
    /* 0d:44e0 */     /* NOP */
    /* NOP */
    /* 0d:44e1 */     /* NOP */
    /* NOP */
    /* 0d:44e2 */     /* NOP */
    /* NOP */
    /* 0d:44e3 */     /* NOP */
    /* NOP */
    /* 0d:44e4 */     /* NOP */
    /* NOP */
    /* 0d:44e5 */     /* NOP */
    /* NOP */
    /* 0d:44e6 */     /* NOP */
    /* NOP */
    /* 0d:44e7 */     /* NOP */
    /* NOP */
    /* 0d:44e8 */     /* NOP */
    /* NOP */
    /* 0d:44e9 */     /* NOP */
    /* NOP */
    /* 0d:44ea */     /* NOP */
    /* NOP */
    /* 0d:44eb */     /* NOP */
    /* NOP */
    /* 0d:44ec */     /* NOP */
    /* NOP */
    /* 0d:44ed */     /* NOP */
    /* NOP */
    /* 0d:44ee */     /* NOP */
    /* NOP */
    /* 0d:44ef */     /* NOP */
    /* NOP */
    /* 0d:44f0 */     /* NOP */
    /* NOP */
    /* 0d:44f1 */     /* NOP */
    /* NOP */
    /* 0d:44f2 */     /* NOP */
    /* NOP */
    /* 0d:44f3 */     /* NOP */
    /* NOP */
    /* 0d:44f4 */     /* NOP */
    /* NOP */
    /* 0d:44f5 */     /* NOP */
    ctx->pc = 0x44f6;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_44f6:
    /* NOP */
    /* 0d:44f6 */     /* NOP */
    /* NOP */
    /* 0d:44f7 */     /* NOP */
    /* NOP */
    /* 0d:44f8 */     /* NOP */
    /* NOP */
    /* 0d:44f9 */     /* NOP */
    /* NOP */
    /* 0d:44fa */     /* NOP */
    /* NOP */
    /* 0d:44fb */     /* NOP */
    /* NOP */
    /* 0d:44fc */     /* NOP */
    /* NOP */
    /* 0d:44fd */     /* NOP */
    /* NOP */
    /* 0d:44fe */     /* NOP */
    /* NOP */
    /* 0d:44ff */     /* NOP */
    /* ADD A,B */
    /* 0d:4500 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4501 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:4502 */     gb_push16(ctx, 0x4503);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4503:
    /* RST $38 */
    /* 0d:4503 */     gb_push16(ctx, 0x4504);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4504:
    /* PUSH DE */
    /* 0d:4504 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 0d:4505 */     gb_sbc8(ctx, ctx->l);
    /* PUSH DE */
    /* 0d:4506 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 0d:4507 */     gb_sbc8(ctx, ctx->l);
    /* CALL NC,$df9c */
    /* 0d:4508 */     if (!ctx->f_c) {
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
    /* 0d:450b */     gb_sbc8(ctx, ctx->a);
    /* RET NZ */
    /* 0d:450c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x450d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_450d:
    /* ADD A,B */
    /* 0d:450d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:450e */     gb_push16(ctx, 0x450f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_450f:
    /* RST $38 */
    /* 0d:450f */     gb_push16(ctx, 0x4510);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4510:
    /* LD BC,$ff01 */
    /* 0d:4510 */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 0d:4513 */     gb_push16(ctx, 0x4514);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4514:
    /* XOR E */
    /* 0d:4514 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 0d:4515 */     gb_cp8(ctx, ctx->c);
    /* XOR E */
    /* 0d:4516 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 0d:4517 */     gb_cp8(ctx, ctx->c);
    /* DEC HL */
    /* 0d:4518 */     ctx->hl--;
    /* ADD HL,SP */
    /* 0d:4519 */     gb_add16(ctx, ctx->sp);
    /* EI */
    /* 0d:451a */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 0d:451b */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 0d:451c */     ctx->bc++;
    /* LD BC,$ffff */
    /* 0d:451d */     ctx->bc = 0xffff;
    /* ADD A,B */
    /* 0d:4520 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4521 */     gb_add8(ctx, ctx->b);
    /* RST $00 */
    /* 0d:4522 */     gb_push16(ctx, 0x4523);
    ctx->pc = 0x00;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4523:
    /* RET NZ */
    /* 0d:4523 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4524;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4524:
    /* LD H,H */
    /* 0d:4524 */     ctx->h = ctx->h;
    /* LDH ($FF00+$34),A */
    /* 0d:4525 */     gb_write8(ctx, 0xff34, ctx->a);
    /* LDH A,($FF00+$36) */
    /* 0d:4527 */     ctx->a = gb_read8(ctx, 0xff36);
    /* LDH A,($FF00+$63) */
    /* 0d:4529 */     ctx->a = gb_read8(ctx, 0xff63);
    /* LDH ($FF00+$c0),A */
    /* 0d:452b */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 0d:452d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x452e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_452e:
    /* ADC A,B */
    /* 0d:452e */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:452f */     gb_add8(ctx, ctx->b);
    /* LD BC,$8b01 */
    /* 0d:4530 */     ctx->bc = 0x8b01;
    /* INC BC */
    /* 0d:4533 */     ctx->bc++;
    /* LD B,(HL) */
    /* 0d:4534 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 0d:4535 */     gb_rlca(ctx);
    /* INC L */
    /* 0d:4536 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RRCA */
    /* 0d:4537 */     gb_rrca(ctx);
    /* LD L,H */
    /* 0d:4538 */     ctx->l = ctx->h;
    /* RRCA */
    /* 0d:4539 */     gb_rrca(ctx);
    /* ADD A,$07 */
    /* 0d:453a */     gb_add8(ctx, 0x07);
    /* INC DE */
    /* 0d:453c */     ctx->de++;
    /* INC BC */
    /* 0d:453d */     ctx->bc++;
    /* LD BC,$8001 */
    /* 0d:453e */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 0d:4541 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4542 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0d:4543 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4544;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4544:
    /* ADD A,B */
    /* 0d:4544 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:4545 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:4546 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4547 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$e284 */
    /* 0d:4548 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x454b);
        ctx->pc = 0xe284;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x454b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_454b:
    /* LD B,D */
    /* 0d:454b */     ctx->b = ctx->d;
    /* CP A */
    /* 0d:454c */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 0d:454d */     gb_and8(ctx, ctx->b);
    /* RST $18 */
    /* 0d:454e */     gb_push16(ctx, 0x454f);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_454f:
    /* RST $38 */
    /* 0d:454f */     gb_push16(ctx, 0x4550);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4550:
    /* LD BC,$0101 */
    /* 0d:4550 */     ctx->bc = 0x0101;
    /* INC BC */
    /* 0d:4553 */     ctx->bc++;
    /* LD BC,$01fd */
    /* 0d:4554 */     ctx->bc = 0x01fd;
    /* LD BC,$2123 */
    /* 0d:4557 */     ctx->bc = 0x2123;
    /* LD B,A */
    /* 0d:455a */     ctx->b = ctx->a;
    /* LD B,D */
    /* 0d:455b */     ctx->b = ctx->d;
    ctx->pc = 0x455c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x455c in bank 13 */
    return;
}

/* Function at 0d:455d */
void func_0d_455d(GBContext* ctx) {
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
        case 0x452e: goto loc_452e;
        case 0x4544: goto loc_4544;
        case 0x454b: goto loc_454b;
        case 0x454f: goto loc_454f;
        case 0x4550: goto loc_4550;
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
    /* 0d:44f6 */     /* NOP */
    /* NOP */
    /* 0d:44f7 */     /* NOP */
    /* NOP */
    /* 0d:44f8 */     /* NOP */
    /* NOP */
    /* 0d:44f9 */     /* NOP */
    /* NOP */
    /* 0d:44fa */     /* NOP */
    /* NOP */
    /* 0d:44fb */     /* NOP */
    /* NOP */
    /* 0d:44fc */     /* NOP */
    /* NOP */
    /* 0d:44fd */     /* NOP */
    /* NOP */
    /* 0d:44fe */     /* NOP */
    /* NOP */
    /* 0d:44ff */     /* NOP */
    /* ADD A,B */
    /* 0d:4500 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4501 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:4502 */     gb_push16(ctx, 0x4503);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4503:
    /* RST $38 */
    /* 0d:4503 */     gb_push16(ctx, 0x4504);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4504:
    /* PUSH DE */
    /* 0d:4504 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 0d:4505 */     gb_sbc8(ctx, ctx->l);
    /* PUSH DE */
    /* 0d:4506 */     gb_push16(ctx, ctx->de);
    /* SBC A,L */
    /* 0d:4507 */     gb_sbc8(ctx, ctx->l);
    /* CALL NC,$df9c */
    /* 0d:4508 */     if (!ctx->f_c) {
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
    /* 0d:450b */     gb_sbc8(ctx, ctx->a);
    /* RET NZ */
    /* 0d:450c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x450d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_450d:
    /* ADD A,B */
    /* 0d:450d */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:450e */     gb_push16(ctx, 0x450f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_450f:
    /* RST $38 */
    /* 0d:450f */     gb_push16(ctx, 0x4510);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4510:
    /* LD BC,$ff01 */
    /* 0d:4510 */     ctx->bc = 0xff01;
    /* RST $38 */
    /* 0d:4513 */     gb_push16(ctx, 0x4514);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4514:
    /* XOR E */
    /* 0d:4514 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 0d:4515 */     gb_cp8(ctx, ctx->c);
    /* XOR E */
    /* 0d:4516 */     gb_xor8(ctx, ctx->e);
    /* CP C */
    /* 0d:4517 */     gb_cp8(ctx, ctx->c);
    /* DEC HL */
    /* 0d:4518 */     ctx->hl--;
    /* ADD HL,SP */
    /* 0d:4519 */     gb_add16(ctx, ctx->sp);
    /* EI */
    /* 0d:451a */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 0d:451b */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 0d:451c */     ctx->bc++;
    /* LD BC,$ffff */
    /* 0d:451d */     ctx->bc = 0xffff;
    /* ADD A,B */
    /* 0d:4520 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4521 */     gb_add8(ctx, ctx->b);
    /* RST $00 */
    /* 0d:4522 */     gb_push16(ctx, 0x4523);
    ctx->pc = 0x00;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4523:
    /* RET NZ */
    /* 0d:4523 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4524;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4524:
    /* LD H,H */
    /* 0d:4524 */     ctx->h = ctx->h;
    /* LDH ($FF00+$34),A */
    /* 0d:4525 */     gb_write8(ctx, 0xff34, ctx->a);
    /* LDH A,($FF00+$36) */
    /* 0d:4527 */     ctx->a = gb_read8(ctx, 0xff36);
    /* LDH A,($FF00+$63) */
    /* 0d:4529 */     ctx->a = gb_read8(ctx, 0xff63);
    /* LDH ($FF00+$c0),A */
    /* 0d:452b */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 0d:452d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x452e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_452e:
    /* ADC A,B */
    /* 0d:452e */     gb_adc8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:452f */     gb_add8(ctx, ctx->b);
    /* LD BC,$8b01 */
    /* 0d:4530 */     ctx->bc = 0x8b01;
    /* INC BC */
    /* 0d:4533 */     ctx->bc++;
    /* LD B,(HL) */
    /* 0d:4534 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RLCA */
    /* 0d:4535 */     gb_rlca(ctx);
    /* INC L */
    /* 0d:4536 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RRCA */
    /* 0d:4537 */     gb_rrca(ctx);
    /* LD L,H */
    /* 0d:4538 */     ctx->l = ctx->h;
    /* RRCA */
    /* 0d:4539 */     gb_rrca(ctx);
    /* ADD A,$07 */
    /* 0d:453a */     gb_add8(ctx, 0x07);
    /* INC DE */
    /* 0d:453c */     ctx->de++;
    /* INC BC */
    /* 0d:453d */     ctx->bc++;
    /* LD BC,$8001 */
    /* 0d:453e */     ctx->bc = 0x8001;
    /* ADD A,B */
    /* 0d:4541 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4542 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0d:4543 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4544;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4544:
    /* ADD A,B */
    /* 0d:4544 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:4545 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:4546 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:4547 */     gb_add8(ctx, ctx->b);
    /* CALL NZ,$e284 */
    /* 0d:4548 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x454b);
        ctx->pc = 0xe284;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x454b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_454b:
    /* LD B,D */
    /* 0d:454b */     ctx->b = ctx->d;
    /* CP A */
    /* 0d:454c */     gb_cp8(ctx, ctx->a);
    /* AND B */
    /* 0d:454d */     gb_and8(ctx, ctx->b);
    /* RST $18 */
    /* 0d:454e */     gb_push16(ctx, 0x454f);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_454f:
    /* RST $38 */
    /* 0d:454f */     gb_push16(ctx, 0x4550);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4550:
    /* LD BC,$0101 */
    /* 0d:4550 */     ctx->bc = 0x0101;
    /* INC BC */
    /* 0d:4553 */     ctx->bc++;
    /* LD BC,$01fd */
    /* 0d:4554 */     ctx->bc = 0x01fd;
    /* LD BC,$2123 */
    /* 0d:4557 */     ctx->bc = 0x2123;
    /* LD B,A */
    /* 0d:455a */     ctx->b = ctx->a;
    /* LD B,D */
    /* 0d:455b */     ctx->b = ctx->d;
    ctx->pc = 0x455c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x455c in bank 13 */
    return;
loc_455d:
    /* DEC B */
    /* 0d:455d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* EI */
    /* 0d:455e */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 0d:455f */     gb_push16(ctx, 0x4560);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4560:
    /* RST $10 */
    /* 0d:4560 */     gb_push16(ctx, 0x4561);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4561:
    /* JR C,-109 */
    /* 0d:4561 */     if (ctx->f_c) {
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
    /* 0d:4563 */     ctx->a = ctx->h;
    /* STOP */
    /* 0d:4564 */     gb_stop(ctx);
    /* JR C,-1 */
    /* 0d:4566 */     if (ctx->f_c) {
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
    /* 0d:4567 */     gb_push16(ctx, 0x4568);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4568:
    /* LD A,H */
    /* 0d:4568 */     ctx->a = ctx->h;
    ctx->pc = 0x4569;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4569 in bank 13 */
    return;
}

/* Function at 0d:4590 */
void func_0d_4590(GBContext* ctx) {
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
    /* 0d:4590 */     ctx->h = ctx->d;
    /* NOP */
    /* 0d:4591 */     /* NOP */
    /* INC A */
    /* 0d:4592 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0d:4593 */     /* NOP */
    /* JR 0 */
    /* 0d:4594 */     gb_tick(ctx, 12);
    ctx->pc = 0x4596; return;
loc_4596:
    /* LD B,B */
    /* 0d:4596 */     ctx->b = ctx->b;
    /* NOP */
    /* 0d:4597 */     /* NOP */
    /* LD A,(DE) */
    /* 0d:4598 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR 60 */
    /* 0d:4599 */     gb_tick(ctx, 12);
    ctx->pc = 0x45d7; return;
loc_45d7:
    /* RST $38 */
    /* 0d:45d7 */     gb_push16(ctx, 0x45d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d8:
    /* NOP */
    /* 0d:45d8 */     /* NOP */
    /* RST $38 */
    /* 0d:45d9 */     gb_push16(ctx, 0x45da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45da:
    /* NOP */
    /* 0d:45da */     /* NOP */
    /* RST $38 */
    /* 0d:45db */     gb_push16(ctx, 0x45dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45dc:
    /* NOP */
    /* 0d:45dc */     /* NOP */
    /* RST $38 */
    /* 0d:45dd */     gb_push16(ctx, 0x45de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45de:
    /* NOP */
    /* 0d:45de */     /* NOP */
    ctx->pc = 0x45df;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45df in bank 13 */
    return;
}

/* Function at 0d:459b */
void func_0d_459b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x459b: goto loc_459b;
        default: break;
    }

loc_459b:
    /* INC A */
    /* 0d:459b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 0d:459c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 0d:459d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3fff */
    /* 0d:459e */     gb_tick(ctx, 16);
    ctx->pc = 0x3fff; return;
}

/* Function at 0d:4632 */
void func_0d_4632(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45d8: goto loc_45d8;
        case 0x45da: goto loc_45da;
        case 0x45dc: goto loc_45dc;
        case 0x45de: goto loc_45de;
        case 0x45f8: goto loc_45f8;
        case 0x45fa: goto loc_45fa;
        case 0x45fc: goto loc_45fc;
        case 0x4618: goto loc_4618;
        case 0x461a: goto loc_461a;
        case 0x461c: goto loc_461c;
        case 0x4632: goto loc_4632;
        case 0x4638: goto loc_4638;
        case 0x463a: goto loc_463a;
        case 0x463c: goto loc_463c;
        case 0x463e: goto loc_463e;
        case 0xff80: goto loc_ff80;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

loc_45d8:
    /* NOP */
    /* 0d:45d8 */     /* NOP */
    /* RST $38 */
    /* 0d:45d9 */     gb_push16(ctx, 0x45da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45da:
    /* NOP */
    /* 0d:45da */     /* NOP */
    /* RST $38 */
    /* 0d:45db */     gb_push16(ctx, 0x45dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45dc:
    /* NOP */
    /* 0d:45dc */     /* NOP */
    /* RST $38 */
    /* 0d:45dd */     gb_push16(ctx, 0x45de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45de:
    /* NOP */
    /* 0d:45de */     /* NOP */
    ctx->pc = 0x45df;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45df in bank 13 */
    return;
loc_45f8:
    /* NOP */
    /* 0d:45f8 */     /* NOP */
    /* NOP */
    /* 0d:45f9 */     /* NOP */
    ctx->pc = 0x45fa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45fa:
    /* NOP */
    /* 0d:45fa */     /* NOP */
    /* NOP */
    /* 0d:45fb */     /* NOP */
    ctx->pc = 0x45fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45fc:
    /* NOP */
    /* 0d:45fc */     /* NOP */
    /* NOP */
    /* 0d:45fd */     /* NOP */
    /* NOP */
    /* 0d:45fe */     /* NOP */
    /* NOP */
    /* 0d:45ff */     /* NOP */
    /* NOP */
    /* 0d:4600 */     /* NOP */
    /* NOP */
    /* 0d:4601 */     /* NOP */
    /* RLCA */
    /* 0d:4602 */     gb_rlca(ctx);
    /* NOP */
    /* 0d:4603 */     /* NOP */
    /* INC B */
    /* 0d:4604 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:4605 */     ctx->bc++;
    /* INC B */
    /* 0d:4606 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:4607 */     ctx->bc++;
    /* INC C */
    /* 0d:4608 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0d:4609 */     ctx->bc++;
    /* LD A,H */
    /* 0d:460a */     ctx->a = ctx->h;
    /* INC BC */
    /* 0d:460b */     ctx->bc++;
    /* LD H,B */
    /* 0d:460c */     ctx->h = ctx->b;
    /* RRA */
    /* 0d:460d */     gb_rra(ctx);
    /* LD C,A */
    /* 0d:460e */     ctx->c = ctx->a;
    /* CCF */
    /* 0d:460f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:4610 */     /* NOP */
    /* NOP */
    /* 0d:4611 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:4612 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD H,B */
    /* 0d:4614 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 0d:4615 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 0d:4616 */     if (!ctx->f_z) {
        ctx->pc = 0x45d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4618;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_4618:
    /* OR B */
    /* 0d:4618 */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 0d:4619 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x461a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_461a:
    /* CP (HL) */
    /* 0d:461a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET NZ */
    /* 0d:461b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x461c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_461c:
    /* ADD A,D */
    /* 0d:461c */     gb_add8(ctx, ctx->d);
    ctx->pc = 0x461d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x461d in bank 13 */
    return;
loc_4632:
    /* LD B,$f8 */
    /* 0d:4632 */     ctx->b = 0xf8;
    /* LD A,$c0 */
    /* 0d:4634 */     ctx->a = 0xc0;
    /* JR NC,-64 */
    /* 0d:4636 */     if (!ctx->f_c) {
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
    /* 0d:4638 */     if (!ctx->f_z) {
        ctx->pc = 0x45fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x463a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_463a:
    /* JR NZ,-64 */
    /* 0d:463a */     if (!ctx->f_z) {
        ctx->pc = 0x45fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x463c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_463c:
    /* LDH ($FF00+$00),A */
    /* 0d:463c */     gb_write8(ctx, 0xff00, ctx->a);
    ctx->pc = 0x463e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_463e:
    /* NOP */
    /* 0d:463e */     /* NOP */
    /* NOP */
    /* 0d:463f */     /* NOP */
    /* LD BC,$0c0f */
    /* 0d:4640 */     ctx->bc = 0x0c0f;
    /* INC BC */
    /* 0d:4643 */     ctx->bc++;
    /* LD C,$01 */
    /* 0d:4644 */     ctx->c = 0x01;
    /* ADC A,(HL) */
    /* 0d:4646 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$8176 */
    /* 0d:4647 */     ctx->bc = 0x8176;
    /* LD A,D */
    /* 0d:464a */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 0d:464b */     gb_add8(ctx, ctx->c);
    /* CP H */
    /* 0d:464c */     gb_cp8(ctx, ctx->h);
    /* JP $ff80 */
    /* 0d:464d */     gb_tick(ctx, 16);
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

/* Function at 0d:4650 */
void func_0d_4650(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4650: goto loc_4650;
        case 0x4654: goto loc_4654;
        default: break;
    }

loc_4650:
    /* ADD A,B */
    /* 0d:4650 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$30) */
    /* 0d:4651 */     ctx->a = gb_read8(ctx, 0xff30);
    /* RET NZ */
    /* 0d:4653 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4654;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4654:
    /* LD (HL),B */
    /* 0d:4654 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0d:4655 */     gb_add8(ctx, ctx->b);
    /* LD (HL),C */
    /* 0d:4656 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD A,B */
    /* 0d:4657 */     gb_add8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 0d:4658 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0d:4659 */     gb_add8(ctx, ctx->c);
    /* LD E,(HL) */
    /* 0d:465a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0d:465b */     gb_add8(ctx, ctx->c);
    /* DEC A */
    /* 0d:465c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff01 */
    /* 0d:465d */     gb_tick(ctx, 16);
    ctx->pc = 0xff01; return;
}

/* Function at 0d:4664 */
void func_0d_4664(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4664: goto loc_4664;
        case 0x4672: goto loc_4672;
        default: break;
    }

loc_4664:
    /* LD A,D */
    /* 0d:4664 */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 0d:4665 */     gb_add8(ctx, ctx->c);
    /* HALT */
    /* 0d:4666 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 0d:4667 */     gb_add8(ctx, ctx->c);
    /* ADC A,(HL) */
    /* 0d:4668 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$010e */
    /* 0d:4669 */     ctx->bc = 0x010e;
    /* INC C */
    /* 0d:466c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 0d:466d */     ctx->bc++;
    /* LD BC,$010f */
    /* 0d:466e */     ctx->bc = 0x010f;
    /* RST $38 */
    /* 0d:4671 */     gb_push16(ctx, 0x4672);
    ctx->pc = 0x38;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4672:
    /* DEC A */
    /* 0d:4672 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $815e */
    /* 0d:4673 */     gb_tick(ctx, 16);
    ctx->pc = 0x815e; return;
}

/* Function at 0d:4676 */
void func_0d_4676(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x463e: goto loc_463e;
        case 0x4676: goto loc_4676;
        case 0x467e: goto loc_467e;
        case 0xff80: goto loc_ff80;
        case 0xff84: goto loc_ff84;
        case 0xff87: goto loc_ff87;
        default: break;
    }

loc_463e:
    /* NOP */
    /* 0d:463e */     /* NOP */
    /* NOP */
    /* 0d:463f */     /* NOP */
    /* LD BC,$0c0f */
    /* 0d:4640 */     ctx->bc = 0x0c0f;
    /* INC BC */
    /* 0d:4643 */     ctx->bc++;
    /* LD C,$01 */
    /* 0d:4644 */     ctx->c = 0x01;
    /* ADC A,(HL) */
    /* 0d:4646 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$8176 */
    /* 0d:4647 */     ctx->bc = 0x8176;
    /* LD A,D */
    /* 0d:464a */     ctx->a = ctx->d;
    /* ADD A,C */
    /* 0d:464b */     gb_add8(ctx, ctx->c);
    /* CP H */
    /* 0d:464c */     gb_cp8(ctx, ctx->h);
    /* JP $ff80 */
    /* 0d:464d */     gb_tick(ctx, 16);
    ctx->pc = 0xff80; return;
loc_4676:
    /* LD L,(HL) */
    /* 0d:4676 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 0d:4677 */     gb_add8(ctx, ctx->c);
    /* LD (HL),C */
    /* 0d:4678 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* ADD A,B */
    /* 0d:4679 */     gb_add8(ctx, ctx->b);
    /* LD (HL),B */
    /* 0d:467a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 0d:467b */     gb_add8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 0d:467c */     if (!ctx->f_c) {
        ctx->pc = 0x463e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x467e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_467e:
    /* ADD A,B */
    /* 0d:467e */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$00) */
    /* 0d:467f */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 0d:4681 */     /* NOP */
    /* LD BC,$c200 */
    /* 0d:4682 */     ctx->bc = 0xc200;
    /* LD BC,$8166 */
    /* 0d:4685 */     ctx->bc = 0x8166;
    /* INC A */
    /* 0d:4688 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c7b8 */
    /* 0d:4689 */     gb_tick(ctx, 16);
    ctx->pc = 0xc7b8; return;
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

/* Function at 0d:4699 */
void func_0d_4699(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4699: goto loc_4699;
        case 0x469b: goto loc_469b;
        default: break;
    }

loc_4699:
    /* INC A */
    /* 0d:4699 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $28 */
    /* 0d:469a */     gb_push16(ctx, 0x469b);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_469b:
    /* INC A */
    /* 0d:469b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $817e */
    /* 0d:469c */     gb_tick(ctx, 16);
    ctx->pc = 0x817e; return;
}

/* Function at 0d:46d9 */
void func_0d_46d9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46d9: goto loc_46d9;
        case 0x46de: goto loc_46de;
        default: break;
    }

loc_46d9:
    /* INC A */
    /* 0d:46d9 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP L */
    /* 0d:46da */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0d:46db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:46dc */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0d:46dd */     gb_push16(ctx, 0x46de);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_46de:
    /* JP $dfff */
    /* 0d:46de */     gb_tick(ctx, 16);
    ctx->pc = 0xdfff; return;
}

/* Function at 0d:478f */
void func_0d_478f(GBContext* ctx) {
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
    /* 0d:478f */     gb_push16(ctx, 0x4790);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4790:
    /* SUB B */
    /* 0d:4790 */     gb_sub8(ctx, ctx->b);
    /* RST $28 */
    /* 0d:4791 */     gb_push16(ctx, 0x4792);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4792:
    /* OR B */
    /* 0d:4792 */     gb_or8(ctx, ctx->b);
    /* RST $08 */
    /* 0d:4793 */     gb_push16(ctx, 0x4794);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4794:
    /* CP B */
    /* 0d:4794 */     gb_cp8(ctx, ctx->b);
    /* RST $00 */
    /* 0d:4795 */     gb_push16(ctx, 0x4796);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4796:
    /* INC A */
    /* 0d:4796 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $8166 */
    /* 0d:4797 */     gb_tick(ctx, 16);
    ctx->pc = 0x8166; return;
}

/* Function at 0d:47b1 */
void func_0d_47b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x477a: goto loc_477a;
        case 0x4780: goto loc_4780;
        case 0x4782: goto loc_4782;
        case 0x479c: goto loc_479c;
        case 0x47a6: goto loc_47a6;
        case 0x47ac: goto loc_47ac;
        case 0x47b1: goto loc_47b1;
        case 0x47ba: goto loc_47ba;
        default: break;
    }

loc_477a:
    /* LD L,(HL) */
    /* 0d:477a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),E */
    /* 0d:477b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CP $7f */
    /* 0d:477c */     gb_cp8(ctx, 0x7f);
    /* ADD A,C */
    /* 0d:477e */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:477f */     gb_push16(ctx, 0x4780);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4780:
    /* ADD A,C */
    /* 0d:4780 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:4781 */     gb_push16(ctx, 0x4782);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4782:
    /* JP $ef7e */
    /* 0d:4782 */     gb_tick(ctx, 16);
    ctx->pc = 0xef7e; return;
loc_479c:
    /* LD BC,$0000 */
    /* 0d:479c */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:479f */     /* NOP */
    /* SBC A,A */
    /* 0d:47a0 */     gb_sbc8(ctx, ctx->a);
    /* POP HL */
    /* 0d:47a1 */     ctx->hl = gb_pop16(ctx);
    /* ADC A,$f3 */
    /* 0d:47a2 */     gb_adc8(ctx, 0xf3);
    /* LD H,H */
    /* 0d:47a4 */     ctx->h = ctx->h;
    /* RST $38 */
    /* 0d:47a5 */     gb_push16(ctx, 0x47a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47a6:
    /* CP B */
    /* 0d:47a6 */     gb_cp8(ctx, ctx->b);
    /* LD A,A */
    /* 0d:47a7 */     ctx->a = ctx->a;
    /* CP H */
    /* 0d:47a8 */     gb_cp8(ctx, ctx->h);
    /* LD A,A */
    /* 0d:47a9 */     ctx->a = ctx->a;
    /* LD H,H */
    /* 0d:47aa */     ctx->h = ctx->h;
    /* RST $38 */
    /* 0d:47ab */     gb_push16(ctx, 0x47ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47ac:
    /* ADC A,$f3 */
    /* 0d:47ac */     gb_adc8(ctx, 0xf3);
    /* ADC A,A */
    /* 0d:47ae */     gb_adc8(ctx, ctx->a);
    /* POP AF */
    /* 0d:47af */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x47b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x47b0 in bank 13 */
    return;
loc_47b1:
    /* LD HL,SP+12 */
    /* 0d:47b1 */     gb_ld_hl_sp_n(ctx, 12);
    /* LDH A,($FF00+$78) */
    /* 0d:47b3 */     ctx->a = gb_read8(ctx, 0xff78);
    /* ADD A,B */
    /* 0d:47b5 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$00) */
    /* 0d:47b6 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR NC,-64 */
    /* 0d:47b8 */     if (!ctx->f_c) {
        ctx->pc = 0x477a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47ba;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_47ba:
    /* JR -32 */
    /* 0d:47ba */     gb_tick(ctx, 12);
    ctx->pc = 0x479c; return;
}

/* Function at 0d:4a38 */
void func_0d_4a38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a38: goto loc_4a38;
        case 0x4a49: goto loc_4a49;
        default: break;
    }

loc_4a38:
    /* LD E,H */
    /* 0d:4a38 */     ctx->e = ctx->h;
    /* CP (HL) */
    /* 0d:4a39 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR (HL) */
    /* 0d:4a3a */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,(HL) */
    /* 0d:4a3b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* OR $0e */
    /* 0d:4a3c */     gb_or8(ctx, 0x0e);
    /* NOP */
    /* 0d:4a3e */     /* NOP */
    /* NOP */
    /* 0d:4a3f */     /* NOP */
    /* JR 7 */
    /* 0d:4a40 */     gb_tick(ctx, 12);
    ctx->pc = 0x4a49; return;
loc_4a49:
    /* LD B,E */
    /* 0d:4a49 */     ctx->b = ctx->e;
    /* LD B,B */
    /* 0d:4a4a */     ctx->b = ctx->b;
    /* OR C */
    /* 0d:4a4b */     gb_or8(ctx, ctx->c);
    /* NOP */
    /* 0d:4a4c */     /* NOP */
    /* LD HL,SP+0 */
    /* 0d:4a4d */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x4a4f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4a4f in bank 13 */
    return;
}

/* Function at 0d:4a63 */
void func_0d_4a63(GBContext* ctx) {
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
    /* 0d:4a63 */     gb_ld_hl_sp_n(ctx, 64);
    /* OR C */
    /* 0d:4a65 */     gb_or8(ctx, ctx->c);
    /* AND B */
    /* 0d:4a66 */     gb_and8(ctx, ctx->b);
    /* LD B,E */
    /* 0d:4a67 */     ctx->b = ctx->e;
    /* RET NZ */
    /* 0d:4a68 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a69;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4a69:
    /* RLCA */
    /* 0d:4a69 */     gb_rlca(ctx);
    /* LD ($1007),SP */
    /* 0d:4a6a */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 0d:4a6d */     gb_rrca(ctx);
    /* JR 7 */
    /* 0d:4a6e */     gb_tick(ctx, 12);
    ctx->pc = 0x4a77; return;
loc_4a77:
    /* JP NZ,$e003 */
    /* 0d:4a77 */     if (!ctx->f_z) {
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
    /* 0d:4a7a */     gb_stop(ctx);
    /* LD ($18f0),SP */
    /* 0d:4a7c */     gb_write16(ctx, 0x18f0, ctx->sp);
    /* LDH ($FF00+$00),A */
    /* 0d:4a7f */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0d:4a81 */     /* NOP */
    /* SBC A,C */
    /* 0d:4a82 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 0d:4a83 */     /* NOP */
    /* CP $01 */
    /* 0d:4a84 */     gb_cp8(ctx, 0x01);
    /* LD E,E */
    /* 0d:4a86 */     ctx->e = ctx->e;
    /* AND H */
    /* 0d:4a87 */     gb_and8(ctx, ctx->h);
    /* ADD A,H */
    /* 0d:4a88 */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 0d:4a89 */     ctx->a = ctx->e;
    /* NOP */
    /* 0d:4a8a */     /* NOP */
    /* RST $38 */
    /* 0d:4a8b */     gb_push16(ctx, 0x4a8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8c:
    /* STOP */
    /* 0d:4a8c */     gb_stop(ctx);
    /* LD (BC),A */
    /* 0d:4a8e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 0d:4a8f */     gb_push16(ctx, 0x4a90);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a90:
    /* RST $38 */
    /* 0d:4a90 */     gb_push16(ctx, 0x4a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a91:
    /* RST $38 */
    /* 0d:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* RST $38 */
    /* 0d:4a92 */     gb_push16(ctx, 0x4a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a93:
    /* RST $38 */
    /* 0d:4a93 */     gb_push16(ctx, 0x4a94);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a94:
    /* XOR $ff */
    /* 0d:4a94 */     gb_xor8(ctx, 0xff);
    /* LD A,L */
    /* 0d:4a96 */     ctx->a = ctx->l;
    /* RST $38 */
    /* 0d:4a97 */     gb_push16(ctx, 0x4a98);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a98:
    /* RST $10 */
    /* 0d:4a98 */     gb_push16(ctx, 0x4a99);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a99:
    /* RST $38 */
    /* 0d:4a99 */     gb_push16(ctx, 0x4a9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9a:
    /* LD B,H */
    /* 0d:4a9a */     ctx->b = ctx->h;
    /* RST $38 */
    /* 0d:4a9b */     gb_push16(ctx, 0x4a9c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a9c:
    /* LD DE,$40ff */
    /* 0d:4a9c */     ctx->de = 0x40ff;
    /* RST $38 */
    /* 0d:4a9f */     gb_push16(ctx, 0x4aa0);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa0:
    /* LD D,B */
    /* 0d:4aa0 */     ctx->d = ctx->b;
    /* CPL */
    /* 0d:4aa1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD SP,$280f */
    /* 0d:4aa2 */     ctx->sp = 0x280f;
    /* RLA */
    /* 0d:4aa5 */     gb_rla(ctx);
    /* LD (HL),B */
    /* 0d:4aa6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRCA */
    /* 0d:4aa7 */     gb_rrca(ctx);
    /* LD (HL),D */
    /* 0d:4aa8 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RRCA */
    /* 0d:4aa9 */     gb_rrca(ctx);
    /* JR NZ,31 */
    /* 0d:4aaa */     if (!ctx->f_z) {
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
    /* 0d:4aac */     if (!ctx->f_c) {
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
    /* 0d:4aae */     ctx->l = ctx->b;
    /* RLA */
    /* 0d:4aaf */     gb_rla(ctx);
    /* RLA */
    /* 0d:4ab0 */     gb_rla(ctx);
    /* RST $38 */
    /* 0d:4ab1 */     gb_push16(ctx, 0x4ab2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab2:
    /* CP A */
    /* 0d:4ab2 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:4ab3 */     gb_push16(ctx, 0x4ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab4:
    /* RRCA */
    /* 0d:4ab4 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:4ab5 */     gb_push16(ctx, 0x4ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab6:
    /* LD E,E */
    /* 0d:4ab6 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 0d:4ab7 */     gb_push16(ctx, 0x4ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab8:
    /* RRCA */
    /* 0d:4ab8 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:4ab9 */     gb_push16(ctx, 0x4aba);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aba:
    /* CCF */
    /* 0d:4aba */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:4abb */     gb_push16(ctx, 0x4abc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4abc:
    /* RLA */
    /* 0d:4abc */     gb_rla(ctx);
    ctx->pc = 0x4abd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4abd:
    /* RST $38 */
    /* 0d:4abd */     gb_push16(ctx, 0x4abe);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4abe:
    /* LD E,E */
    /* 0d:4abe */     ctx->e = ctx->e;
    /* RST $38 */
    /* 0d:4abf */     gb_push16(ctx, 0x4ac0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac0:
    /* ADD A,C */
    /* 0d:4ac0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0d:4ac1 */     /* NOP */
    /* HALT */
    /* 0d:4ac2 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 0d:4ac3 */     gb_adc8(ctx, ctx->c);
    /* ADC A,C */
    /* 0d:4ac4 */     gb_adc8(ctx, ctx->c);
    /* RST $30 */
    /* 0d:4ac5 */     gb_push16(ctx, 0x4ac6);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac6:
    /* AND E */
    /* 0d:4ac6 */     gb_and8(ctx, ctx->e);
    ctx->pc = 0x4ac7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4ac7 in bank 13 */
    return;
loc_4acb:
    /* RST $38 */
    /* 0d:4acb */     gb_push16(ctx, 0x4acc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4acc:
    /* RST $30 */
    /* 0d:4acc */     gb_push16(ctx, 0x4acd);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4acd:
    /* LD A,$3e */
    /* 0d:4acd */     ctx->a = 0x3e;
    ctx->pc = 0x4acf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4acf in bank 13 */
    return;
}

/* Function at 0d:4c0c */
void func_0d_4c0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c0c: goto loc_4c0c;
        case 0x4c0e: goto loc_4c0e;
        case 0x4c14: goto loc_4c14;
        case 0x4c1b: goto loc_4c1b;
        case 0x4c1c: goto loc_4c1c;
        case 0x4c28: goto loc_4c28;
        default: break;
    }

loc_4c0c:
    /* JR C,0 */
    /* 0d:4c0c */     if (ctx->f_c) {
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
    /* 0d:4c0e */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 0d:4c0f */     /* NOP */
    /* LD HL,SP+0 */
    /* 0d:4c10 */     gb_ld_hl_sp_n(ctx, 0);
    /* JR 0 */
    /* 0d:4c12 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c14; return;
loc_4c14:
    /* INC C */
    /* 0d:4c14 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:4c15 */     /* NOP */
    /* INC B */
    /* 0d:4c16 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 0d:4c17 */     /* NOP */
    /* ADD A,A */
    /* 0d:4c18 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 0d:4c19 */     /* NOP */
    /* RST $00 */
    /* 0d:4c1a */     gb_push16(ctx, 0x4c1b);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c1b:
    /* NOP */
    /* 0d:4c1b */     /* NOP */
    ctx->pc = 0x4c1c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4c1c:
    /* LD B,H */
    /* 0d:4c1c */     ctx->b = ctx->h;
    /* NOP */
    /* 0d:4c1d */     /* NOP */
    /* LD L,H */
    /* 0d:4c1e */     ctx->l = ctx->h;
    /* NOP */
    /* 0d:4c1f */     /* NOP */
    /* LD D,B */
    /* 0d:4c20 */     ctx->d = ctx->b;
    /* NOP */
    /* 0d:4c21 */     /* NOP */
    /* STOP */
    /* 0d:4c22 */     gb_stop(ctx);
    /* SUB C */
    /* 0d:4c24 */     gb_sub8(ctx, ctx->c);
    /* NOP */
    /* 0d:4c25 */     /* NOP */
    /* JR 0 */
    /* 0d:4c26 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c28; return;
loc_4c28:
    /* INC A */
    /* 0d:4c28 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0d:4c29 */     /* NOP */
    ctx->pc = 0x4c2a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c2a in bank 13 */
    return;
}

/* Function at 0d:4c56 */
void func_0d_4c56(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c56: goto loc_4c56;
        case 0x4c5a: goto loc_4c5a;
        case 0x4c5b: goto loc_4c5b;
        case 0x4c6a: goto loc_4c6a;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c73: goto loc_4c73;
        case 0x4c83: goto loc_4c83;
        case 0x4cbb: goto loc_4cbb;
        default: break;
    }

loc_4c56:
    /* LDH ($FF00+$e0),A */
    /* 0d:4c56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:4c58 */     if (!ctx->f_c) {
        ctx->pc = 0x4c6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c5a:
    /* RET C */
    /* 0d:4c5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4c5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c5b:
    /* LD ($08e8),SP */
    /* 0d:4c5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:4c5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:4c60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:4c61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:4c63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:4c65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c6f; return;
loc_4c6a:
    /* NOP */
    /* 0d:4c6a */     /* NOP */
    /* NOP */
    /* 0d:4c6b */     /* NOP */
    /* NOP */
    /* 0d:4c6c */     /* NOP */
    /* NOP */
    /* 0d:4c6d */     /* NOP */
    /* NOP */
    /* 0d:4c6e */     /* NOP */
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c6f:
    /* NOP */
    /* 0d:4c6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:4c70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:4c72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4c73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4c73:
    /* LD ($1828),SP */
    /* 0d:4c73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:4c76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:4c78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:4c7a */     /* NOP */
    /* NOP */
    /* 0d:4c7b */     /* NOP */
    /* NOP */
    /* 0d:4c7c */     /* NOP */
    /* NOP */
    /* 0d:4c7d */     /* NOP */
    /* NOP */
    /* 0d:4c7e */     /* NOP */
    /* NOP */
    /* 0d:4c7f */     /* NOP */
    /* NOP */
    /* 0d:4c80 */     /* NOP */
    /* NOP */
    /* 0d:4c81 */     /* NOP */
    /* CCF */
    /* 0d:4c82 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x4c83;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4c83:
    /* NOP */
    /* 0d:4c83 */     /* NOP */
    /* LD B,C */
    /* 0d:4c84 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c85 */     /* NOP */
    /* LD B,C */
    /* 0d:4c86 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c87 */     /* NOP */
    /* LD B,C */
    /* 0d:4c88 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c89 */     /* NOP */
    /* LD B,D */
    /* 0d:4c8a */     ctx->b = ctx->d;
    /* NOP */
    /* 0d:4c8b */     /* NOP */
    /* LD B,L */
    /* 0d:4c8c */     ctx->b = ctx->l;
    /* NOP */
    /* 0d:4c8d */     /* NOP */
    /* LD A,E */
    /* 0d:4c8e */     ctx->a = ctx->e;
    /* NOP */
    /* 0d:4c8f */     /* NOP */
    /* NOP */
    /* 0d:4c90 */     /* NOP */
    /* NOP */
    /* 0d:4c91 */     /* NOP */
    /* LD A,H */
    /* 0d:4c92 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:4c93 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c95 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c97 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c99 */     /* NOP */
    /* LD C,$00 */
    /* 0d:4c9a */     ctx->c = 0x00;
    /* OR $00 */
    /* 0d:4c9c */     gb_or8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 0d:4c9e */     gb_ld_hl_sp_n(ctx, 0);
    /* RLCA */
    /* 0d:4ca0 */     gb_rlca(ctx);
    /* NOP */
    /* 0d:4ca1 */     /* NOP */
    /* LD A,E */
    /* 0d:4ca2 */     ctx->a = ctx->e;
    /* NOP */
    /* 0d:4ca3 */     /* NOP */
    /* LD A,L */
    /* 0d:4ca4 */     ctx->a = ctx->l;
    /* NOP */
    /* 0d:4ca5 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4ca7 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4ca8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4ca9 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4caa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4cab */     /* NOP */
    /* LD A,$00 */
    /* 0d:4cac */     ctx->a = 0x00;
    /* NOP */
    /* 0d:4cae */     /* NOP */
    /* NOP */
    /* 0d:4caf */     /* NOP */
    /* OR $00 */
    /* 0d:4cb0 */     gb_or8(ctx, 0x00);
    /* LD ($d200),A */
    /* 0d:4cb2 */     gb_write8(ctx, 0xd200, ctx->a);
    /* NOP */
    /* 0d:4cb5 */     /* NOP */
    /* LD (HL+),A */
    /* 0d:4cb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4cb6 */     ctx->hl++;
    /* NOP */
    /* 0d:4cb7 */     /* NOP */
    /* JP NZ,$8200 */
    /* 0d:4cb8 */     if (!ctx->f_z) {
        ctx->pc = 0x8200;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbb;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
loc_4cbb:
    /* NOP */
    /* 0d:4cbb */     /* NOP */
    ctx->pc = 0x4cbc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cbc in bank 13 */
    return;
}

/* Function at 0d:4cc1 */
void func_0d_4cc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4cc1: goto loc_4cc1;
        case 0x4cc9: goto loc_4cc9;
        case 0x4ccb: goto loc_4ccb;
        default: break;
    }

loc_4cc1:
    /* ADD A,C */
    /* 0d:4cc1 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0d:4cc2 */     /* NOP */
    /* ADD A,C */
    /* 0d:4cc3 */     gb_add8(ctx, ctx->c);
    /* LD B,D */
    /* 0d:4cc4 */     ctx->b = ctx->d;
    /* ADD A,C */
    /* 0d:4cc5 */     gb_add8(ctx, ctx->c);
    /* LD H,H */
    /* 0d:4cc6 */     ctx->h = ctx->h;
    /* ADD A,E */
    /* 0d:4cc7 */     gb_add8(ctx, ctx->e);
    /* SBC A,B */
    /* 0d:4cc8 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x4cc9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4cc9:
    /* LD H,A */
    /* 0d:4cc9 */     ctx->h = ctx->a;
    /* RET NZ */
    /* 0d:4cca */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ccb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ccb:
    /* CCF */
    /* 0d:4ccb */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,E */
    /* 0d:4ccc */     ctx->b = ctx->e;
    /* INC A */
    /* 0d:4ccd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 0d:4cce */     gb_daa(ctx);
    /* JR -8 */
    /* 0d:4ccf */     gb_tick(ctx, 12);
    ctx->pc = 0x4cc9; return;
}

/* Function at 0d:4ce3 */
void func_0d_4ce3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c83: goto loc_4c83;
        case 0x4cbb: goto loc_4cbb;
        case 0x4ce3: goto loc_4ce3;
        case 0x4ceb: goto loc_4ceb;
        default: break;
    }

loc_4c83:
    /* NOP */
    /* 0d:4c83 */     /* NOP */
    /* LD B,C */
    /* 0d:4c84 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c85 */     /* NOP */
    /* LD B,C */
    /* 0d:4c86 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c87 */     /* NOP */
    /* LD B,C */
    /* 0d:4c88 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:4c89 */     /* NOP */
    /* LD B,D */
    /* 0d:4c8a */     ctx->b = ctx->d;
    /* NOP */
    /* 0d:4c8b */     /* NOP */
    /* LD B,L */
    /* 0d:4c8c */     ctx->b = ctx->l;
    /* NOP */
    /* 0d:4c8d */     /* NOP */
    /* LD A,E */
    /* 0d:4c8e */     ctx->a = ctx->e;
    /* NOP */
    /* 0d:4c8f */     /* NOP */
    /* NOP */
    /* 0d:4c90 */     /* NOP */
    /* NOP */
    /* 0d:4c91 */     /* NOP */
    /* LD A,H */
    /* 0d:4c92 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:4c93 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c95 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c97 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4c98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4c99 */     /* NOP */
    /* LD C,$00 */
    /* 0d:4c9a */     ctx->c = 0x00;
    /* OR $00 */
    /* 0d:4c9c */     gb_or8(ctx, 0x00);
    /* LD HL,SP+0 */
    /* 0d:4c9e */     gb_ld_hl_sp_n(ctx, 0);
    /* RLCA */
    /* 0d:4ca0 */     gb_rlca(ctx);
    /* NOP */
    /* 0d:4ca1 */     /* NOP */
    /* LD A,E */
    /* 0d:4ca2 */     ctx->a = ctx->e;
    /* NOP */
    /* 0d:4ca3 */     /* NOP */
    /* LD A,L */
    /* 0d:4ca4 */     ctx->a = ctx->l;
    /* NOP */
    /* 0d:4ca5 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4ca7 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4ca8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4ca9 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:4caa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:4cab */     /* NOP */
    /* LD A,$00 */
    /* 0d:4cac */     ctx->a = 0x00;
    /* NOP */
    /* 0d:4cae */     /* NOP */
    /* NOP */
    /* 0d:4caf */     /* NOP */
    /* OR $00 */
    /* 0d:4cb0 */     gb_or8(ctx, 0x00);
    /* LD ($d200),A */
    /* 0d:4cb2 */     gb_write8(ctx, 0xd200, ctx->a);
    /* NOP */
    /* 0d:4cb5 */     /* NOP */
    /* LD (HL+),A */
    /* 0d:4cb6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4cb6 */     ctx->hl++;
    /* NOP */
    /* 0d:4cb7 */     /* NOP */
    /* JP NZ,$8200 */
    /* 0d:4cb8 */     if (!ctx->f_z) {
        ctx->pc = 0x8200;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cbb;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
loc_4cbb:
    /* NOP */
    /* 0d:4cbb */     /* NOP */
    ctx->pc = 0x4cbc;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4cbc in bank 13 */
    return;
loc_4ce3:
    /* STOP */
    /* 0d:4ce3 */     gb_stop(ctx);
    /* LD DE,$102f */
    /* 0d:4ce5 */     ctx->de = 0x102f;
    /* LD B,A */
    /* 0d:4ce8 */     ctx->b = ctx->a;
    /* JR C,-104 */
    /* 0d:4ce9 */     if (ctx->f_c) {
        ctx->pc = 0x4c83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4ceb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ceb:
    /* LD H,A */
    /* 0d:4ceb */     ctx->h = ctx->a;
    /* LD (HL+),A */
    /* 0d:4cec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4cec */     ctx->hl++;
    /* POP BC */
    /* 0d:4ced */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 0d:4cee */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 0d:4d3a */
void func_0d_4d3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d3a: goto loc_4d3a;
        case 0x4d3e: goto loc_4d3e;
        case 0x4d41: goto loc_4d41;
        case 0x4d42: goto loc_4d42;
        case 0x4d56: goto loc_4d56;
        case 0x4d5a: goto loc_4d5a;
        case 0x4d5b: goto loc_4d5b;
        case 0x4d6a: goto loc_4d6a;
        case 0x4d6f: goto loc_4d6f;
        case 0x4d73: goto loc_4d73;
        case 0x4d85: goto loc_4d85;
        case 0x4d8a: goto loc_4d8a;
        case 0x4d8b: goto loc_4d8b;
        case 0x4dda: goto loc_4dda;
        case 0x4de8: goto loc_4de8;
        case 0x4dec: goto loc_4dec;
        case 0x4df5: goto loc_4df5;
        case 0x4df8: goto loc_4df8;
        case 0x4e0f: goto loc_4e0f;
        case 0x4e1f: goto loc_4e1f;
        case 0x4e22: goto loc_4e22;
        case 0x4e3d: goto loc_4e3d;
        case 0x4e3f: goto loc_4e3f;
        case 0x4e56: goto loc_4e56;
        case 0x4e5a: goto loc_4e5a;
        case 0x4e5b: goto loc_4e5b;
        case 0x4e6a: goto loc_4e6a;
        case 0x4e6f: goto loc_4e6f;
        case 0x4e73: goto loc_4e73;
        default: break;
    }

loc_4d3a:
    /* INC L */
    /* 0d:4d3a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 0d:4d3b */     /* NOP */
    /* JR C,4 */
    /* 0d:4d3c */     if (ctx->f_c) {
        ctx->pc = 0x4d42;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4d3e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d3e:
    /* INC B */
    /* 0d:4d3e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 0 */
    /* 0d:4d3f */     gb_tick(ctx, 12);
    ctx->pc = 0x4d41; return;
loc_4d41:
    /* NOP */
    /* 0d:4d41 */     /* NOP */
    ctx->pc = 0x4d42;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d42:
    /* NOP */
    /* 0d:4d42 */     /* NOP */
    /* NOP */
    /* 0d:4d43 */     /* NOP */
    /* NOP */
    /* 0d:4d44 */     /* NOP */
    /* NOP */
    /* 0d:4d45 */     /* NOP */
    /* RLCA */
    /* 0d:4d46 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:4d47 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:4d48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:4d49 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:4d4c */     gb_rla(ctx);
    /* STOP */
    /* 0d:4d4d */     gb_stop(ctx);
    /* STOP */
    /* 0d:4d4f */     gb_stop(ctx);
    /* NOP */
    /* 0d:4d51 */     /* NOP */
    /* NOP */
    /* 0d:4d52 */     /* NOP */
    /* NOP */
    /* 0d:4d53 */     /* NOP */
    /* NOP */
    /* 0d:4d54 */     /* NOP */
    /* NOP */
    /* 0d:4d55 */     /* NOP */
    ctx->pc = 0x4d56;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4d56:
    /* LDH ($FF00+$e0),A */
    /* 0d:4d56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:4d58 */     if (!ctx->f_c) {
        ctx->pc = 0x4d6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4d5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d5a:
    /* RET C */
    /* 0d:4d5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d5b:
    /* LD ($08e8),SP */
    /* 0d:4d5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:4d5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:4d60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:4d61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:4d63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:4d65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d6f; return;
loc_4d6a:
    /* NOP */
    /* 0d:4d6a */     /* NOP */
    /* NOP */
    /* 0d:4d6b */     /* NOP */
    /* NOP */
    /* 0d:4d6c */     /* NOP */
    /* NOP */
    /* 0d:4d6d */     /* NOP */
    /* NOP */
    /* 0d:4d6e */     /* NOP */
    ctx->pc = 0x4d6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4d6f:
    /* NOP */
    /* 0d:4d6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:4d70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:4d72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4d73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4d73:
    /* LD ($1828),SP */
    /* 0d:4d73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:4d76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:4d78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:4d7a */     /* NOP */
    /* NOP */
    /* 0d:4d7b */     /* NOP */
    /* NOP */
    /* 0d:4d7c */     /* NOP */
    /* NOP */
    /* 0d:4d7d */     /* NOP */
    /* NOP */
    /* 0d:4d7e */     /* NOP */
    /* NOP */
    /* 0d:4d7f */     /* NOP */
    /* NOP */
    /* 0d:4d80 */     /* NOP */
    /* NOP */
    /* 0d:4d81 */     /* NOP */
    /* NOP */
    /* 0d:4d82 */     /* NOP */
    /* JR 0 */
    /* 0d:4d83 */     gb_tick(ctx, 12);
    ctx->pc = 0x4d85; return;
loc_4d85:
    /* DEC H */
    /* 0d:4d85 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* STOP */
    /* 0d:4d86 */     gb_stop(ctx);
    /* JR NZ,80 */
    /* 0d:4d88 */     if (!ctx->f_z) {
        ctx->pc = 0x4dda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d8a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d8a:
    /* NOP */
    /* 0d:4d8a */     /* NOP */
    ctx->pc = 0x4d8b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4d8b:
    /* LD L,A */
    /* 0d:4d8b */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:4d8c */     /* NOP */
    /* STOP */
    /* 0d:4d8d */     gb_stop(ctx);
    /* INC L */
    /* 0d:4d8f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 0d:4d90 */     /* NOP */
    /* LD A,H */
    /* 0d:4d91 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:4d92 */     /* NOP */
    /* ADD A,D */
    /* 0d:4d93 */     gb_add8(ctx, ctx->d);
    /* ADD A,D */
    /* 0d:4d94 */     gb_add8(ctx, ctx->d);
    /* DEC A */
    /* 0d:4d95 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* NOP */
    /* 0d:4d96 */     /* NOP */
    /* JP $0000 */
    /* 0d:4d97 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
loc_4dda:
    /* NOP */
    /* 0d:4dda */     /* NOP */
    /* INC H */
    /* 0d:4ddb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 0d:4ddc */     /* NOP */
    /* LD (HL+),A */
    /* 0d:4ddd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4ddd */     ctx->hl++;
    /* NOP */
    /* 0d:4dde */     /* NOP */
    /* LD B,C */
    /* 0d:4ddf */     ctx->b = ctx->c;
    /* LD (BC),A */
    /* 0d:4de0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 0d:4de1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:4de2 */     ctx->bc++;
    /* RLCA */
    /* 0d:4de3 */     gb_rlca(ctx);
    /* POP BC */
    /* 0d:4de4 */     ctx->bc = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 0d:4de5 */     gb_add16(ctx, ctx->bc);
    /* JR NZ,16 */
    /* 0d:4de6 */     if (!ctx->f_z) {
        ctx->pc = 0x4df8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4de8;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4de8:
    /* STOP */
    /* 0d:4de8 */     gb_stop(ctx);
    /* JR 0 */
    /* 0d:4dea */     gb_tick(ctx, 12);
    ctx->pc = 0x4dec; return;
loc_4dec:
    /* LD H,A */
    /* 0d:4dec */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:4ded */     /* NOP */
    /* LD BC,$4000 */
    /* 0d:4dee */     ctx->bc = 0x4000;
    /* LD B,C */
    /* 0d:4df1 */     ctx->b = ctx->c;
    /* LDH ($FF00+$f9),A */
    /* 0d:4df2 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* RET NZ */
    /* 0d:4df4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4df5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4df5:
    /* ADD A,(HL) */
    /* 0d:4df5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 0d:4df6 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 0d:4df7 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x4df8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4df8:
    /* NOP */
    /* 0d:4df8 */     /* NOP */
    /* ADD A,H */
    /* 0d:4df9 */     gb_add8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0d:4dfa */     ctx->a = 0xc0;
    /* LD BC,$0000 */
    /* 0d:4dfc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:4dff */     /* NOP */
    /* NOP */
    /* 0d:4e00 */     /* NOP */
    /* NOP */
    /* 0d:4e01 */     /* NOP */
    /* NOP */
    /* 0d:4e02 */     /* NOP */
    /* NOP */
    /* 0d:4e03 */     /* NOP */
    /* LD H,B */
    /* 0d:4e04 */     ctx->h = ctx->b;
    /* NOP */
    /* 0d:4e05 */     /* NOP */
    /* NOP */
    /* 0d:4e06 */     /* NOP */
    /* NOP */
    /* 0d:4e07 */     /* NOP */
    /* NOP */
    /* 0d:4e08 */     /* NOP */
    /* NOP */
    /* 0d:4e09 */     /* NOP */
    /* NOP */
    /* 0d:4e0a */     /* NOP */
    /* NOP */
    /* 0d:4e0b */     /* NOP */
    /* NOP */
    /* 0d:4e0c */     /* NOP */
    /* NOP */
    /* 0d:4e0d */     /* NOP */
    /* RST $38 */
    /* 0d:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* NOP */
    /* 0d:4e0f */     /* NOP */
    /* NOP */
    /* 0d:4e10 */     /* NOP */
    /* NOP */
    /* 0d:4e11 */     /* NOP */
    /* NOP */
    /* 0d:4e12 */     /* NOP */
    /* NOP */
    /* 0d:4e13 */     /* NOP */
    /* NOP */
    /* 0d:4e14 */     /* NOP */
    /* NOP */
    /* 0d:4e15 */     /* NOP */
    /* NOP */
    /* 0d:4e16 */     /* NOP */
    /* NOP */
    /* 0d:4e17 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:4e18 */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0d:4e1a */     /* NOP */
    /* NOP */
    /* 0d:4e1b */     /* NOP */
    /* NOP */
    /* 0d:4e1c */     /* NOP */
    /* NOP */
    /* 0d:4e1d */     /* NOP */
    /* RST $38 */
    /* 0d:4e1e */     gb_push16(ctx, 0x4e1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e1f:
    /* NOP */
    /* 0d:4e1f */     /* NOP */
    /* JR C,0 */
    /* 0d:4e20 */     if (ctx->f_c) {
        ctx->pc = 0x4e22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e22;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e22:
    /* NOP */
    /* 0d:4e22 */     /* NOP */
    /* NOP */
    /* 0d:4e23 */     /* NOP */
    /* NOP */
    /* 0d:4e24 */     /* NOP */
    /* NOP */
    /* 0d:4e25 */     /* NOP */
    /* NOP */
    /* 0d:4e26 */     /* NOP */
    /* NOP */
    /* 0d:4e27 */     /* NOP */
    /* NOP */
    /* 0d:4e28 */     /* NOP */
    /* NOP */
    /* 0d:4e29 */     /* NOP */
    /* NOP */
    /* 0d:4e2a */     /* NOP */
    /* NOP */
    /* 0d:4e2b */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:4e2c */     ctx->bc = 0xff00;
    /* NOP */
    /* 0d:4e2f */     /* NOP */
    /* NOP */
    /* 0d:4e30 */     /* NOP */
    /* NOP */
    /* 0d:4e31 */     /* NOP */
    /* NOP */
    /* 0d:4e32 */     /* NOP */
    /* NOP */
    /* 0d:4e33 */     /* NOP */
    /* NOP */
    /* 0d:4e34 */     /* NOP */
    /* NOP */
    /* 0d:4e35 */     /* NOP */
    /* INC C */
    /* 0d:4e36 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:4e37 */     /* NOP */
    /* NOP */
    /* 0d:4e38 */     /* NOP */
    /* NOP */
    /* 0d:4e39 */     /* NOP */
    /* NOP */
    /* 0d:4e3a */     /* NOP */
    /* NOP */
    /* 0d:4e3b */     /* NOP */
    /* RET NZ */
    /* 0d:4e3c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e3d;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4e3d:
    /* NOP */
    /* 0d:4e3d */     /* NOP */
    /* RST $38 */
    /* 0d:4e3e */     gb_push16(ctx, 0x4e3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e3f:
    /* NOP */
    /* 0d:4e3f */     /* NOP */
    /* NOP */
    /* 0d:4e40 */     /* NOP */
    /* NOP */
    /* 0d:4e41 */     /* NOP */
    /* NOP */
    /* 0d:4e42 */     /* NOP */
    /* NOP */
    /* 0d:4e43 */     /* NOP */
    /* NOP */
    /* 0d:4e44 */     /* NOP */
    /* NOP */
    /* 0d:4e45 */     /* NOP */
    /* RLCA */
    /* 0d:4e46 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:4e47 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:4e48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:4e49 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:4e4c */     gb_rla(ctx);
    /* STOP */
    /* 0d:4e4d */     gb_stop(ctx);
    /* STOP */
    /* 0d:4e4f */     gb_stop(ctx);
    /* NOP */
    /* 0d:4e51 */     /* NOP */
    /* NOP */
    /* 0d:4e52 */     /* NOP */
    /* NOP */
    /* 0d:4e53 */     /* NOP */
    /* NOP */
    /* 0d:4e54 */     /* NOP */
    /* NOP */
    /* 0d:4e55 */     /* NOP */
    ctx->pc = 0x4e56;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4e56:
    /* LDH ($FF00+$e0),A */
    /* 0d:4e56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:4e58 */     if (!ctx->f_c) {
        ctx->pc = 0x4e6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e5a:
    /* RET C */
    /* 0d:4e5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e5b:
    /* LD ($08e8),SP */
    /* 0d:4e5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:4e5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:4e60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:4e61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:4e63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:4e65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e6f; return;
loc_4e6a:
    /* NOP */
    /* 0d:4e6a */     /* NOP */
    /* NOP */
    /* 0d:4e6b */     /* NOP */
    /* NOP */
    /* 0d:4e6c */     /* NOP */
    /* NOP */
    /* 0d:4e6d */     /* NOP */
    /* NOP */
    /* 0d:4e6e */     /* NOP */
    ctx->pc = 0x4e6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e6f:
    /* NOP */
    /* 0d:4e6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:4e70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:4e72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e73:
    /* LD ($1828),SP */
    /* 0d:4e73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:4e76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:4e78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:4e7a */     /* NOP */
    /* NOP */
    /* 0d:4e7b */     /* NOP */
    /* NOP */
    /* 0d:4e7c */     /* NOP */
    /* NOP */
    /* 0d:4e7d */     /* NOP */
    /* NOP */
    /* 0d:4e7e */     /* NOP */
    /* NOP */
    /* 0d:4e7f */     /* NOP */
    ctx->pc = 0x4e80;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e80 in bank 13 */
    return;
}

/* Function at 0d:4dd9 */
void func_0d_4dd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dd9: goto loc_4dd9;
        case 0x4de8: goto loc_4de8;
        case 0x4dec: goto loc_4dec;
        case 0x4df5: goto loc_4df5;
        case 0x4df8: goto loc_4df8;
        case 0x4e0f: goto loc_4e0f;
        case 0x4e1f: goto loc_4e1f;
        case 0x4e22: goto loc_4e22;
        case 0x4e3d: goto loc_4e3d;
        case 0x4e3f: goto loc_4e3f;
        case 0x4e56: goto loc_4e56;
        case 0x4e5a: goto loc_4e5a;
        case 0x4e5b: goto loc_4e5b;
        case 0x4e6a: goto loc_4e6a;
        case 0x4e6f: goto loc_4e6f;
        case 0x4e73: goto loc_4e73;
        default: break;
    }

loc_4dd9:
    /* LD HL,SP+0 */
    /* 0d:4dd9 */     gb_ld_hl_sp_n(ctx, 0);
    /* INC H */
    /* 0d:4ddb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 0d:4ddc */     /* NOP */
    /* LD (HL+),A */
    /* 0d:4ddd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4ddd */     ctx->hl++;
    /* NOP */
    /* 0d:4dde */     /* NOP */
    /* LD B,C */
    /* 0d:4ddf */     ctx->b = ctx->c;
    /* LD (BC),A */
    /* 0d:4de0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 0d:4de1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:4de2 */     ctx->bc++;
    /* RLCA */
    /* 0d:4de3 */     gb_rlca(ctx);
    /* POP BC */
    /* 0d:4de4 */     ctx->bc = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 0d:4de5 */     gb_add16(ctx, ctx->bc);
    /* JR NZ,16 */
    /* 0d:4de6 */     if (!ctx->f_z) {
        ctx->pc = 0x4df8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4de8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4de8:
    /* STOP */
    /* 0d:4de8 */     gb_stop(ctx);
    /* JR 0 */
    /* 0d:4dea */     gb_tick(ctx, 12);
    ctx->pc = 0x4dec; return;
loc_4dec:
    /* LD H,A */
    /* 0d:4dec */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:4ded */     /* NOP */
    /* LD BC,$4000 */
    /* 0d:4dee */     ctx->bc = 0x4000;
    /* LD B,C */
    /* 0d:4df1 */     ctx->b = ctx->c;
    /* LDH ($FF00+$f9),A */
    /* 0d:4df2 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* RET NZ */
    /* 0d:4df4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4df5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4df5:
    /* ADD A,(HL) */
    /* 0d:4df5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 0d:4df6 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 0d:4df7 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x4df8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4df8:
    /* NOP */
    /* 0d:4df8 */     /* NOP */
    /* ADD A,H */
    /* 0d:4df9 */     gb_add8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0d:4dfa */     ctx->a = 0xc0;
    /* LD BC,$0000 */
    /* 0d:4dfc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:4dff */     /* NOP */
    /* NOP */
    /* 0d:4e00 */     /* NOP */
    /* NOP */
    /* 0d:4e01 */     /* NOP */
    /* NOP */
    /* 0d:4e02 */     /* NOP */
    /* NOP */
    /* 0d:4e03 */     /* NOP */
    /* LD H,B */
    /* 0d:4e04 */     ctx->h = ctx->b;
    /* NOP */
    /* 0d:4e05 */     /* NOP */
    /* NOP */
    /* 0d:4e06 */     /* NOP */
    /* NOP */
    /* 0d:4e07 */     /* NOP */
    /* NOP */
    /* 0d:4e08 */     /* NOP */
    /* NOP */
    /* 0d:4e09 */     /* NOP */
    /* NOP */
    /* 0d:4e0a */     /* NOP */
    /* NOP */
    /* 0d:4e0b */     /* NOP */
    /* NOP */
    /* 0d:4e0c */     /* NOP */
    /* NOP */
    /* 0d:4e0d */     /* NOP */
    /* RST $38 */
    /* 0d:4e0e */     gb_push16(ctx, 0x4e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e0f:
    /* NOP */
    /* 0d:4e0f */     /* NOP */
    /* NOP */
    /* 0d:4e10 */     /* NOP */
    /* NOP */
    /* 0d:4e11 */     /* NOP */
    /* NOP */
    /* 0d:4e12 */     /* NOP */
    /* NOP */
    /* 0d:4e13 */     /* NOP */
    /* NOP */
    /* 0d:4e14 */     /* NOP */
    /* NOP */
    /* 0d:4e15 */     /* NOP */
    /* NOP */
    /* 0d:4e16 */     /* NOP */
    /* NOP */
    /* 0d:4e17 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:4e18 */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 0d:4e1a */     /* NOP */
    /* NOP */
    /* 0d:4e1b */     /* NOP */
    /* NOP */
    /* 0d:4e1c */     /* NOP */
    /* NOP */
    /* 0d:4e1d */     /* NOP */
    /* RST $38 */
    /* 0d:4e1e */     gb_push16(ctx, 0x4e1f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e1f:
    /* NOP */
    /* 0d:4e1f */     /* NOP */
    /* JR C,0 */
    /* 0d:4e20 */     if (ctx->f_c) {
        ctx->pc = 0x4e22;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4e22;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e22:
    /* NOP */
    /* 0d:4e22 */     /* NOP */
    /* NOP */
    /* 0d:4e23 */     /* NOP */
    /* NOP */
    /* 0d:4e24 */     /* NOP */
    /* NOP */
    /* 0d:4e25 */     /* NOP */
    /* NOP */
    /* 0d:4e26 */     /* NOP */
    /* NOP */
    /* 0d:4e27 */     /* NOP */
    /* NOP */
    /* 0d:4e28 */     /* NOP */
    /* NOP */
    /* 0d:4e29 */     /* NOP */
    /* NOP */
    /* 0d:4e2a */     /* NOP */
    /* NOP */
    /* 0d:4e2b */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:4e2c */     ctx->bc = 0xff00;
    /* NOP */
    /* 0d:4e2f */     /* NOP */
    /* NOP */
    /* 0d:4e30 */     /* NOP */
    /* NOP */
    /* 0d:4e31 */     /* NOP */
    /* NOP */
    /* 0d:4e32 */     /* NOP */
    /* NOP */
    /* 0d:4e33 */     /* NOP */
    /* NOP */
    /* 0d:4e34 */     /* NOP */
    /* NOP */
    /* 0d:4e35 */     /* NOP */
    /* INC C */
    /* 0d:4e36 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:4e37 */     /* NOP */
    /* NOP */
    /* 0d:4e38 */     /* NOP */
    /* NOP */
    /* 0d:4e39 */     /* NOP */
    /* NOP */
    /* 0d:4e3a */     /* NOP */
    /* NOP */
    /* 0d:4e3b */     /* NOP */
    /* RET NZ */
    /* 0d:4e3c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e3d;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4e3d:
    /* NOP */
    /* 0d:4e3d */     /* NOP */
    /* RST $38 */
    /* 0d:4e3e */     gb_push16(ctx, 0x4e3f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e3f:
    /* NOP */
    /* 0d:4e3f */     /* NOP */
    /* NOP */
    /* 0d:4e40 */     /* NOP */
    /* NOP */
    /* 0d:4e41 */     /* NOP */
    /* NOP */
    /* 0d:4e42 */     /* NOP */
    /* NOP */
    /* 0d:4e43 */     /* NOP */
    /* NOP */
    /* 0d:4e44 */     /* NOP */
    /* NOP */
    /* 0d:4e45 */     /* NOP */
    /* RLCA */
    /* 0d:4e46 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:4e47 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:4e48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:4e49 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:4e4c */     gb_rla(ctx);
    /* STOP */
    /* 0d:4e4d */     gb_stop(ctx);
    /* STOP */
    /* 0d:4e4f */     gb_stop(ctx);
    /* NOP */
    /* 0d:4e51 */     /* NOP */
    /* NOP */
    /* 0d:4e52 */     /* NOP */
    /* NOP */
    /* 0d:4e53 */     /* NOP */
    /* NOP */
    /* 0d:4e54 */     /* NOP */
    /* NOP */
    /* 0d:4e55 */     /* NOP */
    ctx->pc = 0x4e56;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_4e56:
    /* LDH ($FF00+$e0),A */
    /* 0d:4e56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:4e58 */     if (!ctx->f_c) {
        ctx->pc = 0x4e6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e5a:
    /* RET C */
    /* 0d:4e5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e5b:
    /* LD ($08e8),SP */
    /* 0d:4e5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:4e5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:4e60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:4e61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:4e63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:4e65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e6f; return;
loc_4e6a:
    /* NOP */
    /* 0d:4e6a */     /* NOP */
    /* NOP */
    /* 0d:4e6b */     /* NOP */
    /* NOP */
    /* 0d:4e6c */     /* NOP */
    /* NOP */
    /* 0d:4e6d */     /* NOP */
    /* NOP */
    /* 0d:4e6e */     /* NOP */
    ctx->pc = 0x4e6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4e6f:
    /* NOP */
    /* 0d:4e6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:4e70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:4e72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4e73:
    /* LD ($1828),SP */
    /* 0d:4e73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:4e76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:4e78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:4e7a */     /* NOP */
    /* NOP */
    /* 0d:4e7b */     /* NOP */
    /* NOP */
    /* 0d:4e7c */     /* NOP */
    /* NOP */
    /* 0d:4e7d */     /* NOP */
    /* NOP */
    /* 0d:4e7e */     /* NOP */
    /* NOP */
    /* 0d:4e7f */     /* NOP */
    ctx->pc = 0x4e80;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e80 in bank 13 */
    return;
}

/* Function at 0d:4ed9 */
void func_0d_4ed9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ed9: goto loc_4ed9;
        case 0x4ee8: goto loc_4ee8;
        case 0x4eec: goto loc_4eec;
        case 0x4ef5: goto loc_4ef5;
        case 0x4ef8: goto loc_4ef8;
        case 0x4f08: goto loc_4f08;
        case 0x4f0a: goto loc_4f0a;
        case 0x4f1a: goto loc_4f1a;
        case 0x4f28: goto loc_4f28;
        case 0x4f2e: goto loc_4f2e;
        case 0x4f3a: goto loc_4f3a;
        case 0x4f56: goto loc_4f56;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f5b: goto loc_4f5b;
        case 0x4f6a: goto loc_4f6a;
        case 0x4f6f: goto loc_4f6f;
        case 0x4f73: goto loc_4f73;
        case 0x4f83: goto loc_4f83;
        default: break;
    }

loc_4ed9:
    /* LD HL,SP+0 */
    /* 0d:4ed9 */     gb_ld_hl_sp_n(ctx, 0);
    /* INC H */
    /* 0d:4edb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 0d:4edc */     /* NOP */
    /* LD (HL+),A */
    /* 0d:4edd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4edd */     ctx->hl++;
    /* NOP */
    /* 0d:4ede */     /* NOP */
    /* LD B,C */
    /* 0d:4edf */     ctx->b = ctx->c;
    /* LD (BC),A */
    /* 0d:4ee0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 0d:4ee1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:4ee2 */     ctx->bc++;
    /* RLCA */
    /* 0d:4ee3 */     gb_rlca(ctx);
    /* POP BC */
    /* 0d:4ee4 */     ctx->bc = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 0d:4ee5 */     gb_add16(ctx, ctx->bc);
    /* JR NZ,16 */
    /* 0d:4ee6 */     if (!ctx->f_z) {
        ctx->pc = 0x4ef8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ee8;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4ee8:
    /* STOP */
    /* 0d:4ee8 */     gb_stop(ctx);
    /* JR 0 */
    /* 0d:4eea */     gb_tick(ctx, 12);
    ctx->pc = 0x4eec; return;
loc_4eec:
    /* LD H,A */
    /* 0d:4eec */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:4eed */     /* NOP */
    /* LD BC,$4000 */
    /* 0d:4eee */     ctx->bc = 0x4000;
    /* LD B,C */
    /* 0d:4ef1 */     ctx->b = ctx->c;
    /* LDH ($FF00+$f9),A */
    /* 0d:4ef2 */     gb_write8(ctx, 0xfff9, ctx->a);
    /* RET NZ */
    /* 0d:4ef4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4ef5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4ef5:
    /* ADD A,(HL) */
    /* 0d:4ef5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,B */
    /* 0d:4ef6 */     gb_add8(ctx, ctx->b);
    /* ADD A,H */
    /* 0d:4ef7 */     gb_add8(ctx, ctx->h);
    ctx->pc = 0x4ef8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ef8:
    /* NOP */
    /* 0d:4ef8 */     /* NOP */
    /* ADD A,H */
    /* 0d:4ef9 */     gb_add8(ctx, ctx->h);
    /* LD A,$c0 */
    /* 0d:4efa */     ctx->a = 0xc0;
    /* LD BC,$0000 */
    /* 0d:4efc */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:4eff */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:4f00 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (DE),A */
    /* 0d:4f02 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 0d:4f03 */     /* NOP */
    /* STOP */
    /* 0d:4f04 */     gb_stop(ctx);
    /* JR 0 */
    /* 0d:4f06 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f08; return;
loc_4f08:
    /* RRCA */
    /* 0d:4f08 */     gb_rrca(ctx);
    /* NOP */
    /* 0d:4f09 */     /* NOP */
    ctx->pc = 0x4f0a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f0a:
    /* LD BC,$2100 */
    /* 0d:4f0a */     ctx->bc = 0x2100;
    /* NOP */
    /* 0d:4f0d */     /* NOP */
    /* LD BC,$0100 */
    /* 0d:4f0e */     ctx->bc = 0x0100;
    /* NOP */
    /* 0d:4f11 */     /* NOP */
    /* LD BC,$4100 */
    /* 0d:4f12 */     ctx->bc = 0x4100;
    /* NOP */
    /* 0d:4f15 */     /* NOP */
    /* RRCA */
    /* 0d:4f16 */     gb_rrca(ctx);
    /* NOP */
    /* 0d:4f17 */     /* NOP */
    /* JR 0 */
    /* 0d:4f18 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f1a; return;
loc_4f1a:
    /* STOP */
    /* 0d:4f1a */     gb_stop(ctx);
    /* LD (DE),A */
    /* 0d:4f1c */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 0d:4f1d */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:4f1e */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADC A,A */
    /* 0d:4f20 */     gb_adc8(ctx, ctx->a);
    /* NOP */
    /* 0d:4f21 */     /* NOP */
    /* LD ($0800),SP */
    /* 0d:4f22 */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 0d:4f25 */     /* NOP */
    /* JR 0 */
    /* 0d:4f26 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f28; return;
loc_4f28:
    /* LDH A,($FF00+$00) */
    /* 0d:4f28 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD A,H */
    /* 0d:4f2a */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 0d:4f2b */     /* NOP */
    /* ADD A,B */
    /* 0d:4f2c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:4f2d */     /* NOP */
    ctx->pc = 0x4f2e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f2e:
    /* ADD A,B */
    /* 0d:4f2e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:4f2f */     /* NOP */
    /* ADD A,B */
    /* 0d:4f30 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:4f31 */     /* NOP */
    /* ADD A,B */
    /* 0d:4f32 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:4f33 */     /* NOP */
    /* ADD A,D */
    /* 0d:4f34 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 0d:4f35 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:4f36 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR 0 */
    /* 0d:4f38 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f3a; return;
loc_4f3a:
    /* LD ($8800),SP */
    /* 0d:4f3a */     gb_write16(ctx, 0x8800, ctx->sp);
    /* NOP */
    /* 0d:4f3d */     /* NOP */
    /* RRCA */
    /* 0d:4f3e */     gb_rrca(ctx);
    /* NOP */
    /* 0d:4f3f */     /* NOP */
    /* NOP */
    /* 0d:4f40 */     /* NOP */
    /* NOP */
    /* 0d:4f41 */     /* NOP */
    /* NOP */
    /* 0d:4f42 */     /* NOP */
    /* NOP */
    /* 0d:4f43 */     /* NOP */
    /* NOP */
    /* 0d:4f44 */     /* NOP */
    /* NOP */
    /* 0d:4f45 */     /* NOP */
    /* RLCA */
    /* 0d:4f46 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:4f47 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:4f48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:4f49 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:4f4c */     gb_rla(ctx);
    /* STOP */
    /* 0d:4f4d */     gb_stop(ctx);
    /* STOP */
    /* 0d:4f4f */     gb_stop(ctx);
    /* NOP */
    /* 0d:4f51 */     /* NOP */
    /* NOP */
    /* 0d:4f52 */     /* NOP */
    /* NOP */
    /* 0d:4f53 */     /* NOP */
    /* NOP */
    /* 0d:4f54 */     /* NOP */
    /* NOP */
    /* 0d:4f55 */     /* NOP */
    ctx->pc = 0x4f56;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_4f56:
    /* LDH ($FF00+$e0),A */
    /* 0d:4f56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:4f58 */     if (!ctx->f_c) {
        ctx->pc = 0x4f6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4f5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f5a:
    /* RET C */
    /* 0d:4f5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f5b:
    /* LD ($08e8),SP */
    /* 0d:4f5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:4f5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:4f60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:4f61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:4f63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:4f65 */     gb_tick(ctx, 12);
    ctx->pc = 0x4f6f; return;
loc_4f6a:
    /* NOP */
    /* 0d:4f6a */     /* NOP */
    /* NOP */
    /* 0d:4f6b */     /* NOP */
    /* NOP */
    /* 0d:4f6c */     /* NOP */
    /* NOP */
    /* 0d:4f6d */     /* NOP */
    /* NOP */
    /* 0d:4f6e */     /* NOP */
    ctx->pc = 0x4f6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4f6f:
    /* NOP */
    /* 0d:4f6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:4f70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:4f72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4f73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f73:
    /* LD ($1828),SP */
    /* 0d:4f73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:4f76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:4f78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:4f7a */     /* NOP */
    /* NOP */
    /* 0d:4f7b */     /* NOP */
    /* NOP */
    /* 0d:4f7c */     /* NOP */
    /* NOP */
    /* 0d:4f7d */     /* NOP */
    /* NOP */
    /* 0d:4f7e */     /* NOP */
    /* NOP */
    /* 0d:4f7f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:4f80 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RST $08 */
    /* 0d:4f82 */     gb_push16(ctx, 0x4f83);
    ctx->pc = 0x08;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4f83:
    /* NOP */
    /* 0d:4f83 */     /* NOP */
    /* SUB B */
    /* 0d:4f84 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 0d:4f85 */     /* NOP */
    /* DAA */
    /* 0d:4f86 */     gb_daa(ctx);
    /* NOP */
    /* 0d:4f87 */     /* NOP */
    /* LD C,A */
    /* 0d:4f88 */     ctx->c = ctx->a;
    /* NOP */
    /* 0d:4f89 */     /* NOP */
    /* LD E,A */
    /* 0d:4f8a */     ctx->e = ctx->a;
    /* NOP */
    /* 0d:4f8b */     /* NOP */
    /* LD E,A */
    /* 0d:4f8c */     ctx->e = ctx->a;
    /* NOP */
    /* 0d:4f8d */     /* NOP */
    /* LD A,A */
    /* 0d:4f8e */     ctx->a = ctx->a;
    /* NOP */
    /* 0d:4f8f */     /* NOP */
    /* RLCA */
    /* 0d:4f90 */     gb_rlca(ctx);
    /* NOP */
    /* 0d:4f91 */     /* NOP */
    /* DI */
    /* 0d:4f92 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 0d:4f93 */     /* NOP */
    /* LD SP,HL */
    /* 0d:4f94 */     ctx->sp = ctx->hl;
    /* NOP */
    /* 0d:4f95 */     /* NOP */
    ctx->pc = 0x4f96;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4f96 in bank 13 */
    return;
}

/* Function at 0d:4fba */
void func_0d_4fba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fba: goto loc_4fba;
        case 0x4fe9: goto loc_4fe9;
        case 0x4fea: goto loc_4fea;
        case 0x4ff8: goto loc_4ff8;
        case 0x5003: goto loc_5003;
        case 0x5004: goto loc_5004;
        case 0x5009: goto loc_5009;
        default: break;
    }

loc_4fba:
    /* ADD HL,BC */
    /* 0d:4fba */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f2) */
    /* 0d:4fbb */     ctx->a = gb_read8(ctx, 0xfff2);
    /* NOP */
    /* 0d:4fbd */     /* NOP */
    /* DEC B */
    /* 0d:4fbe */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 0d:4fbf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:4fc0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD (HL-),A */
    /* 0d:4fc2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:4fc2 */     ctx->hl--;
    /* NOP */
    /* 0d:4fc3 */     /* NOP */
    /* LD ($0410),SP */
    /* 0d:4fc4 */     gb_write16(ctx, 0x0410, ctx->sp);
    /* JR 32 */
    /* 0d:4fc7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4fe9; return;
loc_4fe9:
    /* RST $38 */
    /* 0d:4fe9 */     gb_push16(ctx, 0x4fea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4fea:
    /* ADD A,H */
    /* 0d:4fea */     gb_add8(ctx, ctx->h);
    /* LD BC,$0081 */
    /* 0d:4feb */     ctx->bc = 0x0081;
    /* ADD A,B */
    /* 0d:4fee */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:4fef */     /* NOP */
    /* LD B,H */
    /* 0d:4ff0 */     ctx->b = ctx->h;
    /* ADD A,D */
    /* 0d:4ff1 */     gb_add8(ctx, ctx->d);
    /* STOP */
    /* 0d:4ff2 */     gb_stop(ctx);
    /* LD B,H */
    /* 0d:4ff4 */     ctx->b = ctx->h;
    /* ADD A,D */
    /* 0d:4ff5 */     gb_add8(ctx, ctx->d);
    /* NOP */
    /* 0d:4ff6 */     /* NOP */
    /* RST $38 */
    /* 0d:4ff7 */     gb_push16(ctx, 0x4ff8);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ff8:
    /* LD H,A */
    /* 0d:4ff8 */     ctx->h = ctx->a;
    /* SBC A,B */
    /* 0d:4ff9 */     gb_sbc8(ctx, ctx->b);
    /* SUB B */
    /* 0d:4ffa */     gb_sub8(ctx, ctx->b);
    /* LD ($0800),SP */
    /* 0d:4ffb */     gb_write16(ctx, 0x0800, ctx->sp);
    /* RRCA */
    /* 0d:4ffe */     gb_rrca(ctx);
    /* NOP */
    /* 0d:4fff */     /* NOP */
    /* ADD A,B */
    /* 0d:5000 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:5001 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 0d:5002 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5003;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5003:
    /* RET NZ */
    /* 0d:5003 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5004;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5004:
    /* AND B */
    /* 0d:5004 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 0d:5005 */     gb_and8(ctx, ctx->b);
    /* SBC A,A */
    /* 0d:5006 */     gb_sbc8(ctx, ctx->a);
    /* SUB A */
    /* 0d:5007 */     gb_sub8(ctx, ctx->a);
    /* RET Z */
    /* 0d:5008 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5009;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5009:
    /* ADC A,B */
    /* 0d:5009 */     gb_adc8(ctx, ctx->b);
    /* ADD SP,-64 */
    /* 0d:500a */     gb_add_sp(ctx, -64);
    /* DI */
    /* 0d:500c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* AND C */
    /* 0d:500d */     gb_and8(ctx, ctx->c);
    ctx->pc = 0x500e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x500e in bank 13 */
    return;
}

/* Function at 0d:500f */
void func_0d_500f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x500f: goto loc_500f;
        default: break;
    }

loc_500f:
    /* OR E */
    /* 0d:500f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 0d:5010 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0d:5013 */     ctx->bc++;
    /* DEC B */
    /* 0d:5014 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:5015 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0d:5016 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 0d:5017 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:5030 */
void func_0d_5030(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5030: goto loc_5030;
        default: break;
    }

loc_5030:
    /* SET n,r */
    /* 0d:5030 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 0d:5032 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 0d:5034 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 0d:5035 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 0d:5036 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 0d:5037 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 0d:5038 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 0d:5039 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 0d:503a */     ctx->l = ctx->a;
    /* DEC A */
    /* 0d:503b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 0d:503c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 0d:5299 */
void func_0d_5299(GBContext* ctx) {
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
    /* 0d:5299 */     ctx->hl = 0x21ff;
    /* POP HL */
    /* 0d:529c */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$3fff */
    /* 0d:529d */     ctx->hl = 0x3fff;
    /* LD A,$a2 */
    /* 0d:52a0 */     ctx->a = 0xa2;
    /* CCF */
    /* 0d:52a2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 0d:52a3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 0d:52a4 */     ctx->hl++;
    /* AND E */
    /* 0d:52a5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 0d:52a6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:52a7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:52a8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:52a9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:52aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 0d:52ab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:52ac */     /* NOP */
    /* ADD A,B */
    /* 0d:52ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:52ae */     /* NOP */
    /* RST $38 */
    /* 0d:52af */     gb_push16(ctx, 0x52b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b0:
    /* CCF */
    /* 0d:52b0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0d:52b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:52b2 */     gb_push16(ctx, 0x52b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b3:
    /* RST $38 */
    /* 0d:52b3 */     gb_push16(ctx, 0x52b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b4:
    /* RST $38 */
    /* 0d:52b4 */     gb_push16(ctx, 0x52b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b5:
    /* RST $38 */
    /* 0d:52b5 */     gb_push16(ctx, 0x52b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b6:
    /* RST $38 */
    /* 0d:52b6 */     gb_push16(ctx, 0x52b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b7:
    /* RST $38 */
    /* 0d:52b7 */     gb_push16(ctx, 0x52b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b8:
    /* RST $38 */
    /* 0d:52b8 */     gb_push16(ctx, 0x52b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52b9:
    /* RST $38 */
    /* 0d:52b9 */     gb_push16(ctx, 0x52ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52ba:
    /* CP $01 */
    /* 0d:52ba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 0d:52bc */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:52bd */     ctx->bc = 0xff00;
    /* RST $38 */
    /* 0d:52c0 */     gb_push16(ctx, 0x52c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c1:
    /* RST $38 */
    /* 0d:52c1 */     gb_push16(ctx, 0x52c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c2:
    /* SBC A,A */
    /* 0d:52c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0d:52c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 0d:52c4 */     gb_push16(ctx, 0x52c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52c5:
    /* ADD A,B */
    /* 0d:52c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 0d:52c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 0d:52c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 0d:52c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 0d:52ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 0d:52cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0d:52cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 0d:52cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 0d:52ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0d:52cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:52d0 */     gb_push16(ctx, 0x52d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d1:
    /* RST $38 */
    /* 0d:52d1 */     gb_push16(ctx, 0x52d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52d2:
    /* LD SP,HL */
    /* 0d:52d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 0d:52d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 0d:52d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 0d:52d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 0d:52d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 0d:52d9 */     gb_push16(ctx, 0x52da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_52da:
    /* RET */
    /* 0d:52da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0d:541a */
void func_0d_541a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x541a: goto loc_541a;
        case 0x5421: goto loc_5421;
        default: break;
    }

loc_541a:
    /* ADD A,C */
    /* 0d:541a */     gb_add8(ctx, ctx->c);
    /* SBC A,C */
    /* 0d:541b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:541c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:541d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 0d:541e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:541f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 0d:5420 */     gb_push16(ctx, 0x5421);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5421:
    /* LD A,A */
    /* 0d:5421 */     ctx->a = ctx->a;
    /* CP C */
    /* 0d:5422 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:5423 */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:5424 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:5425 */     gb_add8(ctx, ctx->a);
    /* SUB L */
    /* 0d:5426 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5427 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 0d:5428 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5429 */     gb_adc8(ctx, ctx->e);
    /* SBC A,C */
    /* 0d:542a */     gb_sbc8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:542b */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:542c */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:542d */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:542e */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:542f */     gb_add8(ctx, ctx->a);
    /* SUB C */
    /* 0d:5430 */     gb_sub8(ctx, ctx->c);
    /* ADC A,A */
    /* 0d:5431 */     gb_adc8(ctx, ctx->a);
    /* SUB L */
    /* 0d:5432 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5433 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 0d:5434 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5435 */     gb_adc8(ctx, ctx->e);
    /* CP L */
    /* 0d:5436 */     gb_cp8(ctx, ctx->l);
    /* CP A */
    /* 0d:5437 */     gb_cp8(ctx, ctx->a);
    /* JP $81c3 */
    /* 0d:5438 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 0d:543b */
void func_0d_543b(GBContext* ctx) {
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
    /* 0d:543b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:543c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:543d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 0d:543e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:543f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 0d:5440 */     gb_push16(ctx, 0x5441);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5441:
    /* RST $38 */
    /* 0d:5441 */     gb_push16(ctx, 0x5442);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5442:
    /* JR -1 */
    /* 0d:5442 */     gb_tick(ctx, 12);
    ctx->pc = 0x5443; return;
loc_5443:
    /* RST $38 */
    /* 0d:5443 */     gb_push16(ctx, 0x5444);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5444:
    /* NOP */
    /* 0d:5444 */     /* NOP */
    /* RST $38 */
    /* 0d:5445 */     gb_push16(ctx, 0x5446);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5446:
    /* RST $38 */
    /* 0d:5446 */     gb_push16(ctx, 0x5447);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5447:
    /* RST $38 */
    /* 0d:5447 */     gb_push16(ctx, 0x5448);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5448:
    /* RST $38 */
    /* 0d:5448 */     gb_push16(ctx, 0x5449);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5449:
    /* NOP */
    /* 0d:5449 */     /* NOP */
    /* NOP */
    /* 0d:544a */     /* NOP */
    /* JR C,-1 */
    /* 0d:544b */     if (ctx->f_c) {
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
    /* 0d:544c */     gb_push16(ctx, 0x544d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544d:
    /* RST $28 */
    /* 0d:544d */     gb_push16(ctx, 0x544e);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_544e:
    /* JR C,40 */
    /* 0d:544e */     if (ctx->f_c) {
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
    /* 0d:5450 */     if (ctx->f_c) {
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
    /* 0d:5452 */     if (ctx->f_c) {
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
    /* 0d:5454 */     if (ctx->f_c) {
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
    /* 0d:5456 */     gb_push16(ctx, 0x5457);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5457:
    /* RST $38 */
    /* 0d:5457 */     gb_push16(ctx, 0x5458);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5458:
    /* NOP */
    /* 0d:5458 */     /* NOP */
    /* RST $38 */
    /* 0d:5459 */     gb_push16(ctx, 0x545a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545a:
    /* RST $38 */
    /* 0d:545a */     gb_push16(ctx, 0x545b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_545b:
    /* NOP */
    /* 0d:545b */     /* NOP */
    /* NOP */
    /* 0d:545c */     /* NOP */
    /* NOP */
    /* 0d:545d */     /* NOP */
    /* NOP */
    /* 0d:545e */     /* NOP */
    /* NOP */
    /* 0d:545f */     /* NOP */
    /* NOP */
    /* 0d:5460 */     /* NOP */
    /* NOP */
    /* 0d:5461 */     /* NOP */
    /* NOP */
    /* 0d:5462 */     /* NOP */
    /* NOP */
    /* 0d:5463 */     /* NOP */
    /* RST $38 */
    /* 0d:5464 */     gb_push16(ctx, 0x5465);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5465:
    /* NOP */
    /* 0d:5465 */     /* NOP */
    /* NOP */
    /* 0d:5466 */     /* NOP */
    /* RST $38 */
    /* 0d:5467 */     gb_push16(ctx, 0x5468);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5468:
    /* RST $38 */
    /* 0d:5468 */     gb_push16(ctx, 0x5469);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5469:
    /* RST $38 */
    /* 0d:5469 */     gb_push16(ctx, 0x546a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_546a:
    /* JR C,40 */
    /* 0d:546a */     if (ctx->f_c) {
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
    /* 0d:546c */     if (ctx->f_c) {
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
    /* 0d:546e */     if (ctx->f_c) {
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
    /* 0d:5470 */     if (ctx->f_c) {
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
    /* 0d:5472 */     gb_push16(ctx, 0x5473);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5473:
    /* RST $28 */
    /* 0d:5473 */     gb_push16(ctx, 0x5474);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5474:
    /* NOP */
    /* 0d:5474 */     /* NOP */
    /* JR C,-1 */
    /* 0d:5475 */     if (ctx->f_c) {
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
    /* 0d:5476 */     gb_push16(ctx, 0x5477);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5477:
    /* NOP */
    /* 0d:5477 */     /* NOP */
    ctx->pc = 0x5478;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5478:
    /* RST $38 */
    /* 0d:5478 */     gb_push16(ctx, 0x5479);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5479:
    /* RST $38 */
    /* 0d:5479 */     gb_push16(ctx, 0x547a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547a:
    /* NOP */
    /* 0d:547a */     /* NOP */
    /* RST $38 */
    /* 0d:547b */     gb_push16(ctx, 0x547c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547c:
    /* JR -1 */
    /* 0d:547c */     gb_tick(ctx, 12);
    ctx->pc = 0x547d; return;
loc_547d:
    /* RST $38 */
    /* 0d:547d */     gb_push16(ctx, 0x547e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547e:
    /* RST $38 */
    /* 0d:547e */     gb_push16(ctx, 0x547f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_547f:
    /* RST $38 */
    /* 0d:547f */     gb_push16(ctx, 0x5480);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5480:
    /* INC A */
    /* 0d:5480 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0d:5481 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,D */
    /* 0d:5482 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 0d:5483 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:5484 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0d:5485 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 0d:5486 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD B,D */
    /* 0d:5487 */     ctx->b = ctx->d;
    /* LD E,D */
    /* 0d:5488 */     ctx->e = ctx->d;
    /* LD H,(HL) */
    /* 0d:5489 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:548a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 0d:548b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0d:548c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 0d:548d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0d:548e */     /* NOP */
    /* NOP */
    /* 0d:548f */     /* NOP */
    /* NOP */
    /* 0d:5490 */     /* NOP */
    /* NOP */
    /* 0d:5491 */     /* NOP */
    /* ADC A,$ce */
    /* 0d:5492 */     gb_adc8(ctx, 0xce);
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

/* Function at 0d:560f */
void func_0d_560f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x560f: goto loc_560f;
        default: break;
    }

loc_560f:
    /* OR E */
    /* 0d:560f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 0d:5610 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0d:5613 */     ctx->bc++;
    /* DEC B */
    /* 0d:5614 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:5615 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0d:5616 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 0d:5617 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:5630 */
void func_0d_5630(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5630: goto loc_5630;
        default: break;
    }

loc_5630:
    /* SET n,r */
    /* 0d:5630 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 0d:5632 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 0d:5634 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 0d:5635 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 0d:5636 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 0d:5637 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 0d:5638 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 0d:5639 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 0d:563a */     ctx->l = ctx->a;
    /* DEC A */
    /* 0d:563b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 0d:563c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 0d:56a5 */
void func_0d_56a5(GBContext* ctx) {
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
    /* 0d:56a5 */     gb_ld_hl_sp_n(ctx, -4);
    /* DI */
    /* 0d:56a7 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD HL,SP+-9 */
    /* 0d:56a8 */     gb_ld_hl_sp_n(ctx, -9);
    /* LD HL,SP+-1 */
    /* 0d:56aa */     gb_ld_hl_sp_n(ctx, -1);
    /* INC C */
    /* 0d:56ac */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:56ad */     gb_push16(ctx, 0x56ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ae:
    /* RST $20 */
    /* 0d:56ae */     gb_push16(ctx, 0x56af);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56af:
    /* RRA */
    /* 0d:56af */     gb_rra(ctx);
    /* RST $38 */
    /* 0d:56b0 */     gb_push16(ctx, 0x56b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b1:
    /* RST $38 */
    /* 0d:56b1 */     gb_push16(ctx, 0x56b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b2:
    /* RST $38 */
    /* 0d:56b2 */     gb_push16(ctx, 0x56b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b3:
    /* RST $38 */
    /* 0d:56b3 */     gb_push16(ctx, 0x56b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b4:
    /* RST $38 */
    /* 0d:56b4 */     gb_push16(ctx, 0x56b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b5:
    /* RST $38 */
    /* 0d:56b5 */     gb_push16(ctx, 0x56b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b6:
    /* RST $38 */
    /* 0d:56b6 */     gb_push16(ctx, 0x56b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b7:
    /* RST $38 */
    /* 0d:56b7 */     gb_push16(ctx, 0x56b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b8:
    /* RST $38 */
    /* 0d:56b8 */     gb_push16(ctx, 0x56b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b9:
    /* RST $38 */
    /* 0d:56b9 */     gb_push16(ctx, 0x56ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56ba:
    /* RST $38 */
    /* 0d:56ba */     gb_push16(ctx, 0x56bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bb:
    /* RST $38 */
    /* 0d:56bb */     gb_push16(ctx, 0x56bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bc:
    /* NOP */
    /* 0d:56bc */     /* NOP */
    /* RST $38 */
    /* 0d:56bd */     gb_push16(ctx, 0x56be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56be:
    /* RST $38 */
    /* 0d:56be */     gb_push16(ctx, 0x56bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56bf:
    /* NOP */
    /* 0d:56bf */     /* NOP */
    /* RST $38 */
    /* 0d:56c0 */     gb_push16(ctx, 0x56c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c1:
    /* RST $38 */
    /* 0d:56c1 */     gb_push16(ctx, 0x56c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c2:
    /* SBC A,A */
    /* 0d:56c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0d:56c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 0d:56c4 */     gb_push16(ctx, 0x56c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56c5:
    /* ADD A,B */
    /* 0d:56c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 0d:56c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 0d:56c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 0d:56c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 0d:56ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 0d:56cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0d:56cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 0d:56cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 0d:56ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0d:56cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:56d0 */     gb_push16(ctx, 0x56d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d1:
    /* RST $38 */
    /* 0d:56d1 */     gb_push16(ctx, 0x56d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56d2:
    /* LD SP,HL */
    /* 0d:56d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 0d:56d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 0d:56d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 0d:56d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 0d:56d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 0d:56d9 */     gb_push16(ctx, 0x56da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56da:
    /* RET */
    /* 0d:56da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0d:578d */
void func_0d_578d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x578d: goto loc_578d;
        case 0x5791: goto loc_5791;
        case 0x5792: goto loc_5792;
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

loc_578d:
    /* LD SP,HL */
    /* 0d:578d */     ctx->sp = ctx->hl;
    /* CP $fc */
    /* 0d:578e */     gb_cp8(ctx, 0xfc);
    /* RST $38 */
    /* 0d:5790 */     gb_push16(ctx, 0x5791);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5791:
    /* RST $38 */
    /* 0d:5791 */     gb_push16(ctx, 0x5792);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5792:
    /* INC SP */
    /* 0d:5792 */     ctx->sp++;
    /* INC BC */
    /* 0d:5793 */     ctx->bc++;
    /* JP $7fc3 */
    /* 0d:5794 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fc3; return;
loc_7fc3:
    /* NOP */
    /* 0d:7fc3 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc4 */     gb_push16(ctx, 0x7fc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc5:
    /* NOP */
    /* 0d:7fc5 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc6 */     gb_push16(ctx, 0x7fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc7:
    /* NOP */
    /* 0d:7fc7 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc8 */     gb_push16(ctx, 0x7fc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc9:
    /* NOP */
    /* 0d:7fc9 */     /* NOP */
    /* RST $38 */
    /* 0d:7fca */     gb_push16(ctx, 0x7fcb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcb:
    /* NOP */
    /* 0d:7fcb */     /* NOP */
    /* RST $38 */
    /* 0d:7fcc */     gb_push16(ctx, 0x7fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcd:
    /* NOP */
    /* 0d:7fcd */     /* NOP */
    /* RST $38 */
    /* 0d:7fce */     gb_push16(ctx, 0x7fcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcf:
    /* NOP */
    /* 0d:7fcf */     /* NOP */
    /* NOP */
    /* 0d:7fd0 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd1 */     gb_push16(ctx, 0x7fd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd2:
    /* NOP */
    /* 0d:7fd2 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd3 */     gb_push16(ctx, 0x7fd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd4:
    /* NOP */
    /* 0d:7fd4 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd5 */     gb_push16(ctx, 0x7fd6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd6:
    /* NOP */
    /* 0d:7fd6 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd7 */     gb_push16(ctx, 0x7fd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd8:
    /* NOP */
    /* 0d:7fd8 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd9 */     gb_push16(ctx, 0x7fda);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fda:
    /* NOP */
    /* 0d:7fda */     /* NOP */
    /* RST $38 */
    /* 0d:7fdb */     gb_push16(ctx, 0x7fdc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fdc:
    /* NOP */
    /* 0d:7fdc */     /* NOP */
    /* RST $38 */
    /* 0d:7fdd */     gb_push16(ctx, 0x7fde);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fde:
    /* NOP */
    /* 0d:7fde */     /* NOP */
    ctx->pc = 0x7fdf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fdf in bank 13 */
    return;
}

/* Function at 0d:57a2 */
void func_0d_57a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57a2: goto loc_57a2;
        case 0x57a7: goto loc_57a7;
        case 0x57a8: goto loc_57a8;
        case 0x57ad: goto loc_57ad;
        case 0x57ae: goto loc_57ae;
        case 0x57b1: goto loc_57b1;
        case 0x57b3: goto loc_57b3;
        case 0x57b5: goto loc_57b5;
        case 0x57b6: goto loc_57b6;
        case 0x57bd: goto loc_57bd;
        case 0x57be: goto loc_57be;
        case 0x57c5: goto loc_57c5;
        case 0x57d1: goto loc_57d1;
        case 0x57d2: goto loc_57d2;
        case 0x57da: goto loc_57da;
        default: break;
    }

loc_57a2:
    /* EI */
    /* 0d:57a2 */     ctx->ime_pending = 1;
    /* LD SP,HL */
    /* 0d:57a3 */     ctx->sp = ctx->hl;
    /* EI */
    /* 0d:57a4 */     ctx->ime_pending = 1;
    /* EI */
    /* 0d:57a5 */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 0d:57a6 */     gb_push16(ctx, 0x57a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a7:
    /* RST $38 */
    /* 0d:57a7 */     gb_push16(ctx, 0x57a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a8:
    /* CP $fe */
    /* 0d:57a8 */     gb_cp8(ctx, 0xfe);
    /* CP $fe */
    /* 0d:57aa */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 0d:57ac */     gb_push16(ctx, 0x57ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ad:
    /* RST $38 */
    /* 0d:57ad */     gb_push16(ctx, 0x57ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57ae:
    /* CALL Z,$3fc0 */
    /* 0d:57ae */     if (ctx->f_z) {
        gb_push16(ctx, 0x57b1);
        ctx->pc = 0x3fc0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57b1:
    /* CCF */
    /* 0d:57b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $18 */
    /* 0d:57b2 */     gb_push16(ctx, 0x57b3);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b3:
    /* SBC A,A */
    /* 0d:57b3 */     gb_sbc8(ctx, ctx->a);
    /* RST $18 */
    /* 0d:57b4 */     gb_push16(ctx, 0x57b5);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b5:
    /* RST $18 */
    /* 0d:57b5 */     gb_push16(ctx, 0x57b6);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57b6:
    /* CCF */
    /* 0d:57b6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0d:57b7 */     gb_rra(ctx);
    /* LD A,A */
    /* 0d:57b8 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0d:57b9 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0d:57ba */     ctx->a = ctx->a;
    /* LD A,A */
    /* 0d:57bb */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:57bc */     gb_push16(ctx, 0x57bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57bd:
    /* RST $38 */
    /* 0d:57bd */     gb_push16(ctx, 0x57be);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57be:
    /* ADD HL,DE */
    /* 0d:57be */     gb_add16(ctx, ctx->de);
    /* LD BC,$ffff */
    /* 0d:57bf */     ctx->bc = 0xffff;
    /* SBC A,A */
    /* 0d:57c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0d:57c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 0d:57c4 */     gb_push16(ctx, 0x57c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57c5:
    /* ADD A,B */
    /* 0d:57c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 0d:57c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 0d:57c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 0d:57c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 0d:57ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 0d:57cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0d:57cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 0d:57cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 0d:57ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0d:57cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:57d0 */     gb_push16(ctx, 0x57d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d1:
    /* RST $38 */
    /* 0d:57d1 */     gb_push16(ctx, 0x57d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d2:
    /* LD SP,HL */
    /* 0d:57d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 0d:57d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 0d:57d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 0d:57d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 0d:57d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 0d:57d9 */     gb_push16(ctx, 0x57da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57da:
    /* RET */
    /* 0d:57da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0d:581a */
void func_0d_581a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x581a: goto loc_581a;
        case 0x5821: goto loc_5821;
        default: break;
    }

loc_581a:
    /* ADD A,C */
    /* 0d:581a */     gb_add8(ctx, ctx->c);
    /* SBC A,C */
    /* 0d:581b */     gb_sbc8(ctx, ctx->c);
    /* ADD A,C */
    /* 0d:581c */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:581d */     gb_and8(ctx, ctx->l);
    /* ADD A,C */
    /* 0d:581e */     gb_add8(ctx, ctx->c);
    /* AND L */
    /* 0d:581f */     gb_and8(ctx, ctx->l);
    /* RST $38 */
    /* 0d:5820 */     gb_push16(ctx, 0x5821);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5821:
    /* LD A,A */
    /* 0d:5821 */     ctx->a = ctx->a;
    /* CP C */
    /* 0d:5822 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:5823 */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:5824 */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:5825 */     gb_add8(ctx, ctx->a);
    /* SUB L */
    /* 0d:5826 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5827 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 0d:5828 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5829 */     gb_adc8(ctx, ctx->e);
    /* SBC A,C */
    /* 0d:582a */     gb_sbc8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:582b */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:582c */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:582d */     gb_add8(ctx, ctx->a);
    /* CP C */
    /* 0d:582e */     gb_cp8(ctx, ctx->c);
    /* ADD A,A */
    /* 0d:582f */     gb_add8(ctx, ctx->a);
    /* SUB C */
    /* 0d:5830 */     gb_sub8(ctx, ctx->c);
    /* ADC A,A */
    /* 0d:5831 */     gb_adc8(ctx, ctx->a);
    /* SUB L */
    /* 0d:5832 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5833 */     gb_adc8(ctx, ctx->e);
    /* SUB L */
    /* 0d:5834 */     gb_sub8(ctx, ctx->l);
    /* ADC A,E */
    /* 0d:5835 */     gb_adc8(ctx, ctx->e);
    /* CP L */
    /* 0d:5836 */     gb_cp8(ctx, ctx->l);
    /* CP A */
    /* 0d:5837 */     gb_cp8(ctx, ctx->a);
    /* JP $81c3 */
    /* 0d:5838 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 0d:59b9 */
void func_0d_59b9(GBContext* ctx) {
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
    /* 0d:59b9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+4 */
    /* 0d:59ba */     gb_ld_hl_sp_n(ctx, 4);
    /* NOP */
    /* 0d:59bc */     /* NOP */
    /* LD HL,SP+0 */
    /* 0d:59bd */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 0d:59bf */     /* NOP */
    /* RST $38 */
    /* 0d:59c0 */     gb_push16(ctx, 0x59c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c1:
    /* RST $38 */
    /* 0d:59c1 */     gb_push16(ctx, 0x59c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c2:
    /* SBC A,A */
    /* 0d:59c2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0d:59c3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 0d:59c4 */     gb_push16(ctx, 0x59c5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c5:
    /* ADD A,B */
    /* 0d:59c5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 0d:59c6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 0d:59c8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 0d:59c9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 0d:59ca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 0d:59cb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0d:59cc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 0d:59cd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 0d:59ce */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0d:59cf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* RST $38 */
    /* 0d:59d1 */     gb_push16(ctx, 0x59d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d2:
    /* LD SP,HL */
    /* 0d:59d2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 0d:59d3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 0d:59d4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 0d:59d5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 0d:59d6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 0d:59d9 */     gb_push16(ctx, 0x59da);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59da:
    /* RET */
    /* 0d:59da */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0d:5a0f */
void func_0d_5a0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a0f: goto loc_5a0f;
        default: break;
    }

loc_5a0f:
    /* OR E */
    /* 0d:5a0f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 0d:5a10 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0d:5a13 */     ctx->bc++;
    /* DEC B */
    /* 0d:5a14 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:5a15 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0d:5a16 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 0d:5a17 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:5a30 */
void func_0d_5a30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a30: goto loc_5a30;
        default: break;
    }

loc_5a30:
    /* SET n,r */
    /* 0d:5a30 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 0d:5a32 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 0d:5a34 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 0d:5a35 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 0d:5a36 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 0d:5a37 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 0d:5a38 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 0d:5a39 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 0d:5a3a */     ctx->l = ctx->a;
    /* DEC A */
    /* 0d:5a3b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 0d:5a3c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 0d:5a99 */
void func_0d_5a99(GBContext* ctx) {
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
    /* 0d:5a99 */     ctx->hl = 0x21ff;
    /* POP HL */
    /* 0d:5a9c */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$3fff */
    /* 0d:5a9d */     ctx->hl = 0x3fff;
    /* LD A,$a2 */
    /* 0d:5aa0 */     ctx->a = 0xa2;
    /* CCF */
    /* 0d:5aa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 0d:5aa3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 0d:5aa4 */     ctx->hl++;
    /* AND E */
    /* 0d:5aa5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 0d:5aa6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:5aa7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:5aa8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:5aa9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:5aaa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 0d:5aab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:5aac */     /* NOP */
    /* ADD A,B */
    /* 0d:5aad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:5aae */     /* NOP */
    /* RST $38 */
    /* 0d:5aaf */     gb_push16(ctx, 0x5ab0);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab0:
    /* CCF */
    /* 0d:5ab0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0d:5ab1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:5ab2 */     gb_push16(ctx, 0x5ab3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab3:
    /* RST $38 */
    /* 0d:5ab3 */     gb_push16(ctx, 0x5ab4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab4:
    /* RST $38 */
    /* 0d:5ab4 */     gb_push16(ctx, 0x5ab5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab5:
    /* RST $38 */
    /* 0d:5ab5 */     gb_push16(ctx, 0x5ab6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab6:
    /* RST $38 */
    /* 0d:5ab6 */     gb_push16(ctx, 0x5ab7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab7:
    /* RST $38 */
    /* 0d:5ab7 */     gb_push16(ctx, 0x5ab8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab8:
    /* RST $38 */
    /* 0d:5ab8 */     gb_push16(ctx, 0x5ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab9:
    /* RST $38 */
    /* 0d:5ab9 */     gb_push16(ctx, 0x5aba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aba:
    /* CP $01 */
    /* 0d:5aba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 0d:5abc */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:5abd */     ctx->bc = 0xff00;
    /* RST $38 */
    /* 0d:5ac0 */     gb_push16(ctx, 0x5ac1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac1:
    /* RST $38 */
    /* 0d:5ac1 */     gb_push16(ctx, 0x5ac2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac2:
    /* SBC A,A */
    /* 0d:5ac2 */     gb_sbc8(ctx, ctx->a);
    /* ADD A,C */
    /* 0d:5ac3 */     gb_add8(ctx, ctx->c);
    /* RST $20 */
    /* 0d:5ac4 */     gb_push16(ctx, 0x5ac5);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ac5:
    /* ADD A,B */
    /* 0d:5ac5 */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-128 */
    /* 0d:5ac6 */     gb_ld_hl_sp_n(ctx, -128);
    /* EI */
    /* 0d:5ac8 */     ctx->ime_pending = 1;
    /* ADD A,E */
    /* 0d:5ac9 */     gb_add8(ctx, ctx->e);
    /* EI */
    /* 0d:5aca */     ctx->ime_pending = 1;
    /* SUB E */
    /* 0d:5acb */     gb_sub8(ctx, ctx->e);
    /* LD SP,HL */
    /* 0d:5acc */     ctx->sp = ctx->hl;
    /* OR C */
    /* 0d:5acd */     gb_or8(ctx, ctx->c);
    /* CP C */
    /* 0d:5ace */     gb_cp8(ctx, ctx->c);
    /* AND C */
    /* 0d:5acf */     gb_and8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:5ad0 */     gb_push16(ctx, 0x5ad1);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ad1:
    /* RST $38 */
    /* 0d:5ad1 */     gb_push16(ctx, 0x5ad2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ad2:
    /* LD SP,HL */
    /* 0d:5ad2 */     ctx->sp = ctx->hl;
    /* ADD A,C */
    /* 0d:5ad3 */     gb_add8(ctx, ctx->c);
    /* POP HL */
    /* 0d:5ad4 */     ctx->hl = gb_pop16(ctx);
    /* RLCA */
    /* 0d:5ad5 */     gb_rlca(ctx);
    /* LD BC,$c11f */
    /* 0d:5ad6 */     ctx->bc = 0xc11f;
    /* RST $18 */
    /* 0d:5ad9 */     gb_push16(ctx, 0x5ada);
    ctx->pc = 0x18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ada:
    /* RET */
    /* 0d:5ada */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 0d:5d8d */
void func_0d_5d8d(GBContext* ctx) {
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
    /* 0d:5d8d */     ctx->sp = ctx->hl;
    /* CP $fc */
    /* 0d:5d8e */     gb_cp8(ctx, 0xfc);
    /* RST $38 */
    /* 0d:5d90 */     gb_push16(ctx, 0x5d91);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d91:
    /* RST $38 */
    /* 0d:5d91 */     gb_push16(ctx, 0x5d92);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d92:
    /* INC SP */
    /* 0d:5d92 */     ctx->sp++;
    /* INC BC */
    /* 0d:5d93 */     ctx->bc++;
    /* JP $7fc3 */
    /* 0d:5d94 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fc3; return;
loc_7fc3:
    /* NOP */
    /* 0d:7fc3 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc4 */     gb_push16(ctx, 0x7fc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc5:
    /* NOP */
    /* 0d:7fc5 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc6 */     gb_push16(ctx, 0x7fc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc7:
    /* NOP */
    /* 0d:7fc7 */     /* NOP */
    /* RST $38 */
    /* 0d:7fc8 */     gb_push16(ctx, 0x7fc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fc9:
    /* NOP */
    /* 0d:7fc9 */     /* NOP */
    /* RST $38 */
    /* 0d:7fca */     gb_push16(ctx, 0x7fcb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcb:
    /* NOP */
    /* 0d:7fcb */     /* NOP */
    /* RST $38 */
    /* 0d:7fcc */     gb_push16(ctx, 0x7fcd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcd:
    /* NOP */
    /* 0d:7fcd */     /* NOP */
    /* RST $38 */
    /* 0d:7fce */     gb_push16(ctx, 0x7fcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fcf:
    /* NOP */
    /* 0d:7fcf */     /* NOP */
    /* NOP */
    /* 0d:7fd0 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd1 */     gb_push16(ctx, 0x7fd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd2:
    /* NOP */
    /* 0d:7fd2 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd3 */     gb_push16(ctx, 0x7fd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd4:
    /* NOP */
    /* 0d:7fd4 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd5 */     gb_push16(ctx, 0x7fd6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd6:
    /* NOP */
    /* 0d:7fd6 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd7 */     gb_push16(ctx, 0x7fd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fd8:
    /* NOP */
    /* 0d:7fd8 */     /* NOP */
    /* RST $38 */
    /* 0d:7fd9 */     gb_push16(ctx, 0x7fda);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fda:
    /* NOP */
    /* 0d:7fda */     /* NOP */
    /* RST $38 */
    /* 0d:7fdb */     gb_push16(ctx, 0x7fdc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fdc:
    /* NOP */
    /* 0d:7fdc */     /* NOP */
    /* RST $38 */
    /* 0d:7fdd */     gb_push16(ctx, 0x7fde);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7fde:
    /* NOP */
    /* 0d:7fde */     /* NOP */
    ctx->pc = 0x7fdf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7fdf in bank 13 */
    return;
}

/* Function at 0d:5e0f */
void func_0d_5e0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e0f: goto loc_5e0f;
        default: break;
    }

loc_5e0f:
    /* OR E */
    /* 0d:5e0f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 0d:5e10 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0d:5e13 */     ctx->bc++;
    /* DEC B */
    /* 0d:5e14 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:5e15 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0d:5e16 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 0d:5e17 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:5e30 */
void func_0d_5e30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e30: goto loc_5e30;
        default: break;
    }

loc_5e30:
    /* SET n,r */
    /* 0d:5e30 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 0d:5e32 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 0d:5e34 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 0d:5e35 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 0d:5e36 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 0d:5e37 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 0d:5e38 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 0d:5e39 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 0d:5e3a */     ctx->l = ctx->a;
    /* DEC A */
    /* 0d:5e3b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 0d:5e3c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 0d:5f99 */
void func_0d_5f99(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f99: goto loc_5f99;
        case 0x5fb0: goto loc_5fb0;
        case 0x5fb3: goto loc_5fb3;
        case 0x5fb4: goto loc_5fb4;
        case 0x5fb5: goto loc_5fb5;
        case 0x5fb6: goto loc_5fb6;
        case 0x5fb7: goto loc_5fb7;
        case 0x5fb8: goto loc_5fb8;
        case 0x5fb9: goto loc_5fb9;
        case 0x5fba: goto loc_5fba;
        default: break;
    }

loc_5f99:
    /* LD HL,$21ff */
    /* 0d:5f99 */     ctx->hl = 0x21ff;
    /* POP HL */
    /* 0d:5f9c */     ctx->hl = gb_pop16(ctx);
    /* LD HL,$3fff */
    /* 0d:5f9d */     ctx->hl = 0x3fff;
    /* LD A,$a2 */
    /* 0d:5fa0 */     ctx->a = 0xa2;
    /* CCF */
    /* 0d:5fa2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 0d:5fa3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 0d:5fa4 */     ctx->hl++;
    /* AND E */
    /* 0d:5fa5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 0d:5fa6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:5fa7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:5fa8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:5fa9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:5faa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 0d:5fab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:5fac */     /* NOP */
    /* ADD A,B */
    /* 0d:5fad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:5fae */     /* NOP */
    /* RST $38 */
    /* 0d:5faf */     gb_push16(ctx, 0x5fb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb0:
    /* CCF */
    /* 0d:5fb0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0d:5fb1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:5fb2 */     gb_push16(ctx, 0x5fb3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb3:
    /* RST $38 */
    /* 0d:5fb3 */     gb_push16(ctx, 0x5fb4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb4:
    /* RST $38 */
    /* 0d:5fb4 */     gb_push16(ctx, 0x5fb5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb5:
    /* RST $38 */
    /* 0d:5fb5 */     gb_push16(ctx, 0x5fb6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb6:
    /* RST $38 */
    /* 0d:5fb6 */     gb_push16(ctx, 0x5fb7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb7:
    /* RST $38 */
    /* 0d:5fb7 */     gb_push16(ctx, 0x5fb8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb8:
    /* RST $38 */
    /* 0d:5fb8 */     gb_push16(ctx, 0x5fb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fb9:
    /* RST $38 */
    /* 0d:5fb9 */     gb_push16(ctx, 0x5fba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fba:
    /* CP $01 */
    /* 0d:5fba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 0d:5fbc */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:5fbd */     ctx->bc = 0xff00;
    /* LD D,A */
    /* 0d:5fc0 */     ctx->d = ctx->a;
    /* LD D,A */
    /* 0d:5fc1 */     ctx->d = ctx->a;
    /* OR D */
    /* 0d:5fc2 */     gb_or8(ctx, ctx->d);
    /* SUB D */
    /* 0d:5fc3 */     gb_sub8(ctx, ctx->d);
    /* LD HL,SP+-80 */
    /* 0d:5fc4 */     gb_ld_hl_sp_n(ctx, -80);
    /* ADC A,$cc */
    /* 0d:5fc6 */     gb_adc8(ctx, 0xcc);
    /* SBC A,A */
    /* 0d:5fc8 */     gb_sbc8(ctx, ctx->a);
    /* ADC A,A */
    /* 0d:5fc9 */     gb_adc8(ctx, ctx->a);
    /* XOR L */
    /* 0d:5fca */     gb_xor8(ctx, ctx->l);
    /* SBC A,L */
    /* 0d:5fcb */     gb_sbc8(ctx, ctx->l);
    /* LD SP,HL */
    /* 0d:5fcc */     ctx->sp = ctx->hl;
    /* SBC A,C */
    /* 0d:5fcd */     gb_sbc8(ctx, ctx->c);
    /* RETI */
    /* 0d:5fce */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 104);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5fcf in bank 13 */
    return;
}

/* Function at 0d:6056 */
void func_0d_6056(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6056: goto loc_6056;
        case 0x605a: goto loc_605a;
        case 0x605b: goto loc_605b;
        case 0x606a: goto loc_606a;
        case 0x606f: goto loc_606f;
        case 0x6073: goto loc_6073;
        case 0x6080: goto loc_6080;
        case 0x6090: goto loc_6090;
        case 0x60b2: goto loc_60b2;
        case 0x60c3: goto loc_60c3;
        default: break;
    }

loc_6056:
    /* LDH ($FF00+$e0),A */
    /* 0d:6056 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6058 */     if (!ctx->f_c) {
        ctx->pc = 0x606a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x605a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_605a:
    /* RET C */
    /* 0d:605a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x605b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_605b:
    /* LD ($08e8),SP */
    /* 0d:605b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:605e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6060 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6061 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6063 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6065 */     gb_tick(ctx, 12);
    ctx->pc = 0x606f; return;
loc_606a:
    /* NOP */
    /* 0d:606a */     /* NOP */
    /* NOP */
    /* 0d:606b */     /* NOP */
    /* NOP */
    /* 0d:606c */     /* NOP */
    /* NOP */
    /* 0d:606d */     /* NOP */
    /* NOP */
    /* 0d:606e */     /* NOP */
    ctx->pc = 0x606f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_606f:
    /* NOP */
    /* 0d:606f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6070 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6072 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6073;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6073:
    /* LD ($1828),SP */
    /* 0d:6073 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6076 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6078 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:607a */     /* NOP */
    /* NOP */
    /* 0d:607b */     /* NOP */
    /* NOP */
    /* 0d:607c */     /* NOP */
    /* NOP */
    /* 0d:607d */     /* NOP */
    /* NOP */
    /* 0d:607e */     /* NOP */
    /* NOP */
    /* 0d:607f */     /* NOP */
    ctx->pc = 0x6080;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6080:
    /* LDH A,($FF00+$0f) */
    /* 0d:6080 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* SUB (HL) */
    /* 0d:6082 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 0d:6083 */     ctx->l = ctx->a;
    /* SUB (HL) */
    /* 0d:6084 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD L,A */
    /* 0d:6085 */     ctx->l = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 0d:6086 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD C,$f1 */
    /* 0d:6088 */     ctx->c = 0xf1;
    /* LD L,(HL) */
    /* 0d:608a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 0d:608b */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD L,(HL) */
    /* 0d:608c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* POP AF */
    /* 0d:608d */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 0d:608e */     /* NOP */
    /* RST $38 */
    /* 0d:608f */     gb_push16(ctx, 0x6090);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6090:
    /* LDH A,($FF00+$0f) */
    /* 0d:6090 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* OR $0f */
    /* 0d:6092 */     gb_or8(ctx, 0x0f);
    /* OR $0f */
    /* 0d:6094 */     gb_or8(ctx, 0x0f);
    /* STOP */
    /* 0d:6096 */     gb_stop(ctx);
    /* RRA */
    /* 0d:6098 */     gb_rra(ctx);
    /* LDH ($FF00+$67),A */
    /* 0d:6099 */     gb_write8(ctx, 0xff67, ctx->a);
    /* SBC A,B */
    /* 0d:609b */     gb_sbc8(ctx, ctx->b);
    /* LD H,A */
    /* 0d:609c */     ctx->h = ctx->a;
    /* SBC A,B */
    /* 0d:609d */     gb_sbc8(ctx, ctx->b);
    /* RLCA */
    /* 0d:609e */     gb_rlca(ctx);
    /* LD HL,SP+-32 */
    /* 0d:609f */     gb_ld_hl_sp_n(ctx, -32);
    /* RRA */
    /* 0d:60a1 */     gb_rra(ctx);
    /* AND $19 */
    /* 0d:60a2 */     gb_and8(ctx, 0x19);
    /* AND $19 */
    /* 0d:60a4 */     gb_and8(ctx, 0x19);
    /* LD HL,SP+7 */
    /* 0d:60a6 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD ($6ff7),SP */
    /* 0d:60a8 */     gb_write16(ctx, 0x6ff7, ctx->sp);
    /* LDH A,($FF00+$6f) */
    /* 0d:60ab */     ctx->a = gb_read8(ctx, 0xff6f);
    /* LDH A,($FF00+$0f) */
    /* 0d:60ad */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH A,($FF00+$00) */
    /* 0d:60af */     ctx->a = gb_read8(ctx, 0xff00);
    /* RST $38 */
    /* 0d:60b1 */     gb_push16(ctx, 0x60b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60b2:
    /* HALT */
    /* 0d:60b2 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 0d:60b3 */     gb_adc8(ctx, ctx->a);
    /* HALT */
    /* 0d:60b4 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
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
    /* 0d:60b5 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 0d:60b6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 0d:60b7 */     gb_adc8(ctx, ctx->a);
    /* RLCA */
    /* 0d:60b8 */     gb_rlca(ctx);
    /* LD HL,SP+105 */
    /* 0d:60b9 */     gb_ld_hl_sp_n(ctx, 105);
    /* OR $69 */
    /* 0d:60bb */     gb_or8(ctx, 0x69);
    /* OR $0f */
    /* 0d:60bd */     gb_or8(ctx, 0x0f);
    /* LDH A,($FF00+$60) */
    /* 0d:60bf */     ctx->a = gb_read8(ctx, 0xff60);
    /* INC E */
    /* 0d:60c1 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RET Z */
    /* 0d:60c2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x60c3;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_60c3:
    /* RLCA */
    /* 0d:60c3 */     gb_rlca(ctx);
    /* ADD A,L */
    /* 0d:60c4 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 0d:60c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,L */
    /* 0d:60c6 */     gb_add8(ctx, ctx->l);
    /* LD (BC),A */
    /* 0d:60c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RET */
    /* 0d:60c8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 0d:60c9 */
void func_0d_60c9(GBContext* ctx) {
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
        case 0x6156: goto loc_6156;
        case 0x615a: goto loc_615a;
        case 0x615b: goto loc_615b;
        case 0x616a: goto loc_616a;
        case 0x616f: goto loc_616f;
        case 0x6173: goto loc_6173;
        default: break;
    }

loc_60c9:
    /* LD B,$30 */
    /* 0d:60c9 */     ctx->b = 0x30;
    /* RST $08 */
    /* 0d:60cb */     gb_push16(ctx, 0x60cc);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60cc:
    /* NOP */
    /* 0d:60cc */     /* NOP */
    /* LD A,A */
    /* 0d:60cd */     ctx->a = ctx->a;
    /* JR 38 */
    /* 0d:60ce */     gb_tick(ctx, 12);
    ctx->pc = 0x60f6; return;
loc_60f6:
    /* AND C */
    /* 0d:60f6 */     gb_and8(ctx, ctx->c);
    ctx->pc = 0x60f7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_60f7:
    /* LD B,B */
    /* 0d:60f7 */     ctx->b = ctx->b;
    /* ADD A,C */
    /* 0d:60f8 */     gb_add8(ctx, ctx->c);
    /* LD B,B */
    /* 0d:60f9 */     ctx->b = ctx->b;
    /* LD HL,$53c0 */
    /* 0d:60fa */     ctx->hl = 0x53c0;
    /* JR NZ,38 */
    /* 0d:60fd */     if (!ctx->f_z) {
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
    /* 0d:60ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6106; return;
loc_6106:
    /* INC DE */
    /* 0d:6106 */     ctx->de++;
    /* NOP */
    /* 0d:6107 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6108 */     ctx->h = 0x00;
    /* CALL $1b00 */
    /* 0d:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x1b00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* NOP */
    /* 0d:610d */     /* NOP */
    /* RST $30 */
    /* 0d:610e */     gb_push16(ctx, 0x610f);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610f:
    /* NOP */
    /* 0d:610f */     /* NOP */
    /* AND B */
    /* 0d:6110 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:6111 */     /* NOP */
    /* AND B */
    /* 0d:6112 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:6113 */     /* NOP */
    /* AND H */
    /* 0d:6114 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 0d:6115 */     /* NOP */
    /* RET NC */
    /* 0d:6116 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6117;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6117:
    /* NOP */
    /* 0d:6117 */     /* NOP */
    /* LD L,B */
    /* 0d:6118 */     ctx->l = ctx->b;
    /* NOP */
    /* 0d:6119 */     /* NOP */
    /* OR A */
    /* 0d:611a */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 0d:611b */     /* NOP */
    /* RET C */
    /* 0d:611c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x611d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611d:
    /* NOP */
    /* 0d:611d */     /* NOP */
    /* RST $28 */
    /* 0d:611e */     gb_push16(ctx, 0x611f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_611f:
    /* NOP */
    /* 0d:611f */     /* NOP */
    /* RST $30 */
    /* 0d:6120 */     gb_push16(ctx, 0x6121);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6121:
    /* NOP */
    /* 0d:6121 */     /* NOP */
    /* DEC DE */
    /* 0d:6122 */     ctx->de--;
    /* NOP */
    /* 0d:6123 */     /* NOP */
    ctx->pc = 0x6124;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6124 in bank 13 */
    return;
loc_6125:
    /* NOP */
    /* 0d:6125 */     /* NOP */
    /* LD D,$00 */
    /* 0d:6126 */     ctx->d = 0x00;
    /* DEC BC */
    /* 0d:6128 */     ctx->bc--;
    /* NOP */
    /* 0d:6129 */     /* NOP */
    /* DEC B */
    /* 0d:612a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 0d:612b */     /* NOP */
    /* LD B,L */
    /* 0d:612c */     ctx->b = ctx->l;
    /* NOP */
    /* 0d:612d */     /* NOP */
    /* DEC B */
    /* 0d:612e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 0d:612f */     /* NOP */
    /* RST $28 */
    /* 0d:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* NOP */
    /* 0d:6131 */     /* NOP */
    /* RET C */
    /* 0d:6132 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6133;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6133:
    /* NOP */
    /* 0d:6133 */     /* NOP */
    /* OR A */
    /* 0d:6134 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 0d:6135 */     /* NOP */
    /* LD L,B */
    /* 0d:6136 */     ctx->l = ctx->b;
    /* NOP */
    /* 0d:6137 */     /* NOP */
    /* RET NC */
    /* 0d:6138 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6139;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6139:
    /* NOP */
    /* 0d:6139 */     /* NOP */
    /* AND H */
    /* 0d:613a */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 0d:613b */     /* NOP */
    /* AND B */
    /* 0d:613c */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:613d */     /* NOP */
    /* AND B */
    /* 0d:613e */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:613f */     /* NOP */
    /* NOP */
    /* 0d:6140 */     /* NOP */
    /* NOP */
    /* 0d:6141 */     /* NOP */
    /* NOP */
    /* 0d:6142 */     /* NOP */
    /* NOP */
    /* 0d:6143 */     /* NOP */
    /* NOP */
    /* 0d:6144 */     /* NOP */
    /* NOP */
    /* 0d:6145 */     /* NOP */
    /* RLCA */
    /* 0d:6146 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6147 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6148 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6149 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:614c */     gb_rla(ctx);
    /* STOP */
    /* 0d:614d */     gb_stop(ctx);
    /* STOP */
    /* 0d:614f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6151 */     /* NOP */
    /* NOP */
    /* 0d:6152 */     /* NOP */
    /* NOP */
    /* 0d:6153 */     /* NOP */
    /* NOP */
    /* 0d:6154 */     /* NOP */
    /* NOP */
    /* 0d:6155 */     /* NOP */
    ctx->pc = 0x6156;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_6156:
    /* LDH ($FF00+$e0),A */
    /* 0d:6156 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6158 */     if (!ctx->f_c) {
        ctx->pc = 0x616a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x615a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_615a:
    /* RET C */
    /* 0d:615a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x615b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615b:
    /* LD ($08e8),SP */
    /* 0d:615b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:615e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6160 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6161 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6163 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6165 */     gb_tick(ctx, 12);
    ctx->pc = 0x616f; return;
loc_616a:
    /* NOP */
    /* 0d:616a */     /* NOP */
    /* NOP */
    /* 0d:616b */     /* NOP */
    /* NOP */
    /* 0d:616c */     /* NOP */
    /* NOP */
    /* 0d:616d */     /* NOP */
    /* NOP */
    /* 0d:616e */     /* NOP */
    ctx->pc = 0x616f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_616f:
    /* NOP */
    /* 0d:616f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6170 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6172 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6173:
    /* LD ($1828),SP */
    /* 0d:6173 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6176 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6178 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:617a */     /* NOP */
    /* NOP */
    /* 0d:617b */     /* NOP */
    /* NOP */
    /* 0d:617c */     /* NOP */
    /* NOP */
    /* 0d:617d */     /* NOP */
    /* NOP */
    /* 0d:617e */     /* NOP */
    /* NOP */
    /* 0d:617f */     /* NOP */
    /* NOP */
    /* 0d:6180 */     /* NOP */
    /* NOP */
    /* 0d:6181 */     /* NOP */
    /* NOP */
    /* 0d:6182 */     /* NOP */
    /* CCF */
    /* 0d:6183 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0d:6184 */     gb_rra(ctx);
    /* LD H,B */
    /* 0d:6185 */     ctx->h = ctx->b;
    /* LD A,$41 */
    /* 0d:6186 */     ctx->a = 0x41;
    /* LD (HL),$49 */
    /* 0d:6188 */     gb_write8(ctx, ctx->hl, 0x49);
    /* INC HL */
    /* 0d:618a */     ctx->hl++;
    /* LD E,H */
    /* 0d:618b */     ctx->e = ctx->h;
    /* ADD HL,HL */
    /* 0d:618c */     gb_add16(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 0d:618d */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0d:618e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,E */
    /* 0d:618f */     ctx->b = ctx->e;
    /* NOP */
    /* 0d:6190 */     /* NOP */
    /* NOP */
    /* 0d:6191 */     /* NOP */
    /* NOP */
    /* 0d:6192 */     /* NOP */
    ctx->pc = 0x6193;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6193 in bank 13 */
    return;
}

/* Function at 0d:60d0 */
void func_0d_60d0(GBContext* ctx) {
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
        case 0x6156: goto loc_6156;
        case 0x615a: goto loc_615a;
        case 0x615b: goto loc_615b;
        case 0x616a: goto loc_616a;
        case 0x616f: goto loc_616f;
        case 0x6173: goto loc_6173;
        case 0x7c80: goto loc_7c80;
        case 0x7c85: goto loc_7c85;
        case 0x7cee: goto loc_7cee;
        case 0x7cef: goto loc_7cef;
        default: break;
    }

loc_60d0:
    /* INC BC */
    /* 0d:60d0 */     ctx->bc++;
    /* STOP */
    /* 0d:60d1 */     gb_stop(ctx);
    /* LDH A,($FF00+$84) */
    /* 0d:60d3 */     ctx->a = gb_read8(ctx, 0xff84);
    /* LD B,B */
    /* 0d:60d5 */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 0d:60d6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADD A,B */
    /* 0d:60d7 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:60d8 */     /* NOP */
    /* ADD A,D */
    /* 0d:60d9 */     gb_add8(ctx, ctx->d);
    /* LD B,H */
    /* 0d:60da */     ctx->b = ctx->h;
    /* ADD A,D */
    /* 0d:60db */     gb_add8(ctx, ctx->d);
    /* INC A */
    /* 0d:60dc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP NZ,$7c80 */
    /* 0d:60dd */     if (!ctx->f_z) {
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
    /* 0d:60e0 */     ctx->bc = 0x1c3e;
    /* LD H,E */
    /* 0d:60e3 */     ctx->h = ctx->e;
    /* LD (HL+),A */
    /* 0d:60e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:60e4 */     ctx->hl++;
    /* LD B,C */
    /* 0d:60e5 */     ctx->b = ctx->c;
    /* LD B,B */
    /* 0d:60e6 */     ctx->b = ctx->b;
    /* LD BC,$0142 */
    /* 0d:60e7 */     ctx->bc = 0x0142;
    /* INC A */
    /* 0d:60ea */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 0d:60eb */     ctx->bc++;
    /* ADD A,B */
    /* 0d:60ec */     gb_add8(ctx, ctx->b);
    /* LD E,$c0 */
    /* 0d:60ed */     ctx->e = 0xc0;
    /* NOP */
    /* 0d:60ef */     /* NOP */
    /* NOP */
    /* 0d:60f0 */     /* NOP */
    /* LD HL,SP+96 */
    /* 0d:60f1 */     gb_ld_hl_sp_n(ctx, 96);
    /* SBC A,(HL) */
    /* 0d:60f3 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NC,$a121 */
    /* 0d:60f4 */     if (!ctx->f_c) {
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
    /* 0d:60f7 */     ctx->b = ctx->b;
    /* ADD A,C */
    /* 0d:60f8 */     gb_add8(ctx, ctx->c);
    /* LD B,B */
    /* 0d:60f9 */     ctx->b = ctx->b;
    /* LD HL,$53c0 */
    /* 0d:60fa */     ctx->hl = 0x53c0;
    /* JR NZ,38 */
    /* 0d:60fd */     if (!ctx->f_z) {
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
    /* 0d:60ff */     gb_tick(ctx, 12);
    ctx->pc = 0x6106; return;
loc_6106:
    /* INC DE */
    /* 0d:6106 */     ctx->de++;
    /* NOP */
    /* 0d:6107 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6108 */     ctx->h = 0x00;
    /* CALL $1b00 */
    /* 0d:610a */     gb_push16(ctx, 0x610d);
    ctx->pc = 0x1b00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_610d:
    /* NOP */
    /* 0d:610d */     /* NOP */
    /* RST $30 */
    /* 0d:610e */     gb_push16(ctx, 0x610f);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_610f:
    /* NOP */
    /* 0d:610f */     /* NOP */
    /* AND B */
    /* 0d:6110 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:6111 */     /* NOP */
    /* AND B */
    /* 0d:6112 */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:6113 */     /* NOP */
    /* AND H */
    /* 0d:6114 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 0d:6115 */     /* NOP */
    /* RET NC */
    /* 0d:6116 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6117;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6117:
    /* NOP */
    /* 0d:6117 */     /* NOP */
    /* LD L,B */
    /* 0d:6118 */     ctx->l = ctx->b;
    /* NOP */
    /* 0d:6119 */     /* NOP */
    /* OR A */
    /* 0d:611a */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 0d:611b */     /* NOP */
    /* RET C */
    /* 0d:611c */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x611d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611d:
    /* NOP */
    /* 0d:611d */     /* NOP */
    /* RST $28 */
    /* 0d:611e */     gb_push16(ctx, 0x611f);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_611f:
    /* NOP */
    /* 0d:611f */     /* NOP */
    /* RST $30 */
    /* 0d:6120 */     gb_push16(ctx, 0x6121);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6121:
    /* NOP */
    /* 0d:6121 */     /* NOP */
    /* DEC DE */
    /* 0d:6122 */     ctx->de--;
    /* NOP */
    /* 0d:6123 */     /* NOP */
    ctx->pc = 0x6124;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6124 in bank 13 */
    return;
loc_6125:
    /* NOP */
    /* 0d:6125 */     /* NOP */
    /* LD D,$00 */
    /* 0d:6126 */     ctx->d = 0x00;
    /* DEC BC */
    /* 0d:6128 */     ctx->bc--;
    /* NOP */
    /* 0d:6129 */     /* NOP */
    /* DEC B */
    /* 0d:612a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 0d:612b */     /* NOP */
    /* LD B,L */
    /* 0d:612c */     ctx->b = ctx->l;
    /* NOP */
    /* 0d:612d */     /* NOP */
    /* DEC B */
    /* 0d:612e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 0d:612f */     /* NOP */
    /* RST $28 */
    /* 0d:6130 */     gb_push16(ctx, 0x6131);
    ctx->pc = 0x28;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6131:
    /* NOP */
    /* 0d:6131 */     /* NOP */
    /* RET C */
    /* 0d:6132 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6133;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6133:
    /* NOP */
    /* 0d:6133 */     /* NOP */
    /* OR A */
    /* 0d:6134 */     gb_or8(ctx, ctx->a);
    /* NOP */
    /* 0d:6135 */     /* NOP */
    /* LD L,B */
    /* 0d:6136 */     ctx->l = ctx->b;
    /* NOP */
    /* 0d:6137 */     /* NOP */
    /* RET NC */
    /* 0d:6138 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6139;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6139:
    /* NOP */
    /* 0d:6139 */     /* NOP */
    /* AND H */
    /* 0d:613a */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 0d:613b */     /* NOP */
    /* AND B */
    /* 0d:613c */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:613d */     /* NOP */
    /* AND B */
    /* 0d:613e */     gb_and8(ctx, ctx->b);
    /* NOP */
    /* 0d:613f */     /* NOP */
    /* NOP */
    /* 0d:6140 */     /* NOP */
    /* NOP */
    /* 0d:6141 */     /* NOP */
    /* NOP */
    /* 0d:6142 */     /* NOP */
    /* NOP */
    /* 0d:6143 */     /* NOP */
    /* NOP */
    /* 0d:6144 */     /* NOP */
    /* NOP */
    /* 0d:6145 */     /* NOP */
    /* RLCA */
    /* 0d:6146 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6147 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6148 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6149 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:614c */     gb_rla(ctx);
    /* STOP */
    /* 0d:614d */     gb_stop(ctx);
    /* STOP */
    /* 0d:614f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6151 */     /* NOP */
    /* NOP */
    /* 0d:6152 */     /* NOP */
    /* NOP */
    /* 0d:6153 */     /* NOP */
    /* NOP */
    /* 0d:6154 */     /* NOP */
    /* NOP */
    /* 0d:6155 */     /* NOP */
    ctx->pc = 0x6156;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_6156:
    /* LDH ($FF00+$e0),A */
    /* 0d:6156 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6158 */     if (!ctx->f_c) {
        ctx->pc = 0x616a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x615a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_615a:
    /* RET C */
    /* 0d:615a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x615b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_615b:
    /* LD ($08e8),SP */
    /* 0d:615b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:615e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6160 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6161 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6163 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6165 */     gb_tick(ctx, 12);
    ctx->pc = 0x616f; return;
loc_616a:
    /* NOP */
    /* 0d:616a */     /* NOP */
    /* NOP */
    /* 0d:616b */     /* NOP */
    /* NOP */
    /* 0d:616c */     /* NOP */
    /* NOP */
    /* 0d:616d */     /* NOP */
    /* NOP */
    /* 0d:616e */     /* NOP */
    ctx->pc = 0x616f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_616f:
    /* NOP */
    /* 0d:616f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6170 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6172 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6173:
    /* LD ($1828),SP */
    /* 0d:6173 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6176 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6178 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:617a */     /* NOP */
    /* NOP */
    /* 0d:617b */     /* NOP */
    /* NOP */
    /* 0d:617c */     /* NOP */
    /* NOP */
    /* 0d:617d */     /* NOP */
    /* NOP */
    /* 0d:617e */     /* NOP */
    /* NOP */
    /* 0d:617f */     /* NOP */
    /* NOP */
    /* 0d:6180 */     /* NOP */
    /* NOP */
    /* 0d:6181 */     /* NOP */
    /* NOP */
    /* 0d:6182 */     /* NOP */
    /* CCF */
    /* 0d:6183 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 0d:6184 */     gb_rra(ctx);
    /* LD H,B */
    /* 0d:6185 */     ctx->h = ctx->b;
    /* LD A,$41 */
    /* 0d:6186 */     ctx->a = 0x41;
    /* LD (HL),$49 */
    /* 0d:6188 */     gb_write8(ctx, ctx->hl, 0x49);
    /* INC HL */
    /* 0d:618a */     ctx->hl++;
    /* LD E,H */
    /* 0d:618b */     ctx->e = ctx->h;
    /* ADD HL,HL */
    /* 0d:618c */     gb_add16(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 0d:618d */     ctx->d = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 0d:618e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD B,E */
    /* 0d:618f */     ctx->b = ctx->e;
    /* NOP */
    /* 0d:6190 */     /* NOP */
    /* NOP */
    /* 0d:6191 */     /* NOP */
    /* NOP */
    /* 0d:6192 */     /* NOP */
    ctx->pc = 0x6193;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6193 in bank 13 */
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

/* Function at 0d:6256 */
void func_0d_6256(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6256: goto loc_6256;
        case 0x625a: goto loc_625a;
        case 0x625b: goto loc_625b;
        case 0x626a: goto loc_626a;
        case 0x626f: goto loc_626f;
        case 0x6273: goto loc_6273;
        case 0x628f: goto loc_628f;
        case 0x6290: goto loc_6290;
        case 0x6293: goto loc_6293;
        default: break;
    }

loc_6256:
    /* LDH ($FF00+$e0),A */
    /* 0d:6256 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6258 */     if (!ctx->f_c) {
        ctx->pc = 0x626a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x625a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_625a:
    /* RET C */
    /* 0d:625a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x625b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_625b:
    /* LD ($08e8),SP */
    /* 0d:625b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:625e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6260 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6261 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6263 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6265 */     gb_tick(ctx, 12);
    ctx->pc = 0x626f; return;
loc_626a:
    /* NOP */
    /* 0d:626a */     /* NOP */
    /* NOP */
    /* 0d:626b */     /* NOP */
    /* NOP */
    /* 0d:626c */     /* NOP */
    /* NOP */
    /* 0d:626d */     /* NOP */
    /* NOP */
    /* 0d:626e */     /* NOP */
    ctx->pc = 0x626f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_626f:
    /* NOP */
    /* 0d:626f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6270 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6272 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6273;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6273:
    /* LD ($1828),SP */
    /* 0d:6273 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6276 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6278 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:627a */     /* NOP */
    /* NOP */
    /* 0d:627b */     /* NOP */
    /* NOP */
    /* 0d:627c */     /* NOP */
    /* NOP */
    /* 0d:627d */     /* NOP */
    /* NOP */
    /* 0d:627e */     /* NOP */
    /* NOP */
    /* 0d:627f */     /* NOP */
    /* ADD HL,BC */
    /* 0d:6280 */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 0d:6281 */     /* NOP */
    /* INC DE */
    /* 0d:6282 */     ctx->de++;
    /* NOP */
    /* 0d:6283 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6284 */     ctx->h = 0x00;
    /* LD C,L */
    /* 0d:6286 */     ctx->c = ctx->l;
    /* NOP */
    /* 0d:6287 */     /* NOP */
    /* SBC A,E */
    /* 0d:6288 */     gb_sbc8(ctx, ctx->e);
    /* NOP */
    /* 0d:6289 */     /* NOP */
    /* LD (HL),$00 */
    /* 0d:628a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD L,A */
    /* 0d:628c */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:628d */     /* NOP */
    /* RST $18 */
    /* 0d:628e */     gb_push16(ctx, 0x628f);
    ctx->pc = 0x18;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_628f:
    /* NOP */
    /* 0d:628f */     /* NOP */
    ctx->pc = 0x6290;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6290:
    /* SUB B */
    /* 0d:6290 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 0d:6291 */     /* NOP */
    /* RET Z */
    /* 0d:6292 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6293;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6293:
    /* NOP */
    /* 0d:6293 */     /* NOP */
    /* LD H,H */
    /* 0d:6294 */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:6295 */     /* NOP */
    /* OR D */
    /* 0d:6296 */     gb_or8(ctx, ctx->d);
    /* NOP */
    /* 0d:6297 */     /* NOP */
    /* RETI */
    /* 0d:6298 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6299 in bank 13 */
    return;
}

/* Function at 0d:6356 */
void func_0d_6356(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6356: goto loc_6356;
        case 0x635a: goto loc_635a;
        case 0x635b: goto loc_635b;
        case 0x6365: goto loc_6365;
        case 0x636a: goto loc_636a;
        case 0x636f: goto loc_636f;
        case 0x6373: goto loc_6373;
        case 0x639f: goto loc_639f;
        case 0x63ab: goto loc_63ab;
        case 0x63b5: goto loc_63b5;
        case 0x63c0: goto loc_63c0;
        case 0x63c9: goto loc_63c9;
        case 0x63ca: goto loc_63ca;
        case 0x63d5: goto loc_63d5;
        case 0x63d6: goto loc_63d6;
        case 0x63db: goto loc_63db;
        case 0x63dd: goto loc_63dd;
        case 0x63e8: goto loc_63e8;
        case 0x63f9: goto loc_63f9;
        case 0x63fb: goto loc_63fb;
        case 0x6406: goto loc_6406;
        case 0x640c: goto loc_640c;
        case 0x6414: goto loc_6414;
        case 0x6416: goto loc_6416;
        case 0x6419: goto loc_6419;
        case 0x6420: goto loc_6420;
        case 0x642e: goto loc_642e;
        case 0x6434: goto loc_6434;
        case 0x6445: goto loc_6445;
        case 0x6456: goto loc_6456;
        case 0x645a: goto loc_645a;
        case 0x645b: goto loc_645b;
        case 0x646a: goto loc_646a;
        case 0x646f: goto loc_646f;
        case 0x6473: goto loc_6473;
        case 0x6480: goto loc_6480;
        default: break;
    }

loc_6356:
    /* LDH ($FF00+$e0),A */
    /* 0d:6356 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6358 */     if (!ctx->f_c) {
        ctx->pc = 0x636a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x635a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_635a:
    /* RET C */
    /* 0d:635a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x635b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_635b:
    /* LD ($08e8),SP */
    /* 0d:635b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:635e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6360 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6361 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6363 */     gb_stop(ctx);
loc_6365:
    /* JR 8 */
    /* 0d:6365 */     gb_tick(ctx, 12);
    ctx->pc = 0x636f; return;
loc_636a:
    /* NOP */
    /* 0d:636a */     /* NOP */
    /* NOP */
    /* 0d:636b */     /* NOP */
    /* NOP */
    /* 0d:636c */     /* NOP */
    /* NOP */
    /* 0d:636d */     /* NOP */
    /* NOP */
    /* 0d:636e */     /* NOP */
    ctx->pc = 0x636f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_636f:
    /* NOP */
    /* 0d:636f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6370 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6372 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6373:
    /* LD ($1828),SP */
    /* 0d:6373 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6376 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6378 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:637a */     /* NOP */
    /* NOP */
    /* 0d:637b */     /* NOP */
    /* NOP */
    /* 0d:637c */     /* NOP */
    /* NOP */
    /* 0d:637d */     /* NOP */
    /* NOP */
    /* 0d:637e */     /* NOP */
    /* NOP */
    /* 0d:637f */     /* NOP */
    /* NOP */
    /* 0d:6380 */     /* NOP */
    /* NOP */
    /* 0d:6381 */     /* NOP */
    /* CCF */
    /* 0d:6382 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6383 */     /* NOP */
    /* LD H,A */
    /* 0d:6384 */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:6385 */     /* NOP */
    /* LD E,A */
    /* 0d:6386 */     ctx->e = ctx->a;
    /* NOP */
    /* 0d:6387 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6388 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6389 */     /* NOP */
    /* LD A,H */
    /* 0d:638a */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:638b */     /* NOP */
    /* LD A,C */
    /* 0d:638c */     ctx->a = ctx->c;
    /* NOP */
    /* 0d:638d */     /* NOP */
    /* LD (HL-),A */
    /* 0d:638e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:638e */     ctx->hl--;
    /* NOP */
    /* 0d:638f */     /* NOP */
    /* NOP */
    /* 0d:6390 */     /* NOP */
    /* NOP */
    /* 0d:6391 */     /* NOP */
    /* LD A,H */
    /* 0d:6392 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:6393 */     /* NOP */
    /* LD C,(HL) */
    /* 0d:6394 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6395 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6396 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6397 */     /* NOP */
    /* LD E,$00 */
    /* 0d:6398 */     ctx->e = 0x00;
    /* ADC A,$00 */
    /* 0d:639a */     gb_adc8(ctx, 0x00);
    /* LDH ($FF00+$00),A */
    /* 0d:639c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD H,B */
    /* 0d:639e */     ctx->h = ctx->b;
    ctx->pc = 0x639f;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_639f:
    /* NOP */
    /* 0d:639f */     /* NOP */
    /* LD (BC),A */
    /* 0d:63a0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 0d:63a1 */     /* NOP */
    /* DEC SP */
    /* 0d:63a2 */     ctx->sp--;
    /* NOP */
    /* 0d:63a3 */     /* NOP */
    /* LD C,C */
    /* 0d:63a4 */     ctx->c = ctx->c;
    /* NOP */
    /* 0d:63a5 */     /* NOP */
    /* LD E,H */
    /* 0d:63a6 */     ctx->e = ctx->h;
    /* NOP */
    /* 0d:63a7 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:63a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:63a9 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:63aa */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63ab;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_63ab:
    /* NOP */
    /* 0d:63ab */     /* NOP */
    /* INC A */
    /* 0d:63ac */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0d:63ad */     /* NOP */
    /* NOP */
    /* 0d:63ae */     /* NOP */
    /* NOP */
    /* 0d:63af */     /* NOP */
    /* AND $00 */
    /* 0d:63b0 */     gb_and8(ctx, 0x00);
    /* JP Z,$9600 */
    /* 0d:63b2 */     if (ctx->f_z) {
        ctx->pc = 0x9600;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63b5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63b5:
    /* NOP */
    /* 0d:63b5 */     /* NOP */
    /* LD L,$00 */
    /* 0d:63b6 */     ctx->l = 0x00;
    /* LD A,(HL) */
    /* 0d:63b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:63b9 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:63ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:63bb */     /* NOP */
    /* INC A */
    /* 0d:63bc */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 0d:63bd */     /* NOP */
    /* NOP */
    /* 0d:63be */     /* NOP */
    /* NOP */
    /* 0d:63bf */     /* NOP */
    ctx->pc = 0x63c0;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_63c0:
    /* ADD A,C */
    /* 0d:63c0 */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0d:63c1 */     /* NOP */
    /* LD HL,$1240 */
    /* 0d:63c2 */     ctx->hl = 0x1240;
    /* LD HL,$122c */
    /* 0d:63c5 */     ctx->hl = 0x122c;
    /* JR NZ,30 */
    /* 0d:63c8 */     if (!ctx->f_z) {
        ctx->pc = 0x63e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ca;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_63ca; /* fallthrough */
loc_63c9:
    /* LD E,$14 */
    /* 0d:63c9 */     ctx->e = 0x14;
    /* LD (HL+),A */
    /* 0d:63cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:63cb */     ctx->hl++;
    /* LD B,C */
    /* 0d:63cc */     ctx->b = ctx->c;
    /* LD (HL+),A */
    /* 0d:63cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:63cd */     ctx->hl++;
    /* ADD A,B */
    /* 0d:63ce */     gb_add8(ctx, ctx->b);
    /* LD H,E */
    /* 0d:63cf */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 0d:63d0 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:63d1 */     /* NOP */
    /* JP NZ,$2c00 */
    /* 0d:63d2 */     if (!ctx->f_z) {
        ctx->pc = 0x2c00;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63d5;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_63d5; /* fallthrough */
loc_63ca:
    /* INC D */
    /* 0d:63ca */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 0d:63cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:63cb */     ctx->hl++;
    /* LD B,C */
    /* 0d:63cc */     ctx->b = ctx->c;
    /* LD (HL+),A */
    /* 0d:63cd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:63cd */     ctx->hl++;
    /* ADD A,B */
    /* 0d:63ce */     gb_add8(ctx, ctx->b);
    /* LD H,E */
    /* 0d:63cf */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 0d:63d0 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:63d1 */     /* NOP */
    /* JP NZ,$2c00 */
    /* 0d:63d2 */     if (!ctx->f_z) {
        ctx->pc = 0x2c00;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63d5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_63d5:
    /* RET NZ */
    /* 0d:63d5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x63d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d6:
    /* LD ($c830),SP */
    /* 0d:63d6 */     gb_write16(ctx, 0xc830, ctx->sp);
    /* JR NC,-48 */
    /* 0d:63d9 */     if (!ctx->f_c) {
        ctx->pc = 0x63ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63db:
    /* JR Z,-120 */
    /* 0d:63db */     if (ctx->f_z) {
        ctx->pc = 0x6365;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63dd:
    /* LD B,H */
    /* 0d:63dd */     ctx->b = ctx->h;
    /* LD B,H */
    /* 0d:63de */     ctx->b = ctx->h;
    /* ADD A,E */
    /* 0d:63df */     gb_add8(ctx, ctx->e);
    /* JR -25 */
    /* 0d:63e0 */     gb_tick(ctx, 12);
    ctx->pc = 0x63c9; return;
loc_63e8:
    /* INC D */
    /* 0d:63e8 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0c13),SP */
    /* 0d:63e9 */     gb_write16(ctx, 0x0c13, ctx->sp);
    /* LD H,B */
    /* 0d:63ec */     ctx->h = ctx->b;
    /* INC DE */
    /* 0d:63ed */     ctx->de++;
    /* NOP */
    /* 0d:63ee */     /* NOP */
    /* LD BC,$8245 */
    /* 0d:63ef */     ctx->bc = 0x8245;
    /* CP H */
    /* 0d:63f2 */     gb_cp8(ctx, ctx->h);
    /* LD B,D */
    /* 0d:63f3 */     ctx->b = ctx->d;
    /* LD E,B */
    /* 0d:63f4 */     ctx->e = ctx->b;
    /* INC H */
    /* 0d:63f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD B,H */
    /* 0d:63f6 */     ctx->b = ctx->h;
    /* JR C,76 */
    /* 0d:63f7 */     if (ctx->f_c) {
        ctx->pc = 0x6445;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63f9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_63f9:
    /* JR NC,-92 */
    /* 0d:63f9 */     if (!ctx->f_c) {
        ctx->pc = 0x639f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63fb:
    /* LD B,B */
    /* 0d:63fb */     ctx->b = ctx->b;
    /* LD B,D */
    /* 0d:63fc */     ctx->b = ctx->d;
    /* ADD A,B */
    /* 0d:63fd */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0d:63fe */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0d:63ff */     /* NOP */
    /* ADD A,B */
    /* 0d:6400 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:6401 */     /* NOP */
    /* ADC A,H */
    /* 0d:6402 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:6403 */     /* NOP */
    /* ADC A,(HL) */
    /* 0d:6404 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 0d:6405 */     /* NOP */
    ctx->pc = 0x6406;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6406:
    /* ADD A,$00 */
    /* 0d:6406 */     gb_add8(ctx, 0x00);
    /* LD H,B */
    /* 0d:6408 */     ctx->h = ctx->b;
    /* NOP */
    /* 0d:6409 */     /* NOP */
    /* JR NC,0 */
    /* 0d:640a */     if (!ctx->f_c) {
        ctx->pc = 0x640c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x640c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_640c:
    /* LD E,B */
    /* 0d:640c */     ctx->e = ctx->b;
    /* NOP */
    /* 0d:640d */     /* NOP */
    /* RRCA */
    /* 0d:640e */     gb_rrca(ctx);
    /* NOP */
    /* 0d:640f */     /* NOP */
    /* RRCA */
    /* 0d:6410 */     gb_rrca(ctx);
    /* NOP */
    /* 0d:6411 */     /* NOP */
    /* JR 0 */
    /* 0d:6412 */     gb_tick(ctx, 12);
    ctx->pc = 0x6414; return;
loc_6414:
    /* JR NC,0 */
    /* 0d:6414 */     if (!ctx->f_c) {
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
    /* 0d:6416 */     ctx->h = ctx->d;
    /* NOP */
    /* 0d:6417 */     /* NOP */
    /* RET NZ */
    /* 0d:6418 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6419;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6419:
    /* NOP */
    /* 0d:6419 */     /* NOP */
    /* ADC A,H */
    /* 0d:641a */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:641b */     /* NOP */
    /* ADC A,H */
    /* 0d:641c */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:641d */     /* NOP */
    /* ADD A,B */
    /* 0d:641e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:641f */     /* NOP */
    ctx->pc = 0x6420;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6420:
    /* LD BC,$3100 */
    /* 0d:6420 */     ctx->bc = 0x3100;
    /* NOP */
    /* 0d:6423 */     /* NOP */
    /* LD (HL),C */
    /* 0d:6424 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0d:6425 */     /* NOP */
    /* LD H,E */
    /* 0d:6426 */     ctx->h = ctx->e;
    /* NOP */
    /* 0d:6427 */     /* NOP */
    /* LD B,$00 */
    /* 0d:6428 */     ctx->b = 0x00;
    /* INC C */
    /* 0d:642a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:642b */     /* NOP */
    /* JR 0 */
    /* 0d:642c */     gb_tick(ctx, 12);
    ctx->pc = 0x642e; return;
loc_642e:
    /* LDH A,($FF00+$00) */
    /* 0d:642e */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 0d:6430 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR 0 */
    /* 0d:6432 */     gb_tick(ctx, 12);
    ctx->pc = 0x6434; return;
loc_6434:
    /* INC C */
    /* 0d:6434 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6435 */     /* NOP */
    /* LD B,$00 */
    /* 0d:6436 */     ctx->b = 0x00;
    /* INC SP */
    /* 0d:6438 */     ctx->sp++;
    /* NOP */
    /* 0d:6439 */     /* NOP */
    /* LD SP,$8100 */
    /* 0d:643a */     ctx->sp = 0x8100;
    /* NOP */
    /* 0d:643d */     /* NOP */
    /* LD BC,$0000 */
    /* 0d:643e */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:6441 */     /* NOP */
    /* NOP */
    /* 0d:6442 */     /* NOP */
    /* NOP */
    /* 0d:6443 */     /* NOP */
    /* NOP */
    /* 0d:6444 */     /* NOP */
    ctx->pc = 0x6445;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6445:
    /* NOP */
    /* 0d:6445 */     /* NOP */
    /* RLCA */
    /* 0d:6446 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6447 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6448 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6449 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:644c */     gb_rla(ctx);
    /* STOP */
    /* 0d:644d */     gb_stop(ctx);
    /* STOP */
    /* 0d:644f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6451 */     /* NOP */
    /* NOP */
    /* 0d:6452 */     /* NOP */
    /* NOP */
    /* 0d:6453 */     /* NOP */
    /* NOP */
    /* 0d:6454 */     /* NOP */
    /* NOP */
    /* 0d:6455 */     /* NOP */
    ctx->pc = 0x6456;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6456:
    /* LDH ($FF00+$e0),A */
    /* 0d:6456 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6458 */     if (!ctx->f_c) {
        ctx->pc = 0x646a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x645a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_645a:
    /* RET C */
    /* 0d:645a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x645b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_645b:
    /* LD ($08e8),SP */
    /* 0d:645b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:645e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6460 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6461 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6463 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6465 */     gb_tick(ctx, 12);
    ctx->pc = 0x646f; return;
loc_646a:
    /* NOP */
    /* 0d:646a */     /* NOP */
    /* NOP */
    /* 0d:646b */     /* NOP */
    /* NOP */
    /* 0d:646c */     /* NOP */
    /* NOP */
    /* 0d:646d */     /* NOP */
    /* NOP */
    /* 0d:646e */     /* NOP */
    ctx->pc = 0x646f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_646f:
    /* NOP */
    /* 0d:646f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6470 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6472 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6473:
    /* LD ($1828),SP */
    /* 0d:6473 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6476 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6478 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:647a */     /* NOP */
    /* NOP */
    /* 0d:647b */     /* NOP */
    /* NOP */
    /* 0d:647c */     /* NOP */
    /* NOP */
    /* 0d:647d */     /* NOP */
    /* NOP */
    /* 0d:647e */     /* NOP */
    /* NOP */
    /* 0d:647f */     /* NOP */
    ctx->pc = 0x6480;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6480:
    /* LD HL,SP+0 */
    /* 0d:6480 */     gb_ld_hl_sp_n(ctx, 0);
    /* CP B */
    /* 0d:6482 */     gb_cp8(ctx, ctx->b);
    /* LD B,H */
    /* 0d:6483 */     ctx->b = ctx->h;
    /* LD SP,HL */
    /* 0d:6484 */     ctx->sp = ctx->hl;
    /* INC B */
    /* 0d:6485 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP HL */
    /* 0d:6486 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:63e2 */
void func_0d_63e2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63e2: goto loc_63e2;
        case 0x63fb: goto loc_63fb;
        case 0x6406: goto loc_6406;
        case 0x640c: goto loc_640c;
        case 0x6414: goto loc_6414;
        case 0x6416: goto loc_6416;
        case 0x6419: goto loc_6419;
        case 0x6420: goto loc_6420;
        case 0x642e: goto loc_642e;
        case 0x6434: goto loc_6434;
        case 0x6445: goto loc_6445;
        case 0x6456: goto loc_6456;
        case 0x645a: goto loc_645a;
        case 0x645b: goto loc_645b;
        case 0x646a: goto loc_646a;
        case 0x646f: goto loc_646f;
        case 0x6473: goto loc_6473;
        case 0x6480: goto loc_6480;
        default: break;
    }

loc_63e2:
    /* LD (BC),A */
    /* 0d:63e2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC A */
    /* 0d:63e3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC B */
    /* 0d:63e4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR 20 */
    /* 0d:63e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x63fb; return;
loc_63fb:
    /* LD B,B */
    /* 0d:63fb */     ctx->b = ctx->b;
    /* LD B,D */
    /* 0d:63fc */     ctx->b = ctx->d;
    /* ADD A,B */
    /* 0d:63fd */     gb_add8(ctx, ctx->b);
    /* ADD A,C */
    /* 0d:63fe */     gb_add8(ctx, ctx->c);
    /* NOP */
    /* 0d:63ff */     /* NOP */
    /* ADD A,B */
    /* 0d:6400 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:6401 */     /* NOP */
    /* ADC A,H */
    /* 0d:6402 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:6403 */     /* NOP */
    /* ADC A,(HL) */
    /* 0d:6404 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 0d:6405 */     /* NOP */
    ctx->pc = 0x6406;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6406:
    /* ADD A,$00 */
    /* 0d:6406 */     gb_add8(ctx, 0x00);
    /* LD H,B */
    /* 0d:6408 */     ctx->h = ctx->b;
    /* NOP */
    /* 0d:6409 */     /* NOP */
    /* JR NC,0 */
    /* 0d:640a */     if (!ctx->f_c) {
        ctx->pc = 0x640c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x640c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_640c:
    /* LD E,B */
    /* 0d:640c */     ctx->e = ctx->b;
    /* NOP */
    /* 0d:640d */     /* NOP */
    /* RRCA */
    /* 0d:640e */     gb_rrca(ctx);
    /* NOP */
    /* 0d:640f */     /* NOP */
    /* RRCA */
    /* 0d:6410 */     gb_rrca(ctx);
    /* NOP */
    /* 0d:6411 */     /* NOP */
    /* JR 0 */
    /* 0d:6412 */     gb_tick(ctx, 12);
    ctx->pc = 0x6414; return;
loc_6414:
    /* JR NC,0 */
    /* 0d:6414 */     if (!ctx->f_c) {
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
    /* 0d:6416 */     ctx->h = ctx->d;
    /* NOP */
    /* 0d:6417 */     /* NOP */
    /* RET NZ */
    /* 0d:6418 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6419;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6419:
    /* NOP */
    /* 0d:6419 */     /* NOP */
    /* ADC A,H */
    /* 0d:641a */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:641b */     /* NOP */
    /* ADC A,H */
    /* 0d:641c */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:641d */     /* NOP */
    /* ADD A,B */
    /* 0d:641e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:641f */     /* NOP */
    ctx->pc = 0x6420;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6420:
    /* LD BC,$3100 */
    /* 0d:6420 */     ctx->bc = 0x3100;
    /* NOP */
    /* 0d:6423 */     /* NOP */
    /* LD (HL),C */
    /* 0d:6424 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* NOP */
    /* 0d:6425 */     /* NOP */
    /* LD H,E */
    /* 0d:6426 */     ctx->h = ctx->e;
    /* NOP */
    /* 0d:6427 */     /* NOP */
    /* LD B,$00 */
    /* 0d:6428 */     ctx->b = 0x00;
    /* INC C */
    /* 0d:642a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:642b */     /* NOP */
    /* JR 0 */
    /* 0d:642c */     gb_tick(ctx, 12);
    ctx->pc = 0x642e; return;
loc_642e:
    /* LDH A,($FF00+$00) */
    /* 0d:642e */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 0d:6430 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JR 0 */
    /* 0d:6432 */     gb_tick(ctx, 12);
    ctx->pc = 0x6434; return;
loc_6434:
    /* INC C */
    /* 0d:6434 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6435 */     /* NOP */
    /* LD B,$00 */
    /* 0d:6436 */     ctx->b = 0x00;
    /* INC SP */
    /* 0d:6438 */     ctx->sp++;
    /* NOP */
    /* 0d:6439 */     /* NOP */
    /* LD SP,$8100 */
    /* 0d:643a */     ctx->sp = 0x8100;
    /* NOP */
    /* 0d:643d */     /* NOP */
    /* LD BC,$0000 */
    /* 0d:643e */     ctx->bc = 0x0000;
    /* NOP */
    /* 0d:6441 */     /* NOP */
    /* NOP */
    /* 0d:6442 */     /* NOP */
    /* NOP */
    /* 0d:6443 */     /* NOP */
    /* NOP */
    /* 0d:6444 */     /* NOP */
    ctx->pc = 0x6445;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6445:
    /* NOP */
    /* 0d:6445 */     /* NOP */
    /* RLCA */
    /* 0d:6446 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6447 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6448 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6449 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:644c */     gb_rla(ctx);
    /* STOP */
    /* 0d:644d */     gb_stop(ctx);
    /* STOP */
    /* 0d:644f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6451 */     /* NOP */
    /* NOP */
    /* 0d:6452 */     /* NOP */
    /* NOP */
    /* 0d:6453 */     /* NOP */
    /* NOP */
    /* 0d:6454 */     /* NOP */
    /* NOP */
    /* 0d:6455 */     /* NOP */
    ctx->pc = 0x6456;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6456:
    /* LDH ($FF00+$e0),A */
    /* 0d:6456 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6458 */     if (!ctx->f_c) {
        ctx->pc = 0x646a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x645a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_645a:
    /* RET C */
    /* 0d:645a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x645b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_645b:
    /* LD ($08e8),SP */
    /* 0d:645b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:645e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6460 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6461 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6463 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6465 */     gb_tick(ctx, 12);
    ctx->pc = 0x646f; return;
loc_646a:
    /* NOP */
    /* 0d:646a */     /* NOP */
    /* NOP */
    /* 0d:646b */     /* NOP */
    /* NOP */
    /* 0d:646c */     /* NOP */
    /* NOP */
    /* 0d:646d */     /* NOP */
    /* NOP */
    /* 0d:646e */     /* NOP */
    ctx->pc = 0x646f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_646f:
    /* NOP */
    /* 0d:646f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6470 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6472 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6473:
    /* LD ($1828),SP */
    /* 0d:6473 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6476 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6478 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:647a */     /* NOP */
    /* NOP */
    /* 0d:647b */     /* NOP */
    /* NOP */
    /* 0d:647c */     /* NOP */
    /* NOP */
    /* 0d:647d */     /* NOP */
    /* NOP */
    /* 0d:647e */     /* NOP */
    /* NOP */
    /* 0d:647f */     /* NOP */
    ctx->pc = 0x6480;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6480:
    /* LD HL,SP+0 */
    /* 0d:6480 */     gb_ld_hl_sp_n(ctx, 0);
    /* CP B */
    /* 0d:6482 */     gb_cp8(ctx, ctx->b);
    /* LD B,H */
    /* 0d:6483 */     ctx->b = ctx->h;
    /* LD SP,HL */
    /* 0d:6484 */     ctx->sp = ctx->hl;
    /* INC B */
    /* 0d:6485 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JP HL */
    /* 0d:6486 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:64b6 */
void func_0d_64b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64b6: goto loc_64b6;
        case 0x64cd: goto loc_64cd;
        case 0x64f7: goto loc_64f7;
        case 0x650a: goto loc_650a;
        case 0x650d: goto loc_650d;
        case 0x6511: goto loc_6511;
        case 0x6513: goto loc_6513;
        case 0x651d: goto loc_651d;
        case 0x6523: goto loc_6523;
        case 0x653f: goto loc_653f;
        case 0x6556: goto loc_6556;
        case 0x655a: goto loc_655a;
        case 0x655b: goto loc_655b;
        case 0x6565: goto loc_6565;
        case 0x656a: goto loc_656a;
        case 0x656f: goto loc_656f;
        case 0x6573: goto loc_6573;
        case 0x657d: goto loc_657d;
        default: break;
    }

loc_64b6:
    /* LD A,E */
    /* 0d:64b6 */     ctx->a = ctx->e;
    /* INC B */
    /* 0d:64b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,A */
    /* 0d:64b8 */     ctx->l = ctx->a;
    /* STOP */
    /* 0d:64b9 */     gb_stop(ctx);
    /* NOP */
    /* 0d:64bb */     /* NOP */
    /* LD A,A */
    /* 0d:64bc */     ctx->a = ctx->a;
    /* NOP */
    /* 0d:64bd */     /* NOP */
    /* LD BC,$803e */
    /* 0d:64be */     ctx->bc = 0x803e;
    /* NOP */
    /* 0d:64c1 */     /* NOP */
    /* LD B,B */
    /* 0d:64c2 */     ctx->b = ctx->b;
    /* ADC A,A */
    /* 0d:64c3 */     gb_adc8(ctx, ctx->a);
    /* LD L,C */
    /* 0d:64c4 */     ctx->l = ctx->c;
    /* SUB B */
    /* 0d:64c5 */     gb_sub8(ctx, ctx->b);
    /* STOP */
    /* 0d:64c6 */     gb_stop(ctx);
    /* STOP */
    /* 0d:64c8 */     gb_stop(ctx);
    /* ADD HL,BC */
    /* 0d:64ca */     gb_add16(ctx, ctx->bc);
    /* JR NC,70 */
    /* 0d:64cb */     if (!ctx->f_c) {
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
    /* 0d:64cd */     gb_add16(ctx, ctx->sp);
    /* JR 39 */
    /* 0d:64ce */     gb_tick(ctx, 12);
    ctx->pc = 0x64f7; return;
loc_64f7:
    /* LD C,$e0 */
    /* 0d:64f7 */     ctx->c = 0xe0;
    /* INC DE */
    /* 0d:64f9 */     ctx->de++;
    /* NOP */
    /* 0d:64fa */     /* NOP */
    /* POP HL */
    /* 0d:64fb */     ctx->hl = gb_pop16(ctx);
    /* ADD A,B */
    /* 0d:64fc */     gb_add8(ctx, ctx->b);
    /* LD BC,$0001 */
    /* 0d:64fd */     ctx->bc = 0x0001;
    /* INC DE */
    /* 0d:6500 */     ctx->de++;
    /* NOP */
    /* 0d:6501 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6502 */     ctx->h = 0x00;
    /* LD C,H */
    /* 0d:6504 */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:6505 */     /* NOP */
    /* SBC A,B */
    /* 0d:6506 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 0d:6507 */     /* NOP */
    /* JR NC,0 */
    /* 0d:6508 */     if (!ctx->f_c) {
        ctx->pc = 0x650a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x650a;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_650a:
    /* LD H,H */
    /* 0d:650a */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:650b */     /* NOP */
    /* RET Z */
    /* 0d:650c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x650d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_650d:
    /* NOP */
    /* 0d:650d */     /* NOP */
    /* SUB B */
    /* 0d:650e */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 0d:650f */     /* NOP */
    /* RET NZ */
    /* 0d:6510 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6511;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6511:
    /* NOP */
    /* 0d:6511 */     /* NOP */
    /* LD H,B */
    /* 0d:6512 */     ctx->h = ctx->b;
    ctx->pc = 0x6513;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6513:
    /* NOP */
    /* 0d:6513 */     /* NOP */
    /* LD (HL-),A */
    /* 0d:6514 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:6514 */     ctx->hl--;
    /* NOP */
    /* 0d:6515 */     /* NOP */
    /* SBC A,C */
    /* 0d:6516 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6517 */     /* NOP */
    /* LD C,H */
    /* 0d:6518 */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:6519 */     /* NOP */
    /* LD H,$00 */
    /* 0d:651a */     ctx->h = 0x00;
    /* INC DE */
    /* 0d:651c */     ctx->de++;
    ctx->pc = 0x651d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_651d:
    /* NOP */
    /* 0d:651d */     /* NOP */
    /* ADD HL,BC */
    /* 0d:651e */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 0d:651f */     /* NOP */
    /* SUB B */
    /* 0d:6520 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 0d:6521 */     /* NOP */
    /* RET Z */
    /* 0d:6522 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6523;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6523:
    /* NOP */
    /* 0d:6523 */     /* NOP */
    /* LD H,H */
    /* 0d:6524 */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:6525 */     /* NOP */
    /* LD (HL-),A */
    /* 0d:6526 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:6526 */     ctx->hl--;
    /* NOP */
    /* 0d:6527 */     /* NOP */
    /* SBC A,C */
    /* 0d:6528 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6529 */     /* NOP */
    /* LD C,H */
    /* 0d:652a */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:652b */     /* NOP */
    /* LD B,$00 */
    /* 0d:652c */     ctx->b = 0x00;
    /* INC BC */
    /* 0d:652e */     ctx->bc++;
    /* NOP */
    /* 0d:652f */     /* NOP */
    /* ADD HL,BC */
    /* 0d:6530 */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 0d:6531 */     /* NOP */
    /* INC DE */
    /* 0d:6532 */     ctx->de++;
    /* NOP */
    /* 0d:6533 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6534 */     ctx->h = 0x00;
    /* INC C */
    /* 0d:6536 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6537 */     /* NOP */
    /* ADD HL,DE */
    /* 0d:6538 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 0d:6539 */     /* NOP */
    /* LD (HL-),A */
    /* 0d:653a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:653a */     ctx->hl--;
    /* NOP */
    /* 0d:653b */     /* NOP */
    /* LD H,H */
    /* 0d:653c */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:653d */     /* NOP */
    /* RET Z */
    /* 0d:653e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x653f;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_653f:
    /* NOP */
    /* 0d:653f */     /* NOP */
    /* NOP */
    /* 0d:6540 */     /* NOP */
    /* NOP */
    /* 0d:6541 */     /* NOP */
    /* NOP */
    /* 0d:6542 */     /* NOP */
    /* NOP */
    /* 0d:6543 */     /* NOP */
    /* NOP */
    /* 0d:6544 */     /* NOP */
    /* NOP */
    /* 0d:6545 */     /* NOP */
    /* RLCA */
    /* 0d:6546 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6547 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6548 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6549 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:654c */     gb_rla(ctx);
    /* STOP */
    /* 0d:654d */     gb_stop(ctx);
    /* STOP */
    /* 0d:654f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6551 */     /* NOP */
    /* NOP */
    /* 0d:6552 */     /* NOP */
    /* NOP */
    /* 0d:6553 */     /* NOP */
    /* NOP */
    /* 0d:6554 */     /* NOP */
    /* NOP */
    /* 0d:6555 */     /* NOP */
    ctx->pc = 0x6556;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6556:
    /* LDH ($FF00+$e0),A */
    /* 0d:6556 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6558 */     if (!ctx->f_c) {
        ctx->pc = 0x656a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x655a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_655a:
    /* RET C */
    /* 0d:655a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x655b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_655b:
    /* LD ($08e8),SP */
    /* 0d:655b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:655e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6560 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6561 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6563 */     gb_stop(ctx);
loc_6565:
    /* JR 8 */
    /* 0d:6565 */     gb_tick(ctx, 12);
    ctx->pc = 0x656f; return;
loc_656a:
    /* NOP */
    /* 0d:656a */     /* NOP */
    /* NOP */
    /* 0d:656b */     /* NOP */
    /* NOP */
    /* 0d:656c */     /* NOP */
    /* NOP */
    /* 0d:656d */     /* NOP */
    /* NOP */
    /* 0d:656e */     /* NOP */
    ctx->pc = 0x656f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_656f:
    /* NOP */
    /* 0d:656f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6570 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6572 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6573;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6573:
    /* LD ($1828),SP */
    /* 0d:6573 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6576 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6578 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:657a */     /* NOP */
    /* NOP */
    /* 0d:657b */     /* NOP */
    /* NOP */
    /* 0d:657c */     /* NOP */
    ctx->pc = 0x657d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_657d:
    /* NOP */
    /* 0d:657d */     /* NOP */
    /* NOP */
    /* 0d:657e */     /* NOP */
    /* NOP */
    /* 0d:657f */     /* NOP */
    /* NOP */
    /* 0d:6580 */     /* NOP */
    /* NOP */
    /* 0d:6581 */     /* NOP */
    /* CCF */
    /* 0d:6582 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6583 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6584 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$026c */
    /* 0d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 0d:6588 */     ctx->a = ctx->c;
    /* INC B */
    /* 0d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 0d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 0d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 0d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:658f */     /* NOP */
    /* NOP */
    /* 0d:6590 */     /* NOP */
    /* NOP */
    /* 0d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 13 */
    return;
}

/* Function at 0d:64d0 */
void func_0d_64d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64d0: goto loc_64d0;
        case 0x651d: goto loc_651d;
        case 0x6523: goto loc_6523;
        case 0x653f: goto loc_653f;
        case 0x6556: goto loc_6556;
        case 0x655a: goto loc_655a;
        case 0x655b: goto loc_655b;
        case 0x6565: goto loc_6565;
        case 0x656a: goto loc_656a;
        case 0x656f: goto loc_656f;
        case 0x6573: goto loc_6573;
        case 0x657d: goto loc_657d;
        default: break;
    }

loc_64d0:
    /* INC DE */
    /* 0d:64d0 */     ctx->de++;
    /* INC C */
    /* 0d:64d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC H */
    /* 0d:64d2 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 72 */
    /* 0d:64d3 */     gb_tick(ctx, 12);
    ctx->pc = 0x651d; return;
loc_651d:
    /* NOP */
    /* 0d:651d */     /* NOP */
    /* ADD HL,BC */
    /* 0d:651e */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 0d:651f */     /* NOP */
    /* SUB B */
    /* 0d:6520 */     gb_sub8(ctx, ctx->b);
    /* NOP */
    /* 0d:6521 */     /* NOP */
    /* RET Z */
    /* 0d:6522 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6523;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6523:
    /* NOP */
    /* 0d:6523 */     /* NOP */
    /* LD H,H */
    /* 0d:6524 */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:6525 */     /* NOP */
    /* LD (HL-),A */
    /* 0d:6526 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:6526 */     ctx->hl--;
    /* NOP */
    /* 0d:6527 */     /* NOP */
    /* SBC A,C */
    /* 0d:6528 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6529 */     /* NOP */
    /* LD C,H */
    /* 0d:652a */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:652b */     /* NOP */
    /* LD B,$00 */
    /* 0d:652c */     ctx->b = 0x00;
    /* INC BC */
    /* 0d:652e */     ctx->bc++;
    /* NOP */
    /* 0d:652f */     /* NOP */
    /* ADD HL,BC */
    /* 0d:6530 */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 0d:6531 */     /* NOP */
    /* INC DE */
    /* 0d:6532 */     ctx->de++;
    /* NOP */
    /* 0d:6533 */     /* NOP */
    /* LD H,$00 */
    /* 0d:6534 */     ctx->h = 0x00;
    /* INC C */
    /* 0d:6536 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6537 */     /* NOP */
    /* ADD HL,DE */
    /* 0d:6538 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 0d:6539 */     /* NOP */
    /* LD (HL-),A */
    /* 0d:653a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 0d:653a */     ctx->hl--;
    /* NOP */
    /* 0d:653b */     /* NOP */
    /* LD H,H */
    /* 0d:653c */     ctx->h = ctx->h;
    /* NOP */
    /* 0d:653d */     /* NOP */
    /* RET Z */
    /* 0d:653e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x653f;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_653f:
    /* NOP */
    /* 0d:653f */     /* NOP */
    /* NOP */
    /* 0d:6540 */     /* NOP */
    /* NOP */
    /* 0d:6541 */     /* NOP */
    /* NOP */
    /* 0d:6542 */     /* NOP */
    /* NOP */
    /* 0d:6543 */     /* NOP */
    /* NOP */
    /* 0d:6544 */     /* NOP */
    /* NOP */
    /* 0d:6545 */     /* NOP */
    /* RLCA */
    /* 0d:6546 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6547 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6548 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6549 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:654c */     gb_rla(ctx);
    /* STOP */
    /* 0d:654d */     gb_stop(ctx);
    /* STOP */
    /* 0d:654f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6551 */     /* NOP */
    /* NOP */
    /* 0d:6552 */     /* NOP */
    /* NOP */
    /* 0d:6553 */     /* NOP */
    /* NOP */
    /* 0d:6554 */     /* NOP */
    /* NOP */
    /* 0d:6555 */     /* NOP */
    ctx->pc = 0x6556;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6556:
    /* LDH ($FF00+$e0),A */
    /* 0d:6556 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6558 */     if (!ctx->f_c) {
        ctx->pc = 0x656a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x655a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_655a:
    /* RET C */
    /* 0d:655a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x655b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_655b:
    /* LD ($08e8),SP */
    /* 0d:655b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:655e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6560 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6561 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6563 */     gb_stop(ctx);
loc_6565:
    /* JR 8 */
    /* 0d:6565 */     gb_tick(ctx, 12);
    ctx->pc = 0x656f; return;
loc_656a:
    /* NOP */
    /* 0d:656a */     /* NOP */
    /* NOP */
    /* 0d:656b */     /* NOP */
    /* NOP */
    /* 0d:656c */     /* NOP */
    /* NOP */
    /* 0d:656d */     /* NOP */
    /* NOP */
    /* 0d:656e */     /* NOP */
    ctx->pc = 0x656f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_656f:
    /* NOP */
    /* 0d:656f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6570 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6572 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6573;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6573:
    /* LD ($1828),SP */
    /* 0d:6573 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6576 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6578 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:657a */     /* NOP */
    /* NOP */
    /* 0d:657b */     /* NOP */
    /* NOP */
    /* 0d:657c */     /* NOP */
    ctx->pc = 0x657d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_657d:
    /* NOP */
    /* 0d:657d */     /* NOP */
    /* NOP */
    /* 0d:657e */     /* NOP */
    /* NOP */
    /* 0d:657f */     /* NOP */
    /* NOP */
    /* 0d:6580 */     /* NOP */
    /* NOP */
    /* 0d:6581 */     /* NOP */
    /* CCF */
    /* 0d:6582 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6583 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6584 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$026c */
    /* 0d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 0d:6588 */     ctx->a = ctx->c;
    /* INC B */
    /* 0d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 0d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 0d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 0d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:658f */     /* NOP */
    /* NOP */
    /* 0d:6590 */     /* NOP */
    /* NOP */
    /* 0d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 13 */
    return;
}

/* Function at 0d:65c0 */
void func_0d_65c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65c0: goto loc_65c0;
        case 0x65ed: goto loc_65ed;
        case 0x65fb: goto loc_65fb;
        case 0x663d: goto loc_663d;
        case 0x6656: goto loc_6656;
        case 0x665a: goto loc_665a;
        case 0x665b: goto loc_665b;
        case 0x666a: goto loc_666a;
        case 0x666f: goto loc_666f;
        case 0x6673: goto loc_6673;
        default: break;
    }

loc_65c0:
    /* LD (DE),A */
    /* 0d:65c0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD BC,$02e5 */
    /* 0d:65c1 */     ctx->bc = 0x02e5;
    /* LD A,(BC) */
    /* 0d:65c4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC H */
    /* 0d:65c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADD A,H */
    /* 0d:65c6 */     gb_add8(ctx, ctx->h);
    /* JR 36 */
    /* 0d:65c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x65ed; return;
loc_65ed:
    /* LD A,(HL-) */
    /* 0d:65ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 0d:65ed */     ctx->hl--;
    /* LDH (C),A */
    /* 0d:65ee */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD BC,$718a */
    /* 0d:65ef */     ctx->bc = 0x718a;
    /* SUB L */
    /* 0d:65f2 */     gb_sub8(ctx, ctx->l);
    /* LD B,D */
    /* 0d:65f3 */     ctx->b = ctx->d;
    /* LD L,D */
    /* 0d:65f4 */     ctx->l = ctx->d;
    /* ADD A,H */
    /* 0d:65f5 */     gb_add8(ctx, ctx->h);
    /* INC D */
    /* 0d:65f6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD SP,-55 */
    /* 0d:65f7 */     gb_add_sp(ctx, -55);
    /* JR NC,66 */
    /* 0d:65f9 */     if (!ctx->f_c) {
        ctx->pc = 0x663d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65fb;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_65fb:
    /* INC A */
    /* 0d:65fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND H */
    /* 0d:65fc */     gb_and8(ctx, ctx->h);
    /* LD B,D */
    /* 0d:65fd */     ctx->b = ctx->d;
    /* LD C,C */
    /* 0d:65fe */     ctx->c = ctx->c;
    /* ADD A,B */
    /* 0d:65ff */     gb_add8(ctx, ctx->b);
    /* LD A,$00 */
    /* 0d:6600 */     ctx->a = 0x00;
    /* LD A,$00 */
    /* 0d:6602 */     ctx->a = 0x00;
    /* AND D */
    /* 0d:6604 */     gb_and8(ctx, ctx->d);
    /* NOP */
    /* 0d:6605 */     /* NOP */
    /* LD B,C */
    /* 0d:6606 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:6607 */     /* NOP */
    /* LD B,C */
    /* 0d:6608 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:6609 */     /* NOP */
    /* LD H,E */
    /* 0d:660a */     ctx->h = ctx->e;
    /* NOP */
    /* 0d:660b */     /* NOP */
    /* SBC A,A */
    /* 0d:660c */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 0d:660d */     /* NOP */
    /* RLCA */
    /* 0d:660e */     gb_rlca(ctx);
    /* NOP */
    /* 0d:660f */     /* NOP */
    /* STOP */
    /* 0d:6610 */     gb_stop(ctx);
    /* LD ($2f00),SP */
    /* 0d:6612 */     gb_write16(ctx, 0x2f00, ctx->sp);
    /* NOP */
    /* 0d:6615 */     /* NOP */
    /* LD ($f800),SP */
    /* 0d:6616 */     gb_write16(ctx, 0xf800, ctx->sp);
    /* NOP */
    /* 0d:6619 */     /* NOP */
    ctx->pc = 0x661a;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x661a in bank 13 */
    return;
loc_663d:
    /* NOP */
    /* 0d:663d */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:663e */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 0d:6640 */     /* NOP */
    /* NOP */
    /* 0d:6641 */     /* NOP */
    /* NOP */
    /* 0d:6642 */     /* NOP */
    /* NOP */
    /* 0d:6643 */     /* NOP */
    /* NOP */
    /* 0d:6644 */     /* NOP */
    /* NOP */
    /* 0d:6645 */     /* NOP */
    /* RLCA */
    /* 0d:6646 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6647 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6648 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6649 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:664c */     gb_rla(ctx);
    /* STOP */
    /* 0d:664d */     gb_stop(ctx);
    /* STOP */
    /* 0d:664f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6651 */     /* NOP */
    /* NOP */
    /* 0d:6652 */     /* NOP */
    /* NOP */
    /* 0d:6653 */     /* NOP */
    /* NOP */
    /* 0d:6654 */     /* NOP */
    /* NOP */
    /* 0d:6655 */     /* NOP */
    ctx->pc = 0x6656;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6656:
    /* LDH ($FF00+$e0),A */
    /* 0d:6656 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6658 */     if (!ctx->f_c) {
        ctx->pc = 0x666a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x665a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_665a:
    /* RET C */
    /* 0d:665a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x665b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_665b:
    /* LD ($08e8),SP */
    /* 0d:665b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:665e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6660 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6661 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6663 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6665 */     gb_tick(ctx, 12);
    ctx->pc = 0x666f; return;
loc_666a:
    /* NOP */
    /* 0d:666a */     /* NOP */
    /* NOP */
    /* 0d:666b */     /* NOP */
    /* NOP */
    /* 0d:666c */     /* NOP */
    /* NOP */
    /* 0d:666d */     /* NOP */
    /* NOP */
    /* 0d:666e */     /* NOP */
    ctx->pc = 0x666f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_666f:
    /* NOP */
    /* 0d:666f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6670 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6672 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6673;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6673:
    /* LD ($1828),SP */
    /* 0d:6673 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6676 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6678 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:667a */     /* NOP */
    /* NOP */
    /* 0d:667b */     /* NOP */
    /* NOP */
    /* 0d:667c */     /* NOP */
    /* NOP */
    /* 0d:667d */     /* NOP */
    /* NOP */
    /* 0d:667e */     /* NOP */
    /* NOP */
    /* 0d:667f */     /* NOP */
    /* NOP */
    /* 0d:6680 */     /* NOP */
    /* NOP */
    /* 0d:6681 */     /* NOP */
    /* CCF */
    /* 0d:6682 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6683 */     /* NOP */
    /* LD (HL),E */
    /* 0d:6684 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0d:6685 */     /* NOP */
    /* LD H,(HL) */
    /* 0d:6686 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6687 */     /* NOP */
    /* LD C,H */
    /* 0d:6688 */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:6689 */     /* NOP */
    /* LD E,C */
    /* 0d:668a */     ctx->e = ctx->c;
    /* NOP */
    /* 0d:668b */     /* NOP */
    /* LD (HL),E */
    /* 0d:668c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0d:668d */     /* NOP */
    /* LD H,A */
    /* 0d:668e */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:668f */     /* NOP */
    /* NOP */
    /* 0d:6690 */     /* NOP */
    /* NOP */
    /* 0d:6691 */     /* NOP */
    ctx->pc = 0x6692;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6692 in bank 13 */
    return;
}

/* Function at 0d:65ca */
void func_0d_65ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6565: goto loc_6565;
        case 0x656f: goto loc_656f;
        case 0x6573: goto loc_6573;
        case 0x657d: goto loc_657d;
        case 0x65ca: goto loc_65ca;
        case 0x65d8: goto loc_65d8;
        case 0x65db: goto loc_65db;
        case 0x65f0: goto loc_65f0;
        case 0x65fb: goto loc_65fb;
        case 0x663d: goto loc_663d;
        case 0x6656: goto loc_6656;
        case 0x665a: goto loc_665a;
        case 0x665b: goto loc_665b;
        case 0x666a: goto loc_666a;
        case 0x666f: goto loc_666f;
        case 0x6673: goto loc_6673;
        default: break;
    }

loc_6565:
    /* JR 8 */
    /* 0d:6565 */     gb_tick(ctx, 12);
    ctx->pc = 0x656f; return;
loc_656f:
    /* NOP */
    /* 0d:656f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6570 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6572 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6573;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6573:
    /* LD ($1828),SP */
    /* 0d:6573 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6576 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6578 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:657a */     /* NOP */
    /* NOP */
    /* 0d:657b */     /* NOP */
    /* NOP */
    /* 0d:657c */     /* NOP */
    ctx->pc = 0x657d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_657d:
    /* NOP */
    /* 0d:657d */     /* NOP */
    /* NOP */
    /* 0d:657e */     /* NOP */
    /* NOP */
    /* 0d:657f */     /* NOP */
    /* NOP */
    /* 0d:6580 */     /* NOP */
    /* NOP */
    /* 0d:6581 */     /* NOP */
    /* CCF */
    /* 0d:6582 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6583 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6584 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$026c */
    /* 0d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 0d:6588 */     ctx->a = ctx->c;
    /* INC B */
    /* 0d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 0d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 0d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 0d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:658f */     /* NOP */
    /* NOP */
    /* 0d:6590 */     /* NOP */
    /* NOP */
    /* 0d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 13 */
    return;
loc_65ca:
    /* LD E,E */
    /* 0d:65ca */     ctx->e = ctx->e;
    /* INC H */
    /* 0d:65cb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* AND H */
    /* 0d:65cc */     gb_and8(ctx, ctx->h);
    /* LD B,E */
    /* 0d:65cd */     ctx->b = ctx->e;
    /* LD B,H */
    /* 0d:65ce */     ctx->b = ctx->h;
    /* ADD A,E */
    /* 0d:65cf */     gb_add8(ctx, ctx->e);
    /* LD B,C */
    /* 0d:65d0 */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 0d:65d1 */     gb_add8(ctx, ctx->b);
    /* AND C */
    /* 0d:65d2 */     gb_and8(ctx, ctx->c);
    /* LD B,B */
    /* 0d:65d3 */     ctx->b = ctx->b;
    /* LD D,D */
    /* 0d:65d4 */     ctx->d = ctx->d;
    /* INC H */
    /* 0d:65d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR NZ,24 */
    /* 0d:65d6 */     if (!ctx->f_z) {
        ctx->pc = 0x65f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65d8;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_65d8:
    /* LD B,H */
    /* 0d:65d8 */     ctx->b = ctx->h;
    /* JR Z,-118 */
    /* 0d:65d9 */     if (ctx->f_z) {
        ctx->pc = 0x6565;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65db;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65db:
    /* LD B,H */
    /* 0d:65db */     ctx->b = ctx->h;
    /* ADD HL,BC */
    /* 0d:65dc */     gb_add16(ctx, ctx->bc);
    /* ADD A,$32 */
    /* 0d:65dd */     gb_add8(ctx, 0x32);
    /* RET */
    /* 0d:65df */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_65f0:
    /* ADC A,D */
    /* 0d:65f0 */     gb_adc8(ctx, ctx->d);
    /* LD (HL),C */
    /* 0d:65f1 */     gb_write8(ctx, ctx->hl, ctx->c);
    /* SUB L */
    /* 0d:65f2 */     gb_sub8(ctx, ctx->l);
    /* LD B,D */
    /* 0d:65f3 */     ctx->b = ctx->d;
    /* LD L,D */
    /* 0d:65f4 */     ctx->l = ctx->d;
    /* ADD A,H */
    /* 0d:65f5 */     gb_add8(ctx, ctx->h);
    /* INC D */
    /* 0d:65f6 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* ADD SP,-55 */
    /* 0d:65f7 */     gb_add_sp(ctx, -55);
    /* JR NC,66 */
    /* 0d:65f9 */     if (!ctx->f_c) {
        ctx->pc = 0x663d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65fb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_65fb:
    /* INC A */
    /* 0d:65fb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND H */
    /* 0d:65fc */     gb_and8(ctx, ctx->h);
    /* LD B,D */
    /* 0d:65fd */     ctx->b = ctx->d;
    /* LD C,C */
    /* 0d:65fe */     ctx->c = ctx->c;
    /* ADD A,B */
    /* 0d:65ff */     gb_add8(ctx, ctx->b);
    /* LD A,$00 */
    /* 0d:6600 */     ctx->a = 0x00;
    /* LD A,$00 */
    /* 0d:6602 */     ctx->a = 0x00;
    /* AND D */
    /* 0d:6604 */     gb_and8(ctx, ctx->d);
    /* NOP */
    /* 0d:6605 */     /* NOP */
    /* LD B,C */
    /* 0d:6606 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:6607 */     /* NOP */
    /* LD B,C */
    /* 0d:6608 */     ctx->b = ctx->c;
    /* NOP */
    /* 0d:6609 */     /* NOP */
    /* LD H,E */
    /* 0d:660a */     ctx->h = ctx->e;
    /* NOP */
    /* 0d:660b */     /* NOP */
    /* SBC A,A */
    /* 0d:660c */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 0d:660d */     /* NOP */
    /* RLCA */
    /* 0d:660e */     gb_rlca(ctx);
    /* NOP */
    /* 0d:660f */     /* NOP */
    /* STOP */
    /* 0d:6610 */     gb_stop(ctx);
    /* LD ($2f00),SP */
    /* 0d:6612 */     gb_write16(ctx, 0x2f00, ctx->sp);
    /* NOP */
    /* 0d:6615 */     /* NOP */
    /* LD ($f800),SP */
    /* 0d:6616 */     gb_write16(ctx, 0xf800, ctx->sp);
    /* NOP */
    /* 0d:6619 */     /* NOP */
    ctx->pc = 0x661a;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x661a in bank 13 */
    return;
loc_663d:
    /* NOP */
    /* 0d:663d */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 0d:663e */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 0d:6640 */     /* NOP */
    /* NOP */
    /* 0d:6641 */     /* NOP */
    /* NOP */
    /* 0d:6642 */     /* NOP */
    /* NOP */
    /* 0d:6643 */     /* NOP */
    /* NOP */
    /* 0d:6644 */     /* NOP */
    /* NOP */
    /* 0d:6645 */     /* NOP */
    /* RLCA */
    /* 0d:6646 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6647 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6648 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6649 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:664c */     gb_rla(ctx);
    /* STOP */
    /* 0d:664d */     gb_stop(ctx);
    /* STOP */
    /* 0d:664f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6651 */     /* NOP */
    /* NOP */
    /* 0d:6652 */     /* NOP */
    /* NOP */
    /* 0d:6653 */     /* NOP */
    /* NOP */
    /* 0d:6654 */     /* NOP */
    /* NOP */
    /* 0d:6655 */     /* NOP */
    ctx->pc = 0x6656;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6656:
    /* LDH ($FF00+$e0),A */
    /* 0d:6656 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6658 */     if (!ctx->f_c) {
        ctx->pc = 0x666a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x665a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_665a:
    /* RET C */
    /* 0d:665a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x665b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_665b:
    /* LD ($08e8),SP */
    /* 0d:665b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:665e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6660 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6661 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6663 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6665 */     gb_tick(ctx, 12);
    ctx->pc = 0x666f; return;
loc_666a:
    /* NOP */
    /* 0d:666a */     /* NOP */
    /* NOP */
    /* 0d:666b */     /* NOP */
    /* NOP */
    /* 0d:666c */     /* NOP */
    /* NOP */
    /* 0d:666d */     /* NOP */
    /* NOP */
    /* 0d:666e */     /* NOP */
    ctx->pc = 0x666f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_666f:
    /* NOP */
    /* 0d:666f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6670 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6672 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6673;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6673:
    /* LD ($1828),SP */
    /* 0d:6673 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6676 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6678 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:667a */     /* NOP */
    /* NOP */
    /* 0d:667b */     /* NOP */
    /* NOP */
    /* 0d:667c */     /* NOP */
    /* NOP */
    /* 0d:667d */     /* NOP */
    /* NOP */
    /* 0d:667e */     /* NOP */
    /* NOP */
    /* 0d:667f */     /* NOP */
    /* NOP */
    /* 0d:6680 */     /* NOP */
    /* NOP */
    /* 0d:6681 */     /* NOP */
    /* CCF */
    /* 0d:6682 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6683 */     /* NOP */
    /* LD (HL),E */
    /* 0d:6684 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0d:6685 */     /* NOP */
    /* LD H,(HL) */
    /* 0d:6686 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6687 */     /* NOP */
    /* LD C,H */
    /* 0d:6688 */     ctx->c = ctx->h;
    /* NOP */
    /* 0d:6689 */     /* NOP */
    /* LD E,C */
    /* 0d:668a */     ctx->e = ctx->c;
    /* NOP */
    /* 0d:668b */     /* NOP */
    /* LD (HL),E */
    /* 0d:668c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 0d:668d */     /* NOP */
    /* LD H,A */
    /* 0d:668e */     ctx->h = ctx->a;
    /* NOP */
    /* 0d:668f */     /* NOP */
    /* NOP */
    /* 0d:6690 */     /* NOP */
    /* NOP */
    /* 0d:6691 */     /* NOP */
    ctx->pc = 0x6692;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6692 in bank 13 */
    return;
}

/* Function at 0d:65e0 */
void func_0d_65e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x657d: goto loc_657d;
        case 0x65e0: goto loc_65e0;
        default: break;
    }

loc_657d:
    /* NOP */
    /* 0d:657d */     /* NOP */
    /* NOP */
    /* 0d:657e */     /* NOP */
    /* NOP */
    /* 0d:657f */     /* NOP */
    /* NOP */
    /* 0d:6580 */     /* NOP */
    /* NOP */
    /* 0d:6581 */     /* NOP */
    /* CCF */
    /* 0d:6582 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6583 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6584 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$026c */
    /* 0d:6585 */     ctx->bc = 0x026c;
    /* LD A,C */
    /* 0d:6588 */     ctx->a = ctx->c;
    /* INC B */
    /* 0d:6589 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 0d:658a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD ($1066),SP */
    /* 0d:658b */     gb_write16(ctx, 0x1066, ctx->sp);
    /* LD L,A */
    /* 0d:658e */     ctx->l = ctx->a;
    /* NOP */
    /* 0d:658f */     /* NOP */
    /* NOP */
    /* 0d:6590 */     /* NOP */
    /* NOP */
    /* 0d:6591 */     /* NOP */
    ctx->pc = 0x6592;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6592 in bank 13 */
    return;
loc_65e0:
    /* LD B,L */
    /* 0d:65e0 */     ctx->b = ctx->l;
    /* ADD A,D */
    /* 0d:65e1 */     gb_add8(ctx, ctx->d);
    /* CP B */
    /* 0d:65e2 */     gb_cp8(ctx, ctx->b);
    /* LD B,A */
    /* 0d:65e3 */     ctx->b = ctx->a;
    /* LD D,(HL) */
    /* 0d:65e4 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* ADD HL,HL */
    /* 0d:65e5 */     gb_add16(ctx, ctx->hl);
    /* DEC H */
    /* 0d:65e6 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JR -108 */
    /* 0d:65e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x657d; return;
}

/* Function at 0d:66d9 */
void func_0d_66d9(GBContext* ctx) {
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
    /* 0d:4304 */     gb_tick(ctx, 16);
    ctx->pc = 0xc1bb; return;
loc_66d9:
    /* LD HL,SP+20 */
    /* 0d:66d9 */     gb_ld_hl_sp_n(ctx, 20);
    /* LDH ($FF00+$d3),A */
    /* 0d:66db */     gb_write8(ctx, 0xffd3, ctx->a);
    /* LDH ($FF00+$d1),A */
    /* 0d:66dd */     gb_write8(ctx, 0xffd1, ctx->a);
    /* LDH ($FF00+$0b),A */
    /* 0d:66df */     gb_write8(ctx, 0xff0b, ctx->a);
    /* RLCA */
    /* 0d:66e1 */     gb_rlca(ctx);
    /* ADC A,C */
    /* 0d:66e2 */     gb_adc8(ctx, ctx->c);
    /* RLCA */
    /* 0d:66e3 */     gb_rlca(ctx);
    /* CALL NZ,$6809 */
    /* 0d:66e4 */     if (!ctx->f_z) {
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
    /* 0d:66e7 */     gb_stop(ctx);
    /* JR NC,52 */
    /* 0d:66e9 */     if (!ctx->f_c) {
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
    /* 0d:66eb */     ctx->c = ctx->b;
    /* JP $4304 */
    /* 0d:66ec */     gb_tick(ctx, 16);
    ctx->pc = 0x4304; return;
loc_671f:
    /* CALL $b3d3 */
    /* 0d:671f */     gb_push16(ctx, 0x6722);
    ctx->pc = 0xb3d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6722:
    goto loc_6722; /* fallthrough */
}

/* Function at 0d:670f */
void func_0d_670f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x670f: goto loc_670f;
        default: break;
    }

loc_670f:
    /* OR E */
    /* 0d:670f */     gb_or8(ctx, ctx->e);
    /* LD BC,$0301 */
    /* 0d:6710 */     ctx->bc = 0x0301;
    /* INC BC */
    /* 0d:6713 */     ctx->bc++;
    /* DEC B */
    /* 0d:6714 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:6715 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD SP,HL */
    /* 0d:6716 */     ctx->sp = ctx->hl;
    /* JP HL */
    /* 0d:6717 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:6730 */
void func_0d_6730(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6730: goto loc_6730;
        default: break;
    }

loc_6730:
    /* SET n,r */
    /* 0d:6730 */     ctx->l |= (1 << 1);
    /* SET n,r */
    /* 0d:6732 */     ctx->l |= (1 << 1);
    /* SBC A,E */
    /* 0d:6734 */     gb_sbc8(ctx, ctx->e);
    /* ADC A,L */
    /* 0d:6735 */     gb_adc8(ctx, ctx->l);
    /* AND A */
    /* 0d:6736 */     gb_and8(ctx, ctx->a);
    /* ADD A,L */
    /* 0d:6737 */     gb_add8(ctx, ctx->l);
    /* OR A */
    /* 0d:6738 */     gb_or8(ctx, ctx->a);
    /* OR L */
    /* 0d:6739 */     gb_or8(ctx, ctx->l);
    /* LD L,A */
    /* 0d:673a */     ctx->l = ctx->a;
    /* DEC A */
    /* 0d:673b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $ff7d */
    /* 0d:673c */     gb_tick(ctx, 16);
    ctx->pc = 0xff7d; return;
}

/* Function at 0d:6914 */
void func_0d_6914(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68ad: goto loc_68ad;
        case 0x68b0: goto loc_68b0;
        case 0x68b3: goto loc_68b3;
        case 0x68b4: goto loc_68b4;
        case 0x68b5: goto loc_68b5;
        case 0x68b6: goto loc_68b6;
        case 0x68b7: goto loc_68b7;
        case 0x68b8: goto loc_68b8;
        case 0x68b9: goto loc_68b9;
        case 0x68ba: goto loc_68ba;
        case 0x6914: goto loc_6914;
        case 0x6918: goto loc_6918;
        case 0x691b: goto loc_691b;
        case 0x6926: goto loc_6926;
        case 0x6941: goto loc_6941;
        case 0x6942: goto loc_6942;
        case 0x6949: goto loc_6949;
        default: break;
    }

loc_68ad:
    /* ADD A,B */
    /* 0d:68ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:68ae */     /* NOP */
    /* RST $38 */
    /* 0d:68af */     gb_push16(ctx, 0x68b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b0:
    /* CCF */
    /* 0d:68b0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0d:68b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:68b2 */     gb_push16(ctx, 0x68b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b3:
    /* RST $38 */
    /* 0d:68b3 */     gb_push16(ctx, 0x68b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b4:
    /* RST $38 */
    /* 0d:68b4 */     gb_push16(ctx, 0x68b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b5:
    /* RST $38 */
    /* 0d:68b5 */     gb_push16(ctx, 0x68b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b6:
    /* RST $38 */
    /* 0d:68b6 */     gb_push16(ctx, 0x68b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b7:
    /* RST $38 */
    /* 0d:68b7 */     gb_push16(ctx, 0x68b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b8:
    /* RST $38 */
    /* 0d:68b8 */     gb_push16(ctx, 0x68b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68b9:
    /* RST $38 */
    /* 0d:68b9 */     gb_push16(ctx, 0x68ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ba:
    /* CP $01 */
    /* 0d:68ba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 0d:68bc */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:68bd */     ctx->bc = 0xff00;
    /* LDH ($FF00+$e0),A */
    /* 0d:68c0 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 0d:68c2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* LD HL,SP+-8 */
    /* 0d:68c4 */     gb_ld_hl_sp_n(ctx, -8);
    ctx->pc = 0x68c6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x68c6 in bank 13 */
    return;
loc_6914:
    /* OR B */
    /* 0d:6914 */     gb_or8(ctx, ctx->b);
    /* CALL NZ,$8278 */
    /* 0d:6915 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6918);
        ctx->pc = 0x8278;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6918;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6918:
    /* CALL NZ,$8201 */
    /* 0d:6918 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x691b);
        ctx->pc = 0x8201;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x691b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_691b:
    /* LD BC,$0100 */
    /* 0d:691b */     ctx->bc = 0x0100;
    /* LD BC,$5f00 */
    /* 0d:691e */     ctx->bc = 0x5f00;
    /* CCF */
    /* 0d:6921 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* OR B */
    /* 0d:6922 */     gb_or8(ctx, ctx->b);
    /* LD C,A */
    /* 0d:6923 */     ctx->c = ctx->a;
    /* JR C,-121 */
    /* 0d:6924 */     if (ctx->f_c) {
        ctx->pc = 0x68ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6926;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6926:
    /* DEC E */
    /* 0d:6926 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* ADD A,D */
    /* 0d:6927 */     gb_add8(ctx, ctx->d);
    /* DEC DE */
    /* 0d:6928 */     ctx->de--;
    /* ADD A,H */
    /* 0d:6929 */     gb_add8(ctx, ctx->h);
    /* DEC BC */
    /* 0d:692a */     ctx->bc--;
    /* ADD A,H */
    /* 0d:692b */     gb_add8(ctx, ctx->h);
    /* RLCA */
    /* 0d:692c */     gb_rlca(ctx);
    /* LD C,(HL) */
    /* 0d:692d */     ctx->c = gb_read8(ctx, ctx->hl);
    /* ADD HL,BC */
    /* 0d:692e */     gb_add16(ctx, ctx->bc);
    /* SCF */
    /* 0d:692f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD HL,BC */
    /* 0d:6930 */     gb_add16(ctx, ctx->bc);
    /* DAA */
    /* 0d:6931 */     gb_daa(ctx);
    /* ADD HL,BC */
    /* 0d:6932 */     gb_add16(ctx, ctx->bc);
    /* DAA */
    /* 0d:6933 */     gb_daa(ctx);
    /* DEC C */
    /* 0d:6934 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC HL */
    /* 0d:6935 */     ctx->hl++;
    /* LD E,$41 */
    /* 0d:6936 */     ctx->e = 0x41;
    /* INC HL */
    /* 0d:6938 */     ctx->hl++;
    /* ADD A,B */
    /* 0d:6939 */     gb_add8(ctx, ctx->b);
    /* LD B,C */
    /* 0d:693a */     ctx->b = ctx->c;
    /* ADD A,B */
    /* 0d:693b */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:693c */     /* NOP */
    /* ADD A,B */
    /* 0d:693d */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 0d:693e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:693f */     /* NOP */
    /* RET NZ */
    /* 0d:6940 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6941;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_6941:
    /* RET NZ */
    /* 0d:6941 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6942;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6942:
    /* AND B */
    /* 0d:6942 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 0d:6943 */     gb_and8(ctx, ctx->b);
    /* SUB E */
    /* 0d:6944 */     gb_sub8(ctx, ctx->e);
    /* SUB E */
    /* 0d:6945 */     gb_sub8(ctx, ctx->e);
    /* CALL $698e */
    /* 0d:6946 */     gb_push16(ctx, 0x6949);
    ctx->pc = 0x698e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6949:
    /* LD C,(HL) */
    /* 0d:6949 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 0d:694a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,A */
    /* 0d:694b */     ctx->e = ctx->a;
    /* LD SP,$133f */
    /* 0d:694c */     ctx->sp = 0x133f;
    /* LD E,$03 */
    /* 0d:694f */     ctx->e = 0x03;
    /* INC BC */
    /* 0d:6951 */     ctx->bc++;
    /* DEC B */
    /* 0d:6952 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 0d:6953 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RET */
    /* 0d:6954 */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
}

/* Function at 0d:698e */
void func_0d_698e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x698e: goto loc_698e;
        case 0x6992: goto loc_6992;
        case 0x6997: goto loc_6997;
        case 0x699b: goto loc_699b;
        case 0x699f: goto loc_699f;
        case 0x69b0: goto loc_69b0;
        case 0x69b3: goto loc_69b3;
        case 0x69b4: goto loc_69b4;
        case 0x69b5: goto loc_69b5;
        case 0x69b6: goto loc_69b6;
        case 0x69b7: goto loc_69b7;
        case 0x69b8: goto loc_69b8;
        case 0x69b9: goto loc_69b9;
        case 0x69ba: goto loc_69ba;
        default: break;
    }

loc_698e:
    /* CCF */
    /* 0d:698e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND D */
    /* 0d:698f */     gb_and8(ctx, ctx->d);
    /* CCF */
    /* 0d:6990 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:6991 */     gb_push16(ctx, 0x6992);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6992:
    /* CCF */
    /* 0d:6992 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD HL,$e1ff */
    /* 0d:6993 */     ctx->hl = 0xe1ff;
    /* RST $38 */
    /* 0d:6996 */     gb_push16(ctx, 0x6997);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6997:
    /* LD HL,$21ff */
    /* 0d:6997 */     ctx->hl = 0x21ff;
    /* RST $38 */
    /* 0d:699a */     gb_push16(ctx, 0x699b);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699b:
    /* LD HL,$21e1 */
    /* 0d:699b */     ctx->hl = 0x21e1;
    /* RST $38 */
    /* 0d:699e */     gb_push16(ctx, 0x699f);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699f:
    /* CCF */
    /* 0d:699f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$a2 */
    /* 0d:69a0 */     ctx->a = 0xa2;
    /* CCF */
    /* 0d:69a2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* AND E */
    /* 0d:69a3 */     gb_and8(ctx, ctx->e);
    /* INC HL */
    /* 0d:69a4 */     ctx->hl++;
    /* AND E */
    /* 0d:69a5 */     gb_and8(ctx, ctx->e);
    /* CCF */
    /* 0d:69a6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:69a7 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:69a8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:69a9 */     gb_cp8(ctx, ctx->a);
    /* CCF */
    /* 0d:69aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 0d:69ab */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:69ac */     /* NOP */
    /* ADD A,B */
    /* 0d:69ad */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 0d:69ae */     /* NOP */
    /* RST $38 */
    /* 0d:69af */     gb_push16(ctx, 0x69b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b0:
    /* CCF */
    /* 0d:69b0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 0d:69b1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* RST $38 */
    /* 0d:69b3 */     gb_push16(ctx, 0x69b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b4:
    /* RST $38 */
    /* 0d:69b4 */     gb_push16(ctx, 0x69b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b5:
    /* RST $38 */
    /* 0d:69b5 */     gb_push16(ctx, 0x69b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b6:
    /* RST $38 */
    /* 0d:69b6 */     gb_push16(ctx, 0x69b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b7:
    /* RST $38 */
    /* 0d:69b7 */     gb_push16(ctx, 0x69b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b8:
    /* RST $38 */
    /* 0d:69b8 */     gb_push16(ctx, 0x69b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b9:
    /* RST $38 */
    /* 0d:69b9 */     gb_push16(ctx, 0x69ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ba:
    /* CP $01 */
    /* 0d:69ba */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 0d:69bc */     /* NOP */
    /* LD BC,$ff00 */
    /* 0d:69bd */     ctx->bc = 0xff00;
    /* OR L */
    /* 0d:69c0 */     gb_or8(ctx, ctx->l);
    /* SUB (HL) */
    /* 0d:69c1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x69c2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x69c2 in bank 13 */
    return;
}

/* Function at 0d:6b08 */
void func_0d_6b08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b08: goto loc_6b08;
        case 0x6b0a: goto loc_6b0a;
        case 0x6b0c: goto loc_6b0c;
        case 0x6b1a: goto loc_6b1a;
        case 0x6b1c: goto loc_6b1c;
        case 0x6b2f: goto loc_6b2f;
        case 0x6b32: goto loc_6b32;
        case 0x6b37: goto loc_6b37;
        case 0x6b56: goto loc_6b56;
        case 0x6b5a: goto loc_6b5a;
        case 0x6b5b: goto loc_6b5b;
        case 0x6b6a: goto loc_6b6a;
        case 0x6b6f: goto loc_6b6f;
        case 0x6b73: goto loc_6b73;
        default: break;
    }

loc_6b08:
    /* JR NC,0 */
    /* 0d:6b08 */     if (!ctx->f_c) {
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
    /* 0d:6b0a */     if (!ctx->f_c) {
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
    /* 0d:6b0c */     ctx->bc = 0x0100;
    /* NOP */
    /* 0d:6b0f */     /* NOP */
    /* RLCA */
    /* 0d:6b10 */     gb_rlca(ctx);
    /* NOP */
    /* 0d:6b11 */     /* NOP */
    /* LD C,$00 */
    /* 0d:6b12 */     ctx->c = 0x00;
    /* INC E */
    /* 0d:6b14 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 0d:6b15 */     /* NOP */
    /* LD E,B */
    /* 0d:6b16 */     ctx->e = ctx->b;
    /* NOP */
    /* 0d:6b17 */     /* NOP */
    /* JR 0 */
    /* 0d:6b18 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b1a; return;
loc_6b1a:
    /* JR 0 */
    /* 0d:6b1a */     gb_tick(ctx, 12);
    ctx->pc = 0x6b1c; return;
loc_6b1c:
    /* SBC A,B */
    /* 0d:6b1c */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 0d:6b1d */     /* NOP */
    /* SBC A,C */
    /* 0d:6b1e */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6b1f */     /* NOP */
    /* LD B,B */
    /* 0d:6b20 */     ctx->b = ctx->b;
    /* NOP */
    /* 0d:6b21 */     /* NOP */
    /* NOP */
    /* 0d:6b22 */     /* NOP */
    /* NOP */
    /* 0d:6b23 */     /* NOP */
    /* NOP */
    /* 0d:6b24 */     /* NOP */
    /* NOP */
    /* 0d:6b25 */     /* NOP */
    /* CCF */
    /* 0d:6b26 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6b27 */     /* NOP */
    /* LD A,A */
    /* 0d:6b28 */     ctx->a = ctx->a;
    /* NOP */
    /* 0d:6b29 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:6b2a */     gb_write8(ctx, 0xff00, ctx->a);
    /* JP NZ,$8000 */
    /* 0d:6b2c */     if (!ctx->f_z) {
        ctx->pc = 0x8000;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b2f;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6b2f:
    /* NOP */
    /* 0d:6b2f */     /* NOP */
    /* JR C,0 */
    /* 0d:6b30 */     if (ctx->f_c) {
        ctx->pc = 0x6b32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6b32;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b32:
    /* LD (HL),B */
    /* 0d:6b32 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 0d:6b33 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 0d:6b34 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 0d:6b36 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6b37;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b37:
    /* NOP */
    /* 0d:6b37 */     /* NOP */
    /* ADC A,H */
    /* 0d:6b38 */     gb_adc8(ctx, ctx->h);
    /* NOP */
    /* 0d:6b39 */     /* NOP */
    /* INC C */
    /* 0d:6b3a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 0d:6b3b */     /* NOP */
    /* LD BC,$0300 */
    /* 0d:6b3c */     ctx->bc = 0x0300;
    /* NOP */
    /* 0d:6b3f */     /* NOP */
    /* NOP */
    /* 0d:6b40 */     /* NOP */
    /* NOP */
    /* 0d:6b41 */     /* NOP */
    /* NOP */
    /* 0d:6b42 */     /* NOP */
    /* NOP */
    /* 0d:6b43 */     /* NOP */
    /* NOP */
    /* 0d:6b44 */     /* NOP */
    /* NOP */
    /* 0d:6b45 */     /* NOP */
    /* RLCA */
    /* 0d:6b46 */     gb_rlca(ctx);
    /* RLCA */
    /* 0d:6b47 */     gb_rlca(ctx);
    /* INC C */
    /* 0d:6b48 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($101b),SP */
    /* 0d:6b49 */     gb_write16(ctx, 0x101b, ctx->sp);
    /* RLA */
    /* 0d:6b4c */     gb_rla(ctx);
    /* STOP */
    /* 0d:6b4d */     gb_stop(ctx);
    /* STOP */
    /* 0d:6b4f */     gb_stop(ctx);
    /* NOP */
    /* 0d:6b51 */     /* NOP */
    /* NOP */
    /* 0d:6b52 */     /* NOP */
    /* NOP */
    /* 0d:6b53 */     /* NOP */
    /* NOP */
    /* 0d:6b54 */     /* NOP */
    /* NOP */
    /* 0d:6b55 */     /* NOP */
    ctx->pc = 0x6b56;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_6b56:
    /* LDH ($FF00+$e0),A */
    /* 0d:6b56 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* JR NC,16 */
    /* 0d:6b58 */     if (!ctx->f_c) {
        ctx->pc = 0x6b6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b5a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b5a:
    /* RET C */
    /* 0d:6b5a */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6b5b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b5b:
    /* LD ($08e8),SP */
    /* 0d:6b5b */     gb_write16(ctx, 0x08e8, ctx->sp);
    /* ADD SP,8 */
    /* 0d:6b5e */     gb_add_sp(ctx, 8);
    /* RLA */
    /* 0d:6b60 */     gb_rla(ctx);
    /* STOP */
    /* 0d:6b61 */     gb_stop(ctx);
    /* STOP */
    /* 0d:6b63 */     gb_stop(ctx);
    /* JR 8 */
    /* 0d:6b65 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b6f; return;
loc_6b6a:
    /* NOP */
    /* 0d:6b6a */     /* NOP */
    /* NOP */
    /* 0d:6b6b */     /* NOP */
    /* NOP */
    /* 0d:6b6c */     /* NOP */
    /* NOP */
    /* 0d:6b6d */     /* NOP */
    /* NOP */
    /* 0d:6b6e */     /* NOP */
    ctx->pc = 0x6b6f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b6f:
    /* NOP */
    /* 0d:6b6f */     /* NOP */
    /* ADD SP,8 */
    /* 0d:6b70 */     gb_add_sp(ctx, 8);
    /* RET C */
    /* 0d:6b72 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6b73;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b73:
    /* LD ($1828),SP */
    /* 0d:6b73 */     gb_write16(ctx, 0x1828, ctx->sp);
    /* STOP */
    /* 0d:6b76 */     gb_stop(ctx);
    /* LDH ($FF00+$e0),A */
    /* 0d:6b78 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 0d:6b7a */     /* NOP */
    /* NOP */
    /* 0d:6b7b */     /* NOP */
    /* NOP */
    /* 0d:6b7c */     /* NOP */
    /* NOP */
    /* 0d:6b7d */     /* NOP */
    /* NOP */
    /* 0d:6b7e */     /* NOP */
    /* NOP */
    /* 0d:6b7f */     /* NOP */
    /* NOP */
    /* 0d:6b80 */     /* NOP */
    /* NOP */
    /* 0d:6b81 */     /* NOP */
    /* CCF */
    /* 0d:6b82 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 0d:6b83 */     /* NOP */
    /* LD A,A */
    /* 0d:6b84 */     ctx->a = ctx->a;
    /* NOP */
    /* 0d:6b85 */     /* NOP */
    /* LD A,A */
    /* 0d:6b86 */     ctx->a = ctx->a;
    /* NOP */
    /* 0d:6b87 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6b88 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD BC,$027c */
    /* 0d:6b89 */     ctx->bc = 0x027c;
    /* LD A,C */
    /* 0d:6b8c */     ctx->a = ctx->c;
    /* INC B */
    /* 0d:6b8d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 0d:6b8e */     ctx->bc++;
    /* LD A,B */
    /* 0d:6b8f */     ctx->a = ctx->b;
    /* NOP */
    /* 0d:6b90 */     /* NOP */
    /* NOP */
    /* 0d:6b91 */     /* NOP */
    /* LD A,H */
    /* 0d:6b92 */     ctx->a = ctx->h;
    /* NOP */
    /* 0d:6b93 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6b94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6b95 */     /* NOP */
    /* LD A,(HL) */
    /* 0d:6b96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6b97 */     /* NOP */
    /* LD E,$60 */
    /* 0d:6b98 */     ctx->e = 0x60;
    /* LD C,$10 */
    /* 0d:6b9a */     ctx->c = 0x10;
    /* LDH ($FF00+$0e),A */
    /* 0d:6b9c */     gb_write8(ctx, 0xff0e, ctx->a);
    /* LDH A,($FF00+$00) */
    /* 0d:6b9e */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC BC */
    /* 0d:6ba0 */     ctx->bc++;
    /* NOP */
    /* 0d:6ba1 */     /* NOP */
    /* LD A,C */
    /* 0d:6ba2 */     ctx->a = ctx->c;
    /* LD (BC),A */
    /* 0d:6ba3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,H */
    /* 0d:6ba4 */     ctx->a = ctx->h;
    /* LD BC,$007e */
    /* 0d:6ba5 */     ctx->bc = 0x007e;
    /* LD A,(HL) */
    /* 0d:6ba8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 0d:6ba9 */     /* NOP */
    /* LD A,$40 */
    /* 0d:6baa */     ctx->a = 0x40;
    /* NOP */
    /* 0d:6bac */     /* NOP */
    /* LD A,$00 */
    /* 0d:6bad */     ctx->a = 0x00;
    /* NOP */
    /* 0d:6baf */     /* NOP */
    /* AND $10 */
    /* 0d:6bb0 */     gb_and8(ctx, 0x10);
    /* ADC A,$20 */
    /* 0d:6bb2 */     gb_adc8(ctx, 0x20);
    /* LD E,$c0 */
    /* 0d:6bb4 */     ctx->e = 0xc0;
    /* LD A,$00 */
    /* 0d:6bb6 */     ctx->a = 0x00;
    /* CP $00 */
    /* 0d:6bb8 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x6bba;
    gb_tick(ctx, 328);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6bba in bank 13 */
    return;
}

/* Function at 0d:6e77 */
void func_0d_6e77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e77: goto loc_6e77;
        default: break;
    }

loc_6e77:
    /* LD B,H */
    /* 0d:6e77 */     ctx->b = ctx->h;
    /* POP DE */
    /* 0d:6e78 */     ctx->de = gb_pop16(ctx);
    /* LD H,E */
    /* 0d:6e79 */     ctx->h = ctx->e;
    /* POP BC */
    /* 0d:6e7a */     ctx->bc = gb_pop16(ctx);
    /* LD (HL),B */
    /* 0d:6e7b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB B */
    /* 0d:6e7c */     gb_sub8(ctx, ctx->b);
    /* ADD SP,-100 */
    /* 0d:6e7d */     gb_add_sp(ctx, -100);
    /* ADD SP,0 */
    /* 0d:6e7f */     gb_add_sp(ctx, 0);
    /* NOP */
    /* 0d:6e81 */     /* NOP */
    /* CP L */
    /* 0d:6e82 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0d:6e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:6e84 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $81c3 */
    /* 0d:6e85 */     gb_tick(ctx, 16);
    ctx->pc = 0x81c3; return;
}

/* Function at 0d:6e97 */
void func_0d_6e97(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e97: goto loc_6e97;
        case 0x6e98: goto loc_6e98;
        case 0x6e9a: goto loc_6e9a;
        default: break;
    }

loc_6e97:
    /* RST $20 */
    /* 0d:6e97 */     gb_push16(ctx, 0x6e98);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e98:
    /* INC A */
    /* 0d:6e98 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:6e99 */     gb_push16(ctx, 0x6e9a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e9a:
    /* ADD A,C */
    /* 0d:6e9a */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 0d:6e9b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:6e9c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,C */
    /* 0d:6e9d */     gb_sbc8(ctx, ctx->c);
    /* AND L */
    /* 0d:6e9e */     gb_and8(ctx, ctx->l);
    /* JP $3758 */
    /* 0d:6e9f */     gb_tick(ctx, 16);
    ctx->pc = 0x3758; return;
}

/* Function at 0d:6ebc */
void func_0d_6ebc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ebc: goto loc_6ebc;
        case 0x6ec0: goto loc_6ec0;
        default: break;
    }

loc_6ebc:
    /* LD C,C */
    /* 0d:6ebc */     ctx->c = ctx->c;
    /* CP A */
    /* 0d:6ebd */     gb_cp8(ctx, ctx->a);
    /* XOR L */
    /* 0d:6ebe */     gb_xor8(ctx, ctx->l);
    /* RST $18 */
    /* 0d:6ebf */     gb_push16(ctx, 0x6ec0);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ec0:
    /* NOP */
    /* 0d:6ec0 */     /* NOP */
    /* NOP */
    /* 0d:6ec1 */     /* NOP */
    /* CP L */
    /* 0d:6ec2 */     gb_cp8(ctx, ctx->l);
    /* LD A,(HL) */
    /* 0d:6ec3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD H,(HL) */
    /* 0d:6ec4 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JP $c383 */
    /* 0d:6ec5 */     gb_tick(ctx, 16);
    ctx->pc = 0xc383; return;
}

/* Function at 0d:6eda */
void func_0d_6eda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6eda: goto loc_6eda;
        case 0x6edb: goto loc_6edb;
        case 0x6edc: goto loc_6edc;
        case 0x6ef1: goto loc_6ef1;
        default: break;
    }

loc_6eda:
    /* JR NC,-1 */
    /* 0d:6eda */     if (!ctx->f_c) {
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
    /* 0d:6edb */     gb_push16(ctx, 0x6edc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6edc:
    /* LD SP,HL */
    /* 0d:6edc */     ctx->sp = ctx->hl;
    /* LD (HL),$ff */
    /* 0d:6edd */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD SP,HL */
    /* 0d:6edf */     ctx->sp = ctx->hl;
    /* LD E,H */
    /* 0d:6ee0 */     ctx->e = ctx->h;
    /* DEC SP */
    /* 0d:6ee1 */     ctx->sp--;
    /* CPL */
    /* 0d:6ee2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,A */
    /* 0d:6ee3 */     ctx->a = ctx->a;
    /* LD H,E */
    /* 0d:6ee4 */     ctx->h = ctx->e;
    /* LD C,A */
    /* 0d:6ee5 */     ctx->c = ctx->a;
    /* LD B,C */
    /* 0d:6ee6 */     ctx->b = ctx->c;
    /* LD C,A */
    /* 0d:6ee7 */     ctx->c = ctx->a;
    /* LD B,E */
    /* 0d:6ee8 */     ctx->b = ctx->e;
    /* LD C,A */
    /* 0d:6ee9 */     ctx->c = ctx->a;
    /* LD H,A */
    /* 0d:6eea */     ctx->h = ctx->a;
    /* LD C,A */
    /* 0d:6eeb */     ctx->c = ctx->a;
    /* CCF */
    /* 0d:6eec */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,L */
    /* 0d:6eed */     ctx->a = ctx->l;
    /* LD E,L */
    /* 0d:6eee */     ctx->e = ctx->l;
    /* DEC SP */
    /* 0d:6eef */     ctx->sp--;
    /* RST $18 */
    /* 0d:6ef0 */     gb_push16(ctx, 0x6ef1);
    ctx->pc = 0x18;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ef1:
    /* CP A */
    /* 0d:6ef1 */     gb_cp8(ctx, ctx->a);
    /* RETI */
    /* 0d:6ef2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x6ef3 in bank 13 */
    return;
}

/* Function at 0d:6f89 */
void func_0d_6f89(GBContext* ctx) {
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
    /* 0d:6f89 */     gb_push16(ctx, 0x6f8a);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8a:
    /* ADD A,C */
    /* 0d:6f8a */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 0d:6f8b */     gb_push16(ctx, 0x6f8c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8c:
    /* INC A */
    /* 0d:6f8c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:6f8d */     gb_push16(ctx, 0x6f8e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8e:
    /* RST $38 */
    /* 0d:6f8e */     gb_push16(ctx, 0x6f8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f8f:
    /* RST $38 */
    /* 0d:6f8f */     gb_push16(ctx, 0x6f90);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f90:
    /* LD H,(HL) */
    /* 0d:6f90 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 0d:6f91 */     gb_push16(ctx, 0x6f92);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f92:
    /* INC A */
    /* 0d:6f92 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:6f93 */     gb_push16(ctx, 0x6f94);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f94:
    /* NOP */
    /* 0d:6f94 */     /* NOP */
    /* RST $38 */
    /* 0d:6f95 */     gb_push16(ctx, 0x6f96);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f96:
    /* JP $c33c */
    /* 0d:6f96 */     gb_tick(ctx, 16);
    ctx->pc = 0xc33c; return;
}

/* Function at 0d:6fff */
void func_0d_6fff(GBContext* ctx) {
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
}

/* Function at 0d:7036 */
void func_0d_7036(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7036: goto loc_7036;
        case 0x703d: goto loc_703d;
        default: break;
    }

loc_7036:
    /* LD (HL),A */
    /* 0d:7036 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,C */
    /* 0d:7037 */     gb_sbc8(ctx, ctx->c);
    /* LD D,C */
    /* 0d:7038 */     ctx->d = ctx->c;
    /* SBC A,A */
    /* 0d:7039 */     gb_sbc8(ctx, ctx->a);
    /* LD C,C */
    /* 0d:703a */     ctx->c = ctx->c;
    /* SBC A,A */
    /* 0d:703b */     gb_sbc8(ctx, ctx->a);
    /* RST $10 */
    /* 0d:703c */     gb_push16(ctx, 0x703d);
    ctx->pc = 0x10;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_703d:
    /* RRCA */
    /* 0d:703d */     gb_rrca(ctx);
    /* JP HL */
    /* 0d:703e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:707d */
void func_0d_707d(GBContext* ctx) {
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
        default: break;
    }

loc_707d:
    /* RRA */
    /* 0d:707d */     gb_rra(ctx);
    /* POP AF */
    /* 0d:707e */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 0d:707f */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:7080 */     gb_push16(ctx, 0x7081);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7081:
    /* RST $38 */
    /* 0d:7081 */     gb_push16(ctx, 0x7082);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7082:
    /* POP BC */
    /* 0d:7082 */     ctx->bc = gb_pop16(ctx);
    /* RST $38 */
    /* 0d:7083 */     gb_push16(ctx, 0x7084);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7084:
    /* ADD A,B */
    /* 0d:7084 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:7085 */     gb_push16(ctx, 0x7086);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7086:
    /* ADD A,H */
    /* 0d:7086 */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 0d:7087 */     gb_push16(ctx, 0x7088);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7088:
    /* ADD A,B */
    /* 0d:7088 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:7089 */     gb_push16(ctx, 0x708a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708a:
    /* SUB B */
    /* 0d:708a */     gb_sub8(ctx, ctx->b);
    /* RST $38 */
    /* 0d:708b */     gb_push16(ctx, 0x708c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708c:
    /* ADD A,$ff */
    /* 0d:708c */     gb_add8(ctx, 0xff);
    /* RST $38 */
    /* 0d:708e */     gb_push16(ctx, 0x708f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_708f:
    /* RST $38 */
    /* 0d:708f */     gb_push16(ctx, 0x7090);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7090:
    /* RST $38 */
    /* 0d:7090 */     gb_push16(ctx, 0x7091);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7091:
    /* RST $38 */
    /* 0d:7091 */     gb_push16(ctx, 0x7092);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7092:
    /* ADD A,E */
    /* 0d:7092 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 0d:7093 */     gb_push16(ctx, 0x7094);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7094:
    /* LD BC,$09ff */
    /* 0d:7094 */     ctx->bc = 0x09ff;
    /* RST $38 */
    /* 0d:7097 */     gb_push16(ctx, 0x7098);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7098:
    /* LD BC,$01ff */
    /* 0d:7098 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 0d:709b */     gb_push16(ctx, 0x709c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709c:
    /* INC DE */
    /* 0d:709c */     ctx->de++;
    /* RST $38 */
    /* 0d:709d */     gb_push16(ctx, 0x709e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709e:
    /* RST $38 */
    /* 0d:709e */     gb_push16(ctx, 0x709f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_709f:
    /* RST $38 */
    /* 0d:709f */     gb_push16(ctx, 0x70a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a0:
    /* RST $38 */
    /* 0d:70a0 */     gb_push16(ctx, 0x70a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a1:
    /* RST $38 */
    /* 0d:70a1 */     gb_push16(ctx, 0x70a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70a2:
    /* POP BC */
    /* 0d:70a2 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 0d:70a3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:70a4 */     gb_cp8(ctx, ctx->a);
    /* SBC A,H */
    /* 0d:70a5 */     gb_sbc8(ctx, ctx->h);
    /* OR A */
    /* 0d:70a6 */     gb_or8(ctx, ctx->a);
    /* SUB A */
    /* 0d:70a7 */     gb_sub8(ctx, ctx->a);
    /* OR B */
    /* 0d:70a8 */     gb_or8(ctx, ctx->b);
    /* SUB B */
    /* 0d:70a9 */     gb_sub8(ctx, ctx->b);
    /* CP A */
    /* 0d:70aa */     gb_cp8(ctx, ctx->a);
    /* SBC A,A */
    /* 0d:70ab */     gb_sbc8(ctx, ctx->a);
    /* CP L */
    /* 0d:70ac */     gb_cp8(ctx, ctx->l);
    /* JP $ffff */
    /* 0d:70ad */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 0d:70b2 */
void func_0d_70b2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70b2: goto loc_70b2;
        case 0x70b7: goto loc_70b7;
        default: break;
    }

loc_70b2:
    /* POP HL */
    /* 0d:70b2 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 0d:70b3 */     ctx->bc++;
    /* CP A */
    /* 0d:70b4 */     gb_cp8(ctx, ctx->a);
    /* ADD HL,SP */
    /* 0d:70b5 */     gb_add16(ctx, ctx->sp);
    /* RST $28 */
    /* 0d:70b6 */     gb_push16(ctx, 0x70b7);
    ctx->pc = 0x28;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70b7:
    /* JP HL */
    /* 0d:70b7 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 0d:70d0 */
void func_0d_70d0(GBContext* ctx) {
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
    /* 0d:70d0 */     gb_push16(ctx, 0x70d1);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d1:
    /* RST $08 */
    /* 0d:70d1 */     gb_push16(ctx, 0x70d2);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d2:
    /* RRCA */
    /* 0d:70d2 */     gb_rrca(ctx);
    /* RRCA */
    /* 0d:70d3 */     gb_rrca(ctx);
    /* RST $38 */
    /* 0d:70d4 */     gb_push16(ctx, 0x70d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d5:
    /* RRCA */
    /* 0d:70d5 */     gb_rrca(ctx);
    /* RST $28 */
    /* 0d:70d6 */     gb_push16(ctx, 0x70d7);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d7:
    /* RRA */
    /* 0d:70d7 */     gb_rra(ctx);
    /* CCF */
    /* 0d:70d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 0d:70d9 */     gb_push16(ctx, 0x70da);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70da:
    /* RST $38 */
    /* 0d:70da */     gb_push16(ctx, 0x70db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70db:
    /* CCF */
    /* 0d:70db */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CP A */
    /* 0d:70dc */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 0d:70dd */     ctx->a = ctx->a;
    /* RST $38 */
    /* 0d:70de */     gb_push16(ctx, 0x70df);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70df:
    /* RST $38 */
    /* 0d:70df */     gb_push16(ctx, 0x70e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e0:
    /* RST $38 */
    /* 0d:70e0 */     gb_push16(ctx, 0x70e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e1:
    /* RST $38 */
    /* 0d:70e1 */     gb_push16(ctx, 0x70e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e2:
    /* RET NZ */
    /* 0d:70e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70e3:
    /* ADD A,B */
    /* 0d:70e3 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:70e4 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:70e5 */     gb_add8(ctx, ctx->b);
    /* XOR A */
    /* 0d:70e6 */     gb_xor8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:70e7 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:70e8 */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:70e9 */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 0d:70ea */     gb_cp8(ctx, ctx->a);
    /* ADD A,B */
    /* 0d:70eb */     gb_add8(ctx, ctx->b);
    /* CP H */
    /* 0d:70ec */     gb_cp8(ctx, ctx->h);
    /* JP $ffff */
    /* 0d:70ed */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 0d:7113 */
void func_0d_7113(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7113: goto loc_7113;
        case 0x7118: goto loc_7118;
        case 0x711a: goto loc_711a;
        default: break;
    }

loc_7113:
    /* INC E */
    /* 0d:7113 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* POP BC */
    /* 0d:7114 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$00 */
    /* 0d:7115 */     ctx->a = 0x00;
    /* RST $38 */
    /* 0d:7117 */     gb_push16(ctx, 0x7118);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7118:
    /* INC A */
    /* 0d:7118 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 0d:7119 */     gb_push16(ctx, 0x711a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_711a:
    /* JP $18ff */
    /* 0d:711a */     gb_tick(ctx, 16);
    ctx->pc = 0x18ff; return;
}

/* Function at 0d:7162 */
