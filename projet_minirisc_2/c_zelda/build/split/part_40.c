#include "prototypes.h"
#include "fast_wait.h"
void func_2281(GBContext* ctx) {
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
        case 0x2281: goto loc_2281;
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
    goto loc_2285; /* fallthrough */
loc_2281:
    /* CP $a7 */
    /* 2281 */     gb_cp8(ctx, 0xa7);
    /* JR Z,11 */
    /* 2283 */     if (ctx->f_z) {
        ctx->pc = 0x2290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2285;
    gb_tick(ctx, 16);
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
}

/* Function at 22c2 */
void func_22c2(GBContext* ctx) {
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
        case 0x22c2: goto loc_22c2;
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
    goto loc_22c6; /* fallthrough */
loc_22c2:
    /* PUSH HL */
    /* 22c2 */     gb_push16(ctx, ctx->hl);
    /* CALL $38fc */
    /* 22c3 */     gb_push16(ctx, 0x22c6);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 40);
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
}

/* Function at 22cb */
void func_22cb(GBContext* ctx) {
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
        case 0x22cb: goto loc_22cb;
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
    goto loc_22cd; /* fallthrough */
loc_22cb:
    /* DEC DE */
    /* 22cb */     ctx->de--;
    /* LD (HL+),A */
    /* 22cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 22cc */     ctx->hl++;
    ctx->pc = 0x22cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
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
}

/* Function at 22d7 */
void func_22d7(GBContext* ctx) {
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
        case 0x22d7: goto loc_22d7;
        case 0x22d8: goto loc_22d8;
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
    goto loc_22dc; /* fallthrough */
loc_22d7:
    /* NOP */
    /* 22d7 */     /* NOP */
    ctx->pc = 0x22d8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_22d8:
    /* LD HL,$d9cd */
    /* 22d8 */     ctx->hl = 0xd9cd;
    /* LD C,C */
    /* 22db */     ctx->c = ctx->c;
    ctx->pc = 0x22dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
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
}

/* Function at 2307 */
void func_2307(GBContext* ctx) {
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
        case 0x2307: goto loc_2307;
        case 0x2309: goto loc_2309;
        case 0x2310: goto loc_2310;
        case 0x2312: goto loc_2312;
        case 0x2315: goto loc_2315;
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
    goto loc_2309; /* fallthrough */
loc_2307:
    /* JR Z,-63 */
    /* 2307 */     if (ctx->f_z) {
        ctx->pc = 0x22ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2309;
    gb_tick(ctx, 8);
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
}

/* Function at 2311 */
void func_2311(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x22fd: goto loc_22fd;
        case 0x2311: goto loc_2311;
        case 0x2313: goto loc_2313;
        case 0x2314: goto loc_2314;
        case 0x2317: goto loc_2317;
        case 0x2318: goto loc_2318;
        case 0x231d: goto loc_231d;
        case 0x2321: goto loc_2321;
        case 0x2323: goto loc_2323;
        case 0x2327: goto loc_2327;
        case 0x2329: goto loc_2329;
        case 0x2332: goto loc_2332;
        case 0x2334: goto loc_2334;
        case 0x2336: goto loc_2336;
        case 0x2338: goto loc_2338;
        case 0x233c: goto loc_233c;
        case 0x2342: goto loc_2342;
        case 0x2344: goto loc_2344;
        case 0x2345: goto loc_2345;
        case 0x2350: goto loc_2350;
        case 0x2353: goto loc_2353;
        case 0x2354: goto loc_2354;
        case 0x2355: goto loc_2355;
        case 0x2357: goto loc_2357;
        case 0x235e: goto loc_235e;
        case 0x2364: goto loc_2364;
        default: break;
    }

loc_22fd:
    /* warning: fallthrough to unanalyzed code at 0x22ff in bank 0 */
    return;
loc_2311:
    /* JR NZ,-22 */
    /* 2311 */     if (!ctx->f_z) {
        ctx->pc = 0x22fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2313;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2313:
    /* NOP */
    /* 2313 */     /* NOP */
    ctx->pc = 0x2314;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2314:
    /* LD HL,$7cc3 */
    /* 2314 */     ctx->hl = 0x7cc3;
    ctx->pc = 0x2317;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2317:
    /* LD D,L */
    /* 2317 */     ctx->d = ctx->l;
    ctx->pc = 0x2318;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2318:
    /* LD A,($c19f) */
    /* 2318 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 231b */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 231c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x231d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_231d:
    /* LD E,A */
    /* 231d */     ctx->e = ctx->a;
    /* LD A,($db95) */
    /* 231e */     ctx->a = gb_read8(ctx, 0xdb95);
    ctx->pc = 0x2321;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2321:
    /* CP $01 */
    /* 2321 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2323;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2323:
    /* LD A,$7e */
    /* 2323 */     ctx->a = 0x7e;
    /* JR NZ,2 */
    /* 2325 */     if (!ctx->f_z) {
        ctx->pc = 0x2329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2327;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2327:
    /* LD A,$7f */
    /* 2327 */     ctx->a = 0x7f;
    ctx->pc = 0x2329;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2329:
    /* LDH ($FF00+$e8),A */
    /* 2329 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c164) */
    /* 232b */     ctx->a = gb_read8(ctx, 0xc164);
    /* AND A */
    /* 232e */     gb_and8(ctx, ctx->a);
    /* LD A,($c170) */
    /* 232f */     ctx->a = gb_read8(ctx, 0xc170);
    ctx->pc = 0x2332;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2332:
    /* JR NZ,4 */
    /* 2332 */     if (!ctx->f_z) {
        ctx->pc = 0x2338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2334;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2334:
    /* CP $20 */
    /* 2334 */     gb_cp8(ctx, 0x20);
    ctx->pc = 0x2336;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2336:
    /* JR C,4 */
    /* 2336 */     if (ctx->f_c) {
        ctx->pc = 0x233c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2338:
    /* AND $0f */
    /* 2338 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 233a */     gb_or8(ctx, 0x10);
    ctx->pc = 0x233c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_233c:
    /* LD ($c171),A */
    /* 233c */     gb_write8(ctx, 0xc171, ctx->a);
    /* LD A,E */
    /* 233f */     ctx->a = ctx->e;
    /* AND $7f */
    /* 2340 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x2342;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2342:
    /* DEC A */
    /* 2342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 2343 */     gb_push16(ctx, 0x2344);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2344:
    /* LD H,D */
    /* 2344 */     ctx->h = ctx->d;
    ctx->pc = 0x2345;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2345:
    /* INC HL */
    /* 2345 */     ctx->hl++;
    /* AND A */
    /* 2346 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2347 */     ctx->hl++;
    /* AND A */
    /* 2348 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2349 */     ctx->hl++;
    /* AND A */
    /* 234a */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 234b */     ctx->hl++;
    /* LD (HL),H */
    /* 234c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 234d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR (HL) */
    /* 234e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 234f */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2350;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2350:
    /* CALL NZ,$2024 */
    /* 2350 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x2353);
        ctx->pc = 0x2024;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2353;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2353:
    /* DEC H */
    /* 2353 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x2354;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2354:
    /* ADC A,H */
    /* 2354 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x2355;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2355:
    /* LD H,$0b */
    /* 2355 */     ctx->h = 0x0b;
    ctx->pc = 0x2357;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2357:
    /* DAA */
    /* 2357 */     gb_daa(ctx);
    /* LD E,A */
    /* 2358 */     ctx->e = ctx->a;
    /* DAA */
    /* 2359 */     gb_daa(ctx);
    /* ADD A,C */
    /* 235a */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 235b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 235c */     gb_adc8(ctx, ctx->d);
    /* DAA */
    /* 235d */     gb_daa(ctx);
    ctx->pc = 0x235e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_235e:
    /* AND (HL) */
    /* 235e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 235f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR B */
    /* 2360 */     gb_xor8(ctx, ctx->b);
    /* INC HL */
    /* 2361 */     ctx->hl++;
    /* LD A,$14 */
    /* 2362 */     ctx->a = 0x14;
    ctx->pc = 0x2364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2364:
    /* LD ($2100),A */
    /* 2364 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $5446 */
    /* 2367 */     gb_tick(ctx, 16);
    ctx->pc = 0x5446; return;
}

/* Function at 2319 */
void func_2319(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2319: goto loc_2319;
        case 0x231d: goto loc_231d;
        case 0x2321: goto loc_2321;
        case 0x2323: goto loc_2323;
        case 0x2327: goto loc_2327;
        case 0x2329: goto loc_2329;
        case 0x2332: goto loc_2332;
        case 0x2334: goto loc_2334;
        case 0x2336: goto loc_2336;
        case 0x2338: goto loc_2338;
        case 0x233c: goto loc_233c;
        case 0x2342: goto loc_2342;
        case 0x2344: goto loc_2344;
        case 0x2345: goto loc_2345;
        case 0x2350: goto loc_2350;
        case 0x2353: goto loc_2353;
        case 0x2354: goto loc_2354;
        case 0x2355: goto loc_2355;
        case 0x2357: goto loc_2357;
        case 0x235e: goto loc_235e;
        case 0x2364: goto loc_2364;
        default: break;
    }

loc_2319:
    /* SBC A,A */
    /* 2319 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 231a */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 231b */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 231c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x231d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_231d:
    /* LD E,A */
    /* 231d */     ctx->e = ctx->a;
    /* LD A,($db95) */
    /* 231e */     ctx->a = gb_read8(ctx, 0xdb95);
    ctx->pc = 0x2321;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2321:
    /* CP $01 */
    /* 2321 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2323;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2323:
    /* LD A,$7e */
    /* 2323 */     ctx->a = 0x7e;
    /* JR NZ,2 */
    /* 2325 */     if (!ctx->f_z) {
        ctx->pc = 0x2329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2327;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2327:
    /* LD A,$7f */
    /* 2327 */     ctx->a = 0x7f;
    ctx->pc = 0x2329;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2329:
    /* LDH ($FF00+$e8),A */
    /* 2329 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c164) */
    /* 232b */     ctx->a = gb_read8(ctx, 0xc164);
    /* AND A */
    /* 232e */     gb_and8(ctx, ctx->a);
    /* LD A,($c170) */
    /* 232f */     ctx->a = gb_read8(ctx, 0xc170);
    ctx->pc = 0x2332;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2332:
    /* JR NZ,4 */
    /* 2332 */     if (!ctx->f_z) {
        ctx->pc = 0x2338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2334;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2334:
    /* CP $20 */
    /* 2334 */     gb_cp8(ctx, 0x20);
    ctx->pc = 0x2336;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2336:
    /* JR C,4 */
    /* 2336 */     if (ctx->f_c) {
        ctx->pc = 0x233c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2338:
    /* AND $0f */
    /* 2338 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 233a */     gb_or8(ctx, 0x10);
    ctx->pc = 0x233c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_233c:
    /* LD ($c171),A */
    /* 233c */     gb_write8(ctx, 0xc171, ctx->a);
    /* LD A,E */
    /* 233f */     ctx->a = ctx->e;
    /* AND $7f */
    /* 2340 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x2342;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2342:
    /* DEC A */
    /* 2342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 2343 */     gb_push16(ctx, 0x2344);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2344:
    /* LD H,D */
    /* 2344 */     ctx->h = ctx->d;
    ctx->pc = 0x2345;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2345:
    /* INC HL */
    /* 2345 */     ctx->hl++;
    /* AND A */
    /* 2346 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2347 */     ctx->hl++;
    /* AND A */
    /* 2348 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2349 */     ctx->hl++;
    /* AND A */
    /* 234a */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 234b */     ctx->hl++;
    /* LD (HL),H */
    /* 234c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 234d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR (HL) */
    /* 234e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 234f */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2350;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2350:
    /* CALL NZ,$2024 */
    /* 2350 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x2353);
        ctx->pc = 0x2024;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2353;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2353:
    /* DEC H */
    /* 2353 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x2354;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2354:
    /* ADC A,H */
    /* 2354 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x2355;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2355:
    /* LD H,$0b */
    /* 2355 */     ctx->h = 0x0b;
    ctx->pc = 0x2357;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2357:
    /* DAA */
    /* 2357 */     gb_daa(ctx);
    /* LD E,A */
    /* 2358 */     ctx->e = ctx->a;
    /* DAA */
    /* 2359 */     gb_daa(ctx);
    /* ADD A,C */
    /* 235a */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 235b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 235c */     gb_adc8(ctx, ctx->d);
    /* DAA */
    /* 235d */     gb_daa(ctx);
    ctx->pc = 0x235e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_235e:
    /* AND (HL) */
    /* 235e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 235f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR B */
    /* 2360 */     gb_xor8(ctx, ctx->b);
    /* INC HL */
    /* 2361 */     ctx->hl++;
    /* LD A,$14 */
    /* 2362 */     ctx->a = 0x14;
    ctx->pc = 0x2364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2364:
    /* LD ($2100),A */
    /* 2364 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $5446 */
    /* 2367 */     gb_tick(ctx, 16);
    ctx->pc = 0x5446; return;
}

/* Function at 2322 */
void func_2322(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2322: goto loc_2322;
        case 0x2327: goto loc_2327;
        case 0x2329: goto loc_2329;
        case 0x2332: goto loc_2332;
        case 0x2334: goto loc_2334;
        case 0x2336: goto loc_2336;
        case 0x2338: goto loc_2338;
        case 0x233c: goto loc_233c;
        case 0x2342: goto loc_2342;
        case 0x2344: goto loc_2344;
        case 0x2345: goto loc_2345;
        case 0x2350: goto loc_2350;
        case 0x2353: goto loc_2353;
        case 0x2354: goto loc_2354;
        case 0x2355: goto loc_2355;
        case 0x2357: goto loc_2357;
        case 0x235e: goto loc_235e;
        case 0x2364: goto loc_2364;
        default: break;
    }

loc_2322:
    /* LD BC,$7e3e */
    /* 2322 */     ctx->bc = 0x7e3e;
    /* JR NZ,2 */
    /* 2325 */     if (!ctx->f_z) {
        ctx->pc = 0x2329;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2327;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2327:
    /* LD A,$7f */
    /* 2327 */     ctx->a = 0x7f;
    ctx->pc = 0x2329;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2329:
    /* LDH ($FF00+$e8),A */
    /* 2329 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c164) */
    /* 232b */     ctx->a = gb_read8(ctx, 0xc164);
    /* AND A */
    /* 232e */     gb_and8(ctx, ctx->a);
    /* LD A,($c170) */
    /* 232f */     ctx->a = gb_read8(ctx, 0xc170);
    ctx->pc = 0x2332;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2332:
    /* JR NZ,4 */
    /* 2332 */     if (!ctx->f_z) {
        ctx->pc = 0x2338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2334;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2334:
    /* CP $20 */
    /* 2334 */     gb_cp8(ctx, 0x20);
    ctx->pc = 0x2336;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2336:
    /* JR C,4 */
    /* 2336 */     if (ctx->f_c) {
        ctx->pc = 0x233c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2338:
    /* AND $0f */
    /* 2338 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 233a */     gb_or8(ctx, 0x10);
    ctx->pc = 0x233c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_233c:
    /* LD ($c171),A */
    /* 233c */     gb_write8(ctx, 0xc171, ctx->a);
    /* LD A,E */
    /* 233f */     ctx->a = ctx->e;
    /* AND $7f */
    /* 2340 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x2342;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2342:
    /* DEC A */
    /* 2342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 2343 */     gb_push16(ctx, 0x2344);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2344:
    /* LD H,D */
    /* 2344 */     ctx->h = ctx->d;
    ctx->pc = 0x2345;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2345:
    /* INC HL */
    /* 2345 */     ctx->hl++;
    /* AND A */
    /* 2346 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2347 */     ctx->hl++;
    /* AND A */
    /* 2348 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2349 */     ctx->hl++;
    /* AND A */
    /* 234a */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 234b */     ctx->hl++;
    /* LD (HL),H */
    /* 234c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 234d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR (HL) */
    /* 234e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 234f */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2350;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2350:
    /* CALL NZ,$2024 */
    /* 2350 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x2353);
        ctx->pc = 0x2024;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2353;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2353:
    /* DEC H */
    /* 2353 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x2354;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2354:
    /* ADC A,H */
    /* 2354 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x2355;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2355:
    /* LD H,$0b */
    /* 2355 */     ctx->h = 0x0b;
    ctx->pc = 0x2357;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2357:
    /* DAA */
    /* 2357 */     gb_daa(ctx);
    /* LD E,A */
    /* 2358 */     ctx->e = ctx->a;
    /* DAA */
    /* 2359 */     gb_daa(ctx);
    /* ADD A,C */
    /* 235a */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 235b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 235c */     gb_adc8(ctx, ctx->d);
    /* DAA */
    /* 235d */     gb_daa(ctx);
    ctx->pc = 0x235e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_235e:
    /* AND (HL) */
    /* 235e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 235f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR B */
    /* 2360 */     gb_xor8(ctx, ctx->b);
    /* INC HL */
    /* 2361 */     ctx->hl++;
    /* LD A,$14 */
    /* 2362 */     ctx->a = 0x14;
    ctx->pc = 0x2364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2364:
    /* LD ($2100),A */
    /* 2364 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $5446 */
    /* 2367 */     gb_tick(ctx, 16);
    ctx->pc = 0x5446; return;
}

/* Function at 2326 */
void func_2326(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2326: goto loc_2326;
        case 0x2327: goto loc_2327;
        case 0x2329: goto loc_2329;
        case 0x2332: goto loc_2332;
        case 0x2334: goto loc_2334;
        case 0x2336: goto loc_2336;
        case 0x2338: goto loc_2338;
        case 0x233c: goto loc_233c;
        case 0x2342: goto loc_2342;
        case 0x2344: goto loc_2344;
        case 0x2345: goto loc_2345;
        case 0x2350: goto loc_2350;
        case 0x2353: goto loc_2353;
        case 0x2354: goto loc_2354;
        case 0x2355: goto loc_2355;
        case 0x2357: goto loc_2357;
        case 0x235e: goto loc_235e;
        case 0x2364: goto loc_2364;
        default: break;
    }

loc_2326:
    /* LD (BC),A */
    /* 2326 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2327;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2327:
    /* LD A,$7f */
    /* 2327 */     ctx->a = 0x7f;
    ctx->pc = 0x2329;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2329:
    /* LDH ($FF00+$e8),A */
    /* 2329 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c164) */
    /* 232b */     ctx->a = gb_read8(ctx, 0xc164);
    /* AND A */
    /* 232e */     gb_and8(ctx, ctx->a);
    /* LD A,($c170) */
    /* 232f */     ctx->a = gb_read8(ctx, 0xc170);
    ctx->pc = 0x2332;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2332:
    /* JR NZ,4 */
    /* 2332 */     if (!ctx->f_z) {
        ctx->pc = 0x2338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2334;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2334:
    /* CP $20 */
    /* 2334 */     gb_cp8(ctx, 0x20);
    ctx->pc = 0x2336;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2336:
    /* JR C,4 */
    /* 2336 */     if (ctx->f_c) {
        ctx->pc = 0x233c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2338:
    /* AND $0f */
    /* 2338 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 233a */     gb_or8(ctx, 0x10);
    ctx->pc = 0x233c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_233c:
    /* LD ($c171),A */
    /* 233c */     gb_write8(ctx, 0xc171, ctx->a);
    /* LD A,E */
    /* 233f */     ctx->a = ctx->e;
    /* AND $7f */
    /* 2340 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x2342;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2342:
    /* DEC A */
    /* 2342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 2343 */     gb_push16(ctx, 0x2344);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2344:
    /* LD H,D */
    /* 2344 */     ctx->h = ctx->d;
    ctx->pc = 0x2345;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2345:
    /* INC HL */
    /* 2345 */     ctx->hl++;
    /* AND A */
    /* 2346 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2347 */     ctx->hl++;
    /* AND A */
    /* 2348 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2349 */     ctx->hl++;
    /* AND A */
    /* 234a */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 234b */     ctx->hl++;
    /* LD (HL),H */
    /* 234c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 234d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR (HL) */
    /* 234e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 234f */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2350;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2350:
    /* CALL NZ,$2024 */
    /* 2350 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x2353);
        ctx->pc = 0x2024;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2353;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2353:
    /* DEC H */
    /* 2353 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x2354;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2354:
    /* ADC A,H */
    /* 2354 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x2355;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2355:
    /* LD H,$0b */
    /* 2355 */     ctx->h = 0x0b;
    ctx->pc = 0x2357;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2357:
    /* DAA */
    /* 2357 */     gb_daa(ctx);
    /* LD E,A */
    /* 2358 */     ctx->e = ctx->a;
    /* DAA */
    /* 2359 */     gb_daa(ctx);
    /* ADD A,C */
    /* 235a */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 235b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 235c */     gb_adc8(ctx, ctx->d);
    /* DAA */
    /* 235d */     gb_daa(ctx);
    ctx->pc = 0x235e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_235e:
    /* AND (HL) */
    /* 235e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 235f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR B */
    /* 2360 */     gb_xor8(ctx, ctx->b);
    /* INC HL */
    /* 2361 */     ctx->hl++;
    /* LD A,$14 */
    /* 2362 */     ctx->a = 0x14;
    ctx->pc = 0x2364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2364:
    /* LD ($2100),A */
    /* 2364 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $5446 */
    /* 2367 */     gb_tick(ctx, 16);
    ctx->pc = 0x5446; return;
}

/* Function at 2328 */
void func_2328(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2328: goto loc_2328;
        case 0x2329: goto loc_2329;
        case 0x2332: goto loc_2332;
        case 0x2334: goto loc_2334;
        case 0x2336: goto loc_2336;
        case 0x2338: goto loc_2338;
        case 0x233c: goto loc_233c;
        case 0x2342: goto loc_2342;
        case 0x2344: goto loc_2344;
        case 0x2345: goto loc_2345;
        case 0x2350: goto loc_2350;
        case 0x2353: goto loc_2353;
        case 0x2354: goto loc_2354;
        case 0x2355: goto loc_2355;
        case 0x2357: goto loc_2357;
        case 0x235e: goto loc_235e;
        case 0x2364: goto loc_2364;
        default: break;
    }

loc_2328:
    /* LD A,A */
    /* 2328 */     ctx->a = ctx->a;
    ctx->pc = 0x2329;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2329:
    /* LDH ($FF00+$e8),A */
    /* 2329 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,($c164) */
    /* 232b */     ctx->a = gb_read8(ctx, 0xc164);
    /* AND A */
    /* 232e */     gb_and8(ctx, ctx->a);
    /* LD A,($c170) */
    /* 232f */     ctx->a = gb_read8(ctx, 0xc170);
    ctx->pc = 0x2332;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2332:
    /* JR NZ,4 */
    /* 2332 */     if (!ctx->f_z) {
        ctx->pc = 0x2338;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2334;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2334:
    /* CP $20 */
    /* 2334 */     gb_cp8(ctx, 0x20);
    ctx->pc = 0x2336;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2336:
    /* JR C,4 */
    /* 2336 */     if (ctx->f_c) {
        ctx->pc = 0x233c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2338:
    /* AND $0f */
    /* 2338 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 233a */     gb_or8(ctx, 0x10);
    ctx->pc = 0x233c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_233c:
    /* LD ($c171),A */
    /* 233c */     gb_write8(ctx, 0xc171, ctx->a);
    /* LD A,E */
    /* 233f */     ctx->a = ctx->e;
    /* AND $7f */
    /* 2340 */     gb_and8(ctx, 0x7f);
    ctx->pc = 0x2342;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2342:
    /* DEC A */
    /* 2342 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 2343 */     gb_push16(ctx, 0x2344);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2344:
    /* LD H,D */
    /* 2344 */     ctx->h = ctx->d;
    ctx->pc = 0x2345;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2345:
    /* INC HL */
    /* 2345 */     ctx->hl++;
    /* AND A */
    /* 2346 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2347 */     ctx->hl++;
    /* AND A */
    /* 2348 */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 2349 */     ctx->hl++;
    /* AND A */
    /* 234a */     gb_and8(ctx, ctx->a);
    /* INC HL */
    /* 234b */     ctx->hl++;
    /* LD (HL),H */
    /* 234c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC H */
    /* 234d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR (HL) */
    /* 234e */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 234f */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2350;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_2350:
    /* CALL NZ,$2024 */
    /* 2350 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x2353);
        ctx->pc = 0x2024;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2353;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2353:
    /* DEC H */
    /* 2353 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x2354;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2354:
    /* ADC A,H */
    /* 2354 */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x2355;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2355:
    /* LD H,$0b */
    /* 2355 */     ctx->h = 0x0b;
    ctx->pc = 0x2357;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2357:
    /* DAA */
    /* 2357 */     gb_daa(ctx);
    /* LD E,A */
    /* 2358 */     ctx->e = ctx->a;
    /* DAA */
    /* 2359 */     gb_daa(ctx);
    /* ADD A,C */
    /* 235a */     gb_add8(ctx, ctx->c);
    /* INC H */
    /* 235b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* ADC A,D */
    /* 235c */     gb_adc8(ctx, ctx->d);
    /* DAA */
    /* 235d */     gb_daa(ctx);
    ctx->pc = 0x235e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_235e:
    /* AND (HL) */
    /* 235e */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* INC H */
    /* 235f */     ctx->h = gb_inc8(ctx, ctx->h);
    /* XOR B */
    /* 2360 */     gb_xor8(ctx, ctx->b);
    /* INC HL */
    /* 2361 */     ctx->hl++;
    /* LD A,$14 */
    /* 2362 */     ctx->a = 0x14;
    ctx->pc = 0x2364;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2364:
    /* LD ($2100),A */
    /* 2364 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $5446 */
    /* 2367 */     gb_tick(ctx, 16);
    ctx->pc = 0x5446; return;
}

/* Function at 236a */
void func_236a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x236a: goto loc_236a;
        case 0x236d: goto loc_236d;
        default: break;
    }

loc_236a:
    /* CALL $237c */
    /* 236a */     gb_push16(ctx, 0x236d);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_236d:
    /* LD A,$01 */
    /* 236d */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 236f */     gb_write8(ctx, 0xc112, ctx->a);
    /* RET */
    /* 2372 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 236b */
void func_236b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x236b: goto loc_236b;
        case 0x236d: goto loc_236d;
        default: break;
    }

loc_236b:
    /* LD A,H */
    /* 236b */     ctx->a = ctx->h;
    /* INC HL */
    /* 236c */     ctx->hl++;
    ctx->pc = 0x236d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_236d:
    /* LD A,$01 */
    /* 236d */     ctx->a = 0x01;
    /* LD ($c112),A */
    /* 236f */     gb_write8(ctx, 0xc112, ctx->a);
    /* RET */
    /* 2372 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 2373 */
void func_2373(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2373: goto loc_2373;
        case 0x2376: goto loc_2376;
        default: break;
    }

loc_2373:
    /* CALL $237c */
    /* 2373 */     gb_push16(ctx, 0x2376);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2376:
    /* LD A,$02 */
    /* 2376 */     ctx->a = 0x02;
    /* LD ($c112),A */
    /* 2378 */     gb_write8(ctx, 0xc112, ctx->a);
    /* RET */
    /* 237b */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 2374 */
void func_2374(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2374: goto loc_2374;
        case 0x2376: goto loc_2376;
        default: break;
    }

loc_2374:
    /* LD A,H */
    /* 2374 */     ctx->a = ctx->h;
    /* INC HL */
    /* 2375 */     ctx->hl++;
    ctx->pc = 0x2376;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2376:
    /* LD A,$02 */
    /* 2376 */     ctx->a = 0x02;
    /* LD ($c112),A */
    /* 2378 */     gb_write8(ctx, 0xc112, ctx->a);
    /* RET */
    /* 237b */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 237f */
void func_237f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x237f: goto loc_237f;
        case 0x2382: goto loc_2382;
        default: break;
    }

loc_237f:
    /* LD (HL),A */
    /* 237f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 2380 */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 2381 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x2382;
    gb_tick(ctx, 32);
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
}

/* Function at 23:7340 */
void func_23_7340(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7340: goto loc_7340;
        case 0x736f: goto loc_736f;
        case 0x7370: goto loc_7370;
        case 0x7371: goto loc_7371;
        default: break;
    }

loc_7340:
    /* INC H */
    /* 23:7340 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 23:7341 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 23:7342 */     ctx->h = 0x27;
    /* INC H */
    /* 23:7344 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 23:7345 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 23:7346 */     ctx->h = 0x27;
    /* LD D,E */
    /* 23:7348 */     ctx->d = ctx->e;
    /* LD H,L */
    /* 23:7349 */     ctx->h = ctx->l;
    /* LD D,E */
    /* 23:734a */     ctx->d = ctx->e;
    /* LD H,L */
    /* 23:734b */     ctx->h = ctx->l;
    /* LD D,E */
    /* 23:734c */     ctx->d = ctx->e;
    /* LD H,L */
    /* 23:734d */     ctx->h = ctx->l;
    /* INC H */
    /* 23:734e */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 23:734f */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 23:7350 */     ctx->h = 0x27;
    /* INC H */
    /* 23:7352 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 23:7353 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* INC (HL) */
    /* 23:7354 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 23:7355 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 23:7356 */     gb_write8(ctx, ctx->hl, 0x37);
    /* INC (HL) */
    /* 23:7358 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 23:7359 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 23:735a */     gb_write8(ctx, ctx->hl, 0x37);
    /* LD H,A */
    /* 23:735c */     ctx->h = ctx->a;
    /* LD (HL),L */
    /* 23:735d */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,A */
    /* 23:735e */     ctx->h = ctx->a;
    /* LD (HL),L */
    /* 23:735f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD H,A */
    /* 23:7360 */     ctx->h = ctx->a;
    /* LD (HL),L */
    /* 23:7361 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* INC (HL) */
    /* 23:7362 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 23:7363 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 23:7364 */     gb_write8(ctx, ctx->hl, 0x37);
    /* INC (HL) */
    /* 23:7366 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 23:7367 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),H */
    /* 23:7368 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:7369 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:736a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:736b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* AND $e7 */
    /* 23:736c */     gb_and8(ctx, 0xe7);
    /* RST $20 */
    /* 23:736e */     gb_push16(ctx, 0x736f);
    ctx->pc = 0x20;
    gb_tick(ctx, 304);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736f:
    /* RST $20 */
    /* 23:736f */     gb_push16(ctx, 0x7370);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7370:
    /* RST $20 */
    /* 23:7370 */     gb_push16(ctx, 0x7371);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7371:
    /* ADD SP,83 */
    /* 23:7371 */     gb_add_sp(ctx, 83);
    /* LD H,L */
    /* 23:7373 */     ctx->h = ctx->l;
    /* LD A,H */
    /* 23:7374 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:7375 */     ctx->a = ctx->h;
    /* LD H,E */
    /* 23:7376 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 23:7377 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 23:7378 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 23:7379 */     ctx->h = ctx->e;
    /* LD H,E */
    /* 23:737a */     ctx->h = ctx->e;
    /* LD H,E */
    /* 23:737b */     ctx->h = ctx->e;
    /* LD (HL),H */
    /* 23:737c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:737d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:737e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:737f */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JP HL */
    /* 23:7380 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7381 */
void func_23_7381(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7381: goto loc_7381;
        default: break;
    }

loc_7381:
    /* LD A,H */
    /* 23:7381 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:7382 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:7383 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:7384 */     ctx->a = ctx->h;
    /* LD SP,HL */
    /* 23:7385 */     ctx->sp = ctx->hl;
    /* LD H,A */
    /* 23:7386 */     ctx->h = ctx->a;
    /* LD (HL),L */
    /* 23:7387 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,H */
    /* 23:7388 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:7389 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738a */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738b */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738c */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738d */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738e */     ctx->a = ctx->h;
    /* LD A,H */
    /* 23:738f */     ctx->a = ctx->h;
    /* LD H,E */
    /* 23:7390 */     ctx->h = ctx->e;
    /* LD H,C */
    /* 23:7391 */     ctx->h = ctx->c;
    /* LD (HL),H */
    /* 23:7392 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 23:7393 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JP HL */
    /* 23:7394 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:78e4 */
void func_23_78e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78e4: goto loc_78e4;
        default: break;
    }

loc_78e4:
    /* XOR H */
    /* 23:78e4 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78e5 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78e6 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78e7 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78e8 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78e9 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ea */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78eb */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ec */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ed */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ee */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ef */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78f0 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78f1 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78f2 */     gb_xor8(ctx, ctx->h);
    /* LD B,B */
    /* 23:78f3 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 23:78f4 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 23:78f5 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 23:78f6 */     ctx->b = ctx->e;
    /* NOP */
    /* 23:78f7 */     /* NOP */
    /* SBC A,B */
    /* 23:78f8 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 23:78f9 */     /* NOP */
    /* INC DE */
    /* 23:78fa */     ctx->de++;
    /* XOR H */
    /* 23:78fb */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78fc */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78fd */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78fe */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:78ff */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7900 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7901 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7902 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7903 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7904 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7905 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7906 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7907 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7908 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7909 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:790a */     gb_xor8(ctx, ctx->h);
    /* DEC DE */
    /* 23:790b */     ctx->de--;
    /* LD L,$2e */
    /* 23:790c */     ctx->l = 0x2e;
    /* LD L,$00 */
    /* 23:790e */     ctx->l = 0x00;
    /* SBC A,E */
    /* 23:7910 */     gb_sbc8(ctx, ctx->e);
    /* LDH ($FF00+$13),A */
    /* 23:7911 */     gb_write8(ctx, 0xff13, ctx->a);
    /* LD B,C */
    /* 23:7913 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 23:7914 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 23:7915 */     ctx->b = ctx->e;
    /* LD D,H */
    /* 23:7916 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 23:7917 */     ctx->d = ctx->l;
    /* XOR H */
    /* 23:7918 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7919 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:791f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7920 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7921 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7922 */     gb_xor8(ctx, ctx->h);
    /* SBC A,H */
    /* 23:7923 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,(HL) */
    /* 23:7924 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 23:7925 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 23:7926 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7928 */
void func_23_7928(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7928: goto loc_7928;
        case 0x792a: goto loc_792a;
        default: break;
    }

loc_7928:
    /* SBC A,E */
    /* 23:7928 */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 23:7929 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x792a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_792a:
    /* INC DE */
    /* 23:792a */     ctx->de++;
    /* LD L,$2e */
    /* 23:792b */     ctx->l = 0x2e;
    /* LD L,$2e */
    /* 23:792d */     ctx->l = 0x2e;
    /* CPL */
    /* 23:792f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* XOR H */
    /* 23:7930 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7931 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7932 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7933 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7934 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7935 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7936 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7937 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7938 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7939 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:793a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:793b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:793c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:793d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:793e */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:793f */     /* NOP */
    /* SBC A,E */
    /* 23:7940 */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 23:7941 */     gb_and8(ctx, ctx->b);
    /* INC DE */
    /* 23:7942 */     ctx->de++;
    /* SBC A,(HL) */
    /* 23:7943 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 23:7944 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 23:7945 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:797a */
void func_23_797a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x797a: goto loc_797a;
        case 0x79a3: goto loc_79a3;
        case 0x79b6: goto loc_79b6;
        default: break;
    }

loc_797a:
    /* XOR H */
    /* 23:797a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:797b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:797c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:797d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:797e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:797f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7980 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7981 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7982 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7983 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7984 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7985 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7986 */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:7987 */     /* NOP */
    /* SBC A,E */
    /* 23:7988 */     gb_sbc8(ctx, ctx->e);
    /* LD B,B */
    /* 23:7989 */     ctx->b = ctx->b;
    /* INC DE */
    /* 23:798a */     ctx->de++;
    /* LD B,E */
    /* 23:798b */     ctx->b = ctx->e;
    /* LD D,H */
    /* 23:798c */     ctx->d = ctx->h;
    /* LD D,L */
    /* 23:798d */     ctx->d = ctx->l;
    /* XOR H */
    /* 23:798e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:798f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7990 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7991 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7992 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7993 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7994 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7995 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7996 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7997 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7998 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7999 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:799a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:799b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:799c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:799d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:799e */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:799f */     /* NOP */
    /* SBC A,E */
    /* 23:79a0 */     gb_sbc8(ctx, ctx->e);
    /* JR NZ,19 */
    /* 23:79a1 */     if (!ctx->f_z) {
        ctx->pc = 0x79b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79a3;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_79a3:
    /* LD L,$2e */
    /* 23:79a3 */     ctx->l = 0x2e;
    /* CPL */
    /* 23:79a5 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* XOR H */
    /* 23:79a6 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79a7 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79a8 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79a9 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79aa */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79ab */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79ac */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79ad */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79ae */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79af */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b0 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b1 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b2 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b3 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b4 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:79b5 */     gb_xor8(ctx, ctx->h);
    ctx->pc = 0x79b6;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_79b6:
    /* XOR H */
    /* 23:79b6 */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:79b7 */     /* NOP */
    /* SBC A,E */
    /* 23:79b8 */     gb_sbc8(ctx, ctx->e);
    /* NOP */
    /* 23:79b9 */     /* NOP */
    /* INC DE */
    /* 23:79ba */     ctx->de++;
    /* JP HL */
    /* 23:79bb */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7a14 */
void func_23_7a14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a14: goto loc_7a14;
        default: break;
    }

loc_7a14:
    /* XOR H */
    /* 23:7a14 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a15 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a16 */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:7a17 */     /* NOP */
    /* SBC A,D */
    /* 23:7a18 */     gb_sbc8(ctx, ctx->d);
    /* ADD A,B */
    /* 23:7a19 */     gb_add8(ctx, ctx->b);
    /* INC DE */
    /* 23:7a1a */     ctx->de++;
    /* XOR H */
    /* 23:7a1b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a1c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a1d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a1e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a1f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a20 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a21 */     gb_xor8(ctx, ctx->h);
    /* LD B,B */
    /* 23:7a22 */     ctx->b = ctx->b;
    /* LD B,C */
    /* 23:7a23 */     ctx->b = ctx->c;
    /* LD B,D */
    /* 23:7a24 */     ctx->b = ctx->d;
    /* LD B,E */
    /* 23:7a25 */     ctx->b = ctx->e;
    /* LD D,H */
    /* 23:7a26 */     ctx->d = ctx->h;
    /* LD D,L */
    /* 23:7a27 */     ctx->d = ctx->l;
    /* XOR H */
    /* 23:7a28 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a29 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a2a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a2b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a2c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a2d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a2e */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:7a2f */     /* NOP */
    /* SBC A,D */
    /* 23:7a30 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 23:7a31 */     ctx->h = ctx->b;
    /* INC DE */
    /* 23:7a32 */     ctx->de++;
    /* XOR H */
    /* 23:7a33 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a34 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a35 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a36 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a37 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a38 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a39 */     gb_xor8(ctx, ctx->h);
    /* DEC DE */
    /* 23:7a3a */     ctx->de--;
    /* LD L,$2e */
    /* 23:7a3b */     ctx->l = 0x2e;
    /* LD L,$2e */
    /* 23:7a3d */     ctx->l = 0x2e;
    /* CPL */
    /* 23:7a3f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* XOR H */
    /* 23:7a40 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a41 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a42 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a43 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a44 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a45 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a46 */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:7a47 */     /* NOP */
    /* SBC A,D */
    /* 23:7a48 */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 23:7a49 */     ctx->b = ctx->b;
    /* INC DE */
    /* 23:7a4a */     ctx->de++;
    /* XOR H */
    /* 23:7a4b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a4c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a4d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a4e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a4f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a50 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7a51 */     gb_xor8(ctx, ctx->h);
    /* SBC A,H */
    /* 23:7a52 */     gb_sbc8(ctx, ctx->h);
    /* SBC A,(HL) */
    /* 23:7a53 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 23:7a54 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 23:7a55 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 288);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7add */
void func_23_7add(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7add: goto loc_7add;
        default: break;
    }

loc_7add:
    /* XOR H */
    /* 23:7add */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ade */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7adf */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae0 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae1 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae2 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae3 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae4 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae5 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae6 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae7 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae8 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7ae9 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7aea */     gb_xor8(ctx, ctx->h);
    /* LD B,B */
    /* 23:7aeb */     ctx->b = ctx->b;
    /* LD B,C */
    /* 23:7aec */     ctx->b = ctx->c;
    /* LD B,D */
    /* 23:7aed */     ctx->b = ctx->d;
    /* LD B,E */
    /* 23:7aee */     ctx->b = ctx->e;
    /* NOP */
    /* 23:7aef */     /* NOP */
    /* SBC A,C */
    /* 23:7af0 */     gb_sbc8(ctx, ctx->c);
    /* LD H,B */
    /* 23:7af1 */     ctx->h = ctx->b;
    /* INC DE */
    /* 23:7af2 */     ctx->de++;
    /* XOR H */
    /* 23:7af3 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af4 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af5 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af6 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af7 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af8 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7af9 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7afa */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7afb */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7afc */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7afd */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7afe */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7aff */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b00 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b01 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b02 */     gb_xor8(ctx, ctx->h);
    /* DEC DE */
    /* 23:7b03 */     ctx->de--;
    /* LD L,$2e */
    /* 23:7b04 */     ctx->l = 0x2e;
    /* LD L,$00 */
    /* 23:7b06 */     ctx->l = 0x00;
    /* SBC A,C */
    /* 23:7b08 */     gb_sbc8(ctx, ctx->c);
    /* LD B,B */
    /* 23:7b09 */     ctx->b = ctx->b;
    /* INC DE */
    /* 23:7b0a */     ctx->de++;
    /* LD B,B */
    /* 23:7b0b */     ctx->b = ctx->b;
    /* LD B,C */
    /* 23:7b0c */     ctx->b = ctx->c;
    /* LD B,D */
    /* 23:7b0d */     ctx->b = ctx->d;
    /* LD B,E */
    /* 23:7b0e */     ctx->b = ctx->e;
    /* LD D,H */
    /* 23:7b0f */     ctx->d = ctx->h;
    /* LD D,L */
    /* 23:7b10 */     ctx->d = ctx->l;
    /* XOR H */
    /* 23:7b11 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b12 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b13 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b14 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b15 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b16 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b17 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b18 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b19 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b1a */     gb_xor8(ctx, ctx->h);
    /* SBC A,H */
    /* 23:7b1b */     gb_sbc8(ctx, ctx->h);
    /* SBC A,(HL) */
    /* 23:7b1c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 23:7b1d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 23:7b1e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 284);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7b20 */
void func_23_7b20(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b20: goto loc_7b20;
        case 0x7b23: goto loc_7b23;
        case 0x7b36: goto loc_7b36;
        default: break;
    }

loc_7b20:
    /* SBC A,C */
    /* 23:7b20 */     gb_sbc8(ctx, ctx->c);
    /* JR NZ,19 */
    /* 23:7b21 */     if (!ctx->f_z) {
        ctx->pc = 0x7b36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b23;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7b23:
    /* DEC DE */
    /* 23:7b23 */     ctx->de--;
    /* LD L,$2e */
    /* 23:7b24 */     ctx->l = 0x2e;
    /* LD L,$2e */
    /* 23:7b26 */     ctx->l = 0x2e;
    /* CPL */
    /* 23:7b28 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* XOR H */
    /* 23:7b29 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2a */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2b */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2c */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2d */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2e */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b2f */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b30 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b31 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b32 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b33 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b34 */     gb_xor8(ctx, ctx->h);
    /* XOR H */
    /* 23:7b35 */     gb_xor8(ctx, ctx->h);
    ctx->pc = 0x7b36;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_7b36:
    /* XOR H */
    /* 23:7b36 */     gb_xor8(ctx, ctx->h);
    /* NOP */
    /* 23:7b37 */     /* NOP */
    /* SBC A,C */
    /* 23:7b38 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 23:7b39 */     /* NOP */
    /* INC DE */
    /* 23:7b3a */     ctx->de++;
    /* SBC A,H */
    /* 23:7b3b */     gb_sbc8(ctx, ctx->h);
    /* SBC A,(HL) */
    /* 23:7b3c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* CP (HL) */
    /* 23:7b3d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 23:7b3e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
}

/* Function at 23:7e95 */
void func_23_7e95(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e95: goto loc_7e95;
        case 0x7ebe: goto loc_7ebe;
        case 0x7ec4: goto loc_7ec4;
        case 0x7ec9: goto loc_7ec9;
        case 0x7ed3: goto loc_7ed3;
        case 0x7ed7: goto loc_7ed7;
        case 0x7edb: goto loc_7edb;
        case 0x7edf: goto loc_7edf;
        case 0x7eee: goto loc_7eee;
        case 0x7efd: goto loc_7efd;
        case 0x7f03: goto loc_7f03;
        default: break;
    }

loc_7e95:
    /* LD A,($d00d) */
    /* 23:7e95 */     ctx->a = gb_read8(ctx, 0xd00d);
    /* LD E,A */
    /* 23:7e98 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 23:7e99 */     ctx->d = 0x00;
    /* SLA r */
    /* 23:7e9b */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 23:7e9d */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 23:7e9f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 23:7ea1 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 23:7ea3 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 23:7ea5 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD A,E */
    /* 23:7ea7 */     ctx->a = ctx->e;
    /* LD L,D */
    /* 23:7ea8 */     ctx->l = ctx->d;
    /* SLA r */
    /* 23:7ea9 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 23:7eab */     ctx->d = gb_rl(ctx, ctx->d);
    /* ADD A,E */
    /* 23:7ead */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 23:7eae */     ctx->e = ctx->a;
    /* LD A,D */
    /* 23:7eaf */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 23:7eb0 */     gb_adc8(ctx, 0x00);
    /* ADD A,L */
    /* 23:7eb2 */     gb_add8(ctx, ctx->l);
    /* LD D,A */
    /* 23:7eb3 */     ctx->d = ctx->a;
    /* LD HL,$7610 */
    /* 23:7eb4 */     ctx->hl = 0x7610;
    /* ADD HL,DE */
    /* 23:7eb7 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 23:7eb8 */     gb_push16(ctx, ctx->hl);
    /* LD DE,$d601 */
    /* 23:7eb9 */     ctx->de = 0xd601;
    /* LD C,$18 */
    /* 23:7ebc */     ctx->c = 0x18;
    ctx->pc = 0x7ebe;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_7ebe:
    /* LD A,(HL+) */
    /* 23:7ebe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7ebe */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7ebf */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ec0 */     ctx->de++;
    /* DEC C */
    /* 23:7ec1 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 23:7ec2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ebe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ec4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ec4:
    /* POP HL */
    /* 23:7ec4 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$fe) */
    /* 23:7ec5 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 23:7ec7 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 23:7ec8 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7ec9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ec9:
    /* LD DE,$dc91 */
    /* 23:7ec9 */     ctx->de = 0xdc91;
    /* LD A,($d00d) */
    /* 23:7ecc */     ctx->a = gb_read8(ctx, 0xd00d);
    /* CP $50 */
    /* 23:7ecf */     gb_cp8(ctx, 0x50);
    /* JR Z,27 */
    /* 23:7ed1 */     if (ctx->f_z) {
        ctx->pc = 0x7eee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ed3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7ed3:
    /* CP $51 */
    /* 23:7ed3 */     gb_cp8(ctx, 0x51);
    /* JR Z,23 */
    /* 23:7ed5 */     if (ctx->f_z) {
        ctx->pc = 0x7eee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ed7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ed7:
    /* CP $52 */
    /* 23:7ed7 */     gb_cp8(ctx, 0x52);
    /* JR Z,19 */
    /* 23:7ed9 */     if (ctx->f_z) {
        ctx->pc = 0x7eee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7edb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7edb:
    /* CP $53 */
    /* 23:7edb */     gb_cp8(ctx, 0x53);
    /* JR Z,15 */
    /* 23:7edd */     if (ctx->f_z) {
        ctx->pc = 0x7eee;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7edf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7edf:
    /* LD A,(HL+) */
    /* 23:7edf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7edf */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7ee0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ee1 */     ctx->de++;
    /* LD A,(HL+) */
    /* 23:7ee2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7ee2 */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7ee3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ee4 */     ctx->de++;
    /* LD A,$53 */
    /* 23:7ee5 */     ctx->a = 0x53;
    /* LD (DE),A */
    /* 23:7ee7 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ee8 */     ctx->de++;
    /* XOR A */
    /* 23:7ee9 */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 23:7eea */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7eeb */     ctx->de++;
    /* LD (DE),A */
    /* 23:7eec */     gb_write8(ctx, ctx->de, ctx->a);
    /* RET */
    /* 23:7eed */     gb_ret(ctx);
    gb_tick(ctx, 116);
    return;
loc_7eee:
    /* LD A,(HL+) */
    /* 23:7eee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7eee */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7eef */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ef0 */     ctx->de++;
    /* LD A,(HL+) */
    /* 23:7ef1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7ef1 */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7ef2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ef3 */     ctx->de++;
    /* LD A,$13 */
    /* 23:7ef4 */     ctx->a = 0x13;
    /* LD (DE),A */
    /* 23:7ef6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7ef7 */     ctx->de++;
    /* LD HL,$7e80 */
    /* 23:7ef8 */     ctx->hl = 0x7e80;
    /* LD C,$15 */
    /* 23:7efb */     ctx->c = 0x15;
    ctx->pc = 0x7efd;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7efd:
    /* LD A,(HL+) */
    /* 23:7efd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 23:7efd */     ctx->hl++;
    /* LD (DE),A */
    /* 23:7efe */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 23:7eff */     ctx->de++;
    /* DEC C */
    /* 23:7f00 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-6 */
    /* 23:7f01 */     if (!ctx->f_z) {
        ctx->pc = 0x7efd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f03;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7f03:
    /* RET */
    /* 23:7f03 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 23a8 */
void func_23a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x23a8: goto loc_23a8;
        case 0x23b5: goto loc_23b5;
        case 0x23bb: goto loc_23bb;
        case 0x23c1: goto loc_23c1;
        default: break;
    }

loc_23a8:
    /* XOR A */
    /* 23a8 */     gb_xor8(ctx, ctx->a);
    /* LD ($c19f),A */
    /* 23a9 */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$18 */
    /* 23ac */     ctx->a = 0x18;
    /* LD ($c134),A */
    /* 23ae */     gb_write8(ctx, 0xc134, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 23b1 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 23b3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 23b4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x23b5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_23b5:
    /* LD A,($db95) */
    /* 23b5 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 23b8 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 23ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x23bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23bb:
    /* LD A,($c3cc) */
    /* 23bb */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* CP $08 */
    /* 23be */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 23c0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x23c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23c1:
    /* LD A,$21 */
    /* 23c1 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 23c3 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $53cf */
    /* 23c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x53cf; return;
}

/* Function at 23aa */
void func_23aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x23aa: goto loc_23aa;
        case 0x23b5: goto loc_23b5;
        case 0x23bb: goto loc_23bb;
        case 0x23c1: goto loc_23c1;
        default: break;
    }

loc_23aa:
    /* SBC A,A */
    /* 23aa */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 23ab */     ctx->bc = gb_pop16(ctx);
    /* LD A,$18 */
    /* 23ac */     ctx->a = 0x18;
    /* LD ($c134),A */
    /* 23ae */     gb_write8(ctx, 0xc134, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 23b1 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 23b3 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 23b4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x23b5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_23b5:
    /* LD A,($db95) */
    /* 23b5 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0b */
    /* 23b8 */     gb_cp8(ctx, 0x0b);
    /* RET NZ */
    /* 23ba */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x23bb;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23bb:
    /* LD A,($c3cc) */
    /* 23bb */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* CP $08 */
    /* 23be */     gb_cp8(ctx, 0x08);
    /* RET C */
    /* 23c0 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x23c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23c1:
    /* LD A,$21 */
    /* 23c1 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 23c3 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $53cf */
    /* 23c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x53cf; return;
}

/* Function at 23d5 */
void func_23d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x23d5: goto loc_23d5;
        case 0x23db: goto loc_23db;
        case 0x23e2: goto loc_23e2;
        case 0x23e6: goto loc_23e6;
        case 0x23fa: goto loc_23fa;
        case 0x23fe: goto loc_23fe;
        case 0x23ff: goto loc_23ff;
        case 0x2401: goto loc_2401;
        case 0x2404: goto loc_2404;
        case 0x2405: goto loc_2405;
        case 0x2408: goto loc_2408;
        case 0x2409: goto loc_2409;
        case 0x2412: goto loc_2412;
        case 0x2413: goto loc_2413;
        case 0x2415: goto loc_2415;
        case 0x2416: goto loc_2416;
        case 0x2417: goto loc_2417;
        case 0x241d: goto loc_241d;
        case 0x2421: goto loc_2421;
        case 0x2422: goto loc_2422;
        case 0x2424: goto loc_2424;
        case 0x2428: goto loc_2428;
        case 0x2430: goto loc_2430;
        case 0x2432: goto loc_2432;
        case 0x2433: goto loc_2433;
        case 0x2434: goto loc_2434;
        case 0x2436: goto loc_2436;
        case 0x2438: goto loc_2438;
        case 0x243a: goto loc_243a;
        case 0x243b: goto loc_243b;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_23d5:
    /* LD HL,$a161 */
    /* 23d5 */     ctx->hl = 0xa161;
    /* LD B,C */
    /* 23d8 */     ctx->b = ctx->c;
    /* ADD A,C */
    /* 23d9 */     gb_add8(ctx, ctx->c);
    /* POP BC */
    /* 23da */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x23db;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23db:
    /* LD A,($c19f) */
    /* 23db */     ctx->a = gb_read8(ctx, 0xc19f);
    /* BIT 7,A */
    /* 23de */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,4 */
    /* 23e0 */     if (ctx->f_z) {
        ctx->pc = 0x23e6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x23e2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_23e2:
    /* AND $7f */
    /* 23e2 */     gb_and8(ctx, 0x7f);
    /* ADD A,$03 */
    /* 23e4 */     gb_add8(ctx, 0x03);
    ctx->pc = 0x23e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_23e6:
    /* LD E,A */
    /* 23e6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 23e7 */     ctx->d = 0x00;
    /* LD HL,$23c7 */
    /* 23e9 */     ctx->hl = 0x23c7;
    /* ADD HL,DE */
    /* 23ec */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 23ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$00 */
    /* 23ee */     gb_add8(ctx, 0x00);
    /* LD C,A */
    /* 23f0 */     ctx->c = ctx->a;
    /* LD A,$d5 */
    /* 23f1 */     ctx->a = 0xd5;
    /* ADC A,$00 */
    /* 23f3 */     gb_adc8(ctx, 0x00);
    /* LD B,A */
    /* 23f5 */     ctx->b = ctx->a;
    /* LD HL,$23d3 */
    /* 23f6 */     ctx->hl = 0x23d3;
    /* ADD HL,DE */
    /* 23f9 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x23fa;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_23fa:
    /* LD A,($c12f) */
    /* 23fa */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 23fd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x23fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_23fe:
    /* LD L,A */
    /* 23fe */     ctx->l = ctx->a;
    ctx->pc = 0x23ff;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_23ff:
    /* LDH ($FF00+$d7),A */
    /* 23ff */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2401;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2401:
    /* LD HL,$23cd */
    /* 2401 */     ctx->hl = 0x23cd;
    ctx->pc = 0x2404;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2404:
    /* ADD HL,DE */
    /* 2404 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2405;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2405:
    /* LD A,($c12e) */
    /* 2405 */     ctx->a = gb_read8(ctx, 0xc12e);
    ctx->pc = 0x2408;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2408:
    /* ADD A,(HL) */
    /* 2408 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2409;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2409:
    /* LD H,A */
    /* 2409 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 240a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD L,A */
    /* 240c */     ctx->l = ctx->a;
    /* XOR A */
    /* 240d */     gb_xor8(ctx, ctx->a);
    /* LD E,A */
    /* 240e */     ctx->e = ctx->a;
    /* LD D,A */
    /* 240f */     ctx->d = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 2410 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x2412;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2412:
    /* AND A */
    /* 2412 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2413;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2413:
    /* JR NZ,38 */
    /* 2413 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2415;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2415:
    /* LD A,(HL+) */
    /* 2415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2415 */     ctx->hl++;
    ctx->pc = 0x2416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2416:
    /* LD (BC),A */
    /* 2416 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2417:
    /* INC BC */
    /* 2417 */     ctx->bc++;
    /* LD A,L */
    /* 2418 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2419 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 241b */     if (!ctx->f_z) {
        ctx->pc = 0x2422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x241d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_241d:
    /* LD A,L */
    /* 241d */     ctx->a = ctx->l;
    /* DEC A */
    /* 241e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $e0 */
    /* 241f */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2421;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2421:
    /* LD L,A */
    /* 2421 */     ctx->l = ctx->a;
    ctx->pc = 0x2422;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2422:
    /* INC E */
    /* 2422 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2423 */     ctx->a = ctx->e;
    ctx->pc = 0x2424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2424:
    /* CP $12 */
    /* 2424 */     gb_cp8(ctx, 0x12);
    /* JR NZ,-19 */
    /* 2426 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2428;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2428:
    /* LD E,$00 */
    /* 2428 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2430:
    /* JR NC,1 */
    /* 2430 */     if (!ctx->f_c) {
        ctx->pc = 0x2433;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2432:
    /* INC H */
    /* 2432 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2433:
    /* LD L,A */
    /* 2433 */     ctx->l = ctx->a;
    ctx->pc = 0x2434;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2434:
    /* INC D */
    /* 2434 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 2435 */     ctx->a = ctx->d;
    ctx->pc = 0x2436;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2436:
    /* CP $02 */
    /* 2436 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x2438;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2438:
    /* JR NZ,-37 */
    /* 2438 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x243a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_243a:
    /* RET */
    /* 243a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2400 */
void func_2400(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2400: goto loc_2400;
        case 0x2401: goto loc_2401;
        case 0x2404: goto loc_2404;
        case 0x2405: goto loc_2405;
        case 0x2408: goto loc_2408;
        case 0x2409: goto loc_2409;
        case 0x2412: goto loc_2412;
        case 0x2413: goto loc_2413;
        case 0x2415: goto loc_2415;
        case 0x2416: goto loc_2416;
        case 0x2417: goto loc_2417;
        case 0x241d: goto loc_241d;
        case 0x2421: goto loc_2421;
        case 0x2422: goto loc_2422;
        case 0x2424: goto loc_2424;
        case 0x2428: goto loc_2428;
        case 0x2430: goto loc_2430;
        case 0x2432: goto loc_2432;
        case 0x2433: goto loc_2433;
        case 0x2434: goto loc_2434;
        case 0x2436: goto loc_2436;
        case 0x2438: goto loc_2438;
        case 0x243a: goto loc_243a;
        case 0x243b: goto loc_243b;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_2400:
    /* RST $10 */
    /* 2400 */     gb_push16(ctx, 0x2401);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2401:
    /* LD HL,$23cd */
    /* 2401 */     ctx->hl = 0x23cd;
    ctx->pc = 0x2404;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2404:
    /* ADD HL,DE */
    /* 2404 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2405;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2405:
    /* LD A,($c12e) */
    /* 2405 */     ctx->a = gb_read8(ctx, 0xc12e);
    ctx->pc = 0x2408;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2408:
    /* ADD A,(HL) */
    /* 2408 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2409;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2409:
    /* LD H,A */
    /* 2409 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 240a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD L,A */
    /* 240c */     ctx->l = ctx->a;
    /* XOR A */
    /* 240d */     gb_xor8(ctx, ctx->a);
    /* LD E,A */
    /* 240e */     ctx->e = ctx->a;
    /* LD D,A */
    /* 240f */     ctx->d = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 2410 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x2412;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2412:
    /* AND A */
    /* 2412 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2413;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2413:
    /* JR NZ,38 */
    /* 2413 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2415;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2415:
    /* LD A,(HL+) */
    /* 2415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2415 */     ctx->hl++;
    ctx->pc = 0x2416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2416:
    /* LD (BC),A */
    /* 2416 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2417:
    /* INC BC */
    /* 2417 */     ctx->bc++;
    /* LD A,L */
    /* 2418 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2419 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 241b */     if (!ctx->f_z) {
        ctx->pc = 0x2422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x241d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_241d:
    /* LD A,L */
    /* 241d */     ctx->a = ctx->l;
    /* DEC A */
    /* 241e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $e0 */
    /* 241f */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2421;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2421:
    /* LD L,A */
    /* 2421 */     ctx->l = ctx->a;
    ctx->pc = 0x2422;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2422:
    /* INC E */
    /* 2422 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2423 */     ctx->a = ctx->e;
    ctx->pc = 0x2424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2424:
    /* CP $12 */
    /* 2424 */     gb_cp8(ctx, 0x12);
    /* JR NZ,-19 */
    /* 2426 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2428;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2428:
    /* LD E,$00 */
    /* 2428 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2430:
    /* JR NC,1 */
    /* 2430 */     if (!ctx->f_c) {
        ctx->pc = 0x2433;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2432:
    /* INC H */
    /* 2432 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2433:
    /* LD L,A */
    /* 2433 */     ctx->l = ctx->a;
    ctx->pc = 0x2434;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2434:
    /* INC D */
    /* 2434 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 2435 */     ctx->a = ctx->d;
    ctx->pc = 0x2436;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2436:
    /* CP $02 */
    /* 2436 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x2438;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2438:
    /* JR NZ,-37 */
    /* 2438 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x243a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_243a:
    /* RET */
    /* 243a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2402 */
void func_2402(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2402: goto loc_2402;
        case 0x2405: goto loc_2405;
        case 0x2408: goto loc_2408;
        case 0x2409: goto loc_2409;
        case 0x2412: goto loc_2412;
        case 0x2413: goto loc_2413;
        case 0x2415: goto loc_2415;
        case 0x2416: goto loc_2416;
        case 0x2417: goto loc_2417;
        case 0x241d: goto loc_241d;
        case 0x2421: goto loc_2421;
        case 0x2422: goto loc_2422;
        case 0x2424: goto loc_2424;
        case 0x2428: goto loc_2428;
        case 0x2430: goto loc_2430;
        case 0x2432: goto loc_2432;
        case 0x2433: goto loc_2433;
        case 0x2434: goto loc_2434;
        case 0x2436: goto loc_2436;
        case 0x2438: goto loc_2438;
        case 0x243a: goto loc_243a;
        case 0x243b: goto loc_243b;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_2402:
    /* CALL $1923 */
    /* 2402 */     gb_push16(ctx, 0x2405);
    ctx->pc = 0x1923;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2405:
    /* LD A,($c12e) */
    /* 2405 */     ctx->a = gb_read8(ctx, 0xc12e);
    ctx->pc = 0x2408;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2408:
    /* ADD A,(HL) */
    /* 2408 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2409;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2409:
    /* LD H,A */
    /* 2409 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 240a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD L,A */
    /* 240c */     ctx->l = ctx->a;
    /* XOR A */
    /* 240d */     gb_xor8(ctx, ctx->a);
    /* LD E,A */
    /* 240e */     ctx->e = ctx->a;
    /* LD D,A */
    /* 240f */     ctx->d = ctx->a;
    /* LDH A,($FF00+$fe) */
    /* 2410 */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x2412;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2412:
    /* AND A */
    /* 2412 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2413;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2413:
    /* JR NZ,38 */
    /* 2413 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2415;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2415:
    /* LD A,(HL+) */
    /* 2415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2415 */     ctx->hl++;
    ctx->pc = 0x2416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2416:
    /* LD (BC),A */
    /* 2416 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2417:
    /* INC BC */
    /* 2417 */     ctx->bc++;
    /* LD A,L */
    /* 2418 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2419 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 241b */     if (!ctx->f_z) {
        ctx->pc = 0x2422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x241d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_241d:
    /* LD A,L */
    /* 241d */     ctx->a = ctx->l;
    /* DEC A */
    /* 241e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $e0 */
    /* 241f */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2421;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2421:
    /* LD L,A */
    /* 2421 */     ctx->l = ctx->a;
    ctx->pc = 0x2422;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2422:
    /* INC E */
    /* 2422 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2423 */     ctx->a = ctx->e;
    ctx->pc = 0x2424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2424:
    /* CP $12 */
    /* 2424 */     gb_cp8(ctx, 0x12);
    /* JR NZ,-19 */
    /* 2426 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2428;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2428:
    /* LD E,$00 */
    /* 2428 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2430:
    /* JR NC,1 */
    /* 2430 */     if (!ctx->f_c) {
        ctx->pc = 0x2433;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2432:
    /* INC H */
    /* 2432 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2433:
    /* LD L,A */
    /* 2433 */     ctx->l = ctx->a;
    ctx->pc = 0x2434;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2434:
    /* INC D */
    /* 2434 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 2435 */     ctx->a = ctx->d;
    ctx->pc = 0x2436;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2436:
    /* CP $02 */
    /* 2436 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x2438;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2438:
    /* JR NZ,-37 */
    /* 2438 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x243a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_243a:
    /* RET */
    /* 243a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2420 */
void func_2420(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2415: goto loc_2415;
        case 0x2416: goto loc_2416;
        case 0x2417: goto loc_2417;
        case 0x241d: goto loc_241d;
        case 0x2420: goto loc_2420;
        case 0x2421: goto loc_2421;
        case 0x2422: goto loc_2422;
        case 0x2424: goto loc_2424;
        case 0x2428: goto loc_2428;
        case 0x2430: goto loc_2430;
        case 0x2432: goto loc_2432;
        case 0x2433: goto loc_2433;
        case 0x2434: goto loc_2434;
        case 0x2436: goto loc_2436;
        case 0x2438: goto loc_2438;
        case 0x243a: goto loc_243a;
        default: break;
    }

loc_2415:
    /* LD A,(HL+) */
    /* 2415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2415 */     ctx->hl++;
    ctx->pc = 0x2416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2416:
    /* LD (BC),A */
    /* 2416 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2417:
    /* INC BC */
    /* 2417 */     ctx->bc++;
    /* LD A,L */
    /* 2418 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2419 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 241b */     if (!ctx->f_z) {
        ctx->pc = 0x2422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x241d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_241d:
    /* LD A,L */
    /* 241d */     ctx->a = ctx->l;
    /* DEC A */
    /* 241e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $e0 */
    /* 241f */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2421;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_2421; /* fallthrough */
loc_2420:
    /* LDH ($FF00+$6f),A */
    /* 2420 */     gb_write8(ctx, 0xff6f, ctx->a);
    ctx->pc = 0x2422;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_2422; /* fallthrough */
loc_2421:
    /* LD L,A */
    /* 2421 */     ctx->l = ctx->a;
    ctx->pc = 0x2422;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2422:
    /* INC E */
    /* 2422 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2423 */     ctx->a = ctx->e;
    ctx->pc = 0x2424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2424:
    /* CP $12 */
    /* 2424 */     gb_cp8(ctx, 0x12);
    /* JR NZ,-19 */
    /* 2426 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2428;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2428:
    /* LD E,$00 */
    /* 2428 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2430:
    /* JR NC,1 */
    /* 2430 */     if (!ctx->f_c) {
        ctx->pc = 0x2433;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2432:
    /* INC H */
    /* 2432 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2433:
    /* LD L,A */
    /* 2433 */     ctx->l = ctx->a;
    ctx->pc = 0x2434;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2434:
    /* INC D */
    /* 2434 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 2435 */     ctx->a = ctx->d;
    ctx->pc = 0x2436;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2436:
    /* CP $02 */
    /* 2436 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x2438;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2438:
    /* JR NZ,-37 */
    /* 2438 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x243a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_243a:
    /* RET */
    /* 243a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2429 */
void func_2429(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2415: goto loc_2415;
        case 0x2416: goto loc_2416;
        case 0x2417: goto loc_2417;
        case 0x241d: goto loc_241d;
        case 0x2421: goto loc_2421;
        case 0x2422: goto loc_2422;
        case 0x2424: goto loc_2424;
        case 0x2428: goto loc_2428;
        case 0x2429: goto loc_2429;
        case 0x2430: goto loc_2430;
        case 0x2432: goto loc_2432;
        case 0x2433: goto loc_2433;
        case 0x2434: goto loc_2434;
        case 0x2436: goto loc_2436;
        case 0x2438: goto loc_2438;
        case 0x243a: goto loc_243a;
        default: break;
    }

loc_2415:
    /* LD A,(HL+) */
    /* 2415 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2415 */     ctx->hl++;
    ctx->pc = 0x2416;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2416:
    /* LD (BC),A */
    /* 2416 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2417;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2417:
    /* INC BC */
    /* 2417 */     ctx->bc++;
    /* LD A,L */
    /* 2418 */     ctx->a = ctx->l;
    /* AND $1f */
    /* 2419 */     gb_and8(ctx, 0x1f);
    /* JR NZ,5 */
    /* 241b */     if (!ctx->f_z) {
        ctx->pc = 0x2422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x241d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_241d:
    /* LD A,L */
    /* 241d */     ctx->a = ctx->l;
    /* DEC A */
    /* 241e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $e0 */
    /* 241f */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2421;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2421:
    /* LD L,A */
    /* 2421 */     ctx->l = ctx->a;
    ctx->pc = 0x2422;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2422:
    /* INC E */
    /* 2422 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 2423 */     ctx->a = ctx->e;
    ctx->pc = 0x2424;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2424:
    /* CP $12 */
    /* 2424 */     gb_cp8(ctx, 0x12);
    /* JR NZ,-19 */
    /* 2426 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2428;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2428:
    /* LD E,$00 */
    /* 2428 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_2430; /* fallthrough */
loc_2429:
    /* NOP */
    /* 2429 */     /* NOP */
    /* LDH A,($FF00+$d7) */
    /* 242a */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$20 */
    /* 242c */     gb_add8(ctx, 0x20);
    /* LDH ($FF00+$d7),A */
    /* 242e */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2430;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2430:
    /* JR NC,1 */
    /* 2430 */     if (!ctx->f_c) {
        ctx->pc = 0x2433;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2432;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2432:
    /* INC H */
    /* 2432 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2433:
    /* LD L,A */
    /* 2433 */     ctx->l = ctx->a;
    ctx->pc = 0x2434;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2434:
    /* INC D */
    /* 2434 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 2435 */     ctx->a = ctx->d;
    ctx->pc = 0x2436;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2436:
    /* CP $02 */
    /* 2436 */     gb_cp8(ctx, 0x02);
    ctx->pc = 0x2438;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2438:
    /* JR NZ,-37 */
    /* 2438 */     if (!ctx->f_z) {
        ctx->pc = 0x2415;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x243a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_243a:
    /* RET */
    /* 243a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 243e */
void func_243e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x243b: goto loc_243b;
        case 0x243e: goto loc_243e;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_2445; /* fallthrough */
loc_243e:
    /* LD BC,$4fe0 */
    /* 243e */     ctx->bc = 0x4fe0;
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2440 */
void func_2440(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x243b: goto loc_243b;
        case 0x2440: goto loc_2440;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_2445; /* fallthrough */
loc_2440:
    /* LD C,A */
    /* 2440 */     ctx->c = ctx->a;
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 245e */
void func_245e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x243b: goto loc_243b;
        case 0x2445: goto loc_2445;
        case 0x2446: goto loc_2446;
        case 0x2447: goto loc_2447;
        case 0x2448: goto loc_2448;
        case 0x2452: goto loc_2452;
        case 0x2454: goto loc_2454;
        case 0x2457: goto loc_2457;
        case 0x2458: goto loc_2458;
        case 0x245a: goto loc_245a;
        case 0x245b: goto loc_245b;
        case 0x245e: goto loc_245e;
        case 0x2461: goto loc_2461;
        case 0x2465: goto loc_2465;
        case 0x2467: goto loc_2467;
        case 0x2469: goto loc_2469;
        case 0x246b: goto loc_246b;
        case 0x246c: goto loc_246c;
        case 0x2473: goto loc_2473;
        default: break;
    }

loc_243b:
    /* LD A,(HL) */
    /* 243b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 243c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,$01 */
    /* 243d */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 243f */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD A,$02 */
    /* 2441 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 2443 */     gb_write8(ctx, 0xff70, ctx->a);
    ctx->pc = 0x2445;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2445:
    /* LD A,(HL) */
    /* 2445 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2446:
    /* LD (BC),A */
    /* 2446 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2447;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2447:
    /* XOR A */
    /* 2447 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2448:
    /* LDH ($FF00+$4f),A */
    /* 2448 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 244a */     gb_write8(ctx, 0xff70, ctx->a);
    /* INC BC */
    /* 244c */     ctx->bc++;
    /* LD A,L */
    /* 244d */     ctx->a = ctx->l;
    /* ADD A,$01 */
    /* 244e */     gb_add8(ctx, 0x01);
    /* AND $1f */
    /* 2450 */     gb_and8(ctx, 0x1f);
    ctx->pc = 0x2452;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2452:
    /* JR NZ,6 */
    /* 2452 */     if (!ctx->f_z) {
        ctx->pc = 0x245a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2454;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2454:
    /* LD A,L */
    /* 2454 */     ctx->a = ctx->l;
    /* AND $e0 */
    /* 2455 */     gb_and8(ctx, 0xe0);
    ctx->pc = 0x2457;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2457:
    /* LD L,A */
    /* 2457 */     ctx->l = ctx->a;
    ctx->pc = 0x2458;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2458:
    /* JR 1 */
    /* 2458 */     gb_tick(ctx, 12);
    ctx->pc = 0x245b; return;
loc_245a:
    /* INC L */
    /* 245a */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x245b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_245b:
    /* INC E */
    /* 245b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 245c */     ctx->a = ctx->e;
    /* CP $12 */
    /* 245d */     gb_cp8(ctx, 0x12);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_2461; /* fallthrough */
loc_245e:
    /* LD (DE),A */
    /* 245e */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR NZ,-38 */
    /* 245f */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2461;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2461:
    /* LD E,$00 */
    /* 2461 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d7) */
    /* 2463 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2465;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2465:
    /* ADD A,$20 */
    /* 2465 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x2467;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2467:
    /* LDH ($FF00+$d7),A */
    /* 2467 */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x2469;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2469:
    /* JR NC,1 */
    /* 2469 */     if (!ctx->f_c) {
        ctx->pc = 0x246c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x246b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_246b:
    /* INC H */
    /* 246b */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x246c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_246c:
    /* LD L,A */
    /* 246c */     ctx->l = ctx->a;
    /* INC D */
    /* 246d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,D */
    /* 246e */     ctx->a = ctx->d;
    /* CP $02 */
    /* 246f */     gb_cp8(ctx, 0x02);
    /* JR NZ,-56 */
    /* 2471 */     if (!ctx->f_z) {
        ctx->pc = 0x243b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2473;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2473:
    /* RET */
    /* 2473 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2478 */
void func_2478(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2478: goto loc_2478;
        case 0x247c: goto loc_247c;
        default: break;
    }

loc_2478:
    /* LD HL,$2cc3 */
    /* 2478 */     ctx->hl = 0x2cc3;
    /* LD C,D */
    /* 247b */     ctx->c = ctx->d;
    ctx->pc = 0x247c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 2481 */
void func_2481(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2481: goto loc_2481;
        case 0x2487: goto loc_2487;
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        default: break;
    }

loc_2481:
    /* LD A,($c1ab) */
    /* 2481 */     ctx->a = gb_read8(ctx, 0xc1ab);
    /* AND A */
    /* 2484 */     gb_and8(ctx, ctx->a);
    /* JR NZ,30 */
    /* 2485 */     if (!ctx->f_z) {
        ctx->pc = 0x24a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2487;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2487:
    /* LDH A,($FF00+$cc) */
    /* 2487 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 2489 */     gb_and8(ctx, 0x30);
    /* JR Z,24 */
    /* 248b */     if (ctx->f_z) {
        ctx->pc = 0x24a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x248d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2482 */
void func_2482(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2482: goto loc_2482;
        case 0x2487: goto loc_2487;
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        default: break;
    }

loc_2482:
    /* XOR E */
    /* 2482 */     gb_xor8(ctx, ctx->e);
    /* POP BC */
    /* 2483 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 2484 */     gb_and8(ctx, ctx->a);
    /* JR NZ,30 */
    /* 2485 */     if (!ctx->f_z) {
        ctx->pc = 0x24a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2487;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2487:
    /* LDH A,($FF00+$cc) */
    /* 2487 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $30 */
    /* 2489 */     gb_and8(ctx, 0x30);
    /* JR Z,24 */
    /* 248b */     if (ctx->f_z) {
        ctx->pc = 0x24a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x248d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 249c */
void func_249c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x249c: goto loc_249c;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        default: break;
    }

loc_249c:
    /* SBC A,A */
    /* 249c */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 249d */     ctx->bc = gb_pop16(ctx);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 24:5c00 */
void func_24_5c00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c00: goto loc_5c00;
        case 0x5c04: goto loc_5c04;
        case 0x5c0e: goto loc_5c0e;
        case 0x5c16: goto loc_5c16;
        default: break;
    }

loc_5c00:
    /* LDH A,($FF00+$fe) */
    /* 24:5c00 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 24:5c02 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 24:5c03 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c04:
    /* LD A,$01 */
    /* 24:5c04 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 24:5c06 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD BC,$0800 */
    /* 24:5c08 */     ctx->bc = 0x0800;
    /* LD HL,$9800 */
    /* 24:5c0b */     ctx->hl = 0x9800;
    ctx->pc = 0x5c0e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5c0e:
    /* LD A,$00 */
    /* 24:5c0e */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 24:5c10 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:5c10 */     ctx->hl++;
    /* DEC BC */
    /* 24:5c11 */     ctx->bc--;
    /* LD A,B */
    /* 24:5c12 */     ctx->a = ctx->b;
    /* OR C */
    /* 24:5c13 */     gb_or8(ctx, ctx->c);
    /* JR NZ,-8 */
    /* 24:5c14 */     if (!ctx->f_z) {
        ctx->pc = 0x5c0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c16;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c16:
    /* XOR A */
    /* 24:5c16 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 24:5c17 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 24:5c19 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 24:5c1a */
void func_24_5c1a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c1a: goto loc_5c1a;
        case 0x5c1e: goto loc_5c1e;
        case 0x5c28: goto loc_5c28;
        default: break;
    }

loc_5c1a:
    /* LDH A,($FF00+$fe) */
    /* 24:5c1a */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 24:5c1c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 24:5c1d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c1e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c1e:
    /* LD A,$01 */
    /* 24:5c1e */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 24:5c20 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD DE,$dc91 */
    /* 24:5c22 */     ctx->de = 0xdc91;
    /* CALL $291e */
    /* 24:5c25 */     gb_push16(ctx, 0x5c28);
    ctx->pc = 0x291e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5c28:
    /* XOR A */
    /* 24:5c28 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 24:5c29 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 24:5c2b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 24:5c1b */
void func_24_5c1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c1b: goto loc_5c1b;
        case 0x5c1e: goto loc_5c1e;
        case 0x5c28: goto loc_5c28;
        default: break;
    }

loc_5c1b:
    /* CP $a7 */
    /* 24:5c1b */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 24:5c1d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c1e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c1e:
    /* LD A,$01 */
    /* 24:5c1e */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 24:5c20 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD DE,$dc91 */
    /* 24:5c22 */     ctx->de = 0xdc91;
    /* CALL $291e */
    /* 24:5c25 */     gb_push16(ctx, 0x5c28);
    ctx->pc = 0x291e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5c28:
    /* XOR A */
    /* 24:5c28 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 24:5c29 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 24:5c2b */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 24:5c2c */
void func_24_5c2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c2c: goto loc_5c2c;
        case 0x5c30: goto loc_5c30;
        case 0x5c47: goto loc_5c47;
        default: break;
    }

loc_5c2c:
    /* LDH A,($FF00+$fe) */
    /* 24:5c2c */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 24:5c2e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 24:5c2f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c30:
    /* LD A,$01 */
    /* 24:5c30 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 24:5c32 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD HL,$5c4b */
    /* 24:5c34 */     ctx->hl = 0x5c4b;
    /* LD B,$00 */
    /* 24:5c37 */     ctx->b = 0x00;
    /* LD A,($d6ff) */
    /* 24:5c39 */     ctx->a = gb_read8(ctx, 0xd6ff);
    /* SLA r */
    /* 24:5c3c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 24:5c3e */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 24:5c3f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 24:5c40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:5c40 */     ctx->hl++;
    /* LD E,A */
    /* 24:5c41 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 24:5c42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 24:5c43 */     ctx->d = ctx->a;
    /* CALL $2924 */
    /* 24:5c44 */     gb_push16(ctx, 0x5c47);
    ctx->pc = 0x2924;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_5c47:
    /* XOR A */
    /* 24:5c47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 24:5c48 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 24:5c4a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 24:5c2d */
void func_24_5c2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c2d: goto loc_5c2d;
        case 0x5c30: goto loc_5c30;
        case 0x5c47: goto loc_5c47;
        default: break;
    }

loc_5c2d:
    /* CP $a7 */
    /* 24:5c2d */     gb_cp8(ctx, 0xa7);
    /* RET Z */
    /* 24:5c2f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c30:
    /* LD A,$01 */
    /* 24:5c30 */     ctx->a = 0x01;
    /* LDH ($FF00+$4f),A */
    /* 24:5c32 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* LD HL,$5c4b */
    /* 24:5c34 */     ctx->hl = 0x5c4b;
    /* LD B,$00 */
    /* 24:5c37 */     ctx->b = 0x00;
    /* LD A,($d6ff) */
    /* 24:5c39 */     ctx->a = gb_read8(ctx, 0xd6ff);
    /* SLA r */
    /* 24:5c3c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 24:5c3e */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 24:5c3f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 24:5c40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:5c40 */     ctx->hl++;
    /* LD E,A */
    /* 24:5c41 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 24:5c42 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 24:5c43 */     ctx->d = ctx->a;
    /* CALL $2924 */
    /* 24:5c44 */     gb_push16(ctx, 0x5c47);
    ctx->pc = 0x2924;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_5c47:
    /* XOR A */
    /* 24:5c47 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$4f),A */
    /* 24:5c48 */     gb_write8(ctx, 0xff4f, ctx->a);
    /* RET */
    /* 24:5c4a */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 24:5c4d */
void func_24_5c4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c4d: goto loc_5c4d;
        case 0x5cc6: goto loc_5cc6;
        case 0x5cd1: goto loc_5cd1;
        case 0x5cde: goto loc_5cde;
        case 0x5cf1: goto loc_5cf1;
        case 0x5cf4: goto loc_5cf4;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d11: goto loc_5d11;
        case 0x5d1f: goto loc_5d1f;
        case 0x5d32: goto loc_5d32;
        case 0x5d3f: goto loc_5d3f;
        case 0x5d52: goto loc_5d52;
        case 0x5d5d: goto loc_5d5d;
        case 0x5d5f: goto loc_5d5f;
        case 0x5d70: goto loc_5d70;
        case 0x5d7d: goto loc_5d7d;
        case 0x5d7e: goto loc_5d7e;
        case 0x5d9e: goto loc_5d9e;
        case 0x5dbe: goto loc_5dbe;
        case 0x5dcf: goto loc_5dcf;
        case 0x5dff: goto loc_5dff;
        case 0x5e69: goto loc_5e69;
        case 0x5e88: goto loc_5e88;
        case 0x5f17: goto loc_5f17;
        case 0x5f62: goto loc_5f62;
        case 0x5f71: goto loc_5f71;
        case 0x5fc1: goto loc_5fc1;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        default: break;
    }

loc_5c4d:
    /* LD A,($5466) */
    /* 24:5c4d */     ctx->a = gb_read8(ctx, 0x5466);
    /* LD H,E */
    /* 24:5c50 */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 24:5c51 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5c52 */     ctx->e = ctx->a;
    /* LD (HL),H */
    /* 24:5c53 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD E,A */
    /* 24:5c54 */     ctx->e = ctx->a;
    /* LD B,L */
    /* 24:5c55 */     ctx->b = ctx->l;
    /* LD H,B */
    /* 24:5c56 */     ctx->h = ctx->b;
    /* DEC D */
    /* 24:5c57 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD H,C */
    /* 24:5c58 */     ctx->h = ctx->c;
    /* CPL */
    /* 24:5c59 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD H,H */
    /* 24:5c5a */     ctx->h = ctx->h;
    /* POP HL */
    /* 24:5c5b */     ctx->hl = gb_pop16(ctx);
    /* LD H,(HL) */
    /* 24:5c5c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SUB A */
    /* 24:5c5d */     gb_sub8(ctx, ctx->a);
    /* LD E,H */
    /* 24:5c5e */     ctx->e = ctx->h;
    /* PUSH HL */
    /* 24:5c5f */     gb_push16(ctx, ctx->hl);
    /* LD H,C */
    /* 24:5c60 */     ctx->h = ctx->c;
    /* SUB A */
    /* 24:5c61 */     gb_sub8(ctx, ctx->a);
    /* LD E,H */
    /* 24:5c62 */     ctx->e = ctx->h;
    /* LD A,L */
    /* 24:5c63 */     ctx->a = ctx->l;
    /* LD H,C */
    /* 24:5c64 */     ctx->h = ctx->c;
    /* LD H,D */
    /* 24:5c65 */     ctx->h = ctx->d;
    /* LD H,D */
    /* 24:5c66 */     ctx->h = ctx->d;
    /* JR 93 */
    /* 24:5c67 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cc6; return;
loc_5cc6:
    /* NOP */
    /* 24:5cc6 */     /* NOP */
    /* SBC A,C */
    /* 24:5cc7 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,B */
    /* 24:5cc8 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5cc9 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cca */     /* NOP */
    /* SBC A,C */
    /* 24:5ccb */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:5ccc */     gb_and8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5ccd */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cce */     /* NOP */
    /* SBC A,C */
    /* 24:5ccf */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:5cd0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cd1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5cd1:
    /* LD A,A */
    /* 24:5cd1 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cd2 */     /* NOP */
    /* SBC A,C */
    /* 24:5cd3 */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$7f),A */
    /* 24:5cd4 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 24:5cd6 */     /* NOP */
    /* SBC A,D */
    /* 24:5cd7 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:5cd8 */     /* NOP */
    /* LD A,A */
    /* 24:5cd9 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cda */     /* NOP */
    /* SBC A,D */
    /* 24:5cdb */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,127 */
    /* 24:5cdc */     if (!ctx->f_z) {
        ctx->pc = 0x5d5d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cde;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5cde:
    /* NOP */
    /* 24:5cde */     /* NOP */
    /* SBC A,D */
    /* 24:5cdf */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 24:5ce0 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 24:5ce1 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5ce2 */     /* NOP */
    /* SBC A,D */
    /* 24:5ce3 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:5ce4 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 24:5ce5 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5ce6 */     /* NOP */
    /* SBC A,D */
    /* 24:5ce7 */     gb_sbc8(ctx, ctx->d);
    /* ADD A,B */
    /* 24:5ce8 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5ce9 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cea */     /* NOP */
    /* SBC A,D */
    /* 24:5ceb */     gb_sbc8(ctx, ctx->d);
    /* AND B */
    /* 24:5cec */     gb_and8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5ced */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cee */     /* NOP */
    /* SBC A,D */
    /* 24:5cef */     gb_sbc8(ctx, ctx->d);
    /* RET NZ */
    /* 24:5cf0 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5cf1;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5cf1:
    /* LD A,A */
    /* 24:5cf1 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cf2 */     /* NOP */
    /* SBC A,D */
    /* 24:5cf3 */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x5cf4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5cf4:
    /* LDH ($FF00+$7f),A */
    /* 24:5cf4 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 24:5cf6 */     /* NOP */
    /* SBC A,E */
    /* 24:5cf7 */     gb_sbc8(ctx, ctx->e);
    /* NOP */
    /* 24:5cf8 */     /* NOP */
    /* LD A,A */
    /* 24:5cf9 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cfa */     /* NOP */
    /* SBC A,E */
    /* 24:5cfb */     gb_sbc8(ctx, ctx->e);
    /* JR NZ,127 */
    /* 24:5cfc */     if (!ctx->f_z) {
        ctx->pc = 0x5d7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5cfe:
    /* NOP */
    /* 24:5cfe */     /* NOP */
    /* SBC A,E */
    /* 24:5cff */     gb_sbc8(ctx, ctx->e);
    /* LD B,B */
    /* 24:5d00 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 24:5d01 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d02 */     /* NOP */
    /* SBC A,E */
    /* 24:5d03 */     gb_sbc8(ctx, ctx->e);
    /* LD H,B */
    /* 24:5d04 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 24:5d05 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d06 */     /* NOP */
    /* SBC A,E */
    /* 24:5d07 */     gb_sbc8(ctx, ctx->e);
    /* ADD A,B */
    /* 24:5d08 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5d09 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d0a */     /* NOP */
    /* SBC A,E */
    /* 24:5d0b */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 24:5d0c */     gb_and8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5d0d */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d0e */     /* NOP */
    /* SBC A,E */
    /* 24:5d0f */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 24:5d10 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d11;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d11:
    /* LD A,A */
    /* 24:5d11 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d12 */     /* NOP */
    /* SBC A,E */
    /* 24:5d13 */     gb_sbc8(ctx, ctx->e);
    /* LDH ($FF00+$7f),A */
    /* 24:5d14 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 24:5d16 */     /* NOP */
    /* NOP */
    /* 24:5d17 */     /* NOP */
    /* SBC A,B */
    /* 24:5d18 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 24:5d19 */     /* NOP */
    /* LD E,A */
    /* 24:5d1a */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d1b */     ctx->b = 0x98;
    /* JR NZ,95 */
    /* 24:5d1d */     if (!ctx->f_z) {
        ctx->pc = 0x5d7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d1f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d1f:
    /* LD B,$98 */
    /* 24:5d1f */     ctx->b = 0x98;
    /* LD B,B */
    /* 24:5d21 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d22 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d23 */     ctx->b = 0x98;
    /* LD H,B */
    /* 24:5d25 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d26 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d27 */     ctx->b = 0x98;
    /* ADD A,B */
    /* 24:5d29 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d2a */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d2b */     ctx->b = 0x98;
    /* AND B */
    /* 24:5d2d */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d2e */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d2f */     ctx->b = 0x98;
    /* RET NZ */
    /* 24:5d31 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d32;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d32:
    /* LD E,A */
    /* 24:5d32 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d33 */     ctx->b = 0x98;
    /* LDH ($FF00+$5f),A */
    /* 24:5d35 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* RLCA */
    /* 24:5d37 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d38 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 24:5d39 */     /* NOP */
    /* LD E,A */
    /* 24:5d3a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d3b */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d3c */     gb_sbc8(ctx, ctx->c);
    /* JR NZ,95 */
    /* 24:5d3d */     if (!ctx->f_z) {
        ctx->pc = 0x5d9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d3f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5d3f:
    /* RLCA */
    /* 24:5d3f */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d40 */     gb_sbc8(ctx, ctx->c);
    /* LD B,B */
    /* 24:5d41 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d42 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d43 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d44 */     gb_sbc8(ctx, ctx->c);
    /* LD H,B */
    /* 24:5d45 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d46 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d47 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d48 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,B */
    /* 24:5d49 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d4a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d4b */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d4c */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:5d4d */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d4e */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d4f */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d50 */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:5d51 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d52;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d52:
    /* LD E,A */
    /* 24:5d52 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d53 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d54 */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$5f),A */
    /* 24:5d55 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* RLCA */
    /* 24:5d57 */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d58 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:5d59 */     /* NOP */
    /* LD E,A */
    /* 24:5d5a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d5b */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d5c */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x5d5d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5d5d:
    /* JR NZ,95 */
    /* 24:5d5d */     if (!ctx->f_z) {
        ctx->pc = 0x5dbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d5f:
    /* RLCA */
    /* 24:5d5f */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d60 */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 24:5d61 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d62 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d63 */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d64 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:5d65 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d66 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d67 */     gb_rlca(ctx);
    /* NOP */
    /* 24:5d68 */     /* NOP */
    /* SBC A,B */
    /* 24:5d69 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 24:5d6a */     /* NOP */
    /* LD E,A */
    /* 24:5d6b */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5d6c */     /* NOP */
    /* SBC A,B */
    /* 24:5d6d */     gb_sbc8(ctx, ctx->b);
    /* JR NZ,95 */
    /* 24:5d6e */     if (!ctx->f_z) {
        ctx->pc = 0x5dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d70;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5d70:
    /* NOP */
    /* 24:5d70 */     /* NOP */
    /* SBC A,B */
    /* 24:5d71 */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 24:5d72 */     ctx->b = ctx->b;
    /* RRA */
    /* 24:5d73 */     gb_rra(ctx);
    /* NOP */
    /* 24:5d74 */     /* NOP */
    /* NOP */
    /* 24:5d75 */     /* NOP */
    /* NOP */
    /* 24:5d76 */     /* NOP */
    /* NOP */
    /* 24:5d77 */     /* NOP */
    /* NOP */
    /* 24:5d78 */     /* NOP */
    /* NOP */
    /* 24:5d79 */     /* NOP */
    /* NOP */
    /* 24:5d7a */     /* NOP */
    /* NOP */
    /* 24:5d7b */     /* NOP */
    /* DEC B */
    /* 24:5d7c */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5d7d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5d7d:
    /* DEC B */
    /* 24:5d7d */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5d7e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d7e:
    /* DEC B */
    /* 24:5d7e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d7f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d80 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5d81 */     /* NOP */
    /* NOP */
    /* 24:5d82 */     /* NOP */
    /* NOP */
    /* 24:5d83 */     /* NOP */
    /* NOP */
    /* 24:5d84 */     /* NOP */
    /* NOP */
    /* 24:5d85 */     /* NOP */
    /* NOP */
    /* 24:5d86 */     /* NOP */
    /* NOP */
    /* 24:5d87 */     /* NOP */
    /* NOP */
    /* 24:5d88 */     /* NOP */
    /* NOP */
    /* 24:5d89 */     /* NOP */
    /* NOP */
    /* 24:5d8a */     /* NOP */
    /* NOP */
    /* 24:5d8b */     /* NOP */
    /* NOP */
    /* 24:5d8c */     /* NOP */
    /* NOP */
    /* 24:5d8d */     /* NOP */
    /* NOP */
    /* 24:5d8e */     /* NOP */
    /* NOP */
    /* 24:5d8f */     /* NOP */
    /* NOP */
    /* 24:5d90 */     /* NOP */
    /* NOP */
    /* 24:5d91 */     /* NOP */
    /* NOP */
    /* 24:5d92 */     /* NOP */
    /* NOP */
    /* 24:5d93 */     /* NOP */
    /* SBC A,B */
    /* 24:5d94 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 24:5d95 */     ctx->h = ctx->b;
    /* RRA */
    /* 24:5d96 */     gb_rra(ctx);
    /* NOP */
    /* 24:5d97 */     /* NOP */
    /* NOP */
    /* 24:5d98 */     /* NOP */
    /* NOP */
    /* 24:5d99 */     /* NOP */
    /* NOP */
    /* 24:5d9a */     /* NOP */
    /* NOP */
    /* 24:5d9b */     /* NOP */
    /* NOP */
    /* 24:5d9c */     /* NOP */
    /* NOP */
    /* 24:5d9d */     /* NOP */
    ctx->pc = 0x5d9e;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5d9e:
    /* DEC B */
    /* 24:5d9e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d9f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5da4 */     /* NOP */
    /* NOP */
    /* 24:5da5 */     /* NOP */
    /* NOP */
    /* 24:5da6 */     /* NOP */
    /* NOP */
    /* 24:5da7 */     /* NOP */
    /* NOP */
    /* 24:5da8 */     /* NOP */
    /* NOP */
    /* 24:5da9 */     /* NOP */
    /* NOP */
    /* 24:5daa */     /* NOP */
    /* NOP */
    /* 24:5dab */     /* NOP */
    /* NOP */
    /* 24:5dac */     /* NOP */
    /* NOP */
    /* 24:5dad */     /* NOP */
    /* NOP */
    /* 24:5dae */     /* NOP */
    /* NOP */
    /* 24:5daf */     /* NOP */
    /* NOP */
    /* 24:5db0 */     /* NOP */
    /* NOP */
    /* 24:5db1 */     /* NOP */
    /* NOP */
    /* 24:5db2 */     /* NOP */
    /* NOP */
    /* 24:5db3 */     /* NOP */
    /* NOP */
    /* 24:5db4 */     /* NOP */
    /* NOP */
    /* 24:5db5 */     /* NOP */
    /* NOP */
    /* 24:5db6 */     /* NOP */
    /* SBC A,B */
    /* 24:5db7 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 24:5db8 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 24:5db9 */     gb_rra(ctx);
    /* NOP */
    /* 24:5dba */     /* NOP */
    /* NOP */
    /* 24:5dbb */     /* NOP */
    /* NOP */
    /* 24:5dbc */     /* NOP */
    /* NOP */
    /* 24:5dbd */     /* NOP */
    ctx->pc = 0x5dbe;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5dbe:
    /* NOP */
    /* 24:5dbe */     /* NOP */
    /* NOP */
    /* 24:5dbf */     /* NOP */
    /* NOP */
    /* 24:5dc0 */     /* NOP */
    /* DEC B */
    /* 24:5dc1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5dc6 */     /* NOP */
    /* NOP */
    /* 24:5dc7 */     /* NOP */
    /* NOP */
    /* 24:5dc8 */     /* NOP */
    /* NOP */
    /* 24:5dc9 */     /* NOP */
    /* NOP */
    /* 24:5dca */     /* NOP */
    /* NOP */
    /* 24:5dcb */     /* NOP */
    /* NOP */
    /* 24:5dcc */     /* NOP */
    /* NOP */
    /* 24:5dcd */     /* NOP */
    /* NOP */
    /* 24:5dce */     /* NOP */
    ctx->pc = 0x5dcf;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5dcf:
    /* NOP */
    /* 24:5dcf */     /* NOP */
    /* NOP */
    /* 24:5dd0 */     /* NOP */
    /* NOP */
    /* 24:5dd1 */     /* NOP */
    /* NOP */
    /* 24:5dd2 */     /* NOP */
    /* NOP */
    /* 24:5dd3 */     /* NOP */
    /* NOP */
    /* 24:5dd4 */     /* NOP */
    /* NOP */
    /* 24:5dd5 */     /* NOP */
    /* NOP */
    /* 24:5dd6 */     /* NOP */
    /* NOP */
    /* 24:5dd7 */     /* NOP */
    /* NOP */
    /* 24:5dd8 */     /* NOP */
    /* NOP */
    /* 24:5dd9 */     /* NOP */
    /* SBC A,B */
    /* 24:5dda */     gb_sbc8(ctx, ctx->b);
    /* AND B */
    /* 24:5ddb */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 24:5ddc */     gb_rra(ctx);
    /* NOP */
    /* 24:5ddd */     /* NOP */
    /* NOP */
    /* 24:5dde */     /* NOP */
    /* DEC B */
    /* 24:5ddf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5de0 */     /* NOP */
    /* NOP */
    /* 24:5de1 */     /* NOP */
    /* NOP */
    /* 24:5de2 */     /* NOP */
    /* NOP */
    /* 24:5de3 */     /* NOP */
    /* DEC B */
    /* 24:5de4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5de5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5de6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5de7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5de8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5de9 */     /* NOP */
    /* LD (BC),A */
    /* 24:5dea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5deb */     /* NOP */
    /* NOP */
    /* 24:5dec */     /* NOP */
    /* NOP */
    /* 24:5ded */     /* NOP */
    /* NOP */
    /* 24:5dee */     /* NOP */
    /* NOP */
    /* 24:5def */     /* NOP */
    /* NOP */
    /* 24:5df0 */     /* NOP */
    /* NOP */
    /* 24:5df1 */     /* NOP */
    /* NOP */
    /* 24:5df2 */     /* NOP */
    /* NOP */
    /* 24:5df3 */     /* NOP */
    /* NOP */
    /* 24:5df4 */     /* NOP */
    /* NOP */
    /* 24:5df5 */     /* NOP */
    /* NOP */
    /* 24:5df6 */     /* NOP */
    /* NOP */
    /* 24:5df7 */     /* NOP */
    /* NOP */
    /* 24:5df8 */     /* NOP */
    /* NOP */
    /* 24:5df9 */     /* NOP */
    /* NOP */
    /* 24:5dfa */     /* NOP */
    /* NOP */
    /* 24:5dfb */     /* NOP */
    /* NOP */
    /* 24:5dfc */     /* NOP */
    /* SBC A,B */
    /* 24:5dfd */     gb_sbc8(ctx, ctx->b);
    /* RET NZ */
    /* 24:5dfe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5dff;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_5dff:
    /* RRA */
    /* 24:5dff */     gb_rra(ctx);
    /* NOP */
    /* 24:5e00 */     /* NOP */
    /* NOP */
    /* 24:5e01 */     /* NOP */
    /* DEC B */
    /* 24:5e02 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e03 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5e04 */     /* NOP */
    /* DEC B */
    /* 24:5e05 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e06 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e07 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e08 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e09 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e0e */     /* NOP */
    /* NOP */
    /* 24:5e0f */     /* NOP */
    /* NOP */
    /* 24:5e10 */     /* NOP */
    /* NOP */
    /* 24:5e11 */     /* NOP */
    /* NOP */
    /* 24:5e12 */     /* NOP */
    /* NOP */
    /* 24:5e13 */     /* NOP */
    /* NOP */
    /* 24:5e14 */     /* NOP */
    /* NOP */
    /* 24:5e15 */     /* NOP */
    /* NOP */
    /* 24:5e16 */     /* NOP */
    /* NOP */
    /* 24:5e17 */     /* NOP */
    /* NOP */
    /* 24:5e18 */     /* NOP */
    /* NOP */
    /* 24:5e19 */     /* NOP */
    /* NOP */
    /* 24:5e1a */     /* NOP */
    /* NOP */
    /* 24:5e1b */     /* NOP */
    /* NOP */
    /* 24:5e1c */     /* NOP */
    /* NOP */
    /* 24:5e1d */     /* NOP */
    /* NOP */
    /* 24:5e1e */     /* NOP */
    /* NOP */
    /* 24:5e1f */     /* NOP */
    /* SBC A,B */
    /* 24:5e20 */     gb_sbc8(ctx, ctx->b);
    /* LDH ($FF00+$1f),A */
    /* 24:5e21 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 24:5e23 */     /* NOP */
    /* NOP */
    /* 24:5e24 */     /* NOP */
    /* DEC B */
    /* 24:5e25 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e26 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e27 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e28 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e29 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e2a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e2b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e30 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e31 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e32 */     /* NOP */
    /* NOP */
    /* 24:5e33 */     /* NOP */
    /* NOP */
    /* 24:5e34 */     /* NOP */
    /* NOP */
    /* 24:5e35 */     /* NOP */
    /* NOP */
    /* 24:5e36 */     /* NOP */
    /* NOP */
    /* 24:5e37 */     /* NOP */
    /* NOP */
    /* 24:5e38 */     /* NOP */
    /* NOP */
    /* 24:5e39 */     /* NOP */
    /* NOP */
    /* 24:5e3a */     /* NOP */
    /* NOP */
    /* 24:5e3b */     /* NOP */
    /* NOP */
    /* 24:5e3c */     /* NOP */
    /* NOP */
    /* 24:5e3d */     /* NOP */
    /* NOP */
    /* 24:5e3e */     /* NOP */
    /* NOP */
    /* 24:5e3f */     /* NOP */
    /* NOP */
    /* 24:5e40 */     /* NOP */
    /* NOP */
    /* 24:5e41 */     /* NOP */
    /* NOP */
    /* 24:5e42 */     /* NOP */
    /* SBC A,C */
    /* 24:5e43 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 24:5e44 */     /* NOP */
    /* RRA */
    /* 24:5e45 */     gb_rra(ctx);
    /* NOP */
    /* 24:5e46 */     /* NOP */
    /* NOP */
    /* 24:5e47 */     /* NOP */
    /* DEC B */
    /* 24:5e48 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e49 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e4f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e50 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e51 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e52 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e53 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e54 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e55 */     /* NOP */
    /* NOP */
    /* 24:5e56 */     /* NOP */
    /* NOP */
    /* 24:5e57 */     /* NOP */
    /* NOP */
    /* 24:5e58 */     /* NOP */
    /* NOP */
    /* 24:5e59 */     /* NOP */
    /* NOP */
    /* 24:5e5a */     /* NOP */
    /* NOP */
    /* 24:5e5b */     /* NOP */
    /* NOP */
    /* 24:5e5c */     /* NOP */
    /* NOP */
    /* 24:5e5d */     /* NOP */
    /* NOP */
    /* 24:5e5e */     /* NOP */
    /* NOP */
    /* 24:5e5f */     /* NOP */
    /* NOP */
    /* 24:5e60 */     /* NOP */
    /* NOP */
    /* 24:5e61 */     /* NOP */
    /* NOP */
    /* 24:5e62 */     /* NOP */
    /* NOP */
    /* 24:5e63 */     /* NOP */
    /* NOP */
    /* 24:5e64 */     /* NOP */
    /* NOP */
    /* 24:5e65 */     /* NOP */
    /* SBC A,C */
    /* 24:5e66 */     gb_sbc8(ctx, ctx->c);
    /* JR NZ,31 */
    /* 24:5e67 */     if (!ctx->f_z) {
        ctx->pc = 0x5e88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e69;
    gb_tick(ctx, 428);
    if (ctx->stopped) return;
loc_5e69:
    /* NOP */
    /* 24:5e69 */     /* NOP */
    /* NOP */
    /* 24:5e6a */     /* NOP */
    /* NOP */
    /* 24:5e6b */     /* NOP */
    /* DEC B */
    /* 24:5e6c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e70 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e71 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e72 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e73 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e74 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5e75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e76 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5e78 */     /* NOP */
    /* NOP */
    /* 24:5e79 */     /* NOP */
    /* NOP */
    /* 24:5e7a */     /* NOP */
    /* NOP */
    /* 24:5e7b */     /* NOP */
    /* NOP */
    /* 24:5e7c */     /* NOP */
    /* NOP */
    /* 24:5e7d */     /* NOP */
    /* NOP */
    /* 24:5e7e */     /* NOP */
    /* NOP */
    /* 24:5e7f */     /* NOP */
    /* NOP */
    /* 24:5e80 */     /* NOP */
    /* NOP */
    /* 24:5e81 */     /* NOP */
    /* NOP */
    /* 24:5e82 */     /* NOP */
    /* NOP */
    /* 24:5e83 */     /* NOP */
    /* NOP */
    /* 24:5e84 */     /* NOP */
    /* NOP */
    /* 24:5e85 */     /* NOP */
    /* NOP */
    /* 24:5e86 */     /* NOP */
    /* NOP */
    /* 24:5e87 */     /* NOP */
    ctx->pc = 0x5e88;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_5e88:
    /* NOP */
    /* 24:5e88 */     /* NOP */
    /* SBC A,C */
    /* 24:5e89 */     gb_sbc8(ctx, ctx->c);
    /* LD B,B */
    /* 24:5e8a */     ctx->b = ctx->b;
    /* RRA */
    /* 24:5e8b */     gb_rra(ctx);
    /* NOP */
    /* 24:5e8c */     /* NOP */
    /* NOP */
    /* 24:5e8d */     /* NOP */
    /* NOP */
    /* 24:5e8e */     /* NOP */
    /* NOP */
    /* 24:5e8f */     /* NOP */
    /* DEC B */
    /* 24:5e90 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e91 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e92 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e93 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5e95 */     /* NOP */
    /* LD (BC),A */
    /* 24:5e96 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 24:5e97 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e98 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5e99 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5e9e */     /* NOP */
    /* NOP */
    /* 24:5e9f */     /* NOP */
    /* NOP */
    /* 24:5ea0 */     /* NOP */
    /* NOP */
    /* 24:5ea1 */     /* NOP */
    /* NOP */
    /* 24:5ea2 */     /* NOP */
    /* NOP */
    /* 24:5ea3 */     /* NOP */
    /* NOP */
    /* 24:5ea4 */     /* NOP */
    /* NOP */
    /* 24:5ea5 */     /* NOP */
    /* NOP */
    /* 24:5ea6 */     /* NOP */
    /* NOP */
    /* 24:5ea7 */     /* NOP */
    /* NOP */
    /* 24:5ea8 */     /* NOP */
    /* NOP */
    /* 24:5ea9 */     /* NOP */
    /* NOP */
    /* 24:5eaa */     /* NOP */
    /* NOP */
    /* 24:5eab */     /* NOP */
    /* SBC A,C */
    /* 24:5eac */     gb_sbc8(ctx, ctx->c);
    /* LD H,B */
    /* 24:5ead */     ctx->h = ctx->b;
    /* RRA */
    /* 24:5eae */     gb_rra(ctx);
    /* NOP */
    /* 24:5eaf */     /* NOP */
    /* NOP */
    /* 24:5eb0 */     /* NOP */
    /* NOP */
    /* 24:5eb1 */     /* NOP */
    /* NOP */
    /* 24:5eb2 */     /* NOP */
    /* DEC B */
    /* 24:5eb3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5eb9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 24:5eba */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ebb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ebc */     ctx->bc++;
    /* INC BC */
    /* 24:5ebd */     ctx->bc++;
    /* LD (BC),A */
    /* 24:5ebe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ebf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ec0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5ec1 */     /* NOP */
    /* NOP */
    /* 24:5ec2 */     /* NOP */
    /* NOP */
    /* 24:5ec3 */     /* NOP */
    /* NOP */
    /* 24:5ec4 */     /* NOP */
    /* NOP */
    /* 24:5ec5 */     /* NOP */
    /* NOP */
    /* 24:5ec6 */     /* NOP */
    /* NOP */
    /* 24:5ec7 */     /* NOP */
    /* NOP */
    /* 24:5ec8 */     /* NOP */
    /* NOP */
    /* 24:5ec9 */     /* NOP */
    /* NOP */
    /* 24:5eca */     /* NOP */
    /* NOP */
    /* 24:5ecb */     /* NOP */
    /* NOP */
    /* 24:5ecc */     /* NOP */
    /* NOP */
    /* 24:5ecd */     /* NOP */
    /* NOP */
    /* 24:5ece */     /* NOP */
    /* SBC A,C */
    /* 24:5ecf */     gb_sbc8(ctx, ctx->c);
    /* ADD A,B */
    /* 24:5ed0 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 24:5ed1 */     gb_rra(ctx);
    /* NOP */
    /* 24:5ed2 */     /* NOP */
    /* NOP */
    /* 24:5ed3 */     /* NOP */
    /* NOP */
    /* 24:5ed4 */     /* NOP */
    /* DEC B */
    /* 24:5ed5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eda */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5edb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5edc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 24:5edd */     ctx->bc++;
    /* LD BC,$0303 */
    /* 24:5ede */     ctx->bc = 0x0303;
    /* LD (BC),A */
    /* 24:5ee1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ee2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ee3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5ee4 */     /* NOP */
    /* NOP */
    /* 24:5ee5 */     /* NOP */
    /* NOP */
    /* 24:5ee6 */     /* NOP */
    /* NOP */
    /* 24:5ee7 */     /* NOP */
    /* NOP */
    /* 24:5ee8 */     /* NOP */
    /* NOP */
    /* 24:5ee9 */     /* NOP */
    /* NOP */
    /* 24:5eea */     /* NOP */
    /* NOP */
    /* 24:5eeb */     /* NOP */
    /* NOP */
    /* 24:5eec */     /* NOP */
    /* NOP */
    /* 24:5eed */     /* NOP */
    /* NOP */
    /* 24:5eee */     /* NOP */
    /* NOP */
    /* 24:5eef */     /* NOP */
    /* NOP */
    /* 24:5ef0 */     /* NOP */
    /* NOP */
    /* 24:5ef1 */     /* NOP */
    /* SBC A,C */
    /* 24:5ef2 */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:5ef3 */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 24:5ef4 */     gb_rra(ctx);
    /* NOP */
    /* 24:5ef5 */     /* NOP */
    /* NOP */
    /* 24:5ef6 */     /* NOP */
    /* NOP */
    /* 24:5ef7 */     /* NOP */
    /* DEC B */
    /* 24:5ef8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ef9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efa */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efe */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eff */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5f00 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f02 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f03 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f04 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5f05 */     /* NOP */
    /* NOP */
    /* 24:5f06 */     /* NOP */
    /* NOP */
    /* 24:5f07 */     /* NOP */
    /* NOP */
    /* 24:5f08 */     /* NOP */
    /* NOP */
    /* 24:5f09 */     /* NOP */
    /* NOP */
    /* 24:5f0a */     /* NOP */
    /* NOP */
    /* 24:5f0b */     /* NOP */
    /* NOP */
    /* 24:5f0c */     /* NOP */
    /* NOP */
    /* 24:5f0d */     /* NOP */
    /* NOP */
    /* 24:5f0e */     /* NOP */
    /* NOP */
    /* 24:5f0f */     /* NOP */
    /* NOP */
    /* 24:5f10 */     /* NOP */
    /* NOP */
    /* 24:5f11 */     /* NOP */
    /* NOP */
    /* 24:5f12 */     /* NOP */
    /* NOP */
    /* 24:5f13 */     /* NOP */
    /* NOP */
    /* 24:5f14 */     /* NOP */
    /* SBC A,C */
    /* 24:5f15 */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:5f16 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f17;
    gb_tick(ctx, 660);
    if (ctx->stopped) return;
loc_5f17:
    /* RRA */
    /* 24:5f17 */     gb_rra(ctx);
    /* NOP */
    /* 24:5f18 */     /* NOP */
    /* NOP */
    /* 24:5f19 */     /* NOP */
    /* DEC B */
    /* 24:5f1a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5f1f */     /* NOP */
    /* NOP */
    /* 24:5f20 */     /* NOP */
    /* NOP */
    /* 24:5f21 */     /* NOP */
    /* LD (BC),A */
    /* 24:5f22 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f23 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f24 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f25 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f26 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f27 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5f28 */     /* NOP */
    /* NOP */
    /* 24:5f29 */     /* NOP */
    /* NOP */
    /* 24:5f2a */     /* NOP */
    /* NOP */
    /* 24:5f2b */     /* NOP */
    /* NOP */
    /* 24:5f2c */     /* NOP */
    /* NOP */
    /* 24:5f2d */     /* NOP */
    /* NOP */
    /* 24:5f2e */     /* NOP */
    /* NOP */
    /* 24:5f2f */     /* NOP */
    /* NOP */
    /* 24:5f30 */     /* NOP */
    /* NOP */
    /* 24:5f31 */     /* NOP */
    /* NOP */
    /* 24:5f32 */     /* NOP */
    /* NOP */
    /* 24:5f33 */     /* NOP */
    /* NOP */
    /* 24:5f34 */     /* NOP */
    /* NOP */
    /* 24:5f35 */     /* NOP */
    /* NOP */
    /* 24:5f36 */     /* NOP */
    /* NOP */
    /* 24:5f37 */     /* NOP */
    /* SBC A,C */
    /* 24:5f38 */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$1f),A */
    /* 24:5f39 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 24:5f3b */     /* NOP */
    /* NOP */
    /* 24:5f3c */     /* NOP */
    /* DEC B */
    /* 24:5f3d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f3e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f3f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f40 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f41 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5f42 */     /* NOP */
    /* NOP */
    /* 24:5f43 */     /* NOP */
    /* NOP */
    /* 24:5f44 */     /* NOP */
    /* NOP */
    /* 24:5f45 */     /* NOP */
    /* LD BC,$0102 */
    /* 24:5f46 */     ctx->bc = 0x0102;
    /* LD BC,$0002 */
    /* 24:5f49 */     ctx->bc = 0x0002;
    /* NOP */
    /* 24:5f4c */     /* NOP */
    /* NOP */
    /* 24:5f4d */     /* NOP */
    /* NOP */
    /* 24:5f4e */     /* NOP */
    /* NOP */
    /* 24:5f4f */     /* NOP */
    /* NOP */
    /* 24:5f50 */     /* NOP */
    /* NOP */
    /* 24:5f51 */     /* NOP */
    /* NOP */
    /* 24:5f52 */     /* NOP */
    /* NOP */
    /* 24:5f53 */     /* NOP */
    /* NOP */
    /* 24:5f54 */     /* NOP */
    /* NOP */
    /* 24:5f55 */     /* NOP */
    /* NOP */
    /* 24:5f56 */     /* NOP */
    /* NOP */
    /* 24:5f57 */     /* NOP */
    /* NOP */
    /* 24:5f58 */     /* NOP */
    /* NOP */
    /* 24:5f59 */     /* NOP */
    /* NOP */
    /* 24:5f5a */     /* NOP */
    /* SBC A,D */
    /* 24:5f5b */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:5f5c */     /* NOP */
    /* LD E,A */
    /* 24:5f5d */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f5e */     /* NOP */
    /* SBC A,D */
    /* 24:5f5f */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,95 */
    /* 24:5f60 */     if (!ctx->f_z) {
        ctx->pc = 0x5fc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f62;
    gb_tick(ctx, 328);
    if (ctx->stopped) return;
loc_5f62:
    /* NOP */
    /* 24:5f62 */     /* NOP */
    /* SBC A,D */
    /* 24:5f63 */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 24:5f64 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5f65 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f66 */     /* NOP */
    /* SBC A,D */
    /* 24:5f67 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:5f68 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5f69 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f6a */     /* NOP */
    /* SBC A,E */
    /* 24:5f6b */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 24:5f6c */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5f6d */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f6e */     /* NOP */
    /* SBC A,E */
    /* 24:5f6f */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 24:5f70 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f71;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f71:
    /* LD E,A */
    /* 24:5f71 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f72 */     /* NOP */
    /* NOP */
    /* 24:5f73 */     /* NOP */
    /* SBC A,C */
    /* 24:5f74 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x5f75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f75 in bank 36 */
    return;
loc_5fc1:
    /* INC B */
    /* 24:5fc1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fc4 */     ctx->bc++;
    /* INC BC */
    /* 24:5fc5 */     ctx->bc++;
    /* INC B */
    /* 24:5fc6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5fc8 */     gb_sbc8(ctx, ctx->b);
    /* AND B */
    /* 24:5fc9 */     gb_and8(ctx, ctx->b);
    /* ADC A,H */
    /* 24:5fca */     gb_adc8(ctx, ctx->h);
    /* INC B */
    /* 24:5fcb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fcc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fcd */     ctx->bc++;
    /* INC B */
    /* 24:5fce */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fcf */     ctx->bc++;
    /* INC BC */
    /* 24:5fd0 */     ctx->bc++;
    /* INC B */
    /* 24:5fd1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fd2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fd3 */     ctx->bc++;
    /* INC B */
    /* 24:5fd4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fd5 */     ctx->bc++;
    /* INC B */
    /* 24:5fd6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fd7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,D */
    /* 24:5fd8 */     gb_sbc8(ctx, ctx->d);
    /* LD HL,$0312 */
    /* 24:5fd9 */     ctx->hl = 0x0312;
    /* INC BC */
    /* 24:5fdc */     ctx->bc++;
    /* INC B */
    /* 24:5fdd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fde */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fdf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe1 */     ctx->bc++;
    /* INC BC */
    /* 24:5fe2 */     ctx->bc++;
    /* INC B */
    /* 24:5fe3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe5 */     ctx->bc++;
    /* INC BC */
    /* 24:5fe6 */     ctx->bc++;
    /* INC B */
    /* 24:5fe7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe9 */     ctx->bc++;
    /* INC BC */
    /* 24:5fea */     ctx->bc++;
    /* INC B */
    /* 24:5feb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fed */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5fee */     gb_sbc8(ctx, ctx->b);
    /* OR E */
    /* 24:5fef */     gb_or8(ctx, ctx->e);
    /* ADC A,E */
    /* 24:5ff0 */     gb_adc8(ctx, ctx->e);
    /* INC B */
    /* 24:5ff1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5ff2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ff3 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff4 */     ctx->bc++;
    /* INC B */
    /* 24:5ff5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ff6 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff7 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff8 */     ctx->bc++;
    /* INC B */
    /* 24:5ff9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5ffa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ffb */     ctx->bc++;
    /* INC B */
    /* 24:5ffc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5ffd */     gb_sbc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 24:5ffe */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,C */
    /* 24:5fff */     ctx->c = ctx->c;
    /* RLCA */
    /* 24:6000 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6001 */     gb_sbc8(ctx, ctx->b);
    /* ADD HL,HL */
    /* 24:6002 */     gb_add16(ctx, ctx->hl);
    /* LD C,D */
    /* 24:6003 */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:6004 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6005 */     gb_sbc8(ctx, ctx->b);
    /* LD C,C */
    /* 24:6006 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 24:6007 */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:6008 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6009 */     gb_sbc8(ctx, ctx->b);
    /* LD L,C */
    /* 24:600a */     ctx->l = ctx->c;
    /* LD C,D */
    /* 24:600b */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:600c */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:600d */     gb_sbc8(ctx, ctx->b);
    /* CALL NZ,$0000 */
    /* 24:600e */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6011);
        ctx->pc = 0x0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6011;
    gb_tick(ctx, 408);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
}

/* Function at 24:5c69 */
void func_24_5c69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c69: goto loc_5c69;
        case 0x5cf4: goto loc_5cf4;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d11: goto loc_5d11;
        case 0x5d1f: goto loc_5d1f;
        case 0x5d32: goto loc_5d32;
        case 0x5d3f: goto loc_5d3f;
        case 0x5d52: goto loc_5d52;
        case 0x5d5d: goto loc_5d5d;
        case 0x5d5f: goto loc_5d5f;
        case 0x5d70: goto loc_5d70;
        case 0x5d7d: goto loc_5d7d;
        case 0x5d7e: goto loc_5d7e;
        case 0x5d9e: goto loc_5d9e;
        case 0x5dbe: goto loc_5dbe;
        case 0x5dcf: goto loc_5dcf;
        case 0x5dff: goto loc_5dff;
        case 0x5e69: goto loc_5e69;
        case 0x5e88: goto loc_5e88;
        case 0x5f17: goto loc_5f17;
        case 0x5f62: goto loc_5f62;
        case 0x5f71: goto loc_5f71;
        case 0x5fc1: goto loc_5fc1;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        default: break;
    }

loc_5c69:
    /* LD L,C */
    /* 24:5c69 */     ctx->l = ctx->c;
    /* LD E,L */
    /* 24:5c6a */     ctx->e = ctx->l;
    /* AND A */
    /* 24:5c6b */     gb_and8(ctx, ctx->a);
    /* LD A,E */
    /* 24:5c6c */     ctx->a = ctx->e;
    /* LDH A,($FF00+$7b) */
    /* 24:5c6d */     ctx->a = gb_read8(ctx, 0xff7b);
    /* LD E,C */
    /* 24:5c6f */     ctx->e = ctx->c;
    /* LD H,H */
    /* 24:5c70 */     ctx->h = ctx->h;
    /* AND E */
    /* 24:5c71 */     gb_and8(ctx, ctx->e);
    /* LD H,D */
    /* 24:5c72 */     ctx->h = ctx->d;
    /* LD E,B */
    /* 24:5c73 */     ctx->e = ctx->b;
    /* LD H,H */
    /* 24:5c74 */     ctx->h = ctx->h;
    /* LD B,A */
    /* 24:5c75 */     ctx->b = ctx->a;
    /* LD H,L */
    /* 24:5c76 */     ctx->h = ctx->l;
    /* LD B,E */
    /* 24:5c77 */     ctx->b = ctx->e;
    /* LD H,A */
    /* 24:5c78 */     ctx->h = ctx->a;
    /* DEC B */
    /* 24:5c79 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,C */
    /* 24:5c7a */     ctx->l = ctx->c;
    /* LD C,(HL) */
    /* 24:5c7b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD L,C */
    /* 24:5c7c */     ctx->l = ctx->c;
    /* AND A */
    /* 24:5c7d */     gb_and8(ctx, ctx->a);
    /* LD L,C */
    /* 24:5c7e */     ctx->l = ctx->c;
    /* LD C,B */
    /* 24:5c7f */     ctx->c = ctx->b;
    /* LD L,D */
    /* 24:5c80 */     ctx->l = ctx->d;
    /* SUB L */
    /* 24:5c81 */     gb_sub8(ctx, ctx->l);
    /* LD L,D */
    /* 24:5c82 */     ctx->l = ctx->d;
    /* AND $6a */
    /* 24:5c83 */     gb_and8(ctx, 0x6a);
    /* AND $6a */
    /* 24:5c85 */     gb_and8(ctx, 0x6a);
    /* XOR A */
    /* 24:5c87 */     gb_xor8(ctx, ctx->a);
    /* LD L,E */
    /* 24:5c88 */     ctx->l = ctx->e;
    /* LD H,L */
    /* 24:5c89 */     ctx->h = ctx->l;
    /* LD L,L */
    /* 24:5c8a */     ctx->l = ctx->l;
    /* INC B */
    /* 24:5c8b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,A */
    /* 24:5c8c */     ctx->l = ctx->a;
    /* AND E */
    /* 24:5c8d */     gb_and8(ctx, ctx->e);
    /* LD (HL),B */
    /* 24:5c8e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,D */
    /* 24:5c8f */     ctx->b = ctx->d;
    /* LD (HL),D */
    /* 24:5c90 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* OR B */
    /* 24:5c91 */     gb_or8(ctx, ctx->b);
    /* LD H,L */
    /* 24:5c92 */     ctx->h = ctx->l;
    /* LD A,H */
    /* 24:5c93 */     ctx->a = ctx->h;
    /* LD H,(HL) */
    /* 24:5c94 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR 93 */
    /* 24:5c95 */     gb_tick(ctx, 12);
    ctx->pc = 0x5cf4; return;
loc_5cf4:
    /* LDH ($FF00+$7f),A */
    /* 24:5cf4 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 24:5cf6 */     /* NOP */
    /* SBC A,E */
    /* 24:5cf7 */     gb_sbc8(ctx, ctx->e);
    /* NOP */
    /* 24:5cf8 */     /* NOP */
    /* LD A,A */
    /* 24:5cf9 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5cfa */     /* NOP */
    /* SBC A,E */
    /* 24:5cfb */     gb_sbc8(ctx, ctx->e);
    /* JR NZ,127 */
    /* 24:5cfc */     if (!ctx->f_z) {
        ctx->pc = 0x5d7d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5cfe:
    /* NOP */
    /* 24:5cfe */     /* NOP */
    /* SBC A,E */
    /* 24:5cff */     gb_sbc8(ctx, ctx->e);
    /* LD B,B */
    /* 24:5d00 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 24:5d01 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d02 */     /* NOP */
    /* SBC A,E */
    /* 24:5d03 */     gb_sbc8(ctx, ctx->e);
    /* LD H,B */
    /* 24:5d04 */     ctx->h = ctx->b;
    /* LD A,A */
    /* 24:5d05 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d06 */     /* NOP */
    /* SBC A,E */
    /* 24:5d07 */     gb_sbc8(ctx, ctx->e);
    /* ADD A,B */
    /* 24:5d08 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5d09 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d0a */     /* NOP */
    /* SBC A,E */
    /* 24:5d0b */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 24:5d0c */     gb_and8(ctx, ctx->b);
    /* LD A,A */
    /* 24:5d0d */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d0e */     /* NOP */
    /* SBC A,E */
    /* 24:5d0f */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 24:5d10 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d11;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d11:
    /* LD A,A */
    /* 24:5d11 */     ctx->a = ctx->a;
    /* NOP */
    /* 24:5d12 */     /* NOP */
    /* SBC A,E */
    /* 24:5d13 */     gb_sbc8(ctx, ctx->e);
    /* LDH ($FF00+$7f),A */
    /* 24:5d14 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* NOP */
    /* 24:5d16 */     /* NOP */
    /* NOP */
    /* 24:5d17 */     /* NOP */
    /* SBC A,B */
    /* 24:5d18 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 24:5d19 */     /* NOP */
    /* LD E,A */
    /* 24:5d1a */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d1b */     ctx->b = 0x98;
    /* JR NZ,95 */
    /* 24:5d1d */     if (!ctx->f_z) {
        ctx->pc = 0x5d7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d1f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d1f:
    /* LD B,$98 */
    /* 24:5d1f */     ctx->b = 0x98;
    /* LD B,B */
    /* 24:5d21 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d22 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d23 */     ctx->b = 0x98;
    /* LD H,B */
    /* 24:5d25 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d26 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d27 */     ctx->b = 0x98;
    /* ADD A,B */
    /* 24:5d29 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d2a */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d2b */     ctx->b = 0x98;
    /* AND B */
    /* 24:5d2d */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d2e */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d2f */     ctx->b = 0x98;
    /* RET NZ */
    /* 24:5d31 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d32;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d32:
    /* LD E,A */
    /* 24:5d32 */     ctx->e = ctx->a;
    /* LD B,$98 */
    /* 24:5d33 */     ctx->b = 0x98;
    /* LDH ($FF00+$5f),A */
    /* 24:5d35 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* RLCA */
    /* 24:5d37 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d38 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 24:5d39 */     /* NOP */
    /* LD E,A */
    /* 24:5d3a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d3b */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d3c */     gb_sbc8(ctx, ctx->c);
    /* JR NZ,95 */
    /* 24:5d3d */     if (!ctx->f_z) {
        ctx->pc = 0x5d9e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d3f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5d3f:
    /* RLCA */
    /* 24:5d3f */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d40 */     gb_sbc8(ctx, ctx->c);
    /* LD B,B */
    /* 24:5d41 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d42 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d43 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d44 */     gb_sbc8(ctx, ctx->c);
    /* LD H,B */
    /* 24:5d45 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d46 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d47 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d48 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,B */
    /* 24:5d49 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d4a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d4b */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d4c */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:5d4d */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5d4e */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d4f */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d50 */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:5d51 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d52;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_5d52:
    /* LD E,A */
    /* 24:5d52 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d53 */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:5d54 */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$5f),A */
    /* 24:5d55 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* RLCA */
    /* 24:5d57 */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d58 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:5d59 */     /* NOP */
    /* LD E,A */
    /* 24:5d5a */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d5b */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d5c */     gb_sbc8(ctx, ctx->d);
    ctx->pc = 0x5d5d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5d5d:
    /* JR NZ,95 */
    /* 24:5d5d */     if (!ctx->f_z) {
        ctx->pc = 0x5dbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d5f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d5f:
    /* RLCA */
    /* 24:5d5f */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d60 */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 24:5d61 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5d62 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d63 */     gb_rlca(ctx);
    /* SBC A,D */
    /* 24:5d64 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:5d65 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5d66 */     ctx->e = ctx->a;
    /* RLCA */
    /* 24:5d67 */     gb_rlca(ctx);
    /* NOP */
    /* 24:5d68 */     /* NOP */
    /* SBC A,B */
    /* 24:5d69 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 24:5d6a */     /* NOP */
    /* LD E,A */
    /* 24:5d6b */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5d6c */     /* NOP */
    /* SBC A,B */
    /* 24:5d6d */     gb_sbc8(ctx, ctx->b);
    /* JR NZ,95 */
    /* 24:5d6e */     if (!ctx->f_z) {
        ctx->pc = 0x5dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d70;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5d70:
    /* NOP */
    /* 24:5d70 */     /* NOP */
    /* SBC A,B */
    /* 24:5d71 */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 24:5d72 */     ctx->b = ctx->b;
    /* RRA */
    /* 24:5d73 */     gb_rra(ctx);
    /* NOP */
    /* 24:5d74 */     /* NOP */
    /* NOP */
    /* 24:5d75 */     /* NOP */
    /* NOP */
    /* 24:5d76 */     /* NOP */
    /* NOP */
    /* 24:5d77 */     /* NOP */
    /* NOP */
    /* 24:5d78 */     /* NOP */
    /* NOP */
    /* 24:5d79 */     /* NOP */
    /* NOP */
    /* 24:5d7a */     /* NOP */
    /* NOP */
    /* 24:5d7b */     /* NOP */
    /* DEC B */
    /* 24:5d7c */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5d7d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5d7d:
    /* DEC B */
    /* 24:5d7d */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x5d7e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d7e:
    /* DEC B */
    /* 24:5d7e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d7f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d80 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5d81 */     /* NOP */
    /* NOP */
    /* 24:5d82 */     /* NOP */
    /* NOP */
    /* 24:5d83 */     /* NOP */
    /* NOP */
    /* 24:5d84 */     /* NOP */
    /* NOP */
    /* 24:5d85 */     /* NOP */
    /* NOP */
    /* 24:5d86 */     /* NOP */
    /* NOP */
    /* 24:5d87 */     /* NOP */
    /* NOP */
    /* 24:5d88 */     /* NOP */
    /* NOP */
    /* 24:5d89 */     /* NOP */
    /* NOP */
    /* 24:5d8a */     /* NOP */
    /* NOP */
    /* 24:5d8b */     /* NOP */
    /* NOP */
    /* 24:5d8c */     /* NOP */
    /* NOP */
    /* 24:5d8d */     /* NOP */
    /* NOP */
    /* 24:5d8e */     /* NOP */
    /* NOP */
    /* 24:5d8f */     /* NOP */
    /* NOP */
    /* 24:5d90 */     /* NOP */
    /* NOP */
    /* 24:5d91 */     /* NOP */
    /* NOP */
    /* 24:5d92 */     /* NOP */
    /* NOP */
    /* 24:5d93 */     /* NOP */
    /* SBC A,B */
    /* 24:5d94 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 24:5d95 */     ctx->h = ctx->b;
    /* RRA */
    /* 24:5d96 */     gb_rra(ctx);
    /* NOP */
    /* 24:5d97 */     /* NOP */
    /* NOP */
    /* 24:5d98 */     /* NOP */
    /* NOP */
    /* 24:5d99 */     /* NOP */
    /* NOP */
    /* 24:5d9a */     /* NOP */
    /* NOP */
    /* 24:5d9b */     /* NOP */
    /* NOP */
    /* 24:5d9c */     /* NOP */
    /* NOP */
    /* 24:5d9d */     /* NOP */
    ctx->pc = 0x5d9e;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5d9e:
    /* DEC B */
    /* 24:5d9e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5d9f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5da3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5da4 */     /* NOP */
    /* NOP */
    /* 24:5da5 */     /* NOP */
    /* NOP */
    /* 24:5da6 */     /* NOP */
    /* NOP */
    /* 24:5da7 */     /* NOP */
    /* NOP */
    /* 24:5da8 */     /* NOP */
    /* NOP */
    /* 24:5da9 */     /* NOP */
    /* NOP */
    /* 24:5daa */     /* NOP */
    /* NOP */
    /* 24:5dab */     /* NOP */
    /* NOP */
    /* 24:5dac */     /* NOP */
    /* NOP */
    /* 24:5dad */     /* NOP */
    /* NOP */
    /* 24:5dae */     /* NOP */
    /* NOP */
    /* 24:5daf */     /* NOP */
    /* NOP */
    /* 24:5db0 */     /* NOP */
    /* NOP */
    /* 24:5db1 */     /* NOP */
    /* NOP */
    /* 24:5db2 */     /* NOP */
    /* NOP */
    /* 24:5db3 */     /* NOP */
    /* NOP */
    /* 24:5db4 */     /* NOP */
    /* NOP */
    /* 24:5db5 */     /* NOP */
    /* NOP */
    /* 24:5db6 */     /* NOP */
    /* SBC A,B */
    /* 24:5db7 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 24:5db8 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 24:5db9 */     gb_rra(ctx);
    /* NOP */
    /* 24:5dba */     /* NOP */
    /* NOP */
    /* 24:5dbb */     /* NOP */
    /* NOP */
    /* 24:5dbc */     /* NOP */
    /* NOP */
    /* 24:5dbd */     /* NOP */
    ctx->pc = 0x5dbe;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_5dbe:
    /* NOP */
    /* 24:5dbe */     /* NOP */
    /* NOP */
    /* 24:5dbf */     /* NOP */
    /* NOP */
    /* 24:5dc0 */     /* NOP */
    /* DEC B */
    /* 24:5dc1 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5dc5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5dc6 */     /* NOP */
    /* NOP */
    /* 24:5dc7 */     /* NOP */
    /* NOP */
    /* 24:5dc8 */     /* NOP */
    /* NOP */
    /* 24:5dc9 */     /* NOP */
    /* NOP */
    /* 24:5dca */     /* NOP */
    /* NOP */
    /* 24:5dcb */     /* NOP */
    /* NOP */
    /* 24:5dcc */     /* NOP */
    /* NOP */
    /* 24:5dcd */     /* NOP */
    /* NOP */
    /* 24:5dce */     /* NOP */
    ctx->pc = 0x5dcf;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5dcf:
    /* NOP */
    /* 24:5dcf */     /* NOP */
    /* NOP */
    /* 24:5dd0 */     /* NOP */
    /* NOP */
    /* 24:5dd1 */     /* NOP */
    /* NOP */
    /* 24:5dd2 */     /* NOP */
    /* NOP */
    /* 24:5dd3 */     /* NOP */
    /* NOP */
    /* 24:5dd4 */     /* NOP */
    /* NOP */
    /* 24:5dd5 */     /* NOP */
    /* NOP */
    /* 24:5dd6 */     /* NOP */
    /* NOP */
    /* 24:5dd7 */     /* NOP */
    /* NOP */
    /* 24:5dd8 */     /* NOP */
    /* NOP */
    /* 24:5dd9 */     /* NOP */
    /* SBC A,B */
    /* 24:5dda */     gb_sbc8(ctx, ctx->b);
    /* AND B */
    /* 24:5ddb */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 24:5ddc */     gb_rra(ctx);
    /* NOP */
    /* 24:5ddd */     /* NOP */
    /* NOP */
    /* 24:5dde */     /* NOP */
    /* DEC B */
    /* 24:5ddf */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5de0 */     /* NOP */
    /* NOP */
    /* 24:5de1 */     /* NOP */
    /* NOP */
    /* 24:5de2 */     /* NOP */
    /* NOP */
    /* 24:5de3 */     /* NOP */
    /* DEC B */
    /* 24:5de4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5de5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5de6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5de7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5de8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5de9 */     /* NOP */
    /* LD (BC),A */
    /* 24:5dea */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5deb */     /* NOP */
    /* NOP */
    /* 24:5dec */     /* NOP */
    /* NOP */
    /* 24:5ded */     /* NOP */
    /* NOP */
    /* 24:5dee */     /* NOP */
    /* NOP */
    /* 24:5def */     /* NOP */
    /* NOP */
    /* 24:5df0 */     /* NOP */
    /* NOP */
    /* 24:5df1 */     /* NOP */
    /* NOP */
    /* 24:5df2 */     /* NOP */
    /* NOP */
    /* 24:5df3 */     /* NOP */
    /* NOP */
    /* 24:5df4 */     /* NOP */
    /* NOP */
    /* 24:5df5 */     /* NOP */
    /* NOP */
    /* 24:5df6 */     /* NOP */
    /* NOP */
    /* 24:5df7 */     /* NOP */
    /* NOP */
    /* 24:5df8 */     /* NOP */
    /* NOP */
    /* 24:5df9 */     /* NOP */
    /* NOP */
    /* 24:5dfa */     /* NOP */
    /* NOP */
    /* 24:5dfb */     /* NOP */
    /* NOP */
    /* 24:5dfc */     /* NOP */
    /* SBC A,B */
    /* 24:5dfd */     gb_sbc8(ctx, ctx->b);
    /* RET NZ */
    /* 24:5dfe */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5dff;
    gb_tick(ctx, 200);
    if (ctx->stopped) return;
loc_5dff:
    /* RRA */
    /* 24:5dff */     gb_rra(ctx);
    /* NOP */
    /* 24:5e00 */     /* NOP */
    /* NOP */
    /* 24:5e01 */     /* NOP */
    /* DEC B */
    /* 24:5e02 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e03 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5e04 */     /* NOP */
    /* DEC B */
    /* 24:5e05 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e06 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e07 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e08 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e09 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e0d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e0e */     /* NOP */
    /* NOP */
    /* 24:5e0f */     /* NOP */
    /* NOP */
    /* 24:5e10 */     /* NOP */
    /* NOP */
    /* 24:5e11 */     /* NOP */
    /* NOP */
    /* 24:5e12 */     /* NOP */
    /* NOP */
    /* 24:5e13 */     /* NOP */
    /* NOP */
    /* 24:5e14 */     /* NOP */
    /* NOP */
    /* 24:5e15 */     /* NOP */
    /* NOP */
    /* 24:5e16 */     /* NOP */
    /* NOP */
    /* 24:5e17 */     /* NOP */
    /* NOP */
    /* 24:5e18 */     /* NOP */
    /* NOP */
    /* 24:5e19 */     /* NOP */
    /* NOP */
    /* 24:5e1a */     /* NOP */
    /* NOP */
    /* 24:5e1b */     /* NOP */
    /* NOP */
    /* 24:5e1c */     /* NOP */
    /* NOP */
    /* 24:5e1d */     /* NOP */
    /* NOP */
    /* 24:5e1e */     /* NOP */
    /* NOP */
    /* 24:5e1f */     /* NOP */
    /* SBC A,B */
    /* 24:5e20 */     gb_sbc8(ctx, ctx->b);
    /* LDH ($FF00+$1f),A */
    /* 24:5e21 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 24:5e23 */     /* NOP */
    /* NOP */
    /* 24:5e24 */     /* NOP */
    /* DEC B */
    /* 24:5e25 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e26 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e27 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e28 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e29 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e2a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e2b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e2f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e30 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e31 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e32 */     /* NOP */
    /* NOP */
    /* 24:5e33 */     /* NOP */
    /* NOP */
    /* 24:5e34 */     /* NOP */
    /* NOP */
    /* 24:5e35 */     /* NOP */
    /* NOP */
    /* 24:5e36 */     /* NOP */
    /* NOP */
    /* 24:5e37 */     /* NOP */
    /* NOP */
    /* 24:5e38 */     /* NOP */
    /* NOP */
    /* 24:5e39 */     /* NOP */
    /* NOP */
    /* 24:5e3a */     /* NOP */
    /* NOP */
    /* 24:5e3b */     /* NOP */
    /* NOP */
    /* 24:5e3c */     /* NOP */
    /* NOP */
    /* 24:5e3d */     /* NOP */
    /* NOP */
    /* 24:5e3e */     /* NOP */
    /* NOP */
    /* 24:5e3f */     /* NOP */
    /* NOP */
    /* 24:5e40 */     /* NOP */
    /* NOP */
    /* 24:5e41 */     /* NOP */
    /* NOP */
    /* 24:5e42 */     /* NOP */
    /* SBC A,C */
    /* 24:5e43 */     gb_sbc8(ctx, ctx->c);
    /* NOP */
    /* 24:5e44 */     /* NOP */
    /* RRA */
    /* 24:5e45 */     gb_rra(ctx);
    /* NOP */
    /* 24:5e46 */     /* NOP */
    /* NOP */
    /* 24:5e47 */     /* NOP */
    /* DEC B */
    /* 24:5e48 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e49 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e4e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e4f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e50 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e51 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e52 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e53 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5e54 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:5e55 */     /* NOP */
    /* NOP */
    /* 24:5e56 */     /* NOP */
    /* NOP */
    /* 24:5e57 */     /* NOP */
    /* NOP */
    /* 24:5e58 */     /* NOP */
    /* NOP */
    /* 24:5e59 */     /* NOP */
    /* NOP */
    /* 24:5e5a */     /* NOP */
    /* NOP */
    /* 24:5e5b */     /* NOP */
    /* NOP */
    /* 24:5e5c */     /* NOP */
    /* NOP */
    /* 24:5e5d */     /* NOP */
    /* NOP */
    /* 24:5e5e */     /* NOP */
    /* NOP */
    /* 24:5e5f */     /* NOP */
    /* NOP */
    /* 24:5e60 */     /* NOP */
    /* NOP */
    /* 24:5e61 */     /* NOP */
    /* NOP */
    /* 24:5e62 */     /* NOP */
    /* NOP */
    /* 24:5e63 */     /* NOP */
    /* NOP */
    /* 24:5e64 */     /* NOP */
    /* NOP */
    /* 24:5e65 */     /* NOP */
    /* SBC A,C */
    /* 24:5e66 */     gb_sbc8(ctx, ctx->c);
    /* JR NZ,31 */
    /* 24:5e67 */     if (!ctx->f_z) {
        ctx->pc = 0x5e88;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e69;
    gb_tick(ctx, 428);
    if (ctx->stopped) return;
loc_5e69:
    /* NOP */
    /* 24:5e69 */     /* NOP */
    /* NOP */
    /* 24:5e6a */     /* NOP */
    /* NOP */
    /* 24:5e6b */     /* NOP */
    /* DEC B */
    /* 24:5e6c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e6f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e70 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e71 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 24:5e72 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e73 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e74 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5e75 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e76 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5e78 */     /* NOP */
    /* NOP */
    /* 24:5e79 */     /* NOP */
    /* NOP */
    /* 24:5e7a */     /* NOP */
    /* NOP */
    /* 24:5e7b */     /* NOP */
    /* NOP */
    /* 24:5e7c */     /* NOP */
    /* NOP */
    /* 24:5e7d */     /* NOP */
    /* NOP */
    /* 24:5e7e */     /* NOP */
    /* NOP */
    /* 24:5e7f */     /* NOP */
    /* NOP */
    /* 24:5e80 */     /* NOP */
    /* NOP */
    /* 24:5e81 */     /* NOP */
    /* NOP */
    /* 24:5e82 */     /* NOP */
    /* NOP */
    /* 24:5e83 */     /* NOP */
    /* NOP */
    /* 24:5e84 */     /* NOP */
    /* NOP */
    /* 24:5e85 */     /* NOP */
    /* NOP */
    /* 24:5e86 */     /* NOP */
    /* NOP */
    /* 24:5e87 */     /* NOP */
    ctx->pc = 0x5e88;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_5e88:
    /* NOP */
    /* 24:5e88 */     /* NOP */
    /* SBC A,C */
    /* 24:5e89 */     gb_sbc8(ctx, ctx->c);
    /* LD B,B */
    /* 24:5e8a */     ctx->b = ctx->b;
    /* RRA */
    /* 24:5e8b */     gb_rra(ctx);
    /* NOP */
    /* 24:5e8c */     /* NOP */
    /* NOP */
    /* 24:5e8d */     /* NOP */
    /* NOP */
    /* 24:5e8e */     /* NOP */
    /* NOP */
    /* 24:5e8f */     /* NOP */
    /* DEC B */
    /* 24:5e90 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e91 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e92 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e93 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e94 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5e95 */     /* NOP */
    /* LD (BC),A */
    /* 24:5e96 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 24:5e97 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5e98 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5e99 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5e9d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5e9e */     /* NOP */
    /* NOP */
    /* 24:5e9f */     /* NOP */
    /* NOP */
    /* 24:5ea0 */     /* NOP */
    /* NOP */
    /* 24:5ea1 */     /* NOP */
    /* NOP */
    /* 24:5ea2 */     /* NOP */
    /* NOP */
    /* 24:5ea3 */     /* NOP */
    /* NOP */
    /* 24:5ea4 */     /* NOP */
    /* NOP */
    /* 24:5ea5 */     /* NOP */
    /* NOP */
    /* 24:5ea6 */     /* NOP */
    /* NOP */
    /* 24:5ea7 */     /* NOP */
    /* NOP */
    /* 24:5ea8 */     /* NOP */
    /* NOP */
    /* 24:5ea9 */     /* NOP */
    /* NOP */
    /* 24:5eaa */     /* NOP */
    /* NOP */
    /* 24:5eab */     /* NOP */
    /* SBC A,C */
    /* 24:5eac */     gb_sbc8(ctx, ctx->c);
    /* LD H,B */
    /* 24:5ead */     ctx->h = ctx->b;
    /* RRA */
    /* 24:5eae */     gb_rra(ctx);
    /* NOP */
    /* 24:5eaf */     /* NOP */
    /* NOP */
    /* 24:5eb0 */     /* NOP */
    /* NOP */
    /* 24:5eb1 */     /* NOP */
    /* NOP */
    /* 24:5eb2 */     /* NOP */
    /* DEC B */
    /* 24:5eb3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eb8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5eb9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 24:5eba */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ebb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ebc */     ctx->bc++;
    /* INC BC */
    /* 24:5ebd */     ctx->bc++;
    /* LD (BC),A */
    /* 24:5ebe */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ebf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ec0 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5ec1 */     /* NOP */
    /* NOP */
    /* 24:5ec2 */     /* NOP */
    /* NOP */
    /* 24:5ec3 */     /* NOP */
    /* NOP */
    /* 24:5ec4 */     /* NOP */
    /* NOP */
    /* 24:5ec5 */     /* NOP */
    /* NOP */
    /* 24:5ec6 */     /* NOP */
    /* NOP */
    /* 24:5ec7 */     /* NOP */
    /* NOP */
    /* 24:5ec8 */     /* NOP */
    /* NOP */
    /* 24:5ec9 */     /* NOP */
    /* NOP */
    /* 24:5eca */     /* NOP */
    /* NOP */
    /* 24:5ecb */     /* NOP */
    /* NOP */
    /* 24:5ecc */     /* NOP */
    /* NOP */
    /* 24:5ecd */     /* NOP */
    /* NOP */
    /* 24:5ece */     /* NOP */
    /* SBC A,C */
    /* 24:5ecf */     gb_sbc8(ctx, ctx->c);
    /* ADD A,B */
    /* 24:5ed0 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 24:5ed1 */     gb_rra(ctx);
    /* NOP */
    /* 24:5ed2 */     /* NOP */
    /* NOP */
    /* 24:5ed3 */     /* NOP */
    /* NOP */
    /* 24:5ed4 */     /* NOP */
    /* DEC B */
    /* 24:5ed5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed6 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed7 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ed9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eda */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5edb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5edc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 24:5edd */     ctx->bc++;
    /* LD BC,$0303 */
    /* 24:5ede */     ctx->bc = 0x0303;
    /* LD (BC),A */
    /* 24:5ee1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ee2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5ee3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5ee4 */     /* NOP */
    /* NOP */
    /* 24:5ee5 */     /* NOP */
    /* NOP */
    /* 24:5ee6 */     /* NOP */
    /* NOP */
    /* 24:5ee7 */     /* NOP */
    /* NOP */
    /* 24:5ee8 */     /* NOP */
    /* NOP */
    /* 24:5ee9 */     /* NOP */
    /* NOP */
    /* 24:5eea */     /* NOP */
    /* NOP */
    /* 24:5eeb */     /* NOP */
    /* NOP */
    /* 24:5eec */     /* NOP */
    /* NOP */
    /* 24:5eed */     /* NOP */
    /* NOP */
    /* 24:5eee */     /* NOP */
    /* NOP */
    /* 24:5eef */     /* NOP */
    /* NOP */
    /* 24:5ef0 */     /* NOP */
    /* NOP */
    /* 24:5ef1 */     /* NOP */
    /* SBC A,C */
    /* 24:5ef2 */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:5ef3 */     gb_and8(ctx, ctx->b);
    /* RRA */
    /* 24:5ef4 */     gb_rra(ctx);
    /* NOP */
    /* 24:5ef5 */     /* NOP */
    /* NOP */
    /* 24:5ef6 */     /* NOP */
    /* NOP */
    /* 24:5ef7 */     /* NOP */
    /* DEC B */
    /* 24:5ef8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5ef9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efa */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efd */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5efe */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5eff */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 24:5f00 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f01 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f02 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f03 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f04 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5f05 */     /* NOP */
    /* NOP */
    /* 24:5f06 */     /* NOP */
    /* NOP */
    /* 24:5f07 */     /* NOP */
    /* NOP */
    /* 24:5f08 */     /* NOP */
    /* NOP */
    /* 24:5f09 */     /* NOP */
    /* NOP */
    /* 24:5f0a */     /* NOP */
    /* NOP */
    /* 24:5f0b */     /* NOP */
    /* NOP */
    /* 24:5f0c */     /* NOP */
    /* NOP */
    /* 24:5f0d */     /* NOP */
    /* NOP */
    /* 24:5f0e */     /* NOP */
    /* NOP */
    /* 24:5f0f */     /* NOP */
    /* NOP */
    /* 24:5f10 */     /* NOP */
    /* NOP */
    /* 24:5f11 */     /* NOP */
    /* NOP */
    /* 24:5f12 */     /* NOP */
    /* NOP */
    /* 24:5f13 */     /* NOP */
    /* NOP */
    /* 24:5f14 */     /* NOP */
    /* SBC A,C */
    /* 24:5f15 */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:5f16 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f17;
    gb_tick(ctx, 660);
    if (ctx->stopped) return;
loc_5f17:
    /* RRA */
    /* 24:5f17 */     gb_rra(ctx);
    /* NOP */
    /* 24:5f18 */     /* NOP */
    /* NOP */
    /* 24:5f19 */     /* NOP */
    /* DEC B */
    /* 24:5f1a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f1e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5f1f */     /* NOP */
    /* NOP */
    /* 24:5f20 */     /* NOP */
    /* NOP */
    /* 24:5f21 */     /* NOP */
    /* LD (BC),A */
    /* 24:5f22 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f23 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f24 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f25 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f26 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 24:5f27 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 24:5f28 */     /* NOP */
    /* NOP */
    /* 24:5f29 */     /* NOP */
    /* NOP */
    /* 24:5f2a */     /* NOP */
    /* NOP */
    /* 24:5f2b */     /* NOP */
    /* NOP */
    /* 24:5f2c */     /* NOP */
    /* NOP */
    /* 24:5f2d */     /* NOP */
    /* NOP */
    /* 24:5f2e */     /* NOP */
    /* NOP */
    /* 24:5f2f */     /* NOP */
    /* NOP */
    /* 24:5f30 */     /* NOP */
    /* NOP */
    /* 24:5f31 */     /* NOP */
    /* NOP */
    /* 24:5f32 */     /* NOP */
    /* NOP */
    /* 24:5f33 */     /* NOP */
    /* NOP */
    /* 24:5f34 */     /* NOP */
    /* NOP */
    /* 24:5f35 */     /* NOP */
    /* NOP */
    /* 24:5f36 */     /* NOP */
    /* NOP */
    /* 24:5f37 */     /* NOP */
    /* SBC A,C */
    /* 24:5f38 */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$1f),A */
    /* 24:5f39 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 24:5f3b */     /* NOP */
    /* NOP */
    /* 24:5f3c */     /* NOP */
    /* DEC B */
    /* 24:5f3d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f3e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f3f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f40 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 24:5f41 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 24:5f42 */     /* NOP */
    /* NOP */
    /* 24:5f43 */     /* NOP */
    /* NOP */
    /* 24:5f44 */     /* NOP */
    /* NOP */
    /* 24:5f45 */     /* NOP */
    /* LD BC,$0102 */
    /* 24:5f46 */     ctx->bc = 0x0102;
    /* LD BC,$0002 */
    /* 24:5f49 */     ctx->bc = 0x0002;
    /* NOP */
    /* 24:5f4c */     /* NOP */
    /* NOP */
    /* 24:5f4d */     /* NOP */
    /* NOP */
    /* 24:5f4e */     /* NOP */
    /* NOP */
    /* 24:5f4f */     /* NOP */
    /* NOP */
    /* 24:5f50 */     /* NOP */
    /* NOP */
    /* 24:5f51 */     /* NOP */
    /* NOP */
    /* 24:5f52 */     /* NOP */
    /* NOP */
    /* 24:5f53 */     /* NOP */
    /* NOP */
    /* 24:5f54 */     /* NOP */
    /* NOP */
    /* 24:5f55 */     /* NOP */
    /* NOP */
    /* 24:5f56 */     /* NOP */
    /* NOP */
    /* 24:5f57 */     /* NOP */
    /* NOP */
    /* 24:5f58 */     /* NOP */
    /* NOP */
    /* 24:5f59 */     /* NOP */
    /* NOP */
    /* 24:5f5a */     /* NOP */
    /* SBC A,D */
    /* 24:5f5b */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:5f5c */     /* NOP */
    /* LD E,A */
    /* 24:5f5d */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f5e */     /* NOP */
    /* SBC A,D */
    /* 24:5f5f */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,95 */
    /* 24:5f60 */     if (!ctx->f_z) {
        ctx->pc = 0x5fc1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f62;
    gb_tick(ctx, 328);
    if (ctx->stopped) return;
loc_5f62:
    /* NOP */
    /* 24:5f62 */     /* NOP */
    /* SBC A,D */
    /* 24:5f63 */     gb_sbc8(ctx, ctx->d);
    /* LD B,B */
    /* 24:5f64 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 24:5f65 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f66 */     /* NOP */
    /* SBC A,D */
    /* 24:5f67 */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:5f68 */     ctx->h = ctx->b;
    /* LD E,A */
    /* 24:5f69 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f6a */     /* NOP */
    /* SBC A,E */
    /* 24:5f6b */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 24:5f6c */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 24:5f6d */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f6e */     /* NOP */
    /* SBC A,E */
    /* 24:5f6f */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 24:5f70 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f71;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f71:
    /* LD E,A */
    /* 24:5f71 */     ctx->e = ctx->a;
    /* NOP */
    /* 24:5f72 */     /* NOP */
    /* NOP */
    /* 24:5f73 */     /* NOP */
    /* SBC A,C */
    /* 24:5f74 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x5f75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5f75 in bank 36 */
    return;
loc_5fc1:
    /* INC B */
    /* 24:5fc1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fc4 */     ctx->bc++;
    /* INC BC */
    /* 24:5fc5 */     ctx->bc++;
    /* INC B */
    /* 24:5fc6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fc7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5fc8 */     gb_sbc8(ctx, ctx->b);
    /* AND B */
    /* 24:5fc9 */     gb_and8(ctx, ctx->b);
    /* ADC A,H */
    /* 24:5fca */     gb_adc8(ctx, ctx->h);
    /* INC B */
    /* 24:5fcb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fcc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fcd */     ctx->bc++;
    /* INC B */
    /* 24:5fce */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fcf */     ctx->bc++;
    /* INC BC */
    /* 24:5fd0 */     ctx->bc++;
    /* INC B */
    /* 24:5fd1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fd2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fd3 */     ctx->bc++;
    /* INC B */
    /* 24:5fd4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fd5 */     ctx->bc++;
    /* INC B */
    /* 24:5fd6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fd7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,D */
    /* 24:5fd8 */     gb_sbc8(ctx, ctx->d);
    /* LD HL,$0312 */
    /* 24:5fd9 */     ctx->hl = 0x0312;
    /* INC BC */
    /* 24:5fdc */     ctx->bc++;
    /* INC B */
    /* 24:5fdd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fde */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fdf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe1 */     ctx->bc++;
    /* INC BC */
    /* 24:5fe2 */     ctx->bc++;
    /* INC B */
    /* 24:5fe3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe5 */     ctx->bc++;
    /* INC BC */
    /* 24:5fe6 */     ctx->bc++;
    /* INC B */
    /* 24:5fe7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fe8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5fe9 */     ctx->bc++;
    /* INC BC */
    /* 24:5fea */     ctx->bc++;
    /* INC B */
    /* 24:5feb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5fed */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5fee */     gb_sbc8(ctx, ctx->b);
    /* OR E */
    /* 24:5fef */     gb_or8(ctx, ctx->e);
    /* ADC A,E */
    /* 24:5ff0 */     gb_adc8(ctx, ctx->e);
    /* INC B */
    /* 24:5ff1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5ff2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ff3 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff4 */     ctx->bc++;
    /* INC B */
    /* 24:5ff5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ff6 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff7 */     ctx->bc++;
    /* INC BC */
    /* 24:5ff8 */     ctx->bc++;
    /* INC B */
    /* 24:5ff9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 24:5ffa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 24:5ffb */     ctx->bc++;
    /* INC B */
    /* 24:5ffc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:5ffd */     gb_sbc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 24:5ffe */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD C,C */
    /* 24:5fff */     ctx->c = ctx->c;
    /* RLCA */
    /* 24:6000 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6001 */     gb_sbc8(ctx, ctx->b);
    /* ADD HL,HL */
    /* 24:6002 */     gb_add16(ctx, ctx->hl);
    /* LD C,D */
    /* 24:6003 */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:6004 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6005 */     gb_sbc8(ctx, ctx->b);
    /* LD C,C */
    /* 24:6006 */     ctx->c = ctx->c;
    /* LD C,D */
    /* 24:6007 */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:6008 */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:6009 */     gb_sbc8(ctx, ctx->b);
    /* LD L,C */
    /* 24:600a */     ctx->l = ctx->c;
    /* LD C,D */
    /* 24:600b */     ctx->c = ctx->d;
    /* RLCA */
    /* 24:600c */     gb_rlca(ctx);
    /* SBC A,B */
    /* 24:600d */     gb_sbc8(ctx, ctx->b);
    /* CALL NZ,$0000 */
    /* 24:600e */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6011);
        ctx->pc = 0x0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6011;
    gb_tick(ctx, 408);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
}

/* Function at 24:6010 */
void func_24_6010(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        default: break;
    }

loc_6010:
    /* NOP */
    /* 24:6010 */     /* NOP */
    ctx->pc = 0x6011;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
}

/* Function at 24:61c6 */
void func_24_61c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61c6: goto loc_61c6;
        case 0x61d0: goto loc_61d0;
        case 0x61e3: goto loc_61e3;
        default: break;
    }

loc_61c6:
    /* INC BC */
    /* 24:61c6 */     ctx->bc++;
    /* NOP */
    /* 24:61c7 */     /* NOP */
    /* INC BC */
    /* 24:61c8 */     ctx->bc++;
    /* NOP */
    /* 24:61c9 */     /* NOP */
    /* INC BC */
    /* 24:61ca */     ctx->bc++;
    /* NOP */
    /* 24:61cb */     /* NOP */
    /* INC BC */
    /* 24:61cc */     ctx->bc++;
    /* SBC A,D */
    /* 24:61cd */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,19 */
    /* 24:61ce */     if (!ctx->f_z) {
        ctx->pc = 0x61e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61d0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_61d0:
    /* LD BC,$0101 */
    /* 24:61d0 */     ctx->bc = 0x0101;
    /* INC BC */
    /* 24:61d3 */     ctx->bc++;
    /* INC BC */
    /* 24:61d4 */     ctx->bc++;
    /* LD BC,$0101 */
    /* 24:61d5 */     ctx->bc = 0x0101;
    /* LD BC,$0303 */
    /* 24:61d8 */     ctx->bc = 0x0303;
    /* LD BC,$0301 */
    /* 24:61db */     ctx->bc = 0x0301;
    /* INC BC */
    /* 24:61de */     ctx->bc++;
    /* LD BC,$0301 */
    /* 24:61df */     ctx->bc = 0x0301;
    /* INC BC */
    /* 24:61e2 */     ctx->bc++;
    ctx->pc = 0x61e3;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_61e3:
    /* INC BC */
    /* 24:61e3 */     ctx->bc++;
    /* NOP */
    /* 24:61e4 */     /* NOP */
    /* SBC A,B */
    /* 24:61e5 */     gb_sbc8(ctx, ctx->b);
    /* LD H,L */
    /* 24:61e6 */     ctx->h = ctx->l;
    /* LD C,E */
    /* 24:61e7 */     ctx->c = ctx->e;
    /* DEC B */
    /* 24:61e8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:61e9 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,E */
    /* 24:61ea */     gb_add8(ctx, ctx->e);
    /* LD C,L */
    /* 24:61eb */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:61ec */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:61ed */     gb_sbc8(ctx, ctx->b);
    /* AND E */
    /* 24:61ee */     gb_and8(ctx, ctx->e);
    /* LD C,L */
    /* 24:61ef */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:61f0 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,B */
    /* 24:61f1 */     gb_sbc8(ctx, ctx->b);
    /* JP $054d */
    /* 24:61f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x054d; return;
}

/* Function at 24:61f7 */
void func_24_61f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61f7: goto loc_61f7;
        default: break;
    }

loc_61f7:
    /* LD C,L */
    /* 24:61f7 */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:61f8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:61f9 */     gb_sbc8(ctx, ctx->c);
    /* INC BC */
    /* 24:61fa */     ctx->bc++;
    /* LD C,L */
    /* 24:61fb */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:61fc */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:61fd */     gb_sbc8(ctx, ctx->c);
    /* INC HL */
    /* 24:61fe */     ctx->hl++;
    /* LD C,L */
    /* 24:61ff */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:6200 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:6201 */     gb_sbc8(ctx, ctx->c);
    /* LD B,E */
    /* 24:6202 */     ctx->b = ctx->e;
    /* LD C,L */
    /* 24:6203 */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:6204 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:6205 */     gb_sbc8(ctx, ctx->c);
    /* LD H,E */
    /* 24:6206 */     ctx->h = ctx->e;
    /* LD C,L */
    /* 24:6207 */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:6208 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:6209 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,E */
    /* 24:620a */     gb_add8(ctx, ctx->e);
    /* LD C,L */
    /* 24:620b */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:620c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:620d */     gb_sbc8(ctx, ctx->c);
    /* AND E */
    /* 24:620e */     gb_and8(ctx, ctx->e);
    /* LD C,L */
    /* 24:620f */     ctx->c = ctx->l;
    /* DEC B */
    /* 24:6210 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:6211 */     gb_sbc8(ctx, ctx->c);
    /* JP $054d */
    /* 24:6212 */     gb_tick(ctx, 16);
    ctx->pc = 0x054d; return;
}

/* Function at 24:6255 */
void func_24_6255(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6255: goto loc_6255;
        default: break;
    }

loc_6255:
    /* SBC A,C */
    /* 24:6255 */     gb_sbc8(ctx, ctx->c);
    /* DEC H */
    /* 24:6256 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD C,B */
    /* 24:6257 */     ctx->c = ctx->b;
    /* NOP */
    /* 24:6258 */     /* NOP */
    /* SBC A,C */
    /* 24:6259 */     gb_sbc8(ctx, ctx->c);
    /* LD H,L */
    /* 24:625a */     ctx->h = ctx->l;
    /* LD B,A */
    /* 24:625b */     ctx->b = ctx->a;
    /* NOP */
    /* 24:625c */     /* NOP */
    /* SBC A,C */
    /* 24:625d */     gb_sbc8(ctx, ctx->c);
    /* AND L */
    /* 24:625e */     gb_and8(ctx, ctx->l);
    /* LD C,D */
    /* 24:625f */     ctx->c = ctx->d;
    /* NOP */
    /* 24:6260 */     /* NOP */
    /* NOP */
    /* 24:6261 */     /* NOP */
    /* SBC A,B */
    /* 24:6262 */     gb_sbc8(ctx, ctx->b);
    /* AND L */
    /* 24:6263 */     gb_and8(ctx, ctx->l);
    /* LD C,E */
    /* 24:6264 */     ctx->c = ctx->e;
    /* INC BC */
    /* 24:6265 */     ctx->bc++;
    /* SBC A,B */
    /* 24:6266 */     gb_sbc8(ctx, ctx->b);
    /* JP $034d */
    /* 24:6267 */     gb_tick(ctx, 16);
    ctx->pc = 0x034d; return;
}

/* Function at 24:6296 */
void func_24_6296(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6296: goto loc_6296;
        case 0x62aa: goto loc_62aa;
        case 0x62bd: goto loc_62bd;
        case 0x62fd: goto loc_62fd;
        case 0x630d: goto loc_630d;
        case 0x632d: goto loc_632d;
        case 0x633a: goto loc_633a;
        case 0x634d: goto loc_634d;
        case 0x638d: goto loc_638d;
        case 0x638e: goto loc_638e;
        default: break;
    }

loc_6296:
    /* SBC A,B */
    /* 24:6296 */     gb_sbc8(ctx, ctx->b);
    /* AND $47 */
    /* 24:6297 */     gb_and8(ctx, 0x47);
    /* NOP */
    /* 24:6299 */     /* NOP */
    /* SBC A,C */
    /* 24:629a */     gb_sbc8(ctx, ctx->c);
    /* LD ($0000),SP */
    /* 24:629b */     gb_write16(ctx, 0x0000, ctx->sp);
    /* SBC A,C */
    /* 24:629e */     gb_sbc8(ctx, ctx->c);
    /* LD H,$47 */
    /* 24:629f */     ctx->h = 0x47;
    /* NOP */
    /* 24:62a1 */     /* NOP */
    /* NOP */
    /* 24:62a2 */     /* NOP */
    /* SBC A,B */
    /* 24:62a3 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 24:62a4 */     /* NOP */
    /* LD D,E */
    /* 24:62a5 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:62a6 */     ctx->bc++;
    /* SBC A,B */
    /* 24:62a7 */     gb_sbc8(ctx, ctx->b);
    /* JR NZ,83 */
    /* 24:62a8 */     if (!ctx->f_z) {
        ctx->pc = 0x62fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62aa;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_62aa:
    /* INC BC */
    /* 24:62aa */     ctx->bc++;
    /* SBC A,B */
    /* 24:62ab */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 24:62ac */     ctx->b = ctx->b;
    /* LD D,E */
    /* 24:62ad */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:62ae */     ctx->bc++;
    /* SBC A,B */
    /* 24:62af */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 24:62b0 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 24:62b1 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:62b2 */     ctx->bc++;
    /* SBC A,B */
    /* 24:62b3 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 24:62b4 */     gb_add8(ctx, ctx->b);
    /* LD D,E */
    /* 24:62b5 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:62b6 */     ctx->bc++;
    /* SBC A,B */
    /* 24:62b7 */     gb_sbc8(ctx, ctx->b);
    /* AND B */
    /* 24:62b8 */     gb_and8(ctx, ctx->b);
    /* LD D,E */
    /* 24:62b9 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:62ba */     ctx->bc++;
    /* SBC A,B */
    /* 24:62bb */     gb_sbc8(ctx, ctx->b);
    /* RET NZ */
    /* 24:62bc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x62bd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_62bd:
    /* LD D,E */
    /* 24:62bd */     ctx->d = ctx->e;
    /* LD (BC),A */
    /* 24:62be */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:62bf */     gb_sbc8(ctx, ctx->b);
    /* JP $034d */
    /* 24:62c0 */     gb_tick(ctx, 16);
    ctx->pc = 0x034d; return;
loc_62fd:
    /* LD D,E */
    /* 24:62fd */     ctx->d = ctx->e;
    /* LD BC,$8299 */
    /* 24:62fe */     ctx->bc = 0x8299;
    /* LD C,A */
    /* 24:6301 */     ctx->c = ctx->a;
    /* DEC B */
    /* 24:6302 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* SBC A,C */
    /* 24:6303 */     gb_sbc8(ctx, ctx->c);
    /* AND B */
    /* 24:6304 */     gb_and8(ctx, ctx->b);
    /* LD D,E */
    /* 24:6305 */     ctx->d = ctx->e;
    /* LD BC,$a299 */
    /* 24:6306 */     ctx->bc = 0xa299;
    /* LD C,A */
    /* 24:6309 */     ctx->c = ctx->a;
    /* RLCA */
    /* 24:630a */     gb_rlca(ctx);
    /* SBC A,C */
    /* 24:630b */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:630c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x630d;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_630d:
    /* LD D,E */
    /* 24:630d */     ctx->d = ctx->e;
    /* LD BC,$e099 */
    /* 24:630e */     ctx->bc = 0xe099;
    /* LD D,E */
    /* 24:6311 */     ctx->d = ctx->e;
    /* LD BC,$009a */
    /* 24:6312 */     ctx->bc = 0x009a;
    /* LD D,E */
    /* 24:6315 */     ctx->d = ctx->e;
    /* LD BC,$209a */
    /* 24:6316 */     ctx->bc = 0x209a;
    /* LD D,E */
    /* 24:6319 */     ctx->d = ctx->e;
    /* LD BC,$409a */
    /* 24:631a */     ctx->bc = 0x409a;
    /* LD D,E */
    /* 24:631d */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:631e */     ctx->bc++;
    /* SBC A,D */
    /* 24:631f */     gb_sbc8(ctx, ctx->d);
    /* LD H,B */
    /* 24:6320 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 24:6321 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:6322 */     ctx->bc++;
    /* SBC A,D */
    /* 24:6323 */     gb_sbc8(ctx, ctx->d);
    /* ADD A,B */
    /* 24:6324 */     gb_add8(ctx, ctx->b);
    /* LD D,E */
    /* 24:6325 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:6326 */     ctx->bc++;
    /* SBC A,D */
    /* 24:6327 */     gb_sbc8(ctx, ctx->d);
    /* AND B */
    /* 24:6328 */     gb_and8(ctx, ctx->b);
    /* LD D,E */
    /* 24:6329 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:632a */     ctx->bc++;
    /* SBC A,D */
    /* 24:632b */     gb_sbc8(ctx, ctx->d);
    /* RET NZ */
    /* 24:632c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x632d;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_632d:
    /* LD D,E */
    /* 24:632d */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:632e */     ctx->bc++;
    /* SBC A,D */
    /* 24:632f */     gb_sbc8(ctx, ctx->d);
    /* LDH ($FF00+$53),A */
    /* 24:6330 */     gb_write8(ctx, 0xff53, ctx->a);
    /* INC BC */
    /* 24:6332 */     ctx->bc++;
    /* SBC A,E */
    /* 24:6333 */     gb_sbc8(ctx, ctx->e);
    /* NOP */
    /* 24:6334 */     /* NOP */
    /* LD D,E */
    /* 24:6335 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:6336 */     ctx->bc++;
    /* SBC A,E */
    /* 24:6337 */     gb_sbc8(ctx, ctx->e);
    /* JR NZ,83 */
    /* 24:6338 */     if (!ctx->f_z) {
        ctx->pc = 0x638d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x633a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_633a:
    /* INC BC */
    /* 24:633a */     ctx->bc++;
    /* SBC A,E */
    /* 24:633b */     gb_sbc8(ctx, ctx->e);
    /* LD B,B */
    /* 24:633c */     ctx->b = ctx->b;
    /* LD D,E */
    /* 24:633d */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:633e */     ctx->bc++;
    /* SBC A,E */
    /* 24:633f */     gb_sbc8(ctx, ctx->e);
    /* LD H,B */
    /* 24:6340 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 24:6341 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:6342 */     ctx->bc++;
    /* SBC A,E */
    /* 24:6343 */     gb_sbc8(ctx, ctx->e);
    /* ADD A,B */
    /* 24:6344 */     gb_add8(ctx, ctx->b);
    /* LD D,E */
    /* 24:6345 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:6346 */     ctx->bc++;
    /* SBC A,E */
    /* 24:6347 */     gb_sbc8(ctx, ctx->e);
    /* AND B */
    /* 24:6348 */     gb_and8(ctx, ctx->b);
    /* LD D,E */
    /* 24:6349 */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:634a */     ctx->bc++;
    /* SBC A,E */
    /* 24:634b */     gb_sbc8(ctx, ctx->e);
    /* RET NZ */
    /* 24:634c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x634d;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_634d:
    /* LD D,E */
    /* 24:634d */     ctx->d = ctx->e;
    /* INC BC */
    /* 24:634e */     ctx->bc++;
    /* SBC A,E */
    /* 24:634f */     gb_sbc8(ctx, ctx->e);
    /* LDH ($FF00+$53),A */
    /* 24:6350 */     gb_write8(ctx, 0xff53, ctx->a);
    /* INC BC */
    /* 24:6352 */     ctx->bc++;
    /* NOP */
    /* 24:6353 */     /* NOP */
    /* SBC A,H */
    /* 24:6354 */     gb_sbc8(ctx, ctx->h);
    /* NOP */
    /* 24:6355 */     /* NOP */
    /* LD A,A */
    /* 24:6356 */     ctx->a = ctx->a;
    /* LD BC,$209c */
    /* 24:6357 */     ctx->bc = 0x209c;
    /* LD A,A */
    /* 24:635a */     ctx->a = ctx->a;
    /* LD BC,$409c */
    /* 24:635b */     ctx->bc = 0x409c;
    /* LD A,A */
    /* 24:635e */     ctx->a = ctx->a;
    /* LD BC,$609c */
    /* 24:635f */     ctx->bc = 0x609c;
    /* LD A,A */
    /* 24:6362 */     ctx->a = ctx->a;
    /* LD BC,$809c */
    /* 24:6363 */     ctx->bc = 0x809c;
    /* LD A,A */
    /* 24:6366 */     ctx->a = ctx->a;
    /* LD BC,$a09c */
    /* 24:6367 */     ctx->bc = 0xa09c;
    /* LD A,A */
    /* 24:636a */     ctx->a = ctx->a;
    /* LD BC,$c09c */
    /* 24:636b */     ctx->bc = 0xc09c;
    /* LD A,A */
    /* 24:636e */     ctx->a = ctx->a;
    /* LD BC,$e09c */
    /* 24:636f */     ctx->bc = 0xe09c;
    /* LD A,A */
    /* 24:6372 */     ctx->a = ctx->a;
    /* LD BC,$009d */
    /* 24:6373 */     ctx->bc = 0x009d;
    /* LD A,A */
    /* 24:6376 */     ctx->a = ctx->a;
    /* LD BC,$209d */
    /* 24:6377 */     ctx->bc = 0x209d;
    /* LD A,A */
    /* 24:637a */     ctx->a = ctx->a;
    /* LD BC,$409d */
    /* 24:637b */     ctx->bc = 0x409d;
    /* LD A,A */
    /* 24:637e */     ctx->a = ctx->a;
    /* LD BC,$609d */
    /* 24:637f */     ctx->bc = 0x609d;
    /* LD A,A */
    /* 24:6382 */     ctx->a = ctx->a;
    /* LD BC,$809d */
    /* 24:6383 */     ctx->bc = 0x809d;
    /* LD A,A */
    /* 24:6386 */     ctx->a = ctx->a;
    /* LD BC,$a09d */
    /* 24:6387 */     ctx->bc = 0xa09d;
    /* LD A,A */
    /* 24:638a */     ctx->a = ctx->a;
    /* LD BC,$c09d */
    /* 24:638b */     ctx->bc = 0xc09d;
    ctx->pc = 0x638e;
    gb_tick(ctx, 272);
    if (ctx->stopped) return;
    goto loc_638e; /* fallthrough */
loc_638d:
    /* RET NZ */
    /* 24:638d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x638e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_638e:
    /* LD A,A */
    /* 24:638e */     ctx->a = ctx->a;
    /* LD BC,$e09d */
    /* 24:638f */     ctx->bc = 0xe09d;
    /* LD A,A */
    /* 24:6392 */     ctx->a = ctx->a;
    /* LD BC,$009e */
    /* 24:6393 */     ctx->bc = 0x009e;
    /* LD A,A */
    /* 24:6396 */     ctx->a = ctx->a;
    /* LD BC,$209e */
    /* 24:6397 */     ctx->bc = 0x209e;
    /* LD A,A */
    /* 24:639a */     ctx->a = ctx->a;
    /* LD BC,$409e */
    /* 24:639b */     ctx->bc = 0x409e;
    /* LD A,A */
    /* 24:639e */     ctx->a = ctx->a;
    /* LD BC,$609e */
    /* 24:639f */     ctx->bc = 0x609e;
    /* LD A,A */
    /* 24:63a2 */     ctx->a = ctx->a;
    /* LD BC,$809e */
    /* 24:63a3 */     ctx->bc = 0x809e;
    /* LD A,A */
    /* 24:63a6 */     ctx->a = ctx->a;
    /* LD BC,$a09e */
    /* 24:63a7 */     ctx->bc = 0xa09e;
    /* LD A,A */
    /* 24:63aa */     ctx->a = ctx->a;
    /* LD BC,$c09e */
    /* 24:63ab */     ctx->bc = 0xc09e;
    /* LD A,A */
    /* 24:63ae */     ctx->a = ctx->a;
    /* LD BC,$e09e */
    /* 24:63af */     ctx->bc = 0xe09e;
    /* LD A,A */
    /* 24:63b2 */     ctx->a = ctx->a;
    /* LD BC,$009f */
    /* 24:63b3 */     ctx->bc = 0x009f;
    /* LD A,A */
    /* 24:63b6 */     ctx->a = ctx->a;
    /* LD BC,$209f */
    /* 24:63b7 */     ctx->bc = 0x209f;
    /* LD A,A */
    /* 24:63ba */     ctx->a = ctx->a;
    /* LD BC,$409f */
    /* 24:63bb */     ctx->bc = 0x409f;
    /* LD A,A */
    /* 24:63be */     ctx->a = ctx->a;
    /* LD BC,$609f */
    /* 24:63bf */     ctx->bc = 0x609f;
    /* LD A,A */
    /* 24:63c2 */     ctx->a = ctx->a;
    /* LD BC,$809f */
    /* 24:63c3 */     ctx->bc = 0x809f;
    /* LD A,A */
    /* 24:63c6 */     ctx->a = ctx->a;
    /* LD BC,$a09f */
    /* 24:63c7 */     ctx->bc = 0xa09f;
    /* LD A,A */
    /* 24:63ca */     ctx->a = ctx->a;
    /* LD BC,$c09f */
    /* 24:63cb */     ctx->bc = 0xc09f;
    /* LD A,A */
    /* 24:63ce */     ctx->a = ctx->a;
    /* LD BC,$e09f */
    /* 24:63cf */     ctx->bc = 0xe09f;
    /* LD A,A */
    /* 24:63d2 */     ctx->a = ctx->a;
    /* LD BC,$0a9c */
    /* 24:63d3 */     ctx->bc = 0x0a9c;
    /* LD C,C */
    /* 24:63d6 */     ctx->c = ctx->c;
    /* LD (BC),A */
    /* 24:63d7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,H */
    /* 24:63d8 */     gb_sbc8(ctx, ctx->h);
    /* DEC L */
    /* 24:63d9 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD B,(HL) */
    /* 24:63da */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 24:63db */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,H */
    /* 24:63dc */     gb_sbc8(ctx, ctx->h);
    /* LD B,B */
    /* 24:63dd */     ctx->b = ctx->b;
    /* LD D,E */
    /* 24:63de */     ctx->d = ctx->e;
    /* LD BC,$689c */
    /* 24:63df */     ctx->bc = 0x689c;
    ctx->pc = 0x63e2;
    gb_tick(ctx, 348);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x63e2 in bank 36 */
    return;
}

/* Function at 24:6428 */
void func_24_6428(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6428: goto loc_6428;
        default: break;
    }

loc_6428:
    /* LD B,H */
    /* 24:6428 */     ctx->b = ctx->h;
    /* RLCA */
    /* 24:6429 */     gb_rlca(ctx);
    /* SBC A,(HL) */
    /* 24:642a */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* INC C */
    /* 24:642b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,H */
    /* 24:642c */     ctx->b = ctx->h;
    /* RLCA */
    /* 24:642d */     gb_rlca(ctx);
    /* NOP */
    /* 24:642e */     /* NOP */
    /* SBC A,H */
    /* 24:642f */     gb_sbc8(ctx, ctx->h);
    /* JP HL */
    /* 24:6430 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
}

/* Function at 24:658b */
void func_24_658b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x658b: goto loc_658b;
        case 0x659b: goto loc_659b;
        default: break;
    }

loc_658b:
    /* SBC A,C */
    /* 24:658b */     gb_sbc8(ctx, ctx->c);
    /* LD H,D */
    /* 24:658c */     ctx->h = ctx->d;
    /* LD C,A */
    /* 24:658d */     ctx->c = ctx->a;
    /* NOP */
    /* 24:658e */     /* NOP */
    /* SBC A,C */
    /* 24:658f */     gb_sbc8(ctx, ctx->c);
    /* ADD A,D */
    /* 24:6590 */     gb_add8(ctx, ctx->d);
    /* LD C,A */
    /* 24:6591 */     ctx->c = ctx->a;
    /* NOP */
    /* 24:6592 */     /* NOP */
    /* SBC A,C */
    /* 24:6593 */     gb_sbc8(ctx, ctx->c);
    /* AND D */
    /* 24:6594 */     gb_and8(ctx, ctx->d);
    /* LD C,A */
    /* 24:6595 */     ctx->c = ctx->a;
    /* NOP */
    /* 24:6596 */     /* NOP */
    /* SBC A,C */
    /* 24:6597 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$004f */
    /* 24:6598 */     if (!ctx->f_z) {
        ctx->pc = 0x4f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x659b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_659b:
    /* SBC A,C */
    /* 24:659b */     gb_sbc8(ctx, ctx->c);
    /* LDH (C),A */
    /* 24:659c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD C,A */
    /* 24:659d */     ctx->c = ctx->a;
    /* NOP */
    /* 24:659e */     /* NOP */
    /* SBC A,B */
    /* 24:659f */     gb_sbc8(ctx, ctx->b);
    /* ADC A,C */
    /* 24:65a0 */     gb_adc8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 24:65a1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 24:65a2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:65a3 */     gb_sbc8(ctx, ctx->b);
    /* XOR C */
    /* 24:65a4 */     gb_xor8(ctx, ctx->c);
    /* LD B,(HL) */
    /* 24:65a5 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 24:65a6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:65a7 */     gb_sbc8(ctx, ctx->b);
    /* RET */
    /* 24:65a8 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
}

/* Function at 24:65a9 */
void func_24_65a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a9: goto loc_65a9;
        default: break;
    }

loc_65a9:
    /* LD B,(HL) */
    /* 24:65a9 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 24:65aa */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:65ab */     gb_sbc8(ctx, ctx->b);
    /* JP HL */
    /* 24:65ac */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 24:6f08 */
void func_24_6f08(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f08: goto loc_6f08;
        case 0x6f1e: goto loc_6f1e;
        case 0x6f31: goto loc_6f31;
        case 0x6f3c: goto loc_6f3c;
        case 0x6f3d: goto loc_6f3d;
        case 0x6f3e: goto loc_6f3e;
        default: break;
    }

loc_6f08:
    /* DEC H */
    /* 24:6f08 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 24:6f09 */     ctx->h = 0x27;
    /* INC H */
    /* 24:6f0b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 24:6f0c */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 24:6f0d */     ctx->h = 0x27;
    /* LD (HL),L */
    /* 24:6f0f */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f10 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f11 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f12 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f13 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f14 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* INC H */
    /* 24:6f15 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 24:6f16 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$27 */
    /* 24:6f17 */     ctx->h = 0x27;
    /* INC H */
    /* 24:6f19 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* DEC H */
    /* 24:6f1a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* SBC A,B */
    /* 24:6f1b */     gb_sbc8(ctx, ctx->b);
    /* JR NZ,19 */
    /* 24:6f1c */     if (!ctx->f_z) {
        ctx->pc = 0x6f31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f1e;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6f1e:
    /* INC (HL) */
    /* 24:6f1e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 24:6f1f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 24:6f20 */     gb_write8(ctx, ctx->hl, 0x37);
    /* INC (HL) */
    /* 24:6f22 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 24:6f23 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 24:6f24 */     gb_write8(ctx, ctx->hl, 0x37);
    /* LD (HL),L */
    /* 24:6f26 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f27 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f28 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f29 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f2a */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f2b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* INC (HL) */
    /* 24:6f2c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 24:6f2d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD (HL),$37 */
    /* 24:6f2e */     gb_write8(ctx, ctx->hl, 0x37);
    /* INC (HL) */
    /* 24:6f30 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6f31;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_6f31:
    /* DEC (HL) */
    /* 24:6f31 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* SBC A,B */
    /* 24:6f32 */     gb_sbc8(ctx, ctx->b);
    /* LD B,B */
    /* 24:6f33 */     ctx->b = ctx->b;
    /* INC DE */
    /* 24:6f34 */     ctx->de++;
    /* LD (HL),H */
    /* 24:6f35 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f36 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f37 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f38 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* AND $e7 */
    /* 24:6f39 */     gb_and8(ctx, 0xe7);
    /* RST $20 */
    /* 24:6f3b */     gb_push16(ctx, 0x6f3c);
    ctx->pc = 0x20;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f3c:
    /* RST $20 */
    /* 24:6f3c */     gb_push16(ctx, 0x6f3d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f3d:
    /* RST $20 */
    /* 24:6f3d */     gb_push16(ctx, 0x6f3e);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f3e:
    /* ADD SP,117 */
    /* 24:6f3e */     gb_add_sp(ctx, 117);
    /* LD (HL),L */
    /* 24:6f40 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD E,D */
    /* 24:6f41 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f42 */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f43 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f44 */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f45 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f46 */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f47 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f48 */     ctx->a = ctx->a;
    /* SBC A,B */
    /* 24:6f49 */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 24:6f4a */     ctx->h = ctx->b;
    /* INC DE */
    /* 24:6f4b */     ctx->de++;
    /* LD (HL),H */
    /* 24:6f4c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f4d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f4e */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f4f */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JP HL */
    /* 24:6f50 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
}

/* Function at 24:6f51 */
void func_24_6f51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f51: goto loc_6f51;
        default: break;
    }

loc_6f51:
    /* LD A,H */
    /* 24:6f51 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 24:6f52 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 24:6f53 */     ctx->a = ctx->h;
    /* LD A,H */
    /* 24:6f54 */     ctx->a = ctx->h;
    /* LD SP,HL */
    /* 24:6f55 */     ctx->sp = ctx->hl;
    /* LD (HL),L */
    /* 24:6f56 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD (HL),L */
    /* 24:6f57 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,A */
    /* 24:6f58 */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f59 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f5a */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f5b */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f5c */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f5d */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f5e */     ctx->a = ctx->a;
    /* LD E,D */
    /* 24:6f5f */     ctx->e = ctx->d;
    /* SBC A,B */
    /* 24:6f60 */     gb_sbc8(ctx, ctx->b);
    /* ADD A,B */
    /* 24:6f61 */     gb_add8(ctx, ctx->b);
    /* INC DE */
    /* 24:6f62 */     ctx->de++;
    /* LD E,D */
    /* 24:6f63 */     ctx->e = ctx->d;
    /* LD A,A */
    /* 24:6f64 */     ctx->a = ctx->a;
    /* LD (HL),H */
    /* 24:6f65 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL),H */
    /* 24:6f66 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JP HL */
    /* 24:6f67 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
}

/* Function at 24:7376 */
void func_24_7376(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7376: goto loc_7376;
        case 0x7386: goto loc_7386;
        case 0x73cc: goto loc_73cc;
        case 0x73df: goto loc_73df;
        case 0x73e1: goto loc_73e1;
        case 0x745a: goto loc_745a;
        case 0x746a: goto loc_746a;
        case 0x7473: goto loc_7473;
        default: break;
    }

loc_7376:
    /* LD E,$1f */
    /* 24:7376 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7378 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:737a */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:737c */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:737e */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7380 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7382 */     ctx->e = 0x1f;
    /* SBC A,C */
    /* 24:7384 */     gb_sbc8(ctx, ctx->c);
    /* RET NZ */
    /* 24:7385 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7386;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7386:
    /* INC DE */
    /* 24:7386 */     ctx->de++;
    /* LD D,L */
    /* 24:7387 */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 24:7388 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 24:7389 */     ctx->d = ctx->l;
    /* LD B,A */
    /* 24:738a */     ctx->b = ctx->a;
    /* LD E,$1f */
    /* 24:738b */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:738d */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:738f */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7391 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7393 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7395 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7397 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:7399 */     ctx->e = 0x1f;
    /* SBC A,C */
    /* 24:739b */     gb_sbc8(ctx, ctx->c);
    /* LDH ($FF00+$13),A */
    /* 24:739c */     gb_write8(ctx, 0xff13, ctx->a);
    /* LD D,L */
    /* 24:739e */     ctx->d = ctx->l;
    /* LD D,(HL) */
    /* 24:739f */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,L */
    /* 24:73a0 */     ctx->d = ctx->l;
    /* LD D,A */
    /* 24:73a1 */     ctx->d = ctx->a;
    /* LD E,$1f */
    /* 24:73a2 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73a4 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73a6 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73a8 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73aa */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73ac */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73ae */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73b0 */     ctx->e = 0x1f;
    /* SBC A,D */
    /* 24:73b2 */     gb_sbc8(ctx, ctx->d);
    /* NOP */
    /* 24:73b3 */     /* NOP */
    /* INC DE */
    /* 24:73b4 */     ctx->de++;
    /* LD E,$1f */
    /* 24:73b5 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73b7 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73b9 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73bb */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73bd */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73bf */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73c1 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73c3 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73c5 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73c7 */     ctx->e = 0x1f;
    /* SBC A,D */
    /* 24:73c9 */     gb_sbc8(ctx, ctx->d);
    /* JR NZ,19 */
    /* 24:73ca */     if (!ctx->f_z) {
        ctx->pc = 0x73df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73cc;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_73cc:
    /* LD E,$1f */
    /* 24:73cc */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73ce */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73d0 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73d2 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73d4 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73d6 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73d8 */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73da */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73dc */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73de */     ctx->e = 0x1f;
    /* NOP */
    /* 24:73e0 */     /* NOP */
    ctx->pc = 0x73e1;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    goto loc_73e1; /* fallthrough */
loc_73df:
    /* RRA */
    /* 24:73df */     gb_rra(ctx);
    /* NOP */
    /* 24:73e0 */     /* NOP */
    ctx->pc = 0x73e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73e1:
    /* LD HL,SP+116 */
    /* 24:73e1 */     gb_ld_hl_sp_n(ctx, 116);
    /* JR 117 */
    /* 24:73e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x745a; return;
loc_745a:
    /* LD ($ddd3),A */
    /* 24:745a */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$10 */
    /* 24:745d */     ctx->a = 0x10;
    /* LD ($ddd4),A */
    /* 24:745f */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 24:7462 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 24:7464 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,($ddd6) */
    /* 24:7467 */     ctx->a = gb_read8(ctx, 0xddd6);
    ctx->pc = 0x746a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_746a:
    /* INC A */
    /* 24:746a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:746b */     gb_write8(ctx, 0xddd6, ctx->a);
    /* AND $3f */
    /* 24:746e */     gb_and8(ctx, 0x3f);
    /* CP $06 */
    /* 24:7470 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 24:7472 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7473;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7473:
    /* XOR A */
    /* 24:7473 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:7474 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* RET */
    /* 24:7477 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 24:73e5 */
void func_24_73e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73e5: goto loc_73e5;
        case 0x73e8: goto loc_73e8;
        case 0x73f0: goto loc_73f0;
        case 0x746a: goto loc_746a;
        case 0x7473: goto loc_7473;
        default: break;
    }

loc_73e5:
    /* CP B */
    /* 24:73e5 */     gb_cp8(ctx, ctx->b);
    /* LD (HL),H */
    /* 24:73e6 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RET C */
    /* 24:73e7 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73e8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_73e8:
    /* LD (HL),H */
    /* 24:73e8 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD A,B */
    /* 24:73e9 */     ctx->a = ctx->b;
    /* LD (HL),H */
    /* 24:73ea */     gb_write8(ctx, ctx->hl, ctx->h);
    /* SBC A,B */
    /* 24:73eb */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),H */
    /* 24:73ec */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CP B */
    /* 24:73ed */     gb_cp8(ctx, ctx->b);
    /* LD (HL),H */
    /* 24:73ee */     gb_write8(ctx, ctx->hl, ctx->h);
    /* RET C */
    /* 24:73ef */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x73f0;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_73f0:
    /* LD (HL),H */
    /* 24:73f0 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD HL,SP+116 */
    /* 24:73f1 */     gb_ld_hl_sp_n(ctx, 116);
    /* JR 117 */
    /* 24:73f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x746a; return;
loc_746a:
    /* INC A */
    /* 24:746a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:746b */     gb_write8(ctx, 0xddd6, ctx->a);
    /* AND $3f */
    /* 24:746e */     gb_and8(ctx, 0x3f);
    /* CP $06 */
    /* 24:7470 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 24:7472 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7473;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7473:
    /* XOR A */
    /* 24:7473 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:7474 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* RET */
    /* 24:7477 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 24:73f5 */
void func_24_73f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73d9: goto loc_73d9;
        case 0x73dd: goto loc_73dd;
        case 0x73e1: goto loc_73e1;
        case 0x73f5: goto loc_73f5;
        case 0x73f7: goto loc_73f7;
        case 0x73fd: goto loc_73fd;
        case 0x7401: goto loc_7401;
        case 0x7405: goto loc_7405;
        case 0x740a: goto loc_740a;
        case 0x740f: goto loc_740f;
        case 0x7418: goto loc_7418;
        case 0x741b: goto loc_741b;
        case 0x7422: goto loc_7422;
        case 0x7427: goto loc_7427;
        case 0x742a: goto loc_742a;
        case 0x7431: goto loc_7431;
        case 0x7436: goto loc_7436;
        case 0x7453: goto loc_7453;
        case 0x745a: goto loc_745a;
        case 0x746a: goto loc_746a;
        case 0x746c: goto loc_746c;
        case 0x7473: goto loc_7473;
        default: break;
    }

loc_73d9:
    /* RRA */
    /* 24:73d9 */     gb_rra(ctx);
    /* LD E,$1f */
    /* 24:73da */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73dc */     ctx->e = 0x1f;
    /* LD E,$1f */
    /* 24:73de */     ctx->e = 0x1f;
    /* NOP */
    /* 24:73e0 */     /* NOP */
    ctx->pc = 0x73e1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_73e1; /* fallthrough */
loc_73dd:
    /* RRA */
    /* 24:73dd */     gb_rra(ctx);
    /* LD E,$1f */
    /* 24:73de */     ctx->e = 0x1f;
    /* NOP */
    /* 24:73e0 */     /* NOP */
    ctx->pc = 0x73e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_73e1:
    /* LD HL,SP+116 */
    /* 24:73e1 */     gb_ld_hl_sp_n(ctx, 116);
    /* JR 117 */
    /* 24:73e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x745a; return;
loc_73f5:
    /* JR C,117 */
    /* 24:73f5 */     if (ctx->f_c) {
        ctx->pc = 0x746c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x73f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73f7:
    /* LD E,B */
    /* 24:73f7 */     ctx->e = ctx->b;
    /* LD (HL),L */
    /* 24:73f8 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* STOP */
    /* 24:73f9 */     gb_stop(ctx);
    /* JR NC,-36 */
    /* 24:73fb */     if (!ctx->f_c) {
        ctx->pc = 0x73d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x73fd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73fd:
    /* STOP */
    /* 24:73fd */     gb_stop(ctx);
    /* JR NC,-36 */
    /* 24:73ff */     if (!ctx->f_c) {
        ctx->pc = 0x73dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7401;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7401:
    /* STOP */
    /* 24:7401 */     gb_stop(ctx);
    /* JR NC,-36 */
    /* 24:7403 */     if (!ctx->f_c) {
        ctx->pc = 0x73e1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7405;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7405:
    /* LD A,($dba5) */
    /* 24:7405 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 24:7408 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 24:7409 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x740a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_740a:
    /* LD A,($ddd6) */
    /* 24:740a */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND A */
    /* 24:740d */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 24:740e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x740f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_740f:
    /* LD A,($ddd7) */
    /* 24:740f */     ctx->a = gb_read8(ctx, 0xddd7);
    /* DEC A */
    /* 24:7412 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($ddd7),A */
    /* 24:7413 */     gb_write8(ctx, 0xddd7, ctx->a);
    /* JR Z,3 */
    /* 24:7416 */     if (ctx->f_z) {
        ctx->pc = 0x741b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7418;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7418:
    /* CP $01 */
    /* 24:7418 */     gb_cp8(ctx, 0x01);
    /* RET NZ */
    /* 24:741a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x741b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_741b:
    /* LD A,($ddd6) */
    /* 24:741b */     ctx->a = gb_read8(ctx, 0xddd6);
    /* BIT 7,A */
    /* 24:741e */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,5 */
    /* 24:7420 */     if (!ctx->f_z) {
        ctx->pc = 0x7427;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7422;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7422:
    /* LD HL,$73e1 */
    /* 24:7422 */     ctx->hl = 0x73e1;
    /* JR 3 */
    /* 24:7425 */     gb_tick(ctx, 12);
    ctx->pc = 0x742a; return;
loc_7427:
    /* LD HL,$73ed */
    /* 24:7427 */     ctx->hl = 0x73ed;
    ctx->pc = 0x742a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_742a:
    /* LD A,($ddd7) */
    /* 24:742a */     ctx->a = gb_read8(ctx, 0xddd7);
    /* CP $01 */
    /* 24:742d */     gb_cp8(ctx, 0x01);
    /* JR Z,5 */
    /* 24:742f */     if (ctx->f_z) {
        ctx->pc = 0x7436;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7431;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7431:
    /* LD A,$0b */
    /* 24:7431 */     ctx->a = 0x0b;
    /* LD ($ddd7),A */
    /* 24:7433 */     gb_write8(ctx, 0xddd7, ctx->a);
    ctx->pc = 0x7436;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7436:
    /* PUSH HL */
    /* 24:7436 */     gb_push16(ctx, ctx->hl);
    /* LD A,($ddd6) */
    /* 24:7437 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND $3f */
    /* 24:743a */     gb_and8(ctx, 0x3f);
    /* SLA r */
    /* 24:743c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 24:743e */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 24:743f */     ctx->b = 0x00;
    /* LD HL,$73f9 */
    /* 24:7441 */     ctx->hl = 0x73f9;
    /* ADD HL,BC */
    /* 24:7444 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 24:7445 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:7445 */     ctx->hl++;
    /* LD E,A */
    /* 24:7446 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 24:7447 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 24:7448 */     ctx->hl = gb_pop16(ctx);
    /* ADD HL,BC */
    /* 24:7449 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 24:744a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:744a */     ctx->hl++;
    /* LD H,(HL) */
    /* 24:744b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 24:744c */     ctx->l = ctx->a;
    /* LD BC,$0020 */
    /* 24:744d */     ctx->bc = 0x0020;
    /* CALL $290b */
    /* 24:7450 */     gb_push16(ctx, 0x7453);
    ctx->pc = 0x290b;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    return;
loc_7453:
    /* LD A,($ddd6) */
    /* 24:7453 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND $01 */
    /* 24:7456 */     gb_and8(ctx, 0x01);
    /* SWAP r */
    /* 24:7458 */     ctx->a = gb_swap(ctx, ctx->a);
    ctx->pc = 0x745a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_745a:
    /* LD ($ddd3),A */
    /* 24:745a */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$10 */
    /* 24:745d */     ctx->a = 0x10;
    /* LD ($ddd4),A */
    /* 24:745f */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 24:7462 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 24:7464 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD A,($ddd6) */
    /* 24:7467 */     ctx->a = gb_read8(ctx, 0xddd6);
    ctx->pc = 0x746a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_746a:
    /* INC A */
    /* 24:746a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:746b */     gb_write8(ctx, 0xddd6, ctx->a);
    /* AND $3f */
    /* 24:746e */     gb_and8(ctx, 0x3f);
    /* CP $06 */
    /* 24:7470 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 24:7472 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7473;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_7473; /* fallthrough */
loc_746c:
    /* SUB $dd */
    /* 24:746c */     gb_sub8(ctx, 0xdd);
    /* AND $3f */
    /* 24:746e */     gb_and8(ctx, 0x3f);
    /* CP $06 */
    /* 24:7470 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 24:7472 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7473;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7473:
    /* XOR A */
    /* 24:7473 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd6),A */
    /* 24:7474 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* RET */
    /* 24:7477 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 24:7478 */
void func_24_7478(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7478: goto loc_7478;
        case 0x7487: goto loc_7487;
        case 0x749b: goto loc_749b;
        case 0x749d: goto loc_749d;
        case 0x749e: goto loc_749e;
        case 0x749f: goto loc_749f;
        case 0x74b1: goto loc_74b1;
        case 0x74b8: goto loc_74b8;
        case 0x74c7: goto loc_74c7;
        default: break;
    }

loc_7478:
    /* DI */
    /* 24:7478 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:7479 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x747a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x747a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,L */
    /* 24:747a */     gb_adc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 24:747b */     gb_add16(ctx, ctx->bc);
    /* XOR C */
    /* 24:747c */     gb_xor8(ctx, ctx->c);
    /* INC C */
    /* 24:747d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 24:747e */     /* NOP */
    /* NOP */
    /* 24:747f */     /* NOP */
    /* DI */
    /* 24:7480 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:7481 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7482;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7482;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR H */
    /* 24:7482 */     gb_xor8(ctx, ctx->h);
    /* LD D,C */
    /* 24:7483 */     ctx->d = ctx->c;
    /* LD H,(HL) */
    /* 24:7484 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 24:7485 */     if (!ctx->f_z) {
        ctx->pc = 0x7487;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7487;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7487:
    /* NOP */
    /* 24:7487 */     /* NOP */
    /* DI */
    /* 24:7488 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:7489 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x748a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x748a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RLA */
    /* 24:748a */     gb_rla(ctx);
    /* INC D */
    /* 24:748b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC C */
    /* 24:748c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 24:748d */     gb_stop(ctx);
    /* NOP */
    /* 24:748f */     /* NOP */
    /* DI */
    /* 24:7490 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:7491 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7492;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7492;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SUB A */
    /* 24:7492 */     gb_sub8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 24:7493 */     gb_add16(ctx, ctx->bc);
    /* ADC A,E */
    /* 24:7494 */     gb_adc8(ctx, ctx->e);
    /* LD ($0000),SP */
    /* 24:7495 */     gb_write16(ctx, 0x0000, ctx->sp);
    /* DI */
    /* 24:7498 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:7499 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x749a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x749a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RET NZ */
    /* 24:749a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x749b;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_749b:
    /* JR NC,1 */
    /* 24:749b */     if (!ctx->f_c) {
        ctx->pc = 0x749e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x749d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_749d:
    /* JR 0 */
    /* 24:749d */     gb_tick(ctx, 12);
    ctx->pc = 0x749f; return;
loc_749e:
    /* NOP */
    /* 24:749e */     /* NOP */
    ctx->pc = 0x749f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_749f:
    /* NOP */
    /* 24:749f */     /* NOP */
    /* LD C,A */
    /* 24:74a0 */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 24:74a1 */     gb_add16(ctx, ctx->bc);
    /* ADC A,L */
    /* 24:74a2 */     gb_adc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 24:74a3 */     gb_add16(ctx, ctx->bc);
    /* XOR C */
    /* 24:74a4 */     gb_xor8(ctx, ctx->c);
    /* INC C */
    /* 24:74a5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 24:74a6 */     /* NOP */
    /* NOP */
    /* 24:74a7 */     /* NOP */
    /* DI */
    /* 24:74a8 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:74a9 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74aa;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74aa;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,$36 */
    /* 24:74aa */     ctx->h = 0x36;
    /* LD H,E */
    /* 24:74ac */     ctx->h = ctx->e;
    /* ADD HL,DE */
    /* 24:74ad */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 24:74ae */     /* NOP */
    /* NOP */
    /* 24:74af */     /* NOP */
    /* RST $38 */
    /* 24:74b0 */     gb_push16(ctx, 0x74b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b1:
    /* LD B,A */
    /* 24:74b1 */     ctx->b = ctx->a;
    /* DI */
    /* 24:74b2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 24:74b3 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x74b4;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x74b4;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,D */
    /* 24:74b4 */     ctx->h = ctx->d;
    /* DEC H */
    /* 24:74b5 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 24:74b6 */     /* NOP */
    /* NOP */
    /* 24:74b7 */     /* NOP */
    ctx->pc = 0x74b8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_74b8:
    /* INC SP */
    /* 24:74b8 */     ctx->sp++;
    /* LD E,E */
    /* 24:74b9 */     ctx->e = ctx->e;
    /* LD A,(BC) */
    /* 24:74ba */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 24:74bb */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD H,L */
    /* 24:74bc */     ctx->h = ctx->l;
    /* INC B */
    /* 24:74bd */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 24:74be */     /* NOP */
    /* NOP */
    /* 24:74bf */     /* NOP */
    /* INC SP */
    /* 24:74c0 */     ctx->sp++;
    /* LD E,E */
    /* 24:74c1 */     ctx->e = ctx->e;
    /* LD (DE),A */
    /* 24:74c2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,D */
    /* 24:74c3 */     ctx->d = ctx->d;
    /* AND L */
    /* 24:74c4 */     gb_and8(ctx, ctx->l);
    /* JR Z,0 */
    /* 24:74c5 */     if (ctx->f_z) {
        ctx->pc = 0x74c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74c7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_74c7:
    /* NOP */
    /* 24:74c7 */     /* NOP */
    /* INC SP */
    /* 24:74c8 */     ctx->sp++;
    /* LD E,E */
    /* 24:74c9 */     ctx->e = ctx->e;
    /* RLA */
    /* 24:74ca */     gb_rla(ctx);
    /* INC D */
    /* 24:74cb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 24:74cc */     ctx->bc--;
    /* STOP */
    /* 24:74cd */     gb_stop(ctx);
    /* NOP */
    /* 24:74cf */     /* NOP */
    /* INC SP */
    /* 24:74d0 */     ctx->sp++;
    /* LD E,E */
    /* 24:74d1 */     ctx->e = ctx->e;
    /* RETI */
    /* 24:74d2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
    /* warning: fallthrough to unanalyzed code at 0x74d3 in bank 36 */
    return;
}

/* Function at 24:74e8 */
void func_24_74e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74e8: goto loc_74e8;
        case 0x74f1: goto loc_74f1;
        default: break;
    }

loc_74e8:
    /* INC SP */
    /* 24:74e8 */     ctx->sp++;
    /* LD E,E */
    /* 24:74e9 */     ctx->e = ctx->e;
    /* LD L,B */
    /* 24:74ea */     ctx->l = ctx->b;
    /* LD A,(HL+) */
    /* 24:74eb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:74eb */     ctx->hl++;
    /* LD H,H */
    /* 24:74ec */     ctx->h = ctx->h;
    /* ADD HL,DE */
    /* 24:74ed */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 24:74ee */     /* NOP */
    /* NOP */
    /* 24:74ef */     /* NOP */
    /* RST $38 */
    /* 24:74f0 */     gb_push16(ctx, 0x74f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74f1:
    /* LD E,E */
    /* 24:74f1 */     ctx->e = ctx->e;
    /* INC SP */
    /* 24:74f2 */     ctx->sp++;
    /* LD E,E */
    /* 24:74f3 */     ctx->e = ctx->e;
    /* LD BC,$0019 */
    /* 24:74f4 */     ctx->bc = 0x0019;
    /* NOP */
    /* 24:74f7 */     /* NOP */
    /* LD A,B */
    /* 24:74f8 */     ctx->a = ctx->b;
    /* LD C,E */
    /* 24:74f9 */     ctx->c = ctx->e;
    /* LD H,A */
    /* 24:74fa */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 24:74fb */     ctx->a = gb_read8(ctx, ctx->de);
    /* JP $000c */
    /* 24:74fc */     gb_tick(ctx, 16);
    ctx->pc = 0x000c; return;
}

/* Function at 24:7500 */
void func_24_7500(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7500: goto loc_7500;
        case 0x7507: goto loc_7507;
        default: break;
    }

loc_7500:
    /* LD A,B */
    /* 24:7500 */     ctx->a = ctx->b;
    /* LD C,E */
    /* 24:7501 */     ctx->c = ctx->e;
    /* LD (DE),A */
    /* 24:7502 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,D */
    /* 24:7503 */     ctx->d = ctx->d;
    /* ADD A,(HL) */
    /* 24:7504 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,0 */
    /* 24:7505 */     if (ctx->f_z) {
        ctx->pc = 0x7507;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7507;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7507:
    /* NOP */
    /* 24:7507 */     /* NOP */
    /* LD A,B */
    /* 24:7508 */     ctx->a = ctx->b;
    /* LD C,E */
    /* 24:7509 */     ctx->c = ctx->e;
    /* RLA */
    /* 24:750a */     gb_rla(ctx);
    /* INC D */
    /* 24:750b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 24:750c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 24:750d */     gb_stop(ctx);
    /* NOP */
    /* 24:750f */     /* NOP */
    /* LD A,B */
    /* 24:7510 */     ctx->a = ctx->b;
    /* LD C,E */
    /* 24:7511 */     ctx->c = ctx->e;
    /* RETI */
    /* 24:7512 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
    /* fallthrough to function */
    func_24_7513(ctx);
    return;
}

/* Function at 24:7513 */
void func_24_7513(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7513: goto loc_7513;
        case 0x751d: goto loc_751d;
        default: break;
    }

loc_7513:
    /* LD DE,$0cae */
    /* 24:7513 */     ctx->de = 0x0cae;
    /* NOP */
    /* 24:7516 */     /* NOP */
    /* NOP */
    /* 24:7517 */     /* NOP */
    /* LD A,B */
    /* 24:7518 */     ctx->a = ctx->b;
    /* LD C,E */
    /* 24:7519 */     ctx->c = ctx->e;
    /* JP NZ,$0160 */
    /* 24:751a */     if (!ctx->f_z) {
        ctx->pc = 0x160;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x751d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_751d:
    /* INC H */
    /* 24:751d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:751e */     /* NOP */
    /* NOP */
    /* 24:751f */     /* NOP */
    /* SUB L */
    /* 24:7520 */     gb_sub8(ctx, ctx->l);
    /* DEC C */
    /* 24:7521 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,A */
    /* 24:7522 */     ctx->h = ctx->a;
    /* LD A,(DE) */
    /* 24:7523 */     ctx->a = gb_read8(ctx, ctx->de);
    /* JP $000c */
    /* 24:7524 */     gb_tick(ctx, 16);
    ctx->pc = 0x000c; return;
}

/* Function at 24:7539 */
void func_24_7539(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7539: goto loc_7539;
        case 0x753d: goto loc_753d;
        case 0x7541: goto loc_7541;
        case 0x7547: goto loc_7547;
        case 0x7549: goto loc_7549;
        case 0x7551: goto loc_7551;
        default: break;
    }

loc_7539:
    /* LD B,A */
    /* 24:7539 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 24:753a */     if (!ctx->f_z) {
        gb_push16(ctx, 0x753d);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x753d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_753d:
    /* DEC D */
    /* 24:753d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 24:753e */     /* NOP */
    /* NOP */
    /* 24:753f */     /* NOP */
    /* RST $38 */
    /* 24:7540 */     gb_push16(ctx, 0x7541);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7541:
    /* LD B,A */
    /* 24:7541 */     ctx->b = ctx->a;
    /* DI */
    /* 24:7542 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 24:7543 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 24:7544 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 24:7545 */     if (ctx->f_z) {
        ctx->pc = 0x7547;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7547;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7547:
    /* NOP */
    /* 24:7547 */     /* NOP */
    /* RST $38 */
    /* 24:7548 */     gb_push16(ctx, 0x7549);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7549:
    /* LD B,A */
    /* 24:7549 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 24:754a */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 24:754b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 24:754c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 24:754d */     gb_stop(ctx);
    /* NOP */
    /* 24:754f */     /* NOP */
    /* RST $38 */
    /* 24:7550 */     gb_push16(ctx, 0x7551);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7551:
    /* LD B,A */
    /* 24:7551 */     ctx->b = ctx->a;
    /* RETI */
    /* 24:7552 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_24_7553(ctx);
    return;
}

/* Function at 24:7553 */
void func_24_7553(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7553: goto loc_7553;
        case 0x7559: goto loc_7559;
        default: break;
    }

loc_7553:
    /* LD DE,$10ce */
    /* 24:7553 */     ctx->de = 0x10ce;
    /* NOP */
    /* 24:7556 */     /* NOP */
    /* NOP */
    /* 24:7557 */     /* NOP */
    /* RST $38 */
    /* 24:7558 */     gb_push16(ctx, 0x7559);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7559:
    /* LD B,A */
    /* 24:7559 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 24:755a */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 24:755d */
void func_24_755d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x755d: goto loc_755d;
        default: break;
    }

loc_755d:
    /* INC L */
    /* 24:755d */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 24:755e */     /* NOP */
    /* NOP */
    /* 24:755f */     /* NOP */
    /* RETI */
    /* 24:7560 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7561 in bank 36 */
    return;
}

/* Function at 24:756b */
void func_24_756b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x756b: goto loc_756b;
        case 0x7571: goto loc_7571;
        case 0x7578: goto loc_7578;
        default: break;
    }

loc_756b:
    /* LD (DE),A */
    /* 24:756b */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 24:756c */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 24:756d */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 24:756e */     /* NOP */
    /* NOP */
    /* 24:756f */     /* NOP */
    /* RST $38 */
    /* 24:7570 */     gb_push16(ctx, 0x7571);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7571:
    /* LD B,A */
    /* 24:7571 */     ctx->b = ctx->a;
    /* LD (HL),L */
    /* 24:7572 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD A,H */
    /* 24:7573 */     ctx->a = ctx->h;
    /* RLCA */
    /* 24:7574 */     gb_rlca(ctx);
    /* INC A */
    /* 24:7575 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 24:7576 */     /* NOP */
    /* NOP */
    /* 24:7577 */     /* NOP */
    ctx->pc = 0x7578;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7578:
    /* PUSH DE */
    /* 24:7578 */     gb_push16(ctx, ctx->de);
    /* LD A,D */
    /* 24:7579 */     ctx->a = ctx->d;
    /* SUB $f5 */
    /* 24:757a */     gb_sub8(ctx, 0xf5);
    /* SLA r */
    /* 24:757c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,$00 */
    /* 24:757e */     ctx->d = 0x00;
    /* LD E,A */
    /* 24:7580 */     ctx->e = ctx->a;
    /* LD HL,$758b */
    /* 24:7581 */     ctx->hl = 0x758b;
    /* ADD HL,DE */
    /* 24:7584 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 24:7585 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 24:7585 */     ctx->hl++;
    /* LD H,(HL) */
    /* 24:7586 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD L,A */
    /* 24:7587 */     ctx->l = ctx->a;
    /* POP DE */
    /* 24:7588 */     ctx->de = gb_pop16(ctx);
    /* LD A,E */
    /* 24:7589 */     ctx->a = ctx->e;
    /* JP HL */
    /* 24:758a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
}

/* Function at 24:758b */
void func_24_758b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x758b: goto loc_758b;
        case 0x7609: goto loc_7609;
        default: break;
    }

loc_758b:
    /* SBC A,L */
    /* 24:758b */     gb_sbc8(ctx, ctx->l);
    /* LD (HL),L */
    /* 24:758c */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD C,L */
    /* 24:758d */     ctx->c = ctx->l;
    /* HALT */
    /* 24:758e */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x758f;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x758f;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD L,L */
    /* 24:758f */     ctx->l = ctx->l;
    /* HALT */
    /* 24:7590 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7591;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7591;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR 118 */
    /* 24:7591 */     gb_tick(ctx, 12);
    ctx->pc = 0x7609; return;
loc_7609:
    /* INC BC */
    /* 24:7609 */     ctx->bc++;
    /* RET */
    /* 24:760a */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 24:7593 */
void func_24_7593(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7593: goto loc_7593;
        case 0x7598: goto loc_7598;
        case 0x75a5: goto loc_75a5;
        case 0x75a9: goto loc_75a9;
        case 0x75b4: goto loc_75b4;
        case 0x75b7: goto loc_75b7;
        case 0x75ba: goto loc_75ba;
        case 0x75c3: goto loc_75c3;
        case 0x75c5: goto loc_75c5;
        case 0x75cb: goto loc_75cb;
        case 0x75cd: goto loc_75cd;
        case 0x75d4: goto loc_75d4;
        case 0x75d6: goto loc_75d6;
        case 0x75de: goto loc_75de;
        case 0x75e0: goto loc_75e0;
        case 0x75ea: goto loc_75ea;
        case 0x75f0: goto loc_75f0;
        case 0x75f4: goto loc_75f4;
        case 0x75f6: goto loc_75f6;
        case 0x75fc: goto loc_75fc;
        case 0x7602: goto loc_7602;
        case 0x7606: goto loc_7606;
        case 0x7608: goto loc_7608;
        case 0x7609: goto loc_7609;
        default: break;
    }

loc_7593:
    /* ADD A,A */
    /* 24:7593 */     gb_add8(ctx, ctx->a);
    /* HALT */
    /* 24:7594 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7595;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7595;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* AND C */
    /* 24:7595 */     gb_and8(ctx, ctx->c);
    /* HALT */
    /* 24:7596 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7597;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7597;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RET NZ */
    /* 24:7597 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7598;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7598:
    /* HALT */
    /* 24:7598 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7599;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7599;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD ($0476),A */
    /* 24:7599 */     gb_write8(ctx, 0x0476, ctx->a);
    /* LD (HL),A */
    /* 24:759c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC BC */
    /* 24:759d */     ctx->bc--;
    /* ADD A,$11 */
    /* 24:759e */     gb_add8(ctx, 0x11);
    /* LD E,A */
    /* 24:75a0 */     ctx->e = ctx->a;
    /* AND $0f */
    /* 24:75a1 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 24:75a3 */     if (!ctx->f_z) {
        ctx->pc = 0x75a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75a5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_75a5:
    /* LD A,E */
    /* 24:75a5 */     ctx->a = ctx->e;
    /* SUB $10 */
    /* 24:75a6 */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 24:75a8 */     ctx->e = ctx->a;
    ctx->pc = 0x75a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75a9:
    /* LD D,$00 */
    /* 24:75a9 */     ctx->d = 0x00;
    /* LD HL,$d700 */
    /* 24:75ab */     ctx->hl = 0xd700;
    /* ADD HL,DE */
    /* 24:75ae */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 24:75af */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND A */
    /* 24:75b1 */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 24:75b2 */     if (ctx->f_z) {
        ctx->pc = 0x75cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75b4;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_75b4:
    /* AND $0f */
    /* 24:75b4 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 24:75b6 */     ctx->e = ctx->a;
    ctx->pc = 0x75b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75b7:
    /* CALL $75cd */
    /* 24:75b7 */     gb_push16(ctx, 0x75ba);
    ctx->pc = 0x75cd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75ba:
    /* DEC BC */
    /* 24:75ba */     ctx->bc--;
    /* LDH A,($FF00+$d7) */
    /* 24:75bb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* AND $40 */
    /* 24:75bd */     gb_and8(ctx, 0x40);
    /* LD D,$f1 */
    /* 24:75bf */     ctx->d = 0xf1;
    /* JR Z,2 */
    /* 24:75c1 */     if (ctx->f_z) {
        ctx->pc = 0x75c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75c3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_75c3:
    /* LD D,$0f */
    /* 24:75c3 */     ctx->d = 0x0f;
    ctx->pc = 0x75c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75c5:
    /* LD A,L */
    /* 24:75c5 */     ctx->a = ctx->l;
    /* ADD A,D */
    /* 24:75c6 */     gb_add8(ctx, ctx->d);
    /* LD L,A */
    /* 24:75c7 */     ctx->l = ctx->a;
    /* DEC E */
    /* 24:75c8 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-20 */
    /* 24:75c9 */     if (!ctx->f_z) {
        ctx->pc = 0x75b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75cb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75cb:
    /* INC BC */
    /* 24:75cb */     ctx->bc++;
    /* RET */
    /* 24:75cc */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_75cd:
    /* LD A,(HL) */
    /* 24:75cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 24:75ce */     gb_cp8(ctx, 0x10);
    /* LD A,$25 */
    /* 24:75d0 */     ctx->a = 0x25;
    /* JR C,2 */
    /* 24:75d2 */     if (ctx->f_c) {
        ctx->pc = 0x75d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x75d4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_75d4:
    /* ADD A,$04 */
    /* 24:75d4 */     gb_add8(ctx, 0x04);
    ctx->pc = 0x75d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75d6:
    /* LD (HL+),A */
    /* 24:75d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:75d6 */     ctx->hl++;
    /* LD A,(HL) */
    /* 24:75d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 24:75d8 */     gb_cp8(ctx, 0x10);
    /* LD A,$26 */
    /* 24:75da */     ctx->a = 0x26;
    /* JR C,2 */
    /* 24:75dc */     if (ctx->f_c) {
        ctx->pc = 0x75e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x75de;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75de:
    /* ADD A,$04 */
    /* 24:75de */     gb_add8(ctx, 0x04);
    ctx->pc = 0x75e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75e0:
    /* LD (HL-),A */
    /* 24:75e0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:75e0 */     ctx->hl--;
    /* LD A,L */
    /* 24:75e1 */     ctx->a = ctx->l;
    /* ADD A,$10 */
    /* 24:75e2 */     gb_add8(ctx, 0x10);
    /* LD L,A */
    /* 24:75e4 */     ctx->l = ctx->a;
    /* LD A,(HL) */
    /* 24:75e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $8a */
    /* 24:75e6 */     gb_cp8(ctx, 0x8a);
    /* JR NC,10 */
    /* 24:75e8 */     if (!ctx->f_c) {
        ctx->pc = 0x75f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75ea;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_75ea:
    /* CP $10 */
    /* 24:75ea */     gb_cp8(ctx, 0x10);
    /* LD A,$27 */
    /* 24:75ec */     ctx->a = 0x27;
    /* JR C,6 */
    /* 24:75ee */     if (ctx->f_c) {
        ctx->pc = 0x75f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x75f0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_75f0:
    /* LD A,$2a */
    /* 24:75f0 */     ctx->a = 0x2a;
    /* JR 2 */
    /* 24:75f2 */     gb_tick(ctx, 12);
    ctx->pc = 0x75f6; return;
loc_75f4:
    /* LD A,$82 */
    /* 24:75f4 */     ctx->a = 0x82;
    ctx->pc = 0x75f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75f6:
    /* LD (HL+),A */
    /* 24:75f6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:75f6 */     ctx->hl++;
    /* LD A,(HL) */
    /* 24:75f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $8a */
    /* 24:75f8 */     gb_cp8(ctx, 0x8a);
    /* JR NC,10 */
    /* 24:75fa */     if (!ctx->f_c) {
        ctx->pc = 0x7606;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x75fc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_75fc:
    /* CP $10 */
    /* 24:75fc */     gb_cp8(ctx, 0x10);
    /* LD A,$28 */
    /* 24:75fe */     ctx->a = 0x28;
    /* JR C,6 */
    /* 24:7600 */     if (ctx->f_c) {
        ctx->pc = 0x7608;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7602;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7602:
    /* LD A,$29 */
    /* 24:7602 */     ctx->a = 0x29;
    /* JR 2 */
    /* 24:7604 */     gb_tick(ctx, 12);
    ctx->pc = 0x7608; return;
loc_7606:
    /* LD A,$83 */
    /* 24:7606 */     ctx->a = 0x83;
    ctx->pc = 0x7608;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7608:
    /* LD (HL),A */
    /* 24:7608 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7609;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7609:
    /* INC BC */
    /* 24:7609 */     ctx->bc++;
    /* RET */
    /* 24:760a */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 24:7617 */
void func_24_7617(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7617: goto loc_7617;
        case 0x761c: goto loc_761c;
        default: break;
    }

loc_7617:
    /* LD L,B */
    /* 24:7617 */     ctx->l = ctx->b;
    /* PUSH BC */
    /* 24:7618 */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:7619 */     gb_push16(ctx, 0x761c);
    ctx->pc = 0x7625;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_761c:
    /* LD BC,$760b */
    /* 24:761c */     ctx->bc = 0x760b;
    /* LD DE,$7612 */
    /* 24:761f */     ctx->de = 0x7612;
    /* JP $3582 */
    /* 24:7622 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:762f */
void func_24_762f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x762f: goto loc_762f;
        case 0x763a: goto loc_763a;
        case 0x763e: goto loc_763e;
        case 0x7651: goto loc_7651;
        case 0x765b: goto loc_765b;
        case 0x7671: goto loc_7671;
        default: break;
    }

loc_762f:
    /* LD BC,$0302 */
    /* 24:762f */     ctx->bc = 0x0302;
    /* INC B */
    /* 24:7632 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 24:7633 */     gb_stop(ctx);
    /* LD (DE),A */
    /* 24:7635 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 24:7636 */     ctx->de++;
    /* INC D */
    /* 24:7637 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NZ,33 */
    /* 24:7638 */     if (!ctx->f_z) {
        ctx->pc = 0x765b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x763a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_763a:
    /* LD (HL+),A */
    /* 24:763a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:763a */     ctx->hl++;
    /* INC HL */
    /* 24:763b */     ctx->hl++;
    /* INC H */
    /* 24:763c */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 24:763d */     gb_push16(ctx, 0x763e);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763e:
    /* LD D,L */
    /* 24:763e */     ctx->d = ctx->l;
    /* LD E,D */
    /* 24:763f */     ctx->e = ctx->d;
    /* LD E,D */
    /* 24:7640 */     ctx->e = ctx->d;
    /* LD E,D */
    /* 24:7641 */     ctx->e = ctx->d;
    /* LD D,(HL) */
    /* 24:7642 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 24:7643 */     ctx->d = ctx->a;
    /* LD E,C */
    /* 24:7644 */     ctx->e = ctx->c;
    /* LD E,C */
    /* 24:7645 */     ctx->e = ctx->c;
    /* LD E,C */
    /* 24:7646 */     ctx->e = ctx->c;
    /* LD E,B */
    /* 24:7647 */     ctx->e = ctx->b;
    /* LD E,E */
    /* 24:7648 */     ctx->e = ctx->e;
    /* LDH (C),A */
    /* 24:7649 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 24:764a */     ctx->e = ctx->e;
    /* LDH (C),A */
    /* 24:764b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 24:764c */     ctx->e = ctx->e;
    /* PUSH BC */
    /* 24:764d */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:764e */     gb_push16(ctx, 0x7651);
    ctx->pc = 0x7625;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7651:
    /* LD BC,$762e */
    /* 24:7651 */     ctx->bc = 0x762e;
    /* LD DE,$763e */
    /* 24:7654 */     ctx->de = 0x763e;
    /* JP $3582 */
    /* 24:7657 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
loc_765b:
    /* LD BC,$1002 */
    /* 24:765b */     ctx->bc = 0x1002;
    /* LD DE,$2012 */
    /* 24:765e */     ctx->de = 0x2012;
    /* LD HL,$ff22 */
    /* 24:7661 */     ctx->hl = 0xff22;
    /* LD D,L */
    /* 24:7664 */     ctx->d = ctx->l;
    /* LD E,D */
    /* 24:7665 */     ctx->e = ctx->d;
    /* LD D,(HL) */
    /* 24:7666 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 24:7667 */     ctx->d = ctx->a;
    /* LD E,C */
    /* 24:7668 */     ctx->e = ctx->c;
    /* LD E,B */
    /* 24:7669 */     ctx->e = ctx->b;
    /* LD E,E */
    /* 24:766a */     ctx->e = ctx->e;
    /* LDH (C),A */
    /* 24:766b */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 24:766c */     ctx->e = ctx->e;
    /* PUSH BC */
    /* 24:766d */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:766e */     gb_push16(ctx, 0x7671);
    ctx->pc = 0x7625;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_7671:
    /* LD BC,$765a */
    /* 24:7671 */     ctx->bc = 0x765a;
    /* LD DE,$7664 */
    /* 24:7674 */     ctx->de = 0x7664;
    /* JP $3582 */
    /* 24:7677 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:7686 */
void func_24_7686(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7686: goto loc_7686;
        case 0x768b: goto loc_768b;
        default: break;
    }

loc_7686:
    /* XOR B */
    /* 24:7686 */     gb_xor8(ctx, ctx->b);
    /* PUSH BC */
    /* 24:7687 */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:7688 */     gb_push16(ctx, 0x768b);
    ctx->pc = 0x7625;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_768b:
    /* LD BC,$767a */
    /* 24:768b */     ctx->bc = 0x767a;
    /* LD DE,$7681 */
    /* 24:768e */     ctx->de = 0x7681;
    /* JP $3582 */
    /* 24:7691 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:7697 */
void func_24_7697(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7697: goto loc_7697;
        case 0x76a5: goto loc_76a5;
        case 0x76b1: goto loc_76b1;
        case 0x76b4: goto loc_76b4;
        default: break;
    }

loc_7697:
    /* LD DE,$bbff */
    /* 24:7697 */     ctx->de = 0xbbff;
    /* CP H */
    /* 24:769a */     gb_cp8(ctx, ctx->h);
    /* CP L */
    /* 24:769b */     gb_cp8(ctx, ctx->l);
    /* CP (HL) */
    /* 24:769c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD HL,BC */
    /* 24:769d */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 24:769e */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 24:769f */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 24:76a0 */     gb_add16(ctx, ctx->bc);
    /* PUSH BC */
    /* 24:76a1 */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:76a2 */     gb_push16(ctx, 0x76a5);
    ctx->pc = 0x7625;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_76a5:
    /* LD BC,$7694 */
    /* 24:76a5 */     ctx->bc = 0x7694;
    /* LD DE,$7699 */
    /* 24:76a8 */     ctx->de = 0x7699;
    /* LDH A,($FF00+$f8) */
    /* 24:76ab */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $04 */
    /* 24:76ad */     gb_and8(ctx, 0x04);
    /* JR Z,3 */
    /* 24:76af */     if (ctx->f_z) {
        ctx->pc = 0x76b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76b1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_76b1:
    /* LD DE,$769d */
    /* 24:76b1 */     ctx->de = 0x769d;
    ctx->pc = 0x76b4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76b4:
    /* JP $3582 */
    /* 24:76b4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:76ba */
void func_24_76ba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76ba: goto loc_76ba;
        case 0x76c1: goto loc_76c1;
        case 0x76c4: goto loc_76c4;
        default: break;
    }

loc_76ba:
    /* LD DE,$b6ff */
    /* 24:76ba */     ctx->de = 0xb6ff;
    /* OR A */
    /* 24:76bd */     gb_or8(ctx, ctx->a);
    /* CALL $c5ce */
    /* 24:76be */     gb_push16(ctx, 0x76c1);
    ctx->pc = 0xc5ce;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_76c1:
    /* CALL $7625 */
    /* 24:76c1 */     gb_push16(ctx, 0x76c4);
    ctx->pc = 0x7625;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76c4:
    /* LD BC,$76b7 */
    /* 24:76c4 */     ctx->bc = 0x76b7;
    /* LD DE,$76bc */
    /* 24:76c7 */     ctx->de = 0x76bc;
    /* JP $3582 */
    /* 24:76ca */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:76ce */
void func_24_76ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x76ce: goto loc_76ce;
        case 0x76d6: goto loc_76d6;
        case 0x76da: goto loc_76da;
        case 0x76dc: goto loc_76dc;
        case 0x76ee: goto loc_76ee;
        case 0x76f7: goto loc_76f7;
        case 0x76f8: goto loc_76f8;
        case 0x7708: goto loc_7708;
        case 0x770b: goto loc_770b;
        default: break;
    }

loc_76ce:
    /* LD BC,$1002 */
    /* 24:76ce */     ctx->bc = 0x1002;
    /* LD DE,$1f12 */
    /* 24:76d1 */     ctx->de = 0x1f12;
    /* JR NZ,33 */
    /* 24:76d4 */     if (!ctx->f_z) {
        ctx->pc = 0x76f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76d6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76d6:
    /* LD (HL+),A */
    /* 24:76d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:76d6 */     ctx->hl++;
    /* INC HL */
    /* 24:76d7 */     ctx->hl++;
    /* JR NC,49 */
    /* 24:76d8 */     if (!ctx->f_c) {
        ctx->pc = 0x770b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76da;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76da:
    /* LD (HL-),A */
    /* 24:76da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:76da */     ctx->hl--;
    /* RST $38 */
    /* 24:76db */     gb_push16(ctx, 0x76dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76dc:
    /* DEC HL */
    /* 24:76dc */     ctx->hl--;
    /* INC L */
    /* 24:76dd */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 24:76de */     ctx->l = gb_dec8(ctx, ctx->l);
    /* SCF */
    /* 24:76df */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* ADD SP,56 */
    /* 24:76e0 */     gb_add_sp(ctx, 56);
    /* LD A,(BC) */
    /* 24:76e2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC SP */
    /* 24:76e3 */     ctx->sp++;
    /* CPL */
    /* 24:76e4 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC (HL) */
    /* 24:76e5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(BC) */
    /* 24:76e6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 24:76e7 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 24:76e8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 24:76e9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* PUSH BC */
    /* 24:76ea */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:76eb */     gb_push16(ctx, 0x76ee);
    ctx->pc = 0x7625;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
    return;
loc_76ee:
    /* LD BC,$76cd */
    /* 24:76ee */     ctx->bc = 0x76cd;
    /* LD DE,$76dc */
    /* 24:76f1 */     ctx->de = 0x76dc;
    /* JP $3582 */
    /* 24:76f4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
loc_76f7:
    /* NOP */
    /* 24:76f7 */     /* NOP */
    ctx->pc = 0x76f8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_76f8:
    /* LD BC,$1002 */
    /* 24:76f8 */     ctx->bc = 0x1002;
    /* LD DE,$ff12 */
    /* 24:76fb */     ctx->de = 0xff12;
    /* LD D,D */
    /* 24:76fe */     ctx->d = ctx->d;
    /* LD D,D */
    /* 24:76ff */     ctx->d = ctx->d;
    /* LD D,D */
    /* 24:7700 */     ctx->d = ctx->d;
    /* LD E,E */
    /* 24:7701 */     ctx->e = ctx->e;
    /* LDH (C),A */
    /* 24:7702 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 24:7703 */     ctx->e = ctx->e;
    /* PUSH BC */
    /* 24:7704 */     gb_push16(ctx, ctx->bc);
    /* CALL $7625 */
    /* 24:7705 */     gb_push16(ctx, 0x7708);
    ctx->pc = 0x7625;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_7708:
    /* LD BC,$76f7 */
    /* 24:7708 */     ctx->bc = 0x76f7;
    ctx->pc = 0x770b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_770b:
    /* LD DE,$76fe */
    /* 24:770b */     ctx->de = 0x76fe;
    /* JP $3582 */
    /* 24:770e */     gb_tick(ctx, 16);
    ctx->pc = 0x3582; return;
}

/* Function at 24:7711 */
void func_24_7711(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7711: goto loc_7711;
        case 0x7780: goto loc_7780;
        case 0x7788: goto loc_7788;
        case 0x7790: goto loc_7790;
        case 0x7796: goto loc_7796;
        case 0x7798: goto loc_7798;
        case 0x77a0: goto loc_77a0;
        case 0x77a6: goto loc_77a6;
        case 0x77a8: goto loc_77a8;
        case 0x77aa: goto loc_77aa;
        case 0x77ae: goto loc_77ae;
        case 0x77b0: goto loc_77b0;
        case 0x77b6: goto loc_77b6;
        case 0x77b8: goto loc_77b8;
        case 0x77ba: goto loc_77ba;
        case 0x77bc: goto loc_77bc;
        case 0x77be: goto loc_77be;
        case 0x77c0: goto loc_77c0;
        case 0x77c2: goto loc_77c2;
        case 0x77c4: goto loc_77c4;
        case 0x77c6: goto loc_77c6;
        case 0x77c8: goto loc_77c8;
        case 0x77ce: goto loc_77ce;
        case 0x77d0: goto loc_77d0;
        case 0x77d6: goto loc_77d6;
        case 0x77d8: goto loc_77d8;
        case 0x77de: goto loc_77de;
        case 0x77e0: goto loc_77e0;
        case 0x77e8: goto loc_77e8;
        case 0x77ee: goto loc_77ee;
        case 0x77f0: goto loc_77f0;
        case 0x77f4: goto loc_77f4;
        case 0x77f8: goto loc_77f8;
        case 0x7800: goto loc_7800;
        case 0x7807: goto loc_7807;
        case 0x780d: goto loc_780d;
        case 0x7823: goto loc_7823;
        case 0x7831: goto loc_7831;
        default: break;
    }

loc_7711:
    /* RLCA */
    /* 24:7711 */     gb_rlca(ctx);
    /* LD B,C */
    /* 24:7712 */     ctx->b = ctx->c;
    /* ADD HL,HL */
    /* 24:7713 */     gb_add16(ctx, ctx->hl);
    /* LD SP,$3129 */
    /* 24:7714 */     ctx->sp = 0x3129;
    /* LD SP,$8b42 */
    /* 24:7717 */     ctx->sp = 0x8b42;
    /* LD B,L */
    /* 24:771a */     ctx->b = ctx->l;
    /* ADD HL,HL */
    /* 24:771b */     gb_add16(ctx, ctx->hl);
    /* LD SP,$3129 */
    /* 24:771c */     ctx->sp = 0x3129;
    /* LD (HL),E */
    /* 24:771f */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD B,(HL) */
    /* 24:7720 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RRCA */
    /* 24:7721 */     gb_rrca(ctx);
    /* LD C,D */
    /* 24:7722 */     ctx->c = ctx->d;
    /* LD ($082d),SP */
    /* 24:7723 */     gb_write16(ctx, 0x082d, ctx->sp);
    /* DEC L */
    /* 24:7726 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* OR L */
    /* 24:7727 */     gb_or8(ctx, ctx->l);
    /* LD C,D */
    /* 24:7728 */     ctx->c = ctx->d;
    /* LD (HL),E */
    /* 24:7729 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,(HL) */
    /* 24:772a */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD ($082d),SP */
    /* 24:772b */     gb_write16(ctx, 0x082d, ctx->sp);
    /* DEC L */
    /* 24:772e */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JR 79 */
    /* 24:772f */     gb_tick(ctx, 12);
    ctx->pc = 0x7780; return;
loc_7780:
    /* LD (HL),A */
    /* 24:7780 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD L,B */
    /* 24:7781 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 24:7782 */     ctx->a = ctx->l;
    /* LD D,D */
    /* 24:7783 */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 24:7784 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,D */
    /* 24:7785 */     ctx->d = ctx->d;
    /* LD E,(HL) */
    /* 24:7786 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 24:7787 */     gb_push16(ctx, 0x7788);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7788:
    /* LD A,A */
    /* 24:7788 */     ctx->a = ctx->a;
    /* RLCA */
    /* 24:7789 */     gb_rlca(ctx);
    /* LD B,C */
    /* 24:778a */     ctx->b = ctx->c;
    /* LD A,C */
    /* 24:778b */     ctx->a = ctx->c;
    /* LD D,$ff */
    /* 24:778c */     ctx->d = 0xff;
    /* SCF */
    /* 24:778e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $38 */
    /* 24:778f */     gb_push16(ctx, 0x7790);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7790:
    /* LD (HL),E */
    /* 24:7790 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,E */
    /* 24:7791 */     gb_adc8(ctx, ctx->e);
    /* LD B,L */
    /* 24:7792 */     ctx->b = ctx->l;
    /* CP D */
    /* 24:7793 */     gb_cp8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 24:7794 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:7794 */     ctx->hl++;
    /* RST $38 */
    /* 24:7795 */     gb_push16(ctx, 0x7796);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7796:
    /* DEC SP */
    /* 24:7796 */     ctx->sp--;
    /* RST $38 */
    /* 24:7797 */     gb_push16(ctx, 0x7798);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7798:
    /* LD L,A */
    /* 24:7798 */     ctx->l = ctx->a;
    /* RRCA */
    /* 24:7799 */     gb_rrca(ctx);
    /* LD C,D */
    /* 24:779a */     ctx->c = ctx->d;
    /* EI */
    /* 24:779b */     ctx->ime_pending = 1;
    /* LD L,$ff */
    /* 24:779c */     ctx->l = 0xff;
    /* LD B,E */
    /* 24:779e */     ctx->b = ctx->e;
    /* RST $38 */
    /* 24:779f */     gb_push16(ctx, 0x77a0);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a0:
    /* LD L,E */
    /* 24:77a0 */     ctx->l = ctx->e;
    /* LD (HL),E */
    /* 24:77a1 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD C,(HL) */
    /* 24:77a2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 24:77a3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SCF */
    /* 24:77a4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $38 */
    /* 24:77a5 */     gb_push16(ctx, 0x77a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a6:
    /* LD B,A */
    /* 24:77a6 */     ctx->b = ctx->a;
    /* RST $38 */
    /* 24:77a7 */     gb_push16(ctx, 0x77a8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77a8:
    /* LD H,A */
    /* 24:77a8 */     ctx->h = ctx->a;
    /* RST $30 */
    /* 24:77a9 */     gb_push16(ctx, 0x77aa);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77aa:
    /* LD D,D */
    /* 24:77aa */     ctx->d = ctx->d;
    /* LD A,L */
    /* 24:77ab */     ctx->a = ctx->l;
    /* LD B,E */
    /* 24:77ac */     ctx->b = ctx->e;
    /* RST $38 */
    /* 24:77ad */     gb_push16(ctx, 0x77ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ae:
    /* LD C,A */
    /* 24:77ae */     ctx->c = ctx->a;
    /* RST $38 */
    /* 24:77af */     gb_push16(ctx, 0x77b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b0:
    /* LD H,E */
    /* 24:77b0 */     ctx->h = ctx->e;
    /* LD A,E */
    /* 24:77b1 */     ctx->a = ctx->e;
    /* LD D,A */
    /* 24:77b2 */     ctx->d = ctx->a;
    /* CP (HL) */
    /* 24:77b3 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,A */
    /* 24:77b4 */     ctx->c = ctx->a;
    /* RST $38 */
    /* 24:77b5 */     gb_push16(ctx, 0x77b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b6:
    /* LD D,E */
    /* 24:77b6 */     ctx->d = ctx->e;
    /* RST $38 */
    /* 24:77b7 */     gb_push16(ctx, 0x77b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77b8:
    /* LD E,A */
    /* 24:77b8 */     ctx->e = ctx->a;
    /* RST $38 */
    /* 24:77b9 */     gb_push16(ctx, 0x77ba);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ba:
    /* LD E,E */
    /* 24:77ba */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77bb */     gb_push16(ctx, 0x77bc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77bc:
    /* LD E,E */
    /* 24:77bc */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77bd */     gb_push16(ctx, 0x77be);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77be:
    /* LD E,E */
    /* 24:77be */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77bf */     gb_push16(ctx, 0x77c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c0:
    /* LD E,E */
    /* 24:77c0 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77c1 */     gb_push16(ctx, 0x77c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c2:
    /* LD E,E */
    /* 24:77c2 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77c3 */     gb_push16(ctx, 0x77c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c4:
    /* LD E,E */
    /* 24:77c4 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77c5 */     gb_push16(ctx, 0x77c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c6:
    /* LD E,E */
    /* 24:77c6 */     ctx->e = ctx->e;
    /* RST $38 */
    /* 24:77c7 */     gb_push16(ctx, 0x77c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c8:
    /* LD E,E */
    /* 24:77c8 */     ctx->e = ctx->e;
    /* CP H */
    /* 24:77c9 */     gb_cp8(ctx, ctx->h);
    /* LD E,A */
    /* 24:77ca */     ctx->e = ctx->a;
    /* CP (HL) */
    /* 24:77cb */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,A */
    /* 24:77cc */     ctx->c = ctx->a;
    /* RST $38 */
    /* 24:77cd */     gb_push16(ctx, 0x77ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ce:
    /* LD D,E */
    /* 24:77ce */     ctx->d = ctx->e;
    /* RST $38 */
    /* 24:77cf */     gb_push16(ctx, 0x77d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d0:
    /* LD E,A */
    /* 24:77d0 */     ctx->e = ctx->a;
    /* LD E,C */
    /* 24:77d1 */     ctx->e = ctx->c;
    /* LD H,E */
    /* 24:77d2 */     ctx->h = ctx->e;
    /* LD A,L */
    /* 24:77d3 */     ctx->a = ctx->l;
    /* LD B,E */
    /* 24:77d4 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 24:77d5 */     gb_push16(ctx, 0x77d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d6:
    /* LD C,A */
    /* 24:77d6 */     ctx->c = ctx->a;
    /* RST $38 */
    /* 24:77d7 */     gb_push16(ctx, 0x77d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77d8:
    /* LD H,E */
    /* 24:77d8 */     ctx->h = ctx->e;
    /* OR $66 */
    /* 24:77d9 */     gb_or8(ctx, 0x66);
    /* INC A */
    /* 24:77db */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SCF */
    /* 24:77dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $38 */
    /* 24:77dd */     gb_push16(ctx, 0x77de);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77de:
    /* LD B,A */
    /* 24:77de */     ctx->b = ctx->a;
    /* RST $38 */
    /* 24:77df */     gb_push16(ctx, 0x77e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77e0:
    /* LD H,A */
    /* 24:77e0 */     ctx->h = ctx->a;
    /* SUB D */
    /* 24:77e1 */     gb_sub8(ctx, ctx->d);
    /* LD L,(HL) */
    /* 24:77e2 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* EI */
    /* 24:77e3 */     ctx->ime_pending = 1;
    /* LD L,$ff */
    /* 24:77e4 */     ctx->l = 0xff;
    /* LD B,E */
    /* 24:77e6 */     ctx->b = ctx->e;
    /* RST $38 */
    /* 24:77e7 */     gb_push16(ctx, 0x77e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77e8:
    /* LD L,E */
    /* 24:77e8 */     ctx->l = ctx->e;
    /* CPL */
    /* 24:77e9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),D */
    /* 24:77ea */     gb_write8(ctx, ctx->hl, ctx->d);
    /* CP D */
    /* 24:77eb */     gb_cp8(ctx, ctx->d);
    /* LD (HL+),A */
    /* 24:77ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24:77ec */     ctx->hl++;
    /* RST $38 */
    /* 24:77ed */     gb_push16(ctx, 0x77ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77ee:
    /* DEC SP */
    /* 24:77ee */     ctx->sp--;
    /* RST $38 */
    /* 24:77ef */     gb_push16(ctx, 0x77f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77f0:
    /* LD L,A */
    /* 24:77f0 */     ctx->l = ctx->a;
    /* CALL Z,$7975 */
    /* 24:77f1 */     if (ctx->f_z) {
        gb_push16(ctx, 0x77f4);
        ctx->pc = 0x7975;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77f4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77f4:
    /* LD D,$ff */
    /* 24:77f4 */     ctx->d = 0xff;
    /* SCF */
    /* 24:77f6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RST $38 */
    /* 24:77f7 */     gb_push16(ctx, 0x77f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77f8:
    /* LD (HL),E */
    /* 24:77f8 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD L,B */
    /* 24:77f9 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 24:77fa */     ctx->a = ctx->l;
    /* ADD HL,SP */
    /* 24:77fb */     gb_add16(ctx, ctx->sp);
    /* LD C,$ff */
    /* 24:77fc */     ctx->c = 0xff;
    /* INC SP */
    /* 24:77fe */     ctx->sp++;
    /* RST $38 */
    /* 24:77ff */     gb_push16(ctx, 0x7800);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7800:
    /* LD (HL),A */
    /* 24:7800 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d00c) */
    /* 24:7801 */     ctx->a = gb_read8(ctx, 0xd00c);
    /* CP $22 */
    /* 24:7804 */     gb_cp8(ctx, 0x22);
    /* RET NC */
    /* 24:7806 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7807;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7807:
    /* SBC A,$04 */
    /* 24:7807 */     gb_sbc8(ctx, 0x04);
    /* LD B,A */
    /* 24:7809 */     ctx->b = ctx->a;
    /* AND $01 */
    /* 24:780a */     gb_and8(ctx, 0x01);
    /* RET NZ */
    /* 24:780c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x780d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_780d:
    /* LD A,B */
    /* 24:780d */     ctx->a = ctx->b;
    /* SLA r */
    /* 24:780e */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 24:7810 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 24:7812 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 24:7813 */     ctx->b = 0x00;
    /* PUSH BC */
    /* 24:7815 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$7711 */
    /* 24:7816 */     ctx->hl = 0x7711;
    /* ADD HL,BC */
    /* 24:7819 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0008 */
    /* 24:781a */     ctx->bc = 0x0008;
    /* LD DE,$dc10 */
    /* 24:781d */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 24:7820 */     gb_push16(ctx, 0x7823);
    ctx->pc = 0x290b;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_7823:
    /* POP BC */
    /* 24:7823 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$7789 */
    /* 24:7824 */     ctx->hl = 0x7789;
    /* ADD HL,BC */
    /* 24:7827 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0008 */
    /* 24:7828 */     ctx->bc = 0x0008;
    /* LD DE,$dc48 */
    /* 24:782b */     ctx->de = 0xdc48;
    /* CALL $290b */
    /* 24:782e */     gb_push16(ctx, 0x7831);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7831:
    /* XOR A */
    /* 24:7831 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 24:7832 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 24:7835 */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 24:7837 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 24:783a */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 24:783c */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 24:783f */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 24:7840 */
void func_24_7840(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7840: goto loc_7840;
        default: break;
    }

loc_7840:
    /* OR E */
    /* 24:7840 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7841 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:7842 */     /* NOP */
    /* NOP */
    /* 24:7843 */     /* NOP */
    /* JP $0b10 */
    /* 24:7844 */     gb_tick(ctx, 16);
    ctx->pc = 0x0b10; return;
}

/* Function at 24:784c */
void func_24_784c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        case 0x784c: goto loc_784c;
        case 0x7854: goto loc_7854;
        default: break;
    }

loc_6010:
    /* NOP */
    /* 24:6010 */     /* NOP */
    ctx->pc = 0x6011;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
loc_784c:
    /* RRC r */
    /* 24:784c */     ctx->b = gb_rrc(ctx, ctx->b);
    /* LD H,A */
    /* 24:784e */     ctx->h = ctx->a;
    /* LD ($7eb3),SP */
    /* 24:784f */     gb_write16(ctx, 0x7eb3, ctx->sp);
    /* NOP */
    /* 24:7852 */     /* NOP */
    /* NOP */
    /* 24:7853 */     /* NOP */
    ctx->pc = 0x7854;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7854:
    /* LD H,A */
    /* 24:7854 */     ctx->h = ctx->a;
    /* LD ($0424),SP */
    /* 24:7855 */     gb_write16(ctx, 0x0424, ctx->sp);
    /* OR E */
    /* 24:7858 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7859 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:785a */     /* NOP */
    /* NOP */
    /* 24:785b */     /* NOP */
    /* JP $6010 */
    /* 24:785c */     gb_tick(ctx, 16);
    ctx->pc = 0x6010; return;
}

/* Function at 24:788c */
void func_24_788c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        case 0x7854: goto loc_7854;
        case 0x788c: goto loc_788c;
        default: break;
    }

loc_6010:
    /* NOP */
    /* 24:6010 */     /* NOP */
    ctx->pc = 0x6011;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
loc_7854:
    /* LD H,A */
    /* 24:7854 */     ctx->h = ctx->a;
    /* LD ($0424),SP */
    /* 24:7855 */     gb_write16(ctx, 0x0424, ctx->sp);
    /* OR E */
    /* 24:7858 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7859 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:785a */     /* NOP */
    /* NOP */
    /* 24:785b */     /* NOP */
    /* JP $6010 */
    /* 24:785c */     gb_tick(ctx, 16);
    ctx->pc = 0x6010; return;
loc_788c:
    /* LD C,$0d */
    /* 24:788c */     ctx->c = 0x0d;
    /* ADC A,C */
    /* 24:788e */     gb_adc8(ctx, ctx->c);
    /* INC C */
    /* 24:788f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR E */
    /* 24:7890 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7891 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:7892 */     /* NOP */
    /* NOP */
    /* 24:7893 */     /* NOP */
    /* ADC A,C */
    /* 24:7894 */     gb_adc8(ctx, ctx->c);
    /* INC C */
    /* 24:7895 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD B,L */
    /* 24:7896 */     ctx->b = ctx->l;
    /* INC B */
    /* 24:7897 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* OR E */
    /* 24:7898 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7899 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:789a */     /* NOP */
    /* NOP */
    /* 24:789b */     /* NOP */
    /* INC B */
    /* 24:789c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 24:789d */     gb_add16(ctx, ctx->de);
    /* ADD A,B */
    /* 24:789e */     gb_add8(ctx, ctx->b);
    /* JR -77 */
    /* 24:789f */     gb_tick(ctx, 12);
    ctx->pc = 0x7854; return;
}

/* Function at 24:78a4 */
void func_24_78a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78a4: goto loc_78a4;
        case 0x7925: goto loc_7925;
        default: break;
    }

loc_78a4:
    /* XOR $10 */
    /* 24:78a4 */     gb_xor8(ctx, 0x10);
    /* LD L,(HL) */
    /* 24:78a6 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$7eb3 */
    /* 24:78a7 */     ctx->hl = 0x7eb3;
    /* NOP */
    /* 24:78aa */     /* NOP */
    /* NOP */
    /* 24:78ab */     /* NOP */
    /* ADC A,C */
    /* 24:78ac */     gb_adc8(ctx, ctx->c);
    /* INC C */
    /* 24:78ad */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 24:78ae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,DE */
    /* 24:78af */     gb_add16(ctx, ctx->de);
    /* OR E */
    /* 24:78b0 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:78b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:78b2 */     /* NOP */
    /* NOP */
    /* 24:78b3 */     /* NOP */
    /* ADD A,B */
    /* 24:78b4 */     gb_add8(ctx, ctx->b);
    /* JR 110 */
    /* 24:78b5 */     gb_tick(ctx, 12);
    ctx->pc = 0x7925; return;
loc_7925:
    /* ADD HL,DE */
    /* 24:7925 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x7926;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7926 in bank 36 */
    return;
}

/* Function at 24:78b7 */
void func_24_78b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6010: goto loc_6010;
        case 0x6011: goto loc_6011;
        case 0x601d: goto loc_601d;
        case 0x7848: goto loc_7848;
        case 0x784c: goto loc_784c;
        case 0x7854: goto loc_7854;
        case 0x78b7: goto loc_78b7;
        default: break;
    }

loc_6010:
    /* NOP */
    /* 24:6010 */     /* NOP */
    ctx->pc = 0x6011;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6011:
    /* SBC A,C */
    /* 24:6011 */     gb_sbc8(ctx, ctx->c);
    /* INC H */
    /* 24:6012 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* NOP */
    /* 24:6013 */     /* NOP */
    /* NOP */
    /* 24:6014 */     /* NOP */
    /* SBC A,C */
    /* 24:6015 */     gb_sbc8(ctx, ctx->c);
    /* ADD A,H */
    /* 24:6016 */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 24:6017 */     /* NOP */
    /* NOP */
    /* 24:6018 */     /* NOP */
    /* SBC A,C */
    /* 24:6019 */     gb_sbc8(ctx, ctx->c);
    /* JP NZ,$000f */
    /* 24:601a */     if (!ctx->f_z) {
        ctx->pc = 0xf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x601d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_601d:
    /* INC BC */
    /* 24:601d */     ctx->bc++;
    /* NOP */
    /* 24:601e */     /* NOP */
    /* INC BC */
    /* 24:601f */     ctx->bc++;
    /* NOP */
    /* 24:6020 */     /* NOP */
    /* INC BC */
    /* 24:6021 */     ctx->bc++;
    /* NOP */
    /* 24:6022 */     /* NOP */
    /* INC BC */
    /* 24:6023 */     ctx->bc++;
    /* NOP */
    /* 24:6024 */     /* NOP */
    /* INC BC */
    /* 24:6025 */     ctx->bc++;
    /* NOP */
    /* 24:6026 */     /* NOP */
    /* INC BC */
    /* 24:6027 */     ctx->bc++;
    /* NOP */
    /* 24:6028 */     /* NOP */
    /* INC BC */
    /* 24:6029 */     ctx->bc++;
    /* NOP */
    /* 24:602a */     /* NOP */
    /* INC BC */
    /* 24:602b */     ctx->bc++;
    /* SBC A,B */
    /* 24:602c */     gb_sbc8(ctx, ctx->b);
    /* BIT 0,(HL) */
    /* 24:602d */     gb_bit(ctx, 0, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 24:602f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 24:6030 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x6031;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6031 in bank 36 */
    return;
loc_7848:
    /* OR E */
    /* 24:7848 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7849 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:784a */     /* NOP */
    /* NOP */
    /* 24:784b */     /* NOP */
    ctx->pc = 0x784c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_784c:
    /* RRC r */
    /* 24:784c */     ctx->b = gb_rrc(ctx, ctx->b);
    /* LD H,A */
    /* 24:784e */     ctx->h = ctx->a;
    /* LD ($7eb3),SP */
    /* 24:784f */     gb_write16(ctx, 0x7eb3, ctx->sp);
    /* NOP */
    /* 24:7852 */     /* NOP */
    /* NOP */
    /* 24:7853 */     /* NOP */
    ctx->pc = 0x7854;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7854:
    /* LD H,A */
    /* 24:7854 */     ctx->h = ctx->a;
    /* LD ($0424),SP */
    /* 24:7855 */     gb_write16(ctx, 0x0424, ctx->sp);
    /* OR E */
    /* 24:7858 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7859 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:785a */     /* NOP */
    /* NOP */
    /* 24:785b */     /* NOP */
    /* JP $6010 */
    /* 24:785c */     gb_tick(ctx, 16);
    ctx->pc = 0x6010; return;
loc_78b7:
    /* LD HL,$7eb3 */
    /* 24:78b7 */     ctx->hl = 0x7eb3;
    /* NOP */
    /* 24:78ba */     /* NOP */
    /* NOP */
    /* 24:78bb */     /* NOP */
    /* ADD A,B */
    /* 24:78bc */     gb_add8(ctx, ctx->b);
    /* JR -119 */
    /* 24:78bd */     gb_tick(ctx, 12);
    ctx->pc = 0x7848; return;
}

/* Function at 24:7975 */
void func_24_7975(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7975: goto loc_7975;
        case 0x797d: goto loc_797d;
        case 0x797f: goto loc_797f;
        case 0x7985: goto loc_7985;
        case 0x798f: goto loc_798f;
        case 0x799d: goto loc_799d;
        case 0x79af: goto loc_79af;
        default: break;
    }

loc_7975:
    /* INC H */
    /* 24:7975 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,A */
    /* 24:7976 */     ctx->d = ctx->a;
    /* LD (HL),$b3 */
    /* 24:7977 */     gb_write8(ctx, ctx->hl, 0xb3);
    /* LD A,(HL) */
    /* 24:7979 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:797a */     /* NOP */
    /* NOP */
    /* 24:797b */     /* NOP */
    /* RET NZ */
    /* 24:797c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x797d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_797d:
    /* INC H */
    /* 24:797d */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $08 */
    /* 24:797e */     gb_push16(ctx, 0x797f);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_797f:
    /* INC D */
    /* 24:797f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* OR E */
    /* 24:7980 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7981 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:7982 */     /* NOP */
    /* NOP */
    /* 24:7983 */     /* NOP */
    /* RST $00 */
    /* 24:7984 */     gb_push16(ctx, 0x7985);
    ctx->pc = 0x00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7985:
    /* ADD HL,HL */
    /* 24:7985 */     gb_add16(ctx, ctx->hl);
    /* SBC A,D */
    /* 24:7986 */     gb_sbc8(ctx, ctx->d);
    /* LD A,$b3 */
    /* 24:7987 */     ctx->a = 0xb3;
    /* LD A,(HL) */
    /* 24:7989 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:798a */     /* NOP */
    /* NOP */
    /* 24:798b */     /* NOP */
    /* JP C,$f111 */
    /* 24:798c */     if (ctx->f_c) {
        ctx->pc = 0xf111;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x798f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_798f:
    /* INC D */
    /* 24:798f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* OR E */
    /* 24:7990 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7991 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:7992 */     /* NOP */
    /* NOP */
    /* 24:7993 */     /* NOP */
    /* POP AF */
    /* 24:7994 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC D */
    /* 24:7995 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD L,C */
    /* 24:7996 */     ctx->l = ctx->c;
    /* INC B */
    /* 24:7997 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* OR E */
    /* 24:7998 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7999 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:799a */     /* NOP */
    /* NOP */
    /* 24:799b */     /* NOP */
    /* RST $00 */
    /* 24:799c */     gb_push16(ctx, 0x799d);
    ctx->pc = 0x00;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_799d:
    /* ADD HL,HL */
    /* 24:799d */     gb_add16(ctx, ctx->hl);
    /* LDH ($FF00+$28),A */
    /* 24:799e */     gb_write8(ctx, 0xff28, ctx->a);
    /* OR E */
    /* 24:79a0 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:79a1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79a2 */     /* NOP */
    /* NOP */
    /* 24:79a3 */     /* NOP */
    /* LD A,D */
    /* 24:79a4 */     ctx->a = ctx->d;
    /* DEC E */
    /* 24:79a5 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* SBC A,D */
    /* 24:79a6 */     gb_sbc8(ctx, ctx->d);
    /* LD A,$b3 */
    /* 24:79a7 */     ctx->a = 0xb3;
    /* LD A,(HL) */
    /* 24:79a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79aa */     /* NOP */
    /* NOP */
    /* 24:79ab */     /* NOP */
    /* POP AF */
    /* 24:79ac */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC D */
    /* 24:79ad */     ctx->d = gb_inc8(ctx, ctx->d);
    /* RST $00 */
    /* 24:79ae */     gb_push16(ctx, 0x79af);
    ctx->pc = 0x00;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79af:
    /* ADD HL,HL */
    /* 24:79af */     gb_add16(ctx, ctx->hl);
    /* OR E */
    /* 24:79b0 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:79b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79b2 */     /* NOP */
    /* NOP */
    /* 24:79b3 */     /* NOP */
    /* LDH ($FF00+$28),A */
    /* 24:79b4 */     gb_write8(ctx, 0xff28, ctx->a);
    /* SBC A,D */
    /* 24:79b6 */     gb_sbc8(ctx, ctx->d);
    /* LD A,$b3 */
    /* 24:79b7 */     ctx->a = 0xb3;
    /* LD A,(HL) */
    /* 24:79b9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79ba */     /* NOP */
    /* NOP */
    /* 24:79bb */     /* NOP */
    /* LDH ($FF00+$28),A */
    /* 24:79bc */     gb_write8(ctx, 0xff28, ctx->a);
    /* POP AF */
    /* 24:79be */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* INC D */
    /* 24:79bf */     ctx->d = gb_inc8(ctx, ctx->d);
    /* OR E */
    /* 24:79c0 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:79c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79c2 */     /* NOP */
    /* NOP */
    /* 24:79c3 */     /* NOP */
    /* LD ($dd2e),SP */
    /* 24:79c4 */     gb_write16(ctx, 0xdd2e, ctx->sp);
    /* LD B,(HL) */
    /* 24:79c7 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* OR E */
    /* 24:79c8 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:79c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:79ca */     /* NOP */
    /* NOP */
    /* 24:79cb */     /* NOP */
    ctx->pc = 0x79cc;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x79cc in bank 36 */
    return;
}

/* Function at 24:7a35 */
void func_24_7a35(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a35: goto loc_7a35;
        case 0x7a45: goto loc_7a45;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a68: goto loc_7a68;
        default: break;
    }

loc_7a35:
    /* LD SP,$4b1f */
    /* 24:7a35 */     ctx->sp = 0x4b1f;
    /* OR E */
    /* 24:7a38 */     gb_or8(ctx, ctx->e);
    /* LD A,(HL) */
    /* 24:7a39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 24:7a3a */     /* NOP */
    /* NOP */
    /* 24:7a3b */     /* NOP */
    /* NOP */
    /* 24:7a3c */     /* NOP */
    /* LD SP,$1915 */
    /* 24:7a3d */     ctx->sp = 0x1915;
    /* LDH A,($FF00+$e7) */
    /* 24:7a40 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 24:7a42 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 24:7a44 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a45;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7a45:
    /* LD HL,$d022 */
    /* 24:7a45 */     ctx->hl = 0xd022;
    /* LD A,(HL) */
    /* 24:7a48 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $07 */
    /* 24:7a49 */     gb_cp8(ctx, 0x07);
    /* RET Z */
    /* 24:7a4b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7a4c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7a4c:
    /* INC A */
    /* 24:7a4c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 24:7a4d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SWAP r */
    /* 24:7a4e */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD C,A */
    /* 24:7a50 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 24:7a51 */     ctx->b = 0x00;
    /* SLA r */
    /* 24:7a53 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 24:7a55 */     ctx->b = gb_rl(ctx, ctx->b);
    /* SLA r */
    /* 24:7a57 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 24:7a59 */     ctx->b = gb_rl(ctx, ctx->b);
    /* LD HL,$7840 */
    /* 24:7a5b */     ctx->hl = 0x7840;
    /* ADD HL,BC */
    /* 24:7a5e */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0040 */
    /* 24:7a5f */     ctx->bc = 0x0040;
    /* LD DE,$dc50 */
    /* 24:7a62 */     ctx->de = 0xdc50;
    /* CALL $290b */
    /* 24:7a65 */     gb_push16(ctx, 0x7a68);
    ctx->pc = 0x290b;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7a68:
    /* XOR A */
    /* 24:7a68 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 24:7a69 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 24:7a6c */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 24:7a6e */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 24:7a71 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 24:7a73 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 24:7a76 */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 24:7b00 */
void func_24_7b00(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b00: goto loc_7b00;
        case 0x7b06: goto loc_7b06;
        case 0x7b08: goto loc_7b08;
        case 0x7b10: goto loc_7b10;
        default: break;
    }

loc_7b00:
    /* LD B,A */
    /* 24:7b00 */     ctx->b = ctx->a;
    /* LD SP,$c552 */
    /* 24:7b01 */     ctx->sp = 0xc552;
    /* JR Z,0 */
    /* 24:7b04 */     if (ctx->f_z) {
        ctx->pc = 0x7b06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b06;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b06:
    /* NOP */
    /* 24:7b06 */     /* NOP */
    /* RST $38 */
    /* 24:7b07 */     gb_push16(ctx, 0x7b08);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b08:
    /* LD B,A */
    /* 24:7b08 */     ctx->b = ctx->a;
    /* LD A,A */
    /* 24:7b09 */     ctx->a = ctx->a;
    /* INC L */
    /* 24:7b0a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$14 */
    /* 24:7b0b */     ctx->c = 0x14;
    /* NOP */
    /* 24:7b0d */     /* NOP */
    /* NOP */
    /* 24:7b0e */     /* NOP */
    /* RST $38 */
    /* 24:7b0f */     gb_push16(ctx, 0x7b10);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b10:
    /* LD B,A */
    /* 24:7b10 */     ctx->b = ctx->a;
    /* RETI */
    /* 24:7b11 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7b12 in bank 36 */
    return;
}

/* Function at 24:7b33 */
void func_24_7b33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b33: goto loc_7b33;
        case 0x7b3e: goto loc_7b3e;
        case 0x7b40: goto loc_7b40;
        case 0x7b46: goto loc_7b46;
        case 0x7b48: goto loc_7b48;
        case 0x7b50: goto loc_7b50;
        default: break;
    }

loc_7b33:
    /* LD HL,$0015 */
    /* 24:7b33 */     ctx->hl = 0x0015;
    /* NOP */
    /* 24:7b36 */     /* NOP */
    /* ADD HL,SP */
    /* 24:7b37 */     gb_add16(ctx, ctx->sp);
    /* LD C,$f3 */
    /* 24:7b38 */     ctx->c = 0xf3;
    /* LD D,C */
    /* 24:7b3a */     ctx->d = ctx->c;
    /* LD H,A */
    /* 24:7b3b */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 24:7b3c */     if (ctx->f_z) {
        ctx->pc = 0x7b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b3e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7b3e:
    /* NOP */
    /* 24:7b3e */     /* NOP */
    /* RST $38 */
    /* 24:7b3f */     gb_push16(ctx, 0x7b40);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b40:
    /* LD B,A */
    /* 24:7b40 */     ctx->b = ctx->a;
    /* DI */
    /* 24:7b41 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 24:7b42 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 24:7b43 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 24:7b44 */     if (ctx->f_z) {
        ctx->pc = 0x7b46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7b46:
    /* NOP */
    /* 24:7b46 */     /* NOP */
    /* RST $38 */
    /* 24:7b47 */     gb_push16(ctx, 0x7b48);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b48:
    /* LD B,A */
    /* 24:7b48 */     ctx->b = ctx->a;
    /* RLA */
    /* 24:7b49 */     gb_rla(ctx);
    /* INC D */
    /* 24:7b4a */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 24:7b4b */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 24:7b4e */     /* NOP */
    /* RST $38 */
    /* 24:7b4f */     gb_push16(ctx, 0x7b50);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b50:
    /* LD B,A */
    /* 24:7b50 */     ctx->b = ctx->a;
    /* RETI */
    /* 24:7b51 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7b52 in bank 36 */
    return;
}

/* Function at 24:7b67 */
void func_24_7b67(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b67: goto loc_7b67;
        case 0x7b84: goto loc_7b84;
        case 0x7b85: goto loc_7b85;
        case 0x7b8b: goto loc_7b8b;
        case 0x7b8e: goto loc_7b8e;
        case 0x7b97: goto loc_7b97;
        default: break;
    }

loc_7b67:
    /* DEC C */
    /* 24:7b67 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* HALT */
    /* 24:7b68 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7b69;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7b69;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,L */
    /* 24:7b69 */     ctx->b = ctx->l;
    /* LD A,L */
    /* 24:7b6a */     ctx->a = ctx->l;
    /* AND H */
    /* 24:7b6b */     gb_and8(ctx, ctx->h);
    /* INC A */
    /* 24:7b6c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 24:7b6d */     /* NOP */
    /* NOP */
    /* 24:7b6e */     /* NOP */
    /* ADD HL,SP */
    /* 24:7b6f */     gb_add16(ctx, ctx->sp);
    /* LD C,$c4 */
    /* 24:7b70 */     ctx->c = 0xc4;
    /* LD H,$21 */
    /* 24:7b72 */     ctx->h = 0x21;
    /* DEC D */
    /* 24:7b74 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 24:7b75 */     /* NOP */
    /* NOP */
    /* 24:7b76 */     /* NOP */
    /* PUSH BC */
    /* 24:7b77 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$7a77 */
    /* 24:7b78 */     ctx->hl = 0x7a77;
    /* LD B,$00 */
    /* 24:7b7b */     ctx->b = 0x00;
    /* LD C,$80 */
    /* 24:7b7d */     ctx->c = 0x80;
    /* LD A,D */
    /* 24:7b7f */     ctx->a = ctx->d;
    /* BIT 1,A */
    /* 24:7b80 */     gb_bit(ctx, 1, ctx->a);
    /* JR NZ,1 */
    /* 24:7b82 */     if (!ctx->f_z) {
        ctx->pc = 0x7b85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b84;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7b84:
    /* ADD HL,BC */
    /* 24:7b84 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x7b85;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7b85:
    /* LDH A,($FF00+$f6) */
    /* 24:7b85 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a1 */
    /* 24:7b87 */     gb_cp8(ctx, 0xa1);
    /* JR Z,3 */
    /* 24:7b89 */     if (ctx->f_z) {
        ctx->pc = 0x7b8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b8b:
    /* LD C,$40 */
    /* 24:7b8b */     ctx->c = 0x40;
    /* ADD HL,BC */
    /* 24:7b8d */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x7b8e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b8e:
    /* LD BC,$0040 */
    /* 24:7b8e */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 24:7b91 */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 24:7b94 */     gb_push16(ctx, 0x7b97);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7b97:
    /* XOR A */
    /* 24:7b97 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 24:7b98 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 24:7b9b */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 24:7b9d */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 24:7ba0 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 24:7ba2 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* POP BC */
    /* 24:7ba5 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 24:7ba6 */     gb_ret(ctx);
    gb_tick(ctx, 96);
    return;
}

/* Function at 24aa */
void func_24aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x24aa: goto loc_24aa;
        case 0x24ae: goto loc_24ae;
        case 0x24b9: goto loc_24b9;
        case 0x24be: goto loc_24be;
        case 0x24c1: goto loc_24c1;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_24aa:
    /* LD HL,$a8c3 */
    /* 24aa */     ctx->hl = 0xa8c3;
    /* LD C,D */
    /* 24ad */     ctx->c = ctx->d;
    ctx->pc = 0x24ae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24ae:
    /* LD A,$1c */
    /* 24ae */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 24b0 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c172) */
    /* 24b3 */     ctx->a = gb_read8(ctx, 0xc172);
    /* AND A */
    /* 24b6 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 24b7 */     if (ctx->f_z) {
        ctx->pc = 0x24be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x24b9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_24b9:
    /* DEC A */
    /* 24b9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($c172),A */
    /* 24ba */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 24bd */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_24be:
    /* CALL $49f1 */
    /* 24be */     gb_push16(ctx, 0x24c1);
    ctx->pc = 0x49f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_24c1:
    /* JP $247c */
    /* 24c1 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 24c2 */
void func_24c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x24c2: goto loc_24c2;
        case 0x24c3: goto loc_24c3;
        case 0x24c4: goto loc_24c4;
        case 0x24cd: goto loc_24cd;
        case 0x24d4: goto loc_24d4;
        case 0x24d6: goto loc_24d6;
        case 0x2500: goto loc_2500;
        case 0x2504: goto loc_2504;
        case 0x251d: goto loc_251d;
        case 0x2520: goto loc_2520;
        case 0x2525: goto loc_2525;
        case 0x2580: goto loc_2580;
        case 0x2587: goto loc_2587;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x259b: goto loc_259b;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        case 0x25b4: goto loc_25b4;
        case 0x25b8: goto loc_25b8;
        case 0x25c3: goto loc_25c3;
        case 0x25c9: goto loc_25c9;
        case 0x25cb: goto loc_25cb;
        case 0x25d3: goto loc_25d3;
        case 0x25d6: goto loc_25d6;
        case 0x25d7: goto loc_25d7;
        case 0x25dd: goto loc_25dd;
        case 0x25e6: goto loc_25e6;
        case 0x25e7: goto loc_25e7;
        case 0x25f3: goto loc_25f3;
        case 0x25f6: goto loc_25f6;
        case 0x25fd: goto loc_25fd;
        case 0x25ff: goto loc_25ff;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_24c2:
    /* LD A,H */
    /* 24c2 */     ctx->a = ctx->h;
    ctx->pc = 0x24c3;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_24c3:
    /* INC H */
    /* 24c3 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x24c4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_24c4:
    /* LD A,$1c */
    /* 24c4 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 24c6 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($c19f) */
    /* 24c9 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD C,A */
    /* 24cc */     ctx->c = ctx->a;
    ctx->pc = 0x24cd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_24cd:
    /* LD A,($c171) */
    /* 24cd */     ctx->a = gb_read8(ctx, 0xc171);
    /* BIT 7,C */
    /* 24d0 */     gb_bit(ctx, 7, ctx->c);
    /* JR Z,2 */
    /* 24d2 */     if (ctx->f_z) {
        ctx->pc = 0x24d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x24d4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24d4:
    /* ADD A,$20 */
    /* 24d4 */     gb_add8(ctx, 0x20);
    ctx->pc = 0x24d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_24d6:
    /* LD C,A */
    /* 24d6 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 24d7 */     ctx->b = 0x00;
    /* LD E,$01 */
    /* 24d9 */     ctx->e = 0x01;
    /* LD D,$00 */
    /* 24db */     ctx->d = 0x00;
    /* LD A,($c12e) */
    /* 24dd */     ctx->a = gb_read8(ctx, 0xc12e);
    /* LD HL,$45c1 */
    /* 24e0 */     ctx->hl = 0x45c1;
    /* ADD HL,BC */
    /* 24e3 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 24e4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$d600 */
    /* 24e5 */     ctx->hl = 0xd600;
    /* ADD HL,DE */
    /* 24e8 */     gb_add16(ctx, ctx->de);
    /* LD (HL+),A */
    /* 24e9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 24e9 */     ctx->hl++;
    /* LD ($c175),A */
    /* 24ea */     gb_write8(ctx, 0xc175, ctx->a);
    /* PUSH HL */
    /* 24ed */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4601 */
    /* 24ee */     ctx->hl = 0x4601;
    /* ADD HL,BC */
    /* 24f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 24f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $e0 */
    /* 24f3 */     gb_and8(ctx, 0xe0);
    /* ADD A,$20 */
    /* 24f5 */     gb_add8(ctx, 0x20);
    /* LD E,A */
    /* 24f7 */     ctx->e = ctx->a;
    /* LD A,($c12f) */
    /* 24f8 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 24fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 24fc */     ctx->d = ctx->a;
    /* CP E */
    /* 24fd */     gb_cp8(ctx, ctx->e);
    /* JR C,4 */
    /* 24fe */     if (ctx->f_c) {
        ctx->pc = 0x2504;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2500;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
loc_2500:
    /* LD A,D */
    /* 2500 */     ctx->a = ctx->d;
    /* SUB $20 */
    /* 2501 */     gb_sub8(ctx, 0x20);
    /* LD D,A */
    /* 2503 */     ctx->d = ctx->a;
    ctx->pc = 0x2504;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2504:
    /* LD A,D */
    /* 2504 */     ctx->a = ctx->d;
    /* LD ($c176),A */
    /* 2505 */     gb_write8(ctx, 0xc176, ctx->a);
    /* POP HL */
    /* 2508 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2509 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2509 */     ctx->hl++;
    /* XOR A */
    /* 250a */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 250b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 250b */     ctx->hl++;
    /* PUSH HL */
    /* 250c */     gb_push16(ctx, ctx->hl);
    /* LD A,($c170) */
    /* 250d */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 2510 */     gb_and8(ctx, 0x1f);
    /* LD C,A */
    /* 2512 */     ctx->c = ctx->a;
    /* LD HL,$45a1 */
    /* 2513 */     ctx->hl = 0x45a1;
    /* ADD HL,BC */
    /* 2516 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2517 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2518 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2519 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2519 */     ctx->hl++;
    /* CALL $247c */
    /* 251a */     gb_push16(ctx, 0x251d);
    ctx->pc = 0x247c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_251d:
    /* JP $2520 */
    /* 251d */     gb_tick(ctx, 16);
    ctx->pc = 0x2520; return;
loc_2520:
    /* LD A,$1c */
    /* 2520 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2522 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2525;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2525:
    /* LD A,($c170) */
    /* 2525 */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 2528 */     gb_and8(ctx, 0x1f);
    /* LD C,A */
    /* 252a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 252b */     ctx->b = 0x00;
    /* LD E,$05 */
    /* 252d */     ctx->e = 0x05;
    /* LD D,$00 */
    /* 252f */     ctx->d = 0x00;
    /* LD HL,$4581 */
    /* 2531 */     ctx->hl = 0x4581;
    /* ADD HL,BC */
    /* 2534 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2535 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$d600 */
    /* 2536 */     ctx->hl = 0xd600;
    /* ADD HL,DE */
    /* 2539 */     gb_add16(ctx, ctx->de);
    /* LD (HL+),A */
    /* 253a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 253a */     ctx->hl++;
    /* PUSH HL */
    /* 253b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4561 */
    /* 253c */     ctx->hl = 0x4561;
    /* ADD HL,BC */
    /* 253f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2540 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2541 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2542 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2542 */     ctx->hl++;
    /* LD A,$0f */
    /* 2543 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 2545 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2545 */     ctx->hl++;
    /* PUSH HL */
    /* 2546 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c112) */
    /* 2547 */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 254a */     ctx->d = ctx->a;
    /* LD A,($c173) */
    /* 254b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 254e */     ctx->e = ctx->a;
    /* SLA r */
    /* 254f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2551 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$4001 */
    /* 2553 */     ctx->hl = 0x4001;
    /* ADD HL,DE */
    /* 2556 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2557 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2557 */     ctx->hl++;
    /* LD E,A */
    /* 2558 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 2559 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 255a */     gb_push16(ctx, ctx->de);
    /* LD A,($c173) */
    /* 255b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 255e */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 255f */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 2562 */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 2563 */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 2566 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2567 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $3f */
    /* 2568 */     gb_and8(ctx, 0x3f);
    /* LD ($2100),A */
    /* 256a */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP HL */
    /* 256d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($c170) */
    /* 256e */     ctx->a = gb_read8(ctx, 0xc170);
    /* LD E,A */
    /* 2571 */     ctx->e = ctx->a;
    /* LD A,($c164) */
    /* 2572 */     ctx->a = gb_read8(ctx, 0xc164);
    /* LD D,A */
    /* 2575 */     ctx->d = ctx->a;
    /* ADD HL,DE */
    /* 2576 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2577 */     ctx->hl++;
    /* LD E,A */
    /* 2578 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 2579 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c3),A */
    /* 257a */     gb_write8(ctx, 0xc3c3, ctx->a);
    /* CALL $0818 */
    /* 257d */     gb_push16(ctx, 0x2580);
    ctx->pc = 0x818;
    gb_tick(ctx, 528);
    if (ctx->stopped) return;
    return;
loc_2580:
    /* LD A,E */
    /* 2580 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 2581 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $fe */
    /* 2583 */     gb_cp8(ctx, 0xfe);
    /* JR NZ,20 */
    /* 2585 */     if (!ctx->f_z) {
        ctx->pc = 0x259b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2587;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2587:
    /* POP HL */
    /* 2587 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 2588 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 2589 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x258c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_259b:
    /* CP $ff */
    /* 259b */     gb_cp8(ctx, 0xff);
    /* JR NZ,21 */
    /* 259d */     if (!ctx->f_z) {
        ctx->pc = 0x25b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x259f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_25b4:
    /* CP $20 */
    /* 25b4 */     gb_cp8(ctx, 0x20);
    /* JR Z,31 */
    /* 25b6 */     if (ctx->f_z) {
        ctx->pc = 0x25d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25b8:
    /* PUSH AF */
    /* 25b8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c5ab) */
    /* 25b9 */     ctx->a = gb_read8(ctx, 0xc5ab);
    /* LD D,A */
    /* 25bc */     ctx->d = ctx->a;
    /* LD E,$01 */
    /* 25bd */     ctx->e = 0x01;
    /* CP $0f */
    /* 25bf */     gb_cp8(ctx, 0x0f);
    /* JR Z,8 */
    /* 25c1 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_25c3:
    /* LD E,$07 */
    /* 25c3 */     ctx->e = 0x07;
    /* CP $19 */
    /* 25c5 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 25c7 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25c9:
    /* LD E,$03 */
    /* 25c9 */     ctx->e = 0x03;
    ctx->pc = 0x25cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25cb:
    /* LD A,($c170) */
    /* 25cb */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$04 */
    /* 25ce */     gb_add8(ctx, 0x04);
    /* AND E */
    /* 25d0 */     gb_and8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 25d1 */     if (!ctx->f_z) {
        ctx->pc = 0x25d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25d3:
    /* LD A,D */
    /* 25d3 */     ctx->a = ctx->d;
    /* LDH ($FF00+$f3),A */
    /* 25d4 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x25d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25d6:
    /* POP AF */
    /* 25d6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x25d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25d7:
    /* LD D,$00 */
    /* 25d7 */     ctx->d = 0x00;
    /* CP $23 */
    /* 25d9 */     gb_cp8(ctx, 0x23);
    /* JR NZ,34 */
    /* 25db */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25dd:
    /* LD A,($c108) */
    /* 25dd */     ctx->a = gb_read8(ctx, 0xc108);
    /* LD E,A */
    /* 25e0 */     ctx->e = ctx->a;
    /* INC A */
    /* 25e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 25e2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 25e4 */     if (!ctx->f_z) {
        ctx->pc = 0x25e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_25e6:
    /* XOR A */
    /* 25e6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x25e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_25e7:
    /* LD ($c108),A */
    /* 25e7 */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD HL,$db4f */
    /* 25ea */     ctx->hl = 0xdb4f;
    /* LD A,($db6e) */
    /* 25ed */     ctx->a = gb_read8(ctx, 0xdb6e);
    /* AND A */
    /* 25f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 25f1 */     if (ctx->f_z) {
        ctx->pc = 0x25f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25f3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_25f3:
    /* LD HL,$25af */
    /* 25f3 */     ctx->hl = 0x25af;
    ctx->pc = 0x25f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25f6:
    /* ADD HL,DE */
    /* 25f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 25f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 25f8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 25f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 25fb */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25fd:
    /* LD A,$20 */
    /* 25fd */     ctx->a = 0x20;
    ctx->pc = 0x25ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25ff:
    /* LDH ($FF00+$d8),A */
    /* 25ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD E,A */
    /* 2601 */     ctx->e = ctx->a;
    /* LD A,$1c */
    /* 2602 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2604 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4641 */
    /* 2607 */     ctx->hl = 0x4641;
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 24fa */
void func_24fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x24fa: goto loc_24fa;
        case 0x2500: goto loc_2500;
        case 0x2504: goto loc_2504;
        case 0x251d: goto loc_251d;
        case 0x2520: goto loc_2520;
        case 0x2525: goto loc_2525;
        case 0x2580: goto loc_2580;
        case 0x2587: goto loc_2587;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x259b: goto loc_259b;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        case 0x25b4: goto loc_25b4;
        case 0x25b8: goto loc_25b8;
        case 0x25c3: goto loc_25c3;
        case 0x25c9: goto loc_25c9;
        case 0x25cb: goto loc_25cb;
        case 0x25d3: goto loc_25d3;
        case 0x25d6: goto loc_25d6;
        case 0x25d7: goto loc_25d7;
        case 0x25dd: goto loc_25dd;
        case 0x25e6: goto loc_25e6;
        case 0x25e7: goto loc_25e7;
        case 0x25f3: goto loc_25f3;
        case 0x25f6: goto loc_25f6;
        case 0x25fd: goto loc_25fd;
        case 0x25ff: goto loc_25ff;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_24fa:
    /* POP BC */
    /* 24fa */     ctx->bc = gb_pop16(ctx);
    /* ADD A,(HL) */
    /* 24fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,A */
    /* 24fc */     ctx->d = ctx->a;
    /* CP E */
    /* 24fd */     gb_cp8(ctx, ctx->e);
    /* JR C,4 */
    /* 24fe */     if (ctx->f_c) {
        ctx->pc = 0x2504;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2500;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2500:
    /* LD A,D */
    /* 2500 */     ctx->a = ctx->d;
    /* SUB $20 */
    /* 2501 */     gb_sub8(ctx, 0x20);
    /* LD D,A */
    /* 2503 */     ctx->d = ctx->a;
    ctx->pc = 0x2504;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2504:
    /* LD A,D */
    /* 2504 */     ctx->a = ctx->d;
    /* LD ($c176),A */
    /* 2505 */     gb_write8(ctx, 0xc176, ctx->a);
    /* POP HL */
    /* 2508 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2509 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2509 */     ctx->hl++;
    /* XOR A */
    /* 250a */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 250b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 250b */     ctx->hl++;
    /* PUSH HL */
    /* 250c */     gb_push16(ctx, ctx->hl);
    /* LD A,($c170) */
    /* 250d */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 2510 */     gb_and8(ctx, 0x1f);
    /* LD C,A */
    /* 2512 */     ctx->c = ctx->a;
    /* LD HL,$45a1 */
    /* 2513 */     ctx->hl = 0x45a1;
    /* ADD HL,BC */
    /* 2516 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2517 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2518 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2519 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2519 */     ctx->hl++;
    /* CALL $247c */
    /* 251a */     gb_push16(ctx, 0x251d);
    ctx->pc = 0x247c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_251d:
    /* JP $2520 */
    /* 251d */     gb_tick(ctx, 16);
    ctx->pc = 0x2520; return;
loc_2520:
    /* LD A,$1c */
    /* 2520 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2522 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2525;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2525:
    /* LD A,($c170) */
    /* 2525 */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 2528 */     gb_and8(ctx, 0x1f);
    /* LD C,A */
    /* 252a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 252b */     ctx->b = 0x00;
    /* LD E,$05 */
    /* 252d */     ctx->e = 0x05;
    /* LD D,$00 */
    /* 252f */     ctx->d = 0x00;
    /* LD HL,$4581 */
    /* 2531 */     ctx->hl = 0x4581;
    /* ADD HL,BC */
    /* 2534 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2535 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$d600 */
    /* 2536 */     ctx->hl = 0xd600;
    /* ADD HL,DE */
    /* 2539 */     gb_add16(ctx, ctx->de);
    /* LD (HL+),A */
    /* 253a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 253a */     ctx->hl++;
    /* PUSH HL */
    /* 253b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4561 */
    /* 253c */     ctx->hl = 0x4561;
    /* ADD HL,BC */
    /* 253f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2540 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2541 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2542 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2542 */     ctx->hl++;
    /* LD A,$0f */
    /* 2543 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 2545 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2545 */     ctx->hl++;
    /* PUSH HL */
    /* 2546 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c112) */
    /* 2547 */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 254a */     ctx->d = ctx->a;
    /* LD A,($c173) */
    /* 254b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 254e */     ctx->e = ctx->a;
    /* SLA r */
    /* 254f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2551 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$4001 */
    /* 2553 */     ctx->hl = 0x4001;
    /* ADD HL,DE */
    /* 2556 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2557 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2557 */     ctx->hl++;
    /* LD E,A */
    /* 2558 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 2559 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 255a */     gb_push16(ctx, ctx->de);
    /* LD A,($c173) */
    /* 255b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 255e */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 255f */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 2562 */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 2563 */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 2566 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2567 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $3f */
    /* 2568 */     gb_and8(ctx, 0x3f);
    /* LD ($2100),A */
    /* 256a */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP HL */
    /* 256d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($c170) */
    /* 256e */     ctx->a = gb_read8(ctx, 0xc170);
    /* LD E,A */
    /* 2571 */     ctx->e = ctx->a;
    /* LD A,($c164) */
    /* 2572 */     ctx->a = gb_read8(ctx, 0xc164);
    /* LD D,A */
    /* 2575 */     ctx->d = ctx->a;
    /* ADD HL,DE */
    /* 2576 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2577 */     ctx->hl++;
    /* LD E,A */
    /* 2578 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 2579 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c3),A */
    /* 257a */     gb_write8(ctx, 0xc3c3, ctx->a);
    /* CALL $0818 */
    /* 257d */     gb_push16(ctx, 0x2580);
    ctx->pc = 0x818;
    gb_tick(ctx, 528);
    if (ctx->stopped) return;
    return;
loc_2580:
    /* LD A,E */
    /* 2580 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 2581 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $fe */
    /* 2583 */     gb_cp8(ctx, 0xfe);
    /* JR NZ,20 */
    /* 2585 */     if (!ctx->f_z) {
        ctx->pc = 0x259b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2587;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2587:
    /* POP HL */
    /* 2587 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 2588 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 2589 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x258c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_259b:
    /* CP $ff */
    /* 259b */     gb_cp8(ctx, 0xff);
    /* JR NZ,21 */
    /* 259d */     if (!ctx->f_z) {
        ctx->pc = 0x25b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x259f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_25b4:
    /* CP $20 */
    /* 25b4 */     gb_cp8(ctx, 0x20);
    /* JR Z,31 */
    /* 25b6 */     if (ctx->f_z) {
        ctx->pc = 0x25d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25b8:
    /* PUSH AF */
    /* 25b8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c5ab) */
    /* 25b9 */     ctx->a = gb_read8(ctx, 0xc5ab);
    /* LD D,A */
    /* 25bc */     ctx->d = ctx->a;
    /* LD E,$01 */
    /* 25bd */     ctx->e = 0x01;
    /* CP $0f */
    /* 25bf */     gb_cp8(ctx, 0x0f);
    /* JR Z,8 */
    /* 25c1 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_25c3:
    /* LD E,$07 */
    /* 25c3 */     ctx->e = 0x07;
    /* CP $19 */
    /* 25c5 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 25c7 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25c9:
    /* LD E,$03 */
    /* 25c9 */     ctx->e = 0x03;
    ctx->pc = 0x25cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25cb:
    /* LD A,($c170) */
    /* 25cb */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$04 */
    /* 25ce */     gb_add8(ctx, 0x04);
    /* AND E */
    /* 25d0 */     gb_and8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 25d1 */     if (!ctx->f_z) {
        ctx->pc = 0x25d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25d3:
    /* LD A,D */
    /* 25d3 */     ctx->a = ctx->d;
    /* LDH ($FF00+$f3),A */
    /* 25d4 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x25d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25d6:
    /* POP AF */
    /* 25d6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x25d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25d7:
    /* LD D,$00 */
    /* 25d7 */     ctx->d = 0x00;
    /* CP $23 */
    /* 25d9 */     gb_cp8(ctx, 0x23);
    /* JR NZ,34 */
    /* 25db */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25dd:
    /* LD A,($c108) */
    /* 25dd */     ctx->a = gb_read8(ctx, 0xc108);
    /* LD E,A */
    /* 25e0 */     ctx->e = ctx->a;
    /* INC A */
    /* 25e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 25e2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 25e4 */     if (!ctx->f_z) {
        ctx->pc = 0x25e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_25e6:
    /* XOR A */
    /* 25e6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x25e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_25e7:
    /* LD ($c108),A */
    /* 25e7 */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD HL,$db4f */
    /* 25ea */     ctx->hl = 0xdb4f;
    /* LD A,($db6e) */
    /* 25ed */     ctx->a = gb_read8(ctx, 0xdb6e);
    /* AND A */
    /* 25f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 25f1 */     if (ctx->f_z) {
        ctx->pc = 0x25f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25f3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_25f3:
    /* LD HL,$25af */
    /* 25f3 */     ctx->hl = 0x25af;
    ctx->pc = 0x25f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25f6:
    /* ADD HL,DE */
    /* 25f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 25f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 25f8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 25f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 25fb */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25fd:
    /* LD A,$20 */
    /* 25fd */     ctx->a = 0x20;
    ctx->pc = 0x25ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25ff:
    /* LDH ($FF00+$d8),A */
    /* 25ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD E,A */
    /* 2601 */     ctx->e = ctx->a;
    /* LD A,$1c */
    /* 2602 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2604 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4641 */
    /* 2607 */     ctx->hl = 0x4641;
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2511 */
void func_2511(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2511: goto loc_2511;
        case 0x251d: goto loc_251d;
        case 0x2520: goto loc_2520;
        case 0x2525: goto loc_2525;
        case 0x2580: goto loc_2580;
        case 0x2587: goto loc_2587;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x259b: goto loc_259b;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        case 0x25b4: goto loc_25b4;
        case 0x25b8: goto loc_25b8;
        case 0x25c3: goto loc_25c3;
        case 0x25c9: goto loc_25c9;
        case 0x25cb: goto loc_25cb;
        case 0x25d3: goto loc_25d3;
        case 0x25d6: goto loc_25d6;
        case 0x25d7: goto loc_25d7;
        case 0x25dd: goto loc_25dd;
        case 0x25e6: goto loc_25e6;
        case 0x25e7: goto loc_25e7;
        case 0x25f3: goto loc_25f3;
        case 0x25f6: goto loc_25f6;
        case 0x25fd: goto loc_25fd;
        case 0x25ff: goto loc_25ff;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2511:
    /* RRA */
    /* 2511 */     gb_rra(ctx);
    /* LD C,A */
    /* 2512 */     ctx->c = ctx->a;
    /* LD HL,$45a1 */
    /* 2513 */     ctx->hl = 0x45a1;
    /* ADD HL,BC */
    /* 2516 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2517 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2518 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2519 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2519 */     ctx->hl++;
    /* CALL $247c */
    /* 251a */     gb_push16(ctx, 0x251d);
    ctx->pc = 0x247c;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_251d:
    /* JP $2520 */
    /* 251d */     gb_tick(ctx, 16);
    ctx->pc = 0x2520; return;
loc_2520:
    /* LD A,$1c */
    /* 2520 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2522 */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x2525;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2525:
    /* LD A,($c170) */
    /* 2525 */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 2528 */     gb_and8(ctx, 0x1f);
    /* LD C,A */
    /* 252a */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 252b */     ctx->b = 0x00;
    /* LD E,$05 */
    /* 252d */     ctx->e = 0x05;
    /* LD D,$00 */
    /* 252f */     ctx->d = 0x00;
    /* LD HL,$4581 */
    /* 2531 */     ctx->hl = 0x4581;
    /* ADD HL,BC */
    /* 2534 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2535 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$d600 */
    /* 2536 */     ctx->hl = 0xd600;
    /* ADD HL,DE */
    /* 2539 */     gb_add16(ctx, ctx->de);
    /* LD (HL+),A */
    /* 253a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 253a */     ctx->hl++;
    /* PUSH HL */
    /* 253b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4561 */
    /* 253c */     ctx->hl = 0x4561;
    /* ADD HL,BC */
    /* 253f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2540 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2541 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2542 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2542 */     ctx->hl++;
    /* LD A,$0f */
    /* 2543 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 2545 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2545 */     ctx->hl++;
    /* PUSH HL */
    /* 2546 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c112) */
    /* 2547 */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 254a */     ctx->d = ctx->a;
    /* LD A,($c173) */
    /* 254b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 254e */     ctx->e = ctx->a;
    /* SLA r */
    /* 254f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2551 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$4001 */
    /* 2553 */     ctx->hl = 0x4001;
    /* ADD HL,DE */
    /* 2556 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2557 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2557 */     ctx->hl++;
    /* LD E,A */
    /* 2558 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 2559 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 255a */     gb_push16(ctx, ctx->de);
    /* LD A,($c173) */
    /* 255b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 255e */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 255f */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 2562 */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 2563 */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 2566 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2567 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $3f */
    /* 2568 */     gb_and8(ctx, 0x3f);
    /* LD ($2100),A */
    /* 256a */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP HL */
    /* 256d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($c170) */
    /* 256e */     ctx->a = gb_read8(ctx, 0xc170);
    /* LD E,A */
    /* 2571 */     ctx->e = ctx->a;
    /* LD A,($c164) */
    /* 2572 */     ctx->a = gb_read8(ctx, 0xc164);
    /* LD D,A */
    /* 2575 */     ctx->d = ctx->a;
    /* ADD HL,DE */
    /* 2576 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2577 */     ctx->hl++;
    /* LD E,A */
    /* 2578 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 2579 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c3),A */
    /* 257a */     gb_write8(ctx, 0xc3c3, ctx->a);
    /* CALL $0818 */
    /* 257d */     gb_push16(ctx, 0x2580);
    ctx->pc = 0x818;
    gb_tick(ctx, 528);
    if (ctx->stopped) return;
    return;
loc_2580:
    /* LD A,E */
    /* 2580 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 2581 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $fe */
    /* 2583 */     gb_cp8(ctx, 0xfe);
    /* JR NZ,20 */
    /* 2585 */     if (!ctx->f_z) {
        ctx->pc = 0x259b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2587;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2587:
    /* POP HL */
    /* 2587 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 2588 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 2589 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x258c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_259b:
    /* CP $ff */
    /* 259b */     gb_cp8(ctx, 0xff);
    /* JR NZ,21 */
    /* 259d */     if (!ctx->f_z) {
        ctx->pc = 0x25b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x259f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_25b4:
    /* CP $20 */
    /* 25b4 */     gb_cp8(ctx, 0x20);
    /* JR Z,31 */
    /* 25b6 */     if (ctx->f_z) {
        ctx->pc = 0x25d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25b8:
    /* PUSH AF */
    /* 25b8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c5ab) */
    /* 25b9 */     ctx->a = gb_read8(ctx, 0xc5ab);
    /* LD D,A */
    /* 25bc */     ctx->d = ctx->a;
    /* LD E,$01 */
    /* 25bd */     ctx->e = 0x01;
    /* CP $0f */
    /* 25bf */     gb_cp8(ctx, 0x0f);
    /* JR Z,8 */
    /* 25c1 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_25c3:
    /* LD E,$07 */
    /* 25c3 */     ctx->e = 0x07;
    /* CP $19 */
    /* 25c5 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 25c7 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25c9:
    /* LD E,$03 */
    /* 25c9 */     ctx->e = 0x03;
    ctx->pc = 0x25cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25cb:
    /* LD A,($c170) */
    /* 25cb */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$04 */
    /* 25ce */     gb_add8(ctx, 0x04);
    /* AND E */
    /* 25d0 */     gb_and8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 25d1 */     if (!ctx->f_z) {
        ctx->pc = 0x25d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25d3:
    /* LD A,D */
    /* 25d3 */     ctx->a = ctx->d;
    /* LDH ($FF00+$f3),A */
    /* 25d4 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x25d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25d6:
    /* POP AF */
    /* 25d6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x25d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25d7:
    /* LD D,$00 */
    /* 25d7 */     ctx->d = 0x00;
    /* CP $23 */
    /* 25d9 */     gb_cp8(ctx, 0x23);
    /* JR NZ,34 */
    /* 25db */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25dd:
    /* LD A,($c108) */
    /* 25dd */     ctx->a = gb_read8(ctx, 0xc108);
    /* LD E,A */
    /* 25e0 */     ctx->e = ctx->a;
    /* INC A */
    /* 25e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 25e2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 25e4 */     if (!ctx->f_z) {
        ctx->pc = 0x25e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_25e6:
    /* XOR A */
    /* 25e6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x25e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_25e7:
    /* LD ($c108),A */
    /* 25e7 */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD HL,$db4f */
    /* 25ea */     ctx->hl = 0xdb4f;
    /* LD A,($db6e) */
    /* 25ed */     ctx->a = gb_read8(ctx, 0xdb6e);
    /* AND A */
    /* 25f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 25f1 */     if (ctx->f_z) {
        ctx->pc = 0x25f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25f3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_25f3:
    /* LD HL,$25af */
    /* 25f3 */     ctx->hl = 0x25af;
    ctx->pc = 0x25f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25f6:
    /* ADD HL,DE */
    /* 25f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 25f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 25f8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 25f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 25fb */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25fd:
    /* LD A,$20 */
    /* 25fd */     ctx->a = 0x20;
    ctx->pc = 0x25ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25ff:
    /* LDH ($FF00+$d8),A */
    /* 25ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD E,A */
    /* 2601 */     ctx->e = ctx->a;
    /* LD A,$1c */
    /* 2602 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2604 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4641 */
    /* 2607 */     ctx->hl = 0x4641;
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 252e */
void func_252e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x252e: goto loc_252e;
        case 0x2580: goto loc_2580;
        case 0x2587: goto loc_2587;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x259b: goto loc_259b;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        case 0x25b4: goto loc_25b4;
        case 0x25b8: goto loc_25b8;
        case 0x25c3: goto loc_25c3;
        case 0x25c9: goto loc_25c9;
        case 0x25cb: goto loc_25cb;
        case 0x25d3: goto loc_25d3;
        case 0x25d6: goto loc_25d6;
        case 0x25d7: goto loc_25d7;
        case 0x25dd: goto loc_25dd;
        case 0x25e6: goto loc_25e6;
        case 0x25e7: goto loc_25e7;
        case 0x25f3: goto loc_25f3;
        case 0x25f6: goto loc_25f6;
        case 0x25fd: goto loc_25fd;
        case 0x25ff: goto loc_25ff;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_252e:
    /* DEC B */
    /* 252e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD D,$00 */
    /* 252f */     ctx->d = 0x00;
    /* LD HL,$4581 */
    /* 2531 */     ctx->hl = 0x4581;
    /* ADD HL,BC */
    /* 2534 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2535 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$d600 */
    /* 2536 */     ctx->hl = 0xd600;
    /* ADD HL,DE */
    /* 2539 */     gb_add16(ctx, ctx->de);
    /* LD (HL+),A */
    /* 253a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 253a */     ctx->hl++;
    /* PUSH HL */
    /* 253b */     gb_push16(ctx, ctx->hl);
    /* LD HL,$4561 */
    /* 253c */     ctx->hl = 0x4561;
    /* ADD HL,BC */
    /* 253f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 2540 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 2541 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2542 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2542 */     ctx->hl++;
    /* LD A,$0f */
    /* 2543 */     ctx->a = 0x0f;
    /* LD (HL+),A */
    /* 2545 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2545 */     ctx->hl++;
    /* PUSH HL */
    /* 2546 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c112) */
    /* 2547 */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 254a */     ctx->d = ctx->a;
    /* LD A,($c173) */
    /* 254b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 254e */     ctx->e = ctx->a;
    /* SLA r */
    /* 254f */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2551 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$4001 */
    /* 2553 */     ctx->hl = 0x4001;
    /* ADD HL,DE */
    /* 2556 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2557 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2557 */     ctx->hl++;
    /* LD E,A */
    /* 2558 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 2559 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 255a */     gb_push16(ctx, ctx->de);
    /* LD A,($c173) */
    /* 255b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 255e */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 255f */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 2562 */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 2563 */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 2566 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2567 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $3f */
    /* 2568 */     gb_and8(ctx, 0x3f);
    /* LD ($2100),A */
    /* 256a */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP HL */
    /* 256d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($c170) */
    /* 256e */     ctx->a = gb_read8(ctx, 0xc170);
    /* LD E,A */
    /* 2571 */     ctx->e = ctx->a;
    /* LD A,($c164) */
    /* 2572 */     ctx->a = gb_read8(ctx, 0xc164);
    /* LD D,A */
    /* 2575 */     ctx->d = ctx->a;
    /* ADD HL,DE */
    /* 2576 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2577 */     ctx->hl++;
    /* LD E,A */
    /* 2578 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 2579 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c3),A */
    /* 257a */     gb_write8(ctx, 0xc3c3, ctx->a);
    /* CALL $0818 */
    /* 257d */     gb_push16(ctx, 0x2580);
    ctx->pc = 0x818;
    gb_tick(ctx, 488);
    if (ctx->stopped) return;
    return;
loc_2580:
    /* LD A,E */
    /* 2580 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 2581 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $fe */
    /* 2583 */     gb_cp8(ctx, 0xfe);
    /* JR NZ,20 */
    /* 2585 */     if (!ctx->f_z) {
        ctx->pc = 0x259b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2587;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2587:
    /* POP HL */
    /* 2587 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 2588 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 2589 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x258c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_259b:
    /* CP $ff */
    /* 259b */     gb_cp8(ctx, 0xff);
    /* JR NZ,21 */
    /* 259d */     if (!ctx->f_z) {
        ctx->pc = 0x25b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x259f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_25b4:
    /* CP $20 */
    /* 25b4 */     gb_cp8(ctx, 0x20);
    /* JR Z,31 */
    /* 25b6 */     if (ctx->f_z) {
        ctx->pc = 0x25d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25b8:
    /* PUSH AF */
    /* 25b8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c5ab) */
    /* 25b9 */     ctx->a = gb_read8(ctx, 0xc5ab);
    /* LD D,A */
    /* 25bc */     ctx->d = ctx->a;
    /* LD E,$01 */
    /* 25bd */     ctx->e = 0x01;
    /* CP $0f */
    /* 25bf */     gb_cp8(ctx, 0x0f);
    /* JR Z,8 */
    /* 25c1 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_25c3:
    /* LD E,$07 */
    /* 25c3 */     ctx->e = 0x07;
    /* CP $19 */
    /* 25c5 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 25c7 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25c9:
    /* LD E,$03 */
    /* 25c9 */     ctx->e = 0x03;
    ctx->pc = 0x25cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25cb:
    /* LD A,($c170) */
    /* 25cb */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$04 */
    /* 25ce */     gb_add8(ctx, 0x04);
    /* AND E */
    /* 25d0 */     gb_and8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 25d1 */     if (!ctx->f_z) {
        ctx->pc = 0x25d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25d3:
    /* LD A,D */
    /* 25d3 */     ctx->a = ctx->d;
    /* LDH ($FF00+$f3),A */
    /* 25d4 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x25d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25d6:
    /* POP AF */
    /* 25d6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x25d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25d7:
    /* LD D,$00 */
    /* 25d7 */     ctx->d = 0x00;
    /* CP $23 */
    /* 25d9 */     gb_cp8(ctx, 0x23);
    /* JR NZ,34 */
    /* 25db */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25dd:
    /* LD A,($c108) */
    /* 25dd */     ctx->a = gb_read8(ctx, 0xc108);
    /* LD E,A */
    /* 25e0 */     ctx->e = ctx->a;
    /* INC A */
    /* 25e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 25e2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 25e4 */     if (!ctx->f_z) {
        ctx->pc = 0x25e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_25e6:
    /* XOR A */
    /* 25e6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x25e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_25e7:
    /* LD ($c108),A */
    /* 25e7 */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD HL,$db4f */
    /* 25ea */     ctx->hl = 0xdb4f;
    /* LD A,($db6e) */
    /* 25ed */     ctx->a = gb_read8(ctx, 0xdb6e);
    /* AND A */
    /* 25f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 25f1 */     if (ctx->f_z) {
        ctx->pc = 0x25f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25f3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_25f3:
    /* LD HL,$25af */
    /* 25f3 */     ctx->hl = 0x25af;
    ctx->pc = 0x25f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25f6:
    /* ADD HL,DE */
    /* 25f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 25f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 25f8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 25f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 25fb */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25fd:
    /* LD A,$20 */
    /* 25fd */     ctx->a = 0x20;
    ctx->pc = 0x25ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25ff:
    /* LDH ($FF00+$d8),A */
    /* 25ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD E,A */
    /* 2601 */     ctx->e = ctx->a;
    /* LD A,$1c */
    /* 2602 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2604 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4641 */
    /* 2607 */     ctx->hl = 0x4641;
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2555 */
void func_2555(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2555: goto loc_2555;
        case 0x2580: goto loc_2580;
        case 0x2587: goto loc_2587;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x259b: goto loc_259b;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        case 0x25b4: goto loc_25b4;
        case 0x25b8: goto loc_25b8;
        case 0x25c3: goto loc_25c3;
        case 0x25c9: goto loc_25c9;
        case 0x25cb: goto loc_25cb;
        case 0x25d3: goto loc_25d3;
        case 0x25d6: goto loc_25d6;
        case 0x25d7: goto loc_25d7;
        case 0x25dd: goto loc_25dd;
        case 0x25e6: goto loc_25e6;
        case 0x25e7: goto loc_25e7;
        case 0x25f3: goto loc_25f3;
        case 0x25f6: goto loc_25f6;
        case 0x25fd: goto loc_25fd;
        case 0x25ff: goto loc_25ff;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2555:
    /* LD B,B */
    /* 2555 */     ctx->b = ctx->b;
    /* ADD HL,DE */
    /* 2556 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2557 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2557 */     ctx->hl++;
    /* LD E,A */
    /* 2558 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 2559 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH DE */
    /* 255a */     gb_push16(ctx, ctx->de);
    /* LD A,($c173) */
    /* 255b */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 255e */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 255f */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 2562 */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 2563 */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 2566 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 2567 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $3f */
    /* 2568 */     gb_and8(ctx, 0x3f);
    /* LD ($2100),A */
    /* 256a */     gb_write8(ctx, 0x2100, ctx->a);
    /* POP HL */
    /* 256d */     ctx->hl = gb_pop16(ctx);
    /* LD A,($c170) */
    /* 256e */     ctx->a = gb_read8(ctx, 0xc170);
    /* LD E,A */
    /* 2571 */     ctx->e = ctx->a;
    /* LD A,($c164) */
    /* 2572 */     ctx->a = gb_read8(ctx, 0xc164);
    /* LD D,A */
    /* 2575 */     ctx->d = ctx->a;
    /* ADD HL,DE */
    /* 2576 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 2577 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 2577 */     ctx->hl++;
    /* LD E,A */
    /* 2578 */     ctx->e = ctx->a;
    /* LD A,(HL) */
    /* 2579 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c3c3),A */
    /* 257a */     gb_write8(ctx, 0xc3c3, ctx->a);
    /* CALL $0818 */
    /* 257d */     gb_push16(ctx, 0x2580);
    ctx->pc = 0x818;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_2580:
    /* LD A,E */
    /* 2580 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 2581 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* CP $fe */
    /* 2583 */     gb_cp8(ctx, 0xfe);
    /* JR NZ,20 */
    /* 2585 */     if (!ctx->f_z) {
        ctx->pc = 0x259b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2587;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2587:
    /* POP HL */
    /* 2587 */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 2588 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 2589 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x258c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_259b:
    /* CP $ff */
    /* 259b */     gb_cp8(ctx, 0xff);
    /* JR NZ,21 */
    /* 259d */     if (!ctx->f_z) {
        ctx->pc = 0x25b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x259f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_25b4:
    /* CP $20 */
    /* 25b4 */     gb_cp8(ctx, 0x20);
    /* JR Z,31 */
    /* 25b6 */     if (ctx->f_z) {
        ctx->pc = 0x25d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25b8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25b8:
    /* PUSH AF */
    /* 25b8 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c5ab) */
    /* 25b9 */     ctx->a = gb_read8(ctx, 0xc5ab);
    /* LD D,A */
    /* 25bc */     ctx->d = ctx->a;
    /* LD E,$01 */
    /* 25bd */     ctx->e = 0x01;
    /* CP $0f */
    /* 25bf */     gb_cp8(ctx, 0x0f);
    /* JR Z,8 */
    /* 25c1 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c3;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_25c3:
    /* LD E,$07 */
    /* 25c3 */     ctx->e = 0x07;
    /* CP $19 */
    /* 25c5 */     gb_cp8(ctx, 0x19);
    /* JR Z,2 */
    /* 25c7 */     if (ctx->f_z) {
        ctx->pc = 0x25cb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25c9:
    /* LD E,$03 */
    /* 25c9 */     ctx->e = 0x03;
    ctx->pc = 0x25cb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25cb:
    /* LD A,($c170) */
    /* 25cb */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$04 */
    /* 25ce */     gb_add8(ctx, 0x04);
    /* AND E */
    /* 25d0 */     gb_and8(ctx, ctx->e);
    /* JR NZ,3 */
    /* 25d1 */     if (!ctx->f_z) {
        ctx->pc = 0x25d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25d3;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25d3:
    /* LD A,D */
    /* 25d3 */     ctx->a = ctx->d;
    /* LDH ($FF00+$f3),A */
    /* 25d4 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x25d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_25d6:
    /* POP AF */
    /* 25d6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x25d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25d7:
    /* LD D,$00 */
    /* 25d7 */     ctx->d = 0x00;
    /* CP $23 */
    /* 25d9 */     gb_cp8(ctx, 0x23);
    /* JR NZ,34 */
    /* 25db */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_25dd:
    /* LD A,($c108) */
    /* 25dd */     ctx->a = gb_read8(ctx, 0xc108);
    /* LD E,A */
    /* 25e0 */     ctx->e = ctx->a;
    /* INC A */
    /* 25e1 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $05 */
    /* 25e2 */     gb_cp8(ctx, 0x05);
    /* JR NZ,1 */
    /* 25e4 */     if (!ctx->f_z) {
        ctx->pc = 0x25e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25e6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_25e6:
    /* XOR A */
    /* 25e6 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x25e7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_25e7:
    /* LD ($c108),A */
    /* 25e7 */     gb_write8(ctx, 0xc108, ctx->a);
    /* LD HL,$db4f */
    /* 25ea */     ctx->hl = 0xdb4f;
    /* LD A,($db6e) */
    /* 25ed */     ctx->a = gb_read8(ctx, 0xdb6e);
    /* AND A */
    /* 25f0 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 25f1 */     if (ctx->f_z) {
        ctx->pc = 0x25f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x25f3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_25f3:
    /* LD HL,$25af */
    /* 25f3 */     ctx->hl = 0x25af;
    ctx->pc = 0x25f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_25f6:
    /* ADD HL,DE */
    /* 25f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 25f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 25f8 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 25f9 */     gb_cp8(ctx, 0xff);
    /* JR NZ,2 */
    /* 25fb */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x25fd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_25fd:
    /* LD A,$20 */
    /* 25fd */     ctx->a = 0x20;
    ctx->pc = 0x25ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_25ff:
    /* LDH ($FF00+$d8),A */
    /* 25ff */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD E,A */
    /* 2601 */     ctx->e = ctx->a;
    /* LD A,$1c */
    /* 2602 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2604 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD HL,$4641 */
    /* 2607 */     ctx->hl = 0x4641;
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 259e */
void func_259e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x259e: goto loc_259e;
        case 0x259f: goto loc_259f;
        case 0x25a4: goto loc_25a4;
        default: break;
    }

loc_259e:
    /* DEC D */
    /* 259e */     ctx->d = gb_dec8(ctx, ctx->d);
    ctx->pc = 0x259f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_259f:
    /* POP HL */
    /* 259f */     ctx->hl = gb_pop16(ctx);
    /* XOR A */
    /* 25a0 */     gb_xor8(ctx, ctx->a);
    /* LD ($d601),A */
    /* 25a1 */     gb_write8(ctx, 0xd601, ctx->a);
    ctx->pc = 0x25a4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 2608 */
void func_2608(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2608: goto loc_2608;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2608:
    /* LD B,C */
    /* 2608 */     ctx->b = ctx->c;
    /* LD B,(HL) */
    /* 2609 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* ADD HL,DE */
    /* 260a */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 260b */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$00 */
    /* 260c */     ctx->d = 0x00;
    /* SLA r */
    /* 260e */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 260f */
void func_260f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x260f: goto loc_260f;
        case 0x2618: goto loc_2618;
        case 0x261c: goto loc_261c;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_260f:
    /* INC HL */
    /* 260f */     ctx->hl++;
    /* RL r */
    /* 2610 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2612 */     ctx->e = gb_sla(ctx, ctx->e);
    /* RL r */
    /* 2614 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 2616 */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x2618;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2618:
    /* RL r */
    /* 2618 */     ctx->d = gb_rl(ctx, ctx->d);
    /* SLA r */
    /* 261a */     ctx->e = gb_sla(ctx, ctx->e);
    ctx->pc = 0x261c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_261c:
    /* RL r */
    /* 261c */     ctx->d = gb_rl(ctx, ctx->d);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 261d */
void func_261d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x261d: goto loc_261d;
        case 0x2621: goto loc_2621;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_261d:
    /* LD (DE),A */
    /* 261d */     gb_write8(ctx, ctx->de, ctx->a);
    /* CALL $0818 */
    /* 261e */     gb_push16(ctx, 0x2621);
    ctx->pc = 0x818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_2621:
    /* LD HL,$5000 */
    /* 2621 */     ctx->hl = 0x5000;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2620 */
void func_2620(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2620: goto loc_2620;
        case 0x2628: goto loc_2628;
        case 0x262a: goto loc_262a;
        case 0x2630: goto loc_2630;
        case 0x263b: goto loc_263b;
        case 0x263e: goto loc_263e;
        case 0x2642: goto loc_2642;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2620:
    /* LD ($0021),SP */
    /* 2620 */     gb_write16(ctx, 0x0021, ctx->sp);
    /* LD D,B */
    /* 2623 */     ctx->d = ctx->b;
    /* ADD HL,DE */
    /* 2624 */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 2625 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 2626 */     ctx->b = ctx->h;
    /* POP HL */
    /* 2627 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x2628;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2628:
    /* LD E,$10 */
    /* 2628 */     ctx->e = 0x10;
    ctx->pc = 0x262a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_262a:
    /* LD A,(BC) */
    /* 262a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 262b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 262b */     ctx->hl++;
    /* INC BC */
    /* 262c */     ctx->bc++;
    /* DEC E */
    /* 262d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 262e */     if (!ctx->f_z) {
        ctx->pc = 0x262a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2630;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2630:
    /* LD (HL),$00 */
    /* 2630 */     gb_write8(ctx, ctx->hl, 0x00);
    /* PUSH HL */
    /* 2632 */     gb_push16(ctx, ctx->hl);
    /* LD A,$1c */
    /* 2633 */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 2635 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 2638 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 263a */     ctx->e = ctx->a;
    ctx->pc = 0x263b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_263b:
    /* LD D,$00 */
    /* 263b */     ctx->d = 0x00;
    /* XOR A */
    /* 263d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x263e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_263e:
    /* POP HL */
    /* 263e */     ctx->hl = gb_pop16(ctx);
    /* AND A */
    /* 263f */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 2640 */     if (ctx->f_z) {
        ctx->pc = 0x265a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2642;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2642:
    /* LD E,A */
    /* 2642 */     ctx->e = ctx->a;
    /* LD A,($c175) */
    /* 2643 */     ctx->a = gb_read8(ctx, 0xc175);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2644 */
void func_2644(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2644: goto loc_2644;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2644:
    /* LD (HL),L */
    /* 2644 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* POP BC */
    /* 2645 */     ctx->bc = gb_pop16(ctx);
    /* LD (HL+),A */
    /* 2646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2646 */     ctx->hl++;
    /* LD A,($c176) */
    /* 2647 */     ctx->a = gb_read8(ctx, 0xc176);
    /* SUB $20 */
    /* 264a */     gb_sub8(ctx, 0x20);
    /* LD (HL+),A */
    /* 264c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264c */     ctx->hl++;
    /* LD A,$00 */
    /* 264d */     ctx->a = 0x00;
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 264e */
void func_264e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x264e: goto loc_264e;
        case 0x2656: goto loc_2656;
        case 0x2657: goto loc_2657;
        case 0x265a: goto loc_265a;
        case 0x266e: goto loc_266e;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_264e:
    /* NOP */
    /* 264e */     /* NOP */
    /* LD (HL+),A */
    /* 264f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 264f */     ctx->hl++;
    /* LD A,$c9 */
    /* 2650 */     ctx->a = 0xc9;
    /* RR r */
    /* 2652 */     ctx->e = gb_rr(ctx, ctx->e);
    /* JR C,1 */
    /* 2654 */     if (ctx->f_c) {
        ctx->pc = 0x2657;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x2656;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2656:
    /* DEC A */
    /* 2656 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x2657;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2657:
    /* LD (HL+),A */
    /* 2657 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2657 */     ctx->hl++;
    /* LD (HL),$00 */
    /* 2658 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x265a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_265a:
    /* LD A,($c170) */
    /* 265a */     ctx->a = gb_read8(ctx, 0xc170);
    /* ADD A,$01 */
    /* 265d */     gb_add8(ctx, 0x01);
    /* LD ($c170),A */
    /* 265f */     gb_write8(ctx, 0xc170, ctx->a);
    /* LD A,($c164) */
    /* 2662 */     ctx->a = gb_read8(ctx, 0xc164);
    /* ADC A,$00 */
    /* 2665 */     gb_adc8(ctx, 0x00);
    /* LD ($c164),A */
    /* 2667 */     gb_write8(ctx, 0xc164, ctx->a);
    /* XOR A */
    /* 266a */     gb_xor8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 266b */     gb_write8(ctx, 0xc1cc, ctx->a);
    ctx->pc = 0x266e;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_266e:
    /* LD A,($c171) */
    /* 266e */     ctx->a = gb_read8(ctx, 0xc171);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 266f */
void func_266f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x266f: goto loc_266f;
        case 0x2675: goto loc_2675;
        case 0x2685: goto loc_2685;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_266f:
    /* LD (HL),C */
    /* 266f */     gb_write8(ctx, ctx->hl, ctx->c);
    /* POP BC */
    /* 2670 */     ctx->bc = gb_pop16(ctx);
    /* CP $1f */
    /* 2671 */     gb_cp8(ctx, 0x1f);
    /* JR Z,16 */
    /* 2673 */     if (ctx->f_z) {
        ctx->pc = 0x2685;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2675;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2685:
    /* JP $247c */
    /* 2685 */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2686 */
void func_2686(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        case 0x258c: goto loc_258c;
        case 0x2596: goto loc_2596;
        case 0x25a4: goto loc_25a4;
        case 0x2686: goto loc_2686;
        case 0x2688: goto loc_2688;
        case 0x268a: goto loc_268a;
        case 0x268c: goto loc_268c;
        case 0x2693: goto loc_2693;
        case 0x269b: goto loc_269b;
        case 0x26a0: goto loc_26a0;
        case 0x26a6: goto loc_26a6;
        case 0x26ad: goto loc_26ad;
        case 0x26b0: goto loc_26b0;
        case 0x26b6: goto loc_26b6;
        case 0x26ba: goto loc_26ba;
        case 0x26c7: goto loc_26c7;
        case 0x26d8: goto loc_26d8;
        case 0x26e1: goto loc_26e1;
        case 0x26e2: goto loc_26e2;
        case 0x26e4: goto loc_26e4;
        case 0x2701: goto loc_2701;
        case 0x270b: goto loc_270b;
        case 0x2782: goto loc_2782;
        default: break;
    }

loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_258c:
    /* LD A,($c19f) */
    /* 258c */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 258f */     gb_and8(ctx, 0xf0);
    /* OR $0d */
    /* 2591 */     gb_or8(ctx, 0x0d);
    /* LD ($c19f),A */
    /* 2593 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x2596;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_2596:
    /* LD A,$15 */
    /* 2596 */     ctx->a = 0x15;
    /* LDH ($FF00+$f2),A */
    /* 2598 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 259a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_25a4:
    /* LD A,($c19f) */
    /* 25a4 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 25a7 */     gb_and8(ctx, 0xf0);
    /* OR $0c */
    /* 25a9 */     gb_or8(ctx, 0x0c);
    /* LD ($c19f),A */
    /* 25ab */     gb_write8(ctx, 0xc19f, ctx->a);
    /* RET */
    /* 25ae */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
loc_2686:
    /* LD A,H */
    /* 2686 */     ctx->a = ctx->h;
    /* INC H */
    /* 2687 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x2688;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2688:
    /* LD (HL+),A */
    /* 2688 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 2688 */     ctx->hl++;
    /* LD B,D */
    /* 2689 */     ctx->b = ctx->d;
    ctx->pc = 0x268a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_268a:
    /* SBC A,B */
    /* 268a */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 268b */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x268c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_268c:
    /* LD A,($c170) */
    /* 268c */     ctx->a = gb_read8(ctx, 0xc170);
    /* AND $1f */
    /* 268f */     gb_and8(ctx, 0x1f);
    /* JR NZ,69 */
    /* 2691 */     if (!ctx->f_z) {
        ctx->pc = 0x26d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2693;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2693:
    /* LD A,($c3c3) */
    /* 2693 */     ctx->a = gb_read8(ctx, 0xc3c3);
    /* CP $ff */
    /* 2696 */     gb_cp8(ctx, 0xff);
    /* JP Z,$25a4 */
    /* 2698 */     if (ctx->f_z) {
        ctx->pc = 0x25a4;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x269b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_269b:
    /* CP $fe */
    /* 269b */     gb_cp8(ctx, 0xfe);
    /* JP Z,$258c */
    /* 269d */     if (ctx->f_z) {
        ctx->pc = 0x258c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26a0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_26a0:
    /* LD A,($c1cc) */
    /* 26a0 */     ctx->a = gb_read8(ctx, 0xc1cc);
    /* AND A */
    /* 26a3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 26a4 */     if (!ctx->f_z) {
        ctx->pc = 0x26ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x26a6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_26a6:
    /* INC A */
    /* 26a6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c1cc),A */
    /* 26a7 */     gb_write8(ctx, 0xc1cc, ctx->a);
    /* CALL $2596 */
    /* 26aa */     gb_push16(ctx, 0x26ad);
    ctx->pc = 0x2596;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_26ad:
    /* CALL $27b2 */
    /* 26ad */     gb_push16(ctx, 0x26b0);
    ctx->pc = 0x27b2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_26b0:
    /* LDH A,($FF00+$cc) */
    /* 26b0 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 26b2 */     gb_bit(ctx, 4, ctx->a);
    /* JR NZ,34 */
    /* 26b4 */     if (!ctx->f_z) {
        ctx->pc = 0x26d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x26b6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_26b6:
    /* BIT 5,A */
    /* 26b6 */     gb_bit(ctx, 5, ctx->a);
    /* JR Z,81 */
    /* 26b8 */     if (ctx->f_z) {
        ctx->pc = 0x270b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_26ba:
    /* LD A,$1c */
    /* 26ba */     ctx->a = 0x1c;
    /* LD ($2100),A */
    /* 26bc */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($db95) */
    /* 26bf */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 26c2 */     gb_cp8(ctx, 0x07);
    /* JP Z,$2782 */
    /* 26c4 */     if (ctx->f_z) {
        ctx->pc = 0x2782;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26c7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_26c7:
    /* LD A,($c173) */
    /* 26c7 */     ctx->a = gb_read8(ctx, 0xc173);
    /* LD E,A */
    /* 26ca */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 26cb */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 26ce */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 26cf */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 26d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 26d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 26d4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$2782 */
    /* 26d5 */     if (ctx->f_z) {
        ctx->pc = 0x2782;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26d8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_26d8:
    /* LD E,$00 */
    /* 26d8 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 26da */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 26dd */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 26df */     if (ctx->f_z) {
        ctx->pc = 0x26e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26e1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_26e1:
    /* INC E */
    /* 26e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x26e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_26e2:
    /* LD D,$00 */
    /* 26e2 */     ctx->d = 0x00;
    ctx->pc = 0x26e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_26e4:
    /* LD HL,$268a */
    /* 26e4 */     ctx->hl = 0x268a;
    /* ADD HL,DE */
    /* 26e7 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 26e8 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 26eb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d601),A */
    /* 26ec */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD HL,$2688 */
    /* 26ef */     ctx->hl = 0x2688;
    /* ADD HL,DE */
    /* 26f2 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 26f3 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 26f6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d602),A */
    /* 26f7 */     gb_write8(ctx, 0xd602, ctx->a);
    /* LD A,$4f */
    /* 26fa */     ctx->a = 0x4f;
    /* LD ($d603),A */
    /* 26fc */     gb_write8(ctx, 0xd603, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 26ff */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x2701;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_2701:
    /* LD ($d604),A */
    /* 2701 */     gb_write8(ctx, 0xd604, ctx->a);
    /* XOR A */
    /* 2704 */     gb_xor8(ctx, ctx->a);
    /* LD ($d605),A */
    /* 2705 */     gb_write8(ctx, 0xd605, ctx->a);
    /* CALL $247c */
    /* 2708 */     gb_push16(ctx, 0x270b);
    ctx->pc = 0x247c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_270b:
    /* RET */
    /* 270b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2782:
    /* LD A,$02 */
    /* 2782 */     ctx->a = 0x02;
    /* LD ($c177),A */
    /* 2784 */     gb_write8(ctx, 0xc177, ctx->a);
    /* JP $248d */
    /* 2787 */     gb_tick(ctx, 16);
    ctx->pc = 0x248d; return;
}

/* Function at 26:4801 */
void func_26_4801(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4801: goto loc_4801;
        default: break;
    }

loc_4801:
    /* DEC DE */
    /* 26:4801 */     ctx->de--;
    /* DEC DE */
    /* 26:4802 */     ctx->de--;
    /* DEC DE */
    /* 26:4803 */     ctx->de--;
    /* DEC DE */
    /* 26:4804 */     ctx->de--;
    /* DEC DE */
    /* 26:4805 */     ctx->de--;
    /* DEC DE */
    /* 26:4806 */     ctx->de--;
    /* DEC DE */
    /* 26:4807 */     ctx->de--;
    /* DEC DE */
    /* 26:4808 */     ctx->de--;
    /* DEC DE */
    /* 26:4809 */     ctx->de--;
    /* DEC DE */
    /* 26:480a */     ctx->de--;
    /* DEC DE */
    /* 26:480b */     ctx->de--;
    /* DEC DE */
    /* 26:480c */     ctx->de--;
    /* DEC A */
    /* 26:480d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CPL */
    /* 26:480e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:480f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4810 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4811 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4812 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4813 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4814 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4815 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4816 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 26:4817 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(HL-) */
    /* 26:4818 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4818 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4819 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4819 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481a */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481b */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481c */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481d */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481e */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:481f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:481f */     ctx->hl--;
    /* INC BC */
    /* 26:4820 */     ctx->bc++;
    /* INC BC */
    /* 26:4821 */     ctx->bc++;
    /* SCF */
    /* 26:4822 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC BC */
    /* 26:4823 */     ctx->bc++;
    /* INC BC */
    /* 26:4824 */     ctx->bc++;
    /* INC BC */
    /* 26:4825 */     ctx->bc++;
    /* INC BC */
    /* 26:4826 */     ctx->bc++;
    /* INC BC */
    /* 26:4827 */     ctx->bc++;
    /* INC BC */
    /* 26:4828 */     ctx->bc++;
    /* INC BC */
    /* 26:4829 */     ctx->bc++;
    /* INC BC */
    /* 26:482a */     ctx->bc++;
    /* INC BC */
    /* 26:482b */     ctx->bc++;
    /* SCF */
    /* 26:482c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC BC */
    /* 26:482d */     ctx->bc++;
    /* DEC A */
    /* 26:482e */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CPL */
    /* 26:482f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4830 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4831 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 26:4832 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 26:4833 */     ctx->bc++;
    /* CPL */
    /* 26:4834 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:4835 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD L,$2f */
    /* 26:4836 */     ctx->l = 0x2f;
    /* LD C,(HL) */
    /* 26:4838 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 26:4839 */     ctx->d = ctx->e;
    /* LD D,E */
    /* 26:483a */     ctx->d = ctx->e;
    /* LD D,E */
    /* 26:483b */     ctx->d = ctx->e;
    /* LD L,$2f */
    /* 26:483c */     ctx->l = 0x2f;
    /* LD A,(HL-) */
    /* 26:483e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:483e */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:483f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:483f */     ctx->hl--;
    /* LD A,$3a */
    /* 26:4840 */     ctx->a = 0x3a;
    /* CCF */
    /* 26:4842 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP HL */
    /* 26:4843 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 416);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4846 */
void func_26_4846(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4846: goto loc_4846;
        default: break;
    }

loc_4846:
    /* LD A,$3a */
    /* 26:4846 */     ctx->a = 0x3a;
    /* DEC DE */
    /* 26:4848 */     ctx->de--;
    /* DEC DE */
    /* 26:4849 */     ctx->de--;
    /* ADD HL,SP */
    /* 26:484a */     gb_add16(ctx, ctx->sp);
    /* LD A,(HL-) */
    /* 26:484b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:484b */     ctx->hl--;
    /* DEC SP */
    /* 26:484c */     ctx->sp--;
    /* JP HL */
    /* 26:484d */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4850 */
void func_26_4850(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4850: goto loc_4850;
        case 0x4879: goto loc_4879;
        case 0x4883: goto loc_4883;
        case 0x489e: goto loc_489e;
        case 0x48c9: goto loc_48c9;
        default: break;
    }

loc_4850:
    /* ADD HL,SP */
    /* 26:4850 */     gb_add16(ctx, ctx->sp);
    /* LD A,(HL-) */
    /* 26:4851 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4851 */     ctx->hl--;
    /* DEC DE */
    /* 26:4852 */     ctx->de--;
    /* DEC DE */
    /* 26:4853 */     ctx->de--;
    /* DEC DE */
    /* 26:4854 */     ctx->de--;
    /* DEC DE */
    /* 26:4855 */     ctx->de--;
    /* DEC DE */
    /* 26:4856 */     ctx->de--;
    /* DEC DE */
    /* 26:4857 */     ctx->de--;
    /* DEC DE */
    /* 26:4858 */     ctx->de--;
    /* DEC DE */
    /* 26:4859 */     ctx->de--;
    /* DEC DE */
    /* 26:485a */     ctx->de--;
    /* DEC DE */
    /* 26:485b */     ctx->de--;
    /* CPL */
    /* 26:485c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:485d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:485e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 26:485f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DEC DE */
    /* 26:4860 */     ctx->de--;
    /* DEC DE */
    /* 26:4861 */     ctx->de--;
    /* DEC DE */
    /* 26:4862 */     ctx->de--;
    /* DEC DE */
    /* 26:4863 */     ctx->de--;
    /* DEC DE */
    /* 26:4864 */     ctx->de--;
    /* DEC DE */
    /* 26:4865 */     ctx->de--;
    /* LD A,(HL-) */
    /* 26:4866 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4866 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4867 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4867 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4868 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4868 */     ctx->hl--;
    /* LD L,$2f */
    /* 26:4869 */     ctx->l = 0x2f;
    /* CPL */
    /* 26:486b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:486c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:486d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:486e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:486f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC BC */
    /* 26:4870 */     ctx->bc++;
    /* INC BC */
    /* 26:4871 */     ctx->bc++;
    /* INC BC */
    /* 26:4872 */     ctx->bc++;
    /* INC BC */
    /* 26:4873 */     ctx->bc++;
    /* INC BC */
    /* 26:4874 */     ctx->bc++;
    /* INC BC */
    /* 26:4875 */     ctx->bc++;
    /* INC BC */
    /* 26:4876 */     ctx->bc++;
    /* JR C,80 */
    /* 26:4877 */     if (ctx->f_c) {
        ctx->pc = 0x48c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4879;
    gb_tick(ctx, 276);
    if (ctx->stopped) return;
loc_4879:
    /* LD D,B */
    /* 26:4879 */     ctx->d = ctx->b;
    /* INC BC */
    /* 26:487a */     ctx->bc++;
    /* DEC A */
    /* 26:487b */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CPL */
    /* 26:487c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 26:487d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC BC */
    /* 26:487e */     ctx->bc++;
    /* INC BC */
    /* 26:487f */     ctx->bc++;
    /* INC BC */
    /* 26:4880 */     ctx->bc++;
    /* JR C,27 */
    /* 26:4881 */     if (ctx->f_c) {
        ctx->pc = 0x489e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4883;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4883:
    /* DEC DE */
    /* 26:4883 */     ctx->de--;
    /* CPL */
    /* 26:4884 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 26:4885 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 26:4886 */     ctx->d = ctx->e;
    /* LD L,$2f */
    /* 26:4887 */     ctx->l = 0x2f;
    /* CPL */
    /* 26:4889 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:488a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 26:488b */     ctx->c = gb_read8(ctx, ctx->hl);
    /* DEC DE */
    /* 26:488c */     ctx->de--;
    /* DEC DE */
    /* 26:488d */     ctx->de--;
    /* LD A,(HL-) */
    /* 26:488e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:488e */     ctx->hl--;
    /* CCF */
    /* 26:488f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP HL */
    /* 26:4890 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_489e:
    /* JP HL */
    /* 26:489e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_48c9:
    /* CCF */
    /* 26:48c9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 26:48ca */     ctx->de--;
    /* LD A,$3a */
    /* 26:48cb */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48cd */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD A,$e9 */
    /* 26:48cf */     ctx->a = 0xe9;
    /* LD A,(HL-) */
    /* 26:48d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48d1 */     ctx->hl--;
    /* CCF */
    /* 26:48d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 26:48d3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 26:48d4 */     ctx->de--;
    /* LD A,$3a */
    /* 26:48d5 */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48d7 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD A,$e9 */
    /* 26:48d9 */     ctx->a = 0xe9;
    /* LD A,(HL-) */
    /* 26:48db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48db */     ctx->hl--;
    /* CCF */
    /* 26:48dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC SP */
    /* 26:48dd */     ctx->sp--;
    /* DEC DE */
    /* 26:48de */     ctx->de--;
    /* LD A,$3a */
    /* 26:48df */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48e1 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* ADD HL,SP */
    /* 26:48e3 */     gb_add16(ctx, ctx->sp);
    /* JP HL */
    /* 26:48e4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4896 */
void func_26_4896(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4896: goto loc_4896;
        default: break;
    }

loc_4896:
    /* DEC DE */
    /* 26:4896 */     ctx->de--;
    /* DEC DE */
    /* 26:4897 */     ctx->de--;
    /* LD A,(HL-) */
    /* 26:4898 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4898 */     ctx->hl--;
    /* DEC SP */
    /* 26:4899 */     ctx->sp--;
    /* JP HL */
    /* 26:489a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:489b */
void func_26_489b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x489b: goto loc_489b;
        case 0x489e: goto loc_489e;
        default: break;
    }

loc_489b:
    /* ADD HL,SP */
    /* 26:489b */     gb_add16(ctx, ctx->sp);
    /* LD A,(HL-) */
    /* 26:489c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:489c */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:489d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:489d */     ctx->hl--;
    ctx->pc = 0x489e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_489e:
    /* JP HL */
    /* 26:489e */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:489f */
void func_26_489f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x489f: goto loc_489f;
        default: break;
    }

loc_489f:
    /* DEC SP */
    /* 26:489f */     ctx->sp--;
    /* DEC DE */
    /* 26:48a0 */     ctx->de--;
    /* DEC DE */
    /* 26:48a1 */     ctx->de--;
    /* DEC DE */
    /* 26:48a2 */     ctx->de--;
    /* LD C,$0e */
    /* 26:48a3 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:48a5 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:48a7 */     ctx->c = 0x0e;
    /* LD C,$1b */
    /* 26:48a9 */     ctx->c = 0x1b;
    /* DEC DE */
    /* 26:48ab */     ctx->de--;
    /* DEC DE */
    /* 26:48ac */     ctx->de--;
    /* DEC A */
    /* 26:48ad */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,B */
    /* 26:48ae */     ctx->c = ctx->b;
    /* JP HL */
    /* 26:48af */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:48c0 */
void func_26_48c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48c0: goto loc_48c0;
        case 0x48c9: goto loc_48c9;
        default: break;
    }

loc_48c0:
    /* LD D,B */
    /* 26:48c0 */     ctx->d = ctx->b;
    /* LD A,$3a */
    /* 26:48c1 */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48c3 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD A,$e9 */
    /* 26:48c5 */     ctx->a = 0xe9;
    /* LD A,(HL-) */
    /* 26:48c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48c7 */     ctx->hl--;
    /* CCF */
    /* 26:48c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x48c9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_48c9:
    /* CCF */
    /* 26:48c9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 26:48ca */     ctx->de--;
    /* LD A,$3a */
    /* 26:48cb */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48cd */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD A,$e9 */
    /* 26:48cf */     ctx->a = 0xe9;
    /* LD A,(HL-) */
    /* 26:48d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48d1 */     ctx->hl--;
    /* CCF */
    /* 26:48d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 26:48d3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 26:48d4 */     ctx->de--;
    /* LD A,$3a */
    /* 26:48d5 */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48d7 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LD A,$e9 */
    /* 26:48d9 */     ctx->a = 0xe9;
    /* LD A,(HL-) */
    /* 26:48db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48db */     ctx->hl--;
    /* CCF */
    /* 26:48dc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC SP */
    /* 26:48dd */     ctx->sp--;
    /* DEC DE */
    /* 26:48de */     ctx->de--;
    /* LD A,$3a */
    /* 26:48df */     ctx->a = 0x3a;
    /* LDH ($FF00+$3f),A */
    /* 26:48e1 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* ADD HL,SP */
    /* 26:48e3 */     gb_add16(ctx, ctx->sp);
    /* JP HL */
    /* 26:48e4 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:48e5 */
void func_26_48e5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48e5: goto loc_48e5;
        default: break;
    }

loc_48e5:
    /* LD A,(HL-) */
    /* 26:48e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48e5 */     ctx->hl--;
    /* DEC SP */
    /* 26:48e6 */     ctx->sp--;
    /* DEC DE */
    /* 26:48e7 */     ctx->de--;
    /* DEC DE */
    /* 26:48e8 */     ctx->de--;
    /* ADD HL,SP */
    /* 26:48e9 */     gb_add16(ctx, ctx->sp);
    /* LD A,(HL-) */
    /* 26:48ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:48ea */     ctx->hl--;
    /* LDH ($FF00+$3b),A */
    /* 26:48eb */     gb_write8(ctx, 0xff3b, ctx->a);
    /* LD C,$0e */
    /* 26:48ed */     ctx->c = 0x0e;
    /* LD C,$1b */
    /* 26:48ef */     ctx->c = 0x1b;
    /* DEC DE */
    /* 26:48f1 */     ctx->de--;
    /* DEC DE */
    /* 26:48f2 */     ctx->de--;
    /* DEC DE */
    /* 26:48f3 */     ctx->de--;
    /* LD C,$0e */
    /* 26:48f4 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:48f6 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:48f8 */     ctx->c = 0x0e;
    /* LD C,$1b */
    /* 26:48fa */     ctx->c = 0x1b;
    /* DEC DE */
    /* 26:48fc */     ctx->de--;
    /* DEC A */
    /* 26:48fd */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CPL */
    /* 26:48fe */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JP HL */
    /* 26:48ff */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4b54 */
void func_26_4b54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b54: goto loc_4b54;
        case 0x4b5c: goto loc_4b5c;
        case 0x4b67: goto loc_4b67;
        case 0x4b70: goto loc_4b70;
        case 0x4b72: goto loc_4b72;
        case 0x4b79: goto loc_4b79;
        case 0x4b7b: goto loc_4b7b;
        case 0x4b7c: goto loc_4b7c;
        case 0x4b85: goto loc_4b85;
        case 0x4ba2: goto loc_4ba2;
        case 0x4ba3: goto loc_4ba3;
        case 0x4bad: goto loc_4bad;
        case 0x4bb2: goto loc_4bb2;
        case 0x4bb5: goto loc_4bb5;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bdc: goto loc_4bdc;
        case 0x4bfd: goto loc_4bfd;
        default: break;
    }

loc_4b54:
    /* DEC DE */
    /* 26:4b54 */     ctx->de--;
    /* DEC DE */
    /* 26:4b55 */     ctx->de--;
    /* DEC DE */
    /* 26:4b56 */     ctx->de--;
    /* DEC DE */
    /* 26:4b57 */     ctx->de--;
    /* DEC DE */
    /* 26:4b58 */     ctx->de--;
    /* LD (DE),A */
    /* 26:4b59 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR NZ,32 */
    /* 26:4b5a */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b5c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4b5c:
    /* INC B */
    /* 26:4b5c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:4b5d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,C */
    /* 26:4b5e */     ctx->d = ctx->c;
    /* DEC DE */
    /* 26:4b5f */     ctx->de--;
    /* DEC DE */
    /* 26:4b60 */     ctx->de--;
    /* DEC DE */
    /* 26:4b61 */     ctx->de--;
    /* DEC DE */
    /* 26:4b62 */     ctx->de--;
    /* JR 20 */
    /* 26:4b63 */     gb_tick(ctx, 12);
    ctx->pc = 0x4b79; return;
loc_4b67:
    /* DAA */
    /* 26:4b67 */     gb_daa(ctx);
    /* LD D,C */
    /* 26:4b68 */     ctx->d = ctx->c;
    /* DEC DE */
    /* 26:4b69 */     ctx->de--;
    /* DEC DE */
    /* 26:4b6a */     ctx->de--;
    /* DEC DE */
    /* 26:4b6b */     ctx->de--;
    /* DEC DE */
    /* 26:4b6c */     ctx->de--;
    /* DEC DE */
    /* 26:4b6d */     ctx->de--;
    /* LD (DE),A */
    /* 26:4b6e */     gb_write8(ctx, ctx->de, ctx->a);
    /* DAA */
    /* 26:4b6f */     gb_daa(ctx);
    ctx->pc = 0x4b70;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4b70:
    /* JR Z,-11 */
    /* 26:4b70 */     if (ctx->f_z) {
        ctx->pc = 0x4b67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b72;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b72:
    /* LD D,C */
    /* 26:4b72 */     ctx->d = ctx->c;
    /* DEC DE */
    /* 26:4b73 */     ctx->de--;
    /* DEC DE */
    /* 26:4b74 */     ctx->de--;
    /* DEC DE */
    /* 26:4b75 */     ctx->de--;
    /* DEC DE */
    /* 26:4b76 */     ctx->de--;
    /* DEC DE */
    /* 26:4b77 */     ctx->de--;
    /* LD (DE),A */
    /* 26:4b78 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4b79;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4b79:
    /* JR NZ,-11 */
    /* 26:4b79 */     if (!ctx->f_z) {
        ctx->pc = 0x4b70;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b7b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b7b:
    /* RST $38 */
    /* 26:4b7b */     gb_push16(ctx, 0x4b7c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b7c:
    /* LD D,C */
    /* 26:4b7c */     ctx->d = ctx->c;
    /* DEC DE */
    /* 26:4b7d */     ctx->de--;
    /* DEC DE */
    /* 26:4b7e */     ctx->de--;
    /* DEC DE */
    /* 26:4b7f */     ctx->de--;
    /* DEC DE */
    /* 26:4b80 */     ctx->de--;
    /* DEC DE */
    /* 26:4b81 */     ctx->de--;
    /* LD (DE),A */
    /* 26:4b82 */     gb_write8(ctx, ctx->de, ctx->a);
    /* JR NZ,-9 */
    /* 26:4b83 */     if (!ctx->f_z) {
        ctx->pc = 0x4b7c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b85;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4b85:
    /* LD A,($5151) */
    /* 26:4b85 */     ctx->a = gb_read8(ctx, 0x5151);
    /* LD D,C */
    /* 26:4b88 */     ctx->d = ctx->c;
    /* DEC DE */
    /* 26:4b89 */     ctx->de--;
    /* DEC DE */
    /* 26:4b8a */     ctx->de--;
    /* LD D,C */
    /* 26:4b8b */     ctx->d = ctx->c;
    /* LD (DE),A */
    /* 26:4b8c */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC H */
    /* 26:4b8d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$25 */
    /* 26:4b8e */     ctx->h = 0x25;
    /* LD A,(HL-) */
    /* 26:4b90 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b90 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b91 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b92 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b93 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b94 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b95 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b96 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b96 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b97 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b97 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4b98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4b98 */     ctx->hl--;
    /* LD A,$fa */
    /* 26:4b99 */     ctx->a = 0xfa;
    /* LD HL,SP+4 */
    /* 26:4b9b */     gb_ld_hl_sp_n(ctx, 4);
    /* INC B */
    /* 26:4b9d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4b9e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4b9f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4ba0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 26:4ba1 */     gb_push16(ctx, 0x4ba2);
    ctx->pc = 0x30;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba2:
    /* RST $38 */
    /* 26:4ba2 */     gb_push16(ctx, 0x4ba3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ba3:
    /* ADD HL,SP */
    /* 26:4ba3 */     gb_add16(ctx, ctx->sp);
    /* LD H,$25 */
    /* 26:4ba4 */     ctx->h = 0x25;
    /* LD H,$20 */
    /* 26:4ba6 */     ctx->h = 0x20;
    /* LD (HL),$2f */
    /* 26:4ba8 */     gb_write8(ctx, ctx->hl, 0x2f);
    /* INC A */
    /* 26:4baa */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC B */
    /* 26:4bab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 26:4bac */     gb_push16(ctx, 0x4bad);
    ctx->pc = 0x30;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bad:
    /* LD HL,SP+40 */
    /* 26:4bad */     gb_ld_hl_sp_n(ctx, 40);
    /* DAA */
    /* 26:4baf */     gb_daa(ctx);
    /* JR Z,32 */
    /* 26:4bb0 */     if (ctx->f_z) {
        ctx->pc = 0x4bd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4bb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4bb2:
    /* CALL NC,$3720 */
    /* 26:4bb2 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4bb5);
        ctx->pc = 0x3720;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4bb5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4bb5:
    /* INC B */
    /* 26:4bb5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4bb6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4bb7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD SP,HL */
    /* 26:4bb8 */     ctx->sp = ctx->hl;
    ctx->pc = 0x4bb9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4bb9 in bank 38 */
    return;
loc_4bd2:
    /* LD SP,HL */
    /* 26:4bd2 */     ctx->sp = ctx->hl;
    /* OR $04 */
    /* 26:4bd3 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 26:4bd5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD H,$f7 */
    /* 26:4bd6 */     ctx->h = 0xf7;
    /* SCF */
    /* 26:4bd8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC B */
    /* 26:4bd9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4bda */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 26:4bdb */     gb_push16(ctx, 0x4bdc);
    ctx->pc = 0x30;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bdc:
    /* LD A,($f9ff) */
    /* 26:4bdc */     ctx->a = gb_read8(ctx, 0xf9ff);
    /* OR $3a */
    /* 26:4bdf */     gb_or8(ctx, 0x3a);
    /* LD A,(HL-) */
    /* 26:4be1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be1 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4be2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be2 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4be3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be3 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4be4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be4 */     ctx->hl--;
    /* LDH ($FF00+$3a),A */
    /* 26:4be5 */     gb_write8(ctx, 0xff3a, ctx->a);
    /* LD A,(HL-) */
    /* 26:4be7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be7 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4be8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be8 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4be9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4be9 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bea */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4beb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4beb */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bec */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bed */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bee */     ctx->hl--;
    /* LDH ($FF00+$3a),A */
    /* 26:4bef */     gb_write8(ctx, 0xff3a, ctx->a);
    /* LD A,(HL-) */
    /* 26:4bf1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bf1 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bf2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bf2 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4bf3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4bf3 */     ctx->hl--;
    /* INC B */
    /* 26:4bf4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* PUSH AF */
    /* 26:4bf5 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($f8fd) */
    /* 26:4bf6 */     ctx->a = gb_read8(ctx, 0xf8fd);
    /* INC B */
    /* 26:4bf9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4bfa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 26:4bfb */     gb_add16(ctx, ctx->bc);
    /* RST $30 */
    /* 26:4bfc */     gb_push16(ctx, 0x4bfd);
    ctx->pc = 0x30;
    gb_tick(ctx, 236);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfd:
    /* LD SP,HL */
    /* 26:4bfd */     ctx->sp = ctx->hl;
    /* PUSH AF */
    /* 26:4bfe */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x4bff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4bff in bank 38 */
    return;
}

/* Function at 26:4d26 */
void func_26_4d26(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d26: goto loc_4d26;
        case 0x4d5d: goto loc_4d5d;
        case 0x4d69: goto loc_4d69;
        default: break;
    }

loc_4d26:
    /* LD A,(HL-) */
    /* 26:4d26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d26 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d27 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d28 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d28 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d29 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d2a */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d2b */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d2c */     ctx->hl--;
    /* LD A,$b6 */
    /* 26:4d2d */     ctx->a = 0xb6;
    /* OR A */
    /* 26:4d2f */     gb_or8(ctx, ctx->a);
    /* LD A,(HL-) */
    /* 26:4d30 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d30 */     ctx->hl--;
    /* OR (HL) */
    /* 26:4d31 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 26:4d32 */     gb_or8(ctx, ctx->a);
    /* LD A,(HL-) */
    /* 26:4d33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d33 */     ctx->hl--;
    /* LD C,$0e */
    /* 26:4d34 */     ctx->c = 0x0e;
    /* LD C,$39 */
    /* 26:4d36 */     ctx->c = 0x39;
    /* LD A,(HL-) */
    /* 26:4d38 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d38 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d39 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d39 */     ctx->hl--;
    /* POP HL */
    /* 26:4d3a */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL-) */
    /* 26:4d3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d3b */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d3c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d3c */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d3d */     ctx->hl--;
    /* LD C,$0e */
    /* 26:4d3e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d40 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d42 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d44 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d46 */     ctx->c = 0x0e;
    /* INC L */
    /* 26:4d48 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4d49 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$0e */
    /* 26:4d4a */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d4c */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d4e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d50 */     ctx->c = 0x0e;
    /* OR $32 */
    /* 26:4d52 */     gb_or8(ctx, 0x32);
    /* INC L */
    /* 26:4d54 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d55 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d56 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d57 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d58 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d59 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d5a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4d5b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RST $38 */
    /* 26:4d5c */     gb_push16(ctx, 0x4d5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d5d:
    /* LD SP,HL */
    /* 26:4d5d */     ctx->sp = ctx->hl;
    /* OR $04 */
    /* 26:4d5e */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 26:4d60 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4d61 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4d62 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4d63 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4d64 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4d65 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC L */
    /* 26:4d66 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4d67 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* RST $38 */
    /* 26:4d68 */     gb_push16(ctx, 0x4d69);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d69:
    /* LD SP,HL */
    /* 26:4d69 */     ctx->sp = ctx->hl;
    /* DEC HL */
    /* 26:4d6a */     ctx->hl--;
    /* INC L */
    /* 26:4d6b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4d6c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD SP,HL */
    /* 26:4d6d */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 26:4d6e */     ctx->sp = ctx->hl;
    /* DEC HL */
    /* 26:4d6f */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d70 */     ctx->hl--;
    /* CCF */
    /* 26:4d71 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(HL-) */
    /* 26:4d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d72 */     ctx->hl--;
    /* JP HL */
    /* 26:4d73 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4d76 */
void func_26_4d76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d76: goto loc_4d76;
        default: break;
    }

loc_4d76:
    /* LD A,(HL-) */
    /* 26:4d76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d76 */     ctx->hl--;
    /* LD A,$3a */
    /* 26:4d77 */     ctx->a = 0x3a;
    /* LD A,(HL-) */
    /* 26:4d79 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d79 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d7a */     ctx->hl--;
    /* CCF */
    /* 26:4d7b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(HL-) */
    /* 26:4d7c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d7c */     ctx->hl--;
    /* JP HL */
    /* 26:4d7d */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:4d80 */
void func_26_4d80(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d80: goto loc_4d80;
        default: break;
    }

loc_4d80:
    /* LD A,(HL-) */
    /* 26:4d80 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d80 */     ctx->hl--;
    /* LD A,$3a */
    /* 26:4d81 */     ctx->a = 0x3a;
    /* LD A,(HL-) */
    /* 26:4d83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d83 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d84 */     ctx->hl--;
    /* DEC SP */
    /* 26:4d85 */     ctx->sp--;
    /* LD C,$0e */
    /* 26:4d86 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d88 */     ctx->c = 0x0e;
    /* LD C,$39 */
    /* 26:4d8a */     ctx->c = 0x39;
    /* LD A,(HL-) */
    /* 26:4d8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d8c */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:4d8d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4d8d */     ctx->hl--;
    /* LD C,$0e */
    /* 26:4d8e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d90 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d92 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d94 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d96 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d98 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d9a */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d9c */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4d9e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:4da0 */     ctx->c = 0x0e;
    /* INC L */
    /* 26:4da2 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4da3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4da4 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4da5 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD D,H */
    /* 26:4da6 */     ctx->d = ctx->h;
    /* INC L */
    /* 26:4da7 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4da8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4da9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4daa */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:4dab */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC B */
    /* 26:4dac */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4dad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4dae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4daf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:4db5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC L */
    /* 26:4db6 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4db7 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DEC HL */
    /* 26:4db8 */     ctx->hl--;
    /* INC L */
    /* 26:4db9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4dba */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DEC HL */
    /* 26:4dbb */     ctx->hl--;
    /* INC L */
    /* 26:4dbc */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:4dbd */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DEC HL */
    /* 26:4dbe */     ctx->hl--;
    /* INC L */
    /* 26:4dbf */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,(HL-) */
    /* 26:4dc0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4dc0 */     ctx->hl--;
    /* CCF */
    /* 26:4dc1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(HL-) */
    /* 26:4dc2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:4dc2 */     ctx->hl--;
    /* JP HL */
    /* 26:4dc3 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:52f2 */
void func_26_52f2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52f2: goto loc_52f2;
        case 0x52f5: goto loc_52f5;
        case 0x5303: goto loc_5303;
        default: break;
    }

loc_52f2:
    /* INC B */
    /* 26:52f2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,14 */
    /* 26:52f3 */     if (ctx->f_c) {
        ctx->pc = 0x5303;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x52f5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52f5:
    /* LD C,$0e */
    /* 26:52f5 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:52f7 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:52f9 */     ctx->c = 0x0e;
    /* LD C,$3d */
    /* 26:52fb */     ctx->c = 0x3d;
    /* LD C,(HL) */
    /* 26:52fd */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JP HL */
    /* 26:52fe */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5303:
    /* LD C,$0e */
    /* 26:5303 */     ctx->c = 0x0e;
    /* LD C,$38 */
    /* 26:5305 */     ctx->c = 0x38;
    /* CCF */
    /* 26:5307 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP HL */
    /* 26:5308 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:5301 */
void func_26_5301(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5301: goto loc_5301;
        case 0x5303: goto loc_5303;
        default: break;
    }

loc_5301:
    /* LD C,C */
    /* 26:5301 */     ctx->c = ctx->c;
    /* INC A */
    /* 26:5302 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5303;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5303:
    /* LD C,$0e */
    /* 26:5303 */     ctx->c = 0x0e;
    /* LD C,$38 */
    /* 26:5305 */     ctx->c = 0x38;
    /* CCF */
    /* 26:5307 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP HL */
    /* 26:5308 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:5342 */
void func_26_5342(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5342: goto loc_5342;
        default: break;
    }

loc_5342:
    /* LD C,$0e */
    /* 26:5342 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:5344 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:5346 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:5348 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:534a */     ctx->c = 0x0e;
    /* LD C,$3d */
    /* 26:534c */     ctx->c = 0x3d;
    /* LD C,B */
    /* 26:534e */     ctx->c = ctx->b;
    /* JP HL */
    /* 26:534f */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:57bc */
void func_26_57bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57bc: goto loc_57bc;
        case 0x57be: goto loc_57be;
        case 0x57c2: goto loc_57c2;
        case 0x57cc: goto loc_57cc;
        case 0x5801: goto loc_5801;
        default: break;
    }

loc_57bc:
    /* JR C,14 */
    /* 26:57bc */     if (ctx->f_c) {
        ctx->pc = 0x57cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57be:
    /* LD C,$37 */
    /* 26:57be */     ctx->c = 0x37;
    /* JR C,63 */
    /* 26:57c0 */     if (ctx->f_c) {
        ctx->pc = 0x5801;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57c2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57c2:
    /* JP HL */
    /* 26:57c2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_57cc:
    /* JP HL */
    /* 26:57cc */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5801:
    /* INC L */
    /* 26:5801 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:5802 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JP HL */
    /* 26:5803 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:57c5 */
void func_26_57c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57c5: goto loc_57c5;
        case 0x57cc: goto loc_57cc;
        case 0x5807: goto loc_5807;
        default: break;
    }

loc_57c5:
    /* LD A,(HL-) */
    /* 26:57c5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:57c5 */     ctx->hl--;
    /* LD A,$3a */
    /* 26:57c6 */     ctx->a = 0x3a;
    /* LD A,(HL-) */
    /* 26:57c8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:57c8 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:57c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:57c9 */     ctx->hl--;
    /* JR C,59 */
    /* 26:57ca */     if (ctx->f_c) {
        ctx->pc = 0x5807;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57cc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57cc:
    /* JP HL */
    /* 26:57cc */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
loc_5807:
    /* JP HL */
    /* 26:5807 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:57ff */
void func_26_57ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57ff: goto loc_57ff;
        case 0x5801: goto loc_5801;
        default: break;
    }

loc_57ff:
    /* DEC HL */
    /* 26:57ff */     ctx->hl--;
    /* INC L */
    /* 26:5800 */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x5801;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5801:
    /* INC L */
    /* 26:5801 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:5802 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JP HL */
    /* 26:5803 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:5815 */
void func_26_5815(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5815: goto loc_5815;
        default: break;
    }

loc_5815:
    /* LD A,(HL-) */
    /* 26:5815 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:5815 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:5816 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:5816 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:5817 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:5817 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:5818 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:5818 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:5819 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:5819 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:581a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:581a */     ctx->hl--;
    /* CCF */
    /* 26:581b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,(HL-) */
    /* 26:581c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:581c */     ctx->hl--;
    /* JP HL */
    /* 26:581d */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:5ca3 */
void func_26_5ca3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ca0: goto loc_5ca0;
        case 0x5ca3: goto loc_5ca3;
        case 0x5ca5: goto loc_5ca5;
        case 0x5cab: goto loc_5cab;
        case 0x5cb1: goto loc_5cb1;
        case 0x5cb9: goto loc_5cb9;
        case 0x5cc2: goto loc_5cc2;
        default: break;
    }

loc_5ca0:
    /* LD C,$37 */
    /* 26:5ca0 */     ctx->c = 0x37;
    /* DAA */
    /* 26:5ca2 */     gb_daa(ctx);
    ctx->pc = 0x5ca3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5ca3:
    /* JR Z,-5 */
    /* 26:5ca3 */     if (ctx->f_z) {
        ctx->pc = 0x5ca0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ca5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ca5:
    /* LD HL,SP+56 */
    /* 26:5ca5 */     gb_ld_hl_sp_n(ctx, 56);
    /* LD C,$0e */
    /* 26:5ca7 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:5ca9 */     ctx->c = 0x0e;
    ctx->pc = 0x5cab;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cab:
    /* SCF */
    /* 26:5cab */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC H */
    /* 26:5cac */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$fe */
    /* 26:5cad */     ctx->h = 0xfe;
    /* INC B */
    /* 26:5caf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL-),A */
    /* 26:5cb0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 26:5cb0 */     ctx->hl--;
    ctx->pc = 0x5cb1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cb1:
    /* INC L */
    /* 26:5cb1 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:5cb2 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$0e */
    /* 26:5cb3 */     ctx->c = 0x0e;
    /* SCF */
    /* 26:5cb5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DAA */
    /* 26:5cb6 */     gb_daa(ctx);
    /* JR Z,-8 */
    /* 26:5cb7 */     if (ctx->f_z) {
        ctx->pc = 0x5cb1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cb9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cb9:
    /* INC B */
    /* 26:5cb9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:5cba */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$38 */
    /* 26:5cbb */     ctx->h = 0x38;
    /* LD C,$0e */
    /* 26:5cbd */     ctx->c = 0x0e;
    /* SCF */
    /* 26:5cbf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,-23 */
    /* 26:5cc0 */     if (ctx->f_c) {
        ctx->pc = 0x5cab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cc2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5cc2:
    /* JP HL */
    /* 26:5cc2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 26:67e7 */
void func_26_67e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67e7: goto loc_67e7;
        case 0x67ed: goto loc_67ed;
        case 0x681c: goto loc_681c;
        case 0x6822: goto loc_6822;
        case 0x6825: goto loc_6825;
        case 0x6839: goto loc_6839;
        case 0x683d: goto loc_683d;
        case 0x6847: goto loc_6847;
        case 0x684d: goto loc_684d;
        case 0x6851: goto loc_6851;
        case 0x6853: goto loc_6853;
        case 0x6855: goto loc_6855;
        case 0x6857: goto loc_6857;
        case 0x6859: goto loc_6859;
        case 0x685c: goto loc_685c;
        case 0x6870: goto loc_6870;
        case 0x687a: goto loc_687a;
        case 0x687c: goto loc_687c;
        case 0x687e: goto loc_687e;
        case 0x687f: goto loc_687f;
        case 0x6884: goto loc_6884;
        case 0x688f: goto loc_688f;
        case 0x6899: goto loc_6899;
        case 0x68a8: goto loc_68a8;
        case 0x68ad: goto loc_68ad;
        case 0x68af: goto loc_68af;
        case 0x68b1: goto loc_68b1;
        case 0x68b3: goto loc_68b3;
        case 0x68b5: goto loc_68b5;
        case 0x68b6: goto loc_68b6;
        case 0x68c1: goto loc_68c1;
        case 0x68d3: goto loc_68d3;
        case 0x68d4: goto loc_68d4;
        case 0x68d6: goto loc_68d6;
        case 0x68d8: goto loc_68d8;
        case 0x68da: goto loc_68da;
        case 0x68dd: goto loc_68dd;
        case 0x68de: goto loc_68de;
        case 0x68e4: goto loc_68e4;
        case 0x68fb: goto loc_68fb;
        case 0x68fd: goto loc_68fd;
        case 0x68ff: goto loc_68ff;
        case 0x6901: goto loc_6901;
        case 0x6903: goto loc_6903;
        case 0x6905: goto loc_6905;
        case 0x6918: goto loc_6918;
        case 0x691b: goto loc_691b;
        case 0x691d: goto loc_691d;
        case 0x691e: goto loc_691e;
        case 0x691f: goto loc_691f;
        case 0x6920: goto loc_6920;
        case 0x6924: goto loc_6924;
        case 0x6926: goto loc_6926;
        case 0x6928: goto loc_6928;
        case 0x6929: goto loc_6929;
        case 0x692a: goto loc_692a;
        default: break;
    }

loc_67e7:
    /* DEC HL */
    /* 26:67e7 */     ctx->hl--;
    /* INC L */
    /* 26:67e8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:67e9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:67ea */     ctx->l = gb_dec8(ctx, ctx->l);
    /* JR C,47 */
    /* 26:67eb */     if (ctx->f_c) {
        ctx->pc = 0x681c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x67ed;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67ed:
    /* LD C,(HL) */
    /* 26:67ed */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JP HL */
    /* 26:67ee */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    return;
loc_681c:
    /* DAA */
    /* 26:681c */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:681d */     gb_add16(ctx, ctx->hl);
    /* SCF */
    /* 26:681e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DAA */
    /* 26:681f */     gb_daa(ctx);
    /* JR Z,37 */
    /* 26:6820 */     if (ctx->f_z) {
        ctx->pc = 0x6847;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6822;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6822:
    /* LD H,$04 */
    /* 26:6822 */     ctx->h = 0x04;
    /* RST $30 */
    /* 26:6824 */     gb_push16(ctx, 0x6825);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6825:
    /* LD A,(BC) */
    /* 26:6825 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 26:6826 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6827 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6827 */     ctx->hl++;
    /* LD L,$3c */
    /* 26:6828 */     ctx->l = 0x3c;
    /* DEC H */
    /* 26:682a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:682b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:682b */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:682c */     gb_add16(ctx, ctx->hl);
    /* LD H,$04 */
    /* 26:682d */     ctx->h = 0x04;
    /* DEC H */
    /* 26:682f */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6830 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6830 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:6831 */     gb_add16(ctx, ctx->hl);
    /* LD A,$37 */
    /* 26:6832 */     ctx->a = 0x37;
    /* DAA */
    /* 26:6834 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6835 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:6836 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6836 */     ctx->hl++;
    /* JR Z,4 */
    /* 26:6837 */     if (ctx->f_z) {
        ctx->pc = 0x683d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6839;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6839:
    /* DAA */
    /* 26:6839 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:683a */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:683b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:683b */     ctx->hl++;
    /* ADD HL,SP */
    /* 26:683c */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x683d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_683d:
    /* SCF */
    /* 26:683d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC H */
    /* 26:683e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:683f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:683f */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:6840 */     gb_add16(ctx, ctx->hl);
    /* LD H,$04 */
    /* 26:6841 */     ctx->h = 0x04;
    /* DEC H */
    /* 26:6843 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6844 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6844 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:6845 */     gb_add16(ctx, ctx->hl);
    /* LD C,$37 */
    /* 26:6846 */     ctx->c = 0x37;
    /* DAA */
    /* 26:6848 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6849 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:684a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:684a */     ctx->hl++;
    /* JR Z,4 */
    /* 26:684b */     if (ctx->f_z) {
        ctx->pc = 0x6851;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x684d;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    goto loc_684d; /* fallthrough */
loc_6847:
    /* SCF */
    /* 26:6847 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DAA */
    /* 26:6848 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6849 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:684a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:684a */     ctx->hl++;
    /* JR Z,4 */
    /* 26:684b */     if (ctx->f_z) {
        ctx->pc = 0x6851;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x684d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_684d:
    /* DAA */
    /* 26:684d */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:684e */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:684f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:684f */     ctx->hl++;
    /* LD A,(HL+) */
    /* 26:6850 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6850 */     ctx->hl++;
    ctx->pc = 0x6851;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6851:
    /* JR Z,39 */
    /* 26:6851 */     if (ctx->f_z) {
        ctx->pc = 0x687a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6853;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6853:
    /* JR Z,39 */
    /* 26:6853 */     if (ctx->f_z) {
        ctx->pc = 0x687c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6855;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6855:
    /* JR Z,39 */
    /* 26:6855 */     if (ctx->f_z) {
        ctx->pc = 0x687e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6857;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6857:
    /* JR Z,37 */
    /* 26:6857 */     if (ctx->f_z) {
        ctx->pc = 0x687e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6859;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6859:
    /* LD A,(HL+) */
    /* 26:6859 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6859 */     ctx->hl++;
    /* JR Z,61 */
    /* 26:685a */     if (ctx->f_z) {
        ctx->pc = 0x6899;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x685c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_685c:
    /* CPL */
    /* 26:685c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:685d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 26:685e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD D,D */
    /* 26:685f */     ctx->d = ctx->d;
    /* LD D,D */
    /* 26:6860 */     ctx->d = ctx->d;
    /* LD D,D */
    /* 26:6861 */     ctx->d = ctx->d;
    /* DAA */
    /* 26:6862 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6863 */     gb_add16(ctx, ctx->hl);
    /* LD H,$38 */
    /* 26:6864 */     ctx->h = 0x38;
    /* LD C,$0e */
    /* 26:6866 */     ctx->c = 0x0e;
    /* SCF */
    /* 26:6868 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD E,E */
    /* 26:6869 */     ctx->e = ctx->e;
    /* LD E,E */
    /* 26:686a */     ctx->e = ctx->e;
    /* LD E,E */
    /* 26:686b */     ctx->e = ctx->e;
    /* DEC H */
    /* 26:686c */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:686d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:686d */     ctx->hl++;
    /* JR Z,56 */
    /* 26:686e */     if (ctx->f_z) {
        ctx->pc = 0x68a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6870;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6870:
    /* LD C,$0e */
    /* 26:6870 */     ctx->c = 0x0e;
    /* INC SP */
    /* 26:6872 */     ctx->sp++;
    /* INC A */
    /* 26:6873 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(BC) */
    /* 26:6874 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:6875 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 26:6876 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6877 */     gb_add16(ctx, ctx->hl);
    /* LD H,$38 */
    /* 26:6878 */     ctx->h = 0x38;
    ctx->pc = 0x687a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_687a:
    /* LD C,$0e */
    /* 26:687a */     ctx->c = 0x0e;
    ctx->pc = 0x687c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_687c:
    /* LD C,$37 */
    /* 26:687c */     ctx->c = 0x37;
    ctx->pc = 0x687e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_687e:
    /* RST $30 */
    /* 26:687e */     gb_push16(ctx, 0x687f);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_687f:
    /* LD B,H */
    /* 26:687f */     ctx->b = ctx->h;
    /* DEC H */
    /* 26:6880 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6881 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6881 */     ctx->hl++;
    /* JR Z,50 */
    /* 26:6882 */     if (ctx->f_z) {
        ctx->pc = 0x68b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6884;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6884:
    /* INC L */
    /* 26:6884 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6885 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6886 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD SP,$fe04 */
    /* 26:6887 */     ctx->sp = 0xfe04;
    /* DAA */
    /* 26:688a */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:688b */     gb_add16(ctx, ctx->hl);
    /* LD H,$f7 */
    /* 26:688c */     ctx->h = 0xf7;
    /* RST $38 */
    /* 26:688e */     gb_push16(ctx, 0x688f);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_688f:
    /* LD B,H */
    /* 26:688f */     ctx->b = ctx->h;
    /* LD HL,SP+4 */
    /* 26:6890 */     gb_ld_hl_sp_n(ctx, 4);
    /* PUSH AF */
    /* 26:6892 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x6893;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6893 in bank 38 */
    return;
loc_6899:
    /* warning: fallthrough to unanalyzed code at 0x6893 in bank 38 */
    return;
loc_68a8:
    /* ADD HL,HL */
    /* 26:68a8 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68a9 */     ctx->hl++;
    /* LD A,(HL+) */
    /* 26:68aa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68aa */     ctx->hl++;
    /* JR Z,39 */
    /* 26:68ab */     if (ctx->f_z) {
        ctx->pc = 0x68d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68ad:
    /* JR Z,39 */
    /* 26:68ad */     if (ctx->f_z) {
        ctx->pc = 0x68d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68af:
    /* JR Z,39 */
    /* 26:68af */     if (ctx->f_z) {
        ctx->pc = 0x68d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68b1:
    /* JR Z,39 */
    /* 26:68b1 */     if (ctx->f_z) {
        ctx->pc = 0x68da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68b3:
    /* JR Z,40 */
    /* 26:68b3 */     if (ctx->f_z) {
        ctx->pc = 0x68dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68b5:
    /* LD E,H */
    /* 26:68b5 */     ctx->e = ctx->h;
    ctx->pc = 0x68b6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_68b6:
    /* PUSH AF */
    /* 26:68b6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* OR $55 */
    /* 26:68b7 */     gb_or8(ctx, 0x55);
    /* LD E,D */
    /* 26:68b9 */     ctx->e = ctx->d;
    /* LD E,D */
    /* 26:68ba */     ctx->e = ctx->d;
    /* LD E,D */
    /* 26:68bb */     ctx->e = ctx->d;
    /* LD D,(HL) */
    /* 26:68bc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 26:68bd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD H,$5c */
    /* 26:68be */     ctx->h = 0x5c;
    /* RST $30 */
    /* 26:68c0 */     gb_push16(ctx, 0x68c1);
    ctx->pc = 0x30;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68c1:
    goto loc_68c1; /* fallthrough */
loc_68d3:
    /* LD (HL),$3c */
    /* 26:68d3 */     gb_write8(ctx, ctx->hl, 0x3c);
    /* LD E,H */
    /* 26:68d5 */     ctx->e = ctx->h;
    ctx->pc = 0x68d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_68d6; /* fallthrough */
loc_68d4:
    /* INC A */
    /* 26:68d4 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD E,H */
    /* 26:68d5 */     ctx->e = ctx->h;
    ctx->pc = 0x68d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68d6:
    /* LD B,H */
    /* 26:68d6 */     ctx->b = ctx->h;
    /* DEC BC */
    /* 26:68d7 */     ctx->bc--;
    ctx->pc = 0x68d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68d8:
    /* DEC BC */
    /* 26:68d8 */     ctx->bc--;
    /* DEC BC */
    /* 26:68d9 */     ctx->bc--;
    ctx->pc = 0x68da;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68da:
    /* DEC BC */
    /* 26:68da */     ctx->bc--;
    /* DEC BC */
    /* 26:68db */     ctx->bc--;
    /* JR Z,-11 */
    /* 26:68dc */     if (ctx->f_z) {
        ctx->pc = 0x68d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68de;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_68de; /* fallthrough */
loc_68dd:
    /* PUSH AF */
    /* 26:68dd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x68de;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68de:
    /* SCF */
    /* 26:68de */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD E,H */
    /* 26:68df */     ctx->e = ctx->h;
    /* LD E,H */
    /* 26:68e0 */     ctx->e = ctx->h;
    /* LD E,H */
    /* 26:68e1 */     ctx->e = ctx->h;
    /* LD E,H */
    /* 26:68e2 */     ctx->e = ctx->h;
    /* RST $30 */
    /* 26:68e3 */     gb_push16(ctx, 0x68e4);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68e4:
    /* LD B,H */
    /* 26:68e4 */     ctx->b = ctx->h;
    /* LD SP,HL */
    /* 26:68e5 */     ctx->sp = ctx->hl;
    /* LD H,$fb */
    /* 26:68e6 */     ctx->h = 0xfb;
    /* LD L,$2f */
    /* 26:68e8 */     ctx->l = 0x2f;
    /* CPL */
    /* 26:68ea */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:68eb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 26:68ec */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,B */
    /* 26:68ed */     ctx->c = ctx->b;
    /* LD C,D */
    /* 26:68ee */     ctx->c = ctx->d;
    /* LD C,C */
    /* 26:68ef */     ctx->c = ctx->c;
    /* ADD HL,HL */
    /* 26:68f0 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68f1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68f1 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:68f2 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68f3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68f3 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:68f4 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68f5 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:68f6 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68f7 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:68f8 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:68f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:68f9 */     ctx->hl++;
    /* DAA */
    /* 26:68fa */     gb_daa(ctx);
    ctx->pc = 0x68fb;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_68fb:
    /* JR Z,39 */
    /* 26:68fb */     if (ctx->f_z) {
        ctx->pc = 0x6924;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68fd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68fd:
    /* JR Z,39 */
    /* 26:68fd */     if (ctx->f_z) {
        ctx->pc = 0x6926;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68ff;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68ff:
    /* JR Z,39 */
    /* 26:68ff */     if (ctx->f_z) {
        ctx->pc = 0x6928;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6901;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6901:
    /* JR Z,39 */
    /* 26:6901 */     if (ctx->f_z) {
        ctx->pc = 0x692a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6903;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6903:
    /* JR Z,-10 */
    /* 26:6903 */     if (ctx->f_z) {
        ctx->pc = 0x68fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6905;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6905:
    /* LD E,A */
    /* 26:6905 */     ctx->e = ctx->a;
    /* LD E,A */
    /* 26:6906 */     ctx->e = ctx->a;
    /* LD E,A */
    /* 26:6907 */     ctx->e = ctx->a;
    /* PUSH AF */
    /* 26:6908 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD SP,HL */
    /* 26:6909 */     ctx->sp = ctx->hl;
    /* LD B,H */
    /* 26:690a */     ctx->b = ctx->h;
    /* LD SP,HL */
    /* 26:690b */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 26:690c */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 26:690d */     ctx->sp = ctx->hl;
    ctx->pc = 0x690e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x690e in bank 38 */
    return;
loc_6918:
    /* LD B,H */
    /* 26:6918 */     ctx->b = ctx->h;
    /* JR NZ,4 */
    /* 26:6919 */     if (!ctx->f_z) {
        ctx->pc = 0x691f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x691b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_691b:
    /* JR NZ,-5 */
    /* 26:691b */     if (!ctx->f_z) {
        ctx->pc = 0x6918;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x691d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_691d:
    /* RST $38 */
    /* 26:691d */     gb_push16(ctx, 0x691e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_691e:
    /* RST $38 */
    /* 26:691e */     gb_push16(ctx, 0x691f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_691f:
    /* RST $38 */
    /* 26:691f */     gb_push16(ctx, 0x6920);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6920:
    goto loc_6920; /* fallthrough */
loc_6924:
    /* JR NZ,-11 */
    /* 26:6924 */     if (!ctx->f_z) {
        ctx->pc = 0x691b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6926;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6926:
    /* LD B,H */
    /* 26:6926 */     ctx->b = ctx->h;
    /* RST $38 */
    /* 26:6927 */     gb_push16(ctx, 0x6928);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6928:
    /* RST $38 */
    /* 26:6928 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6929:
    /* RST $38 */
    /* 26:6929 */     gb_push16(ctx, 0x692a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692a:
    goto loc_692a; /* fallthrough */
}

/* Function at 26:6c6a */
void func_26_6c6a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6a: goto loc_6c6a;
        case 0x6c9f: goto loc_6c9f;
        case 0x6ca4: goto loc_6ca4;
        case 0x6ca8: goto loc_6ca8;
        case 0x6cbf: goto loc_6cbf;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cc7: goto loc_6cc7;
        case 0x6cc9: goto loc_6cc9;
        case 0x6cd5: goto loc_6cd5;
        case 0x6cd7: goto loc_6cd7;
        case 0x6ce2: goto loc_6ce2;
        case 0x6cec: goto loc_6cec;
        case 0x6cef: goto loc_6cef;
        case 0x6cf0: goto loc_6cf0;
        case 0x6cfa: goto loc_6cfa;
        case 0x6cfe: goto loc_6cfe;
        case 0x6d00: goto loc_6d00;
        case 0x6d08: goto loc_6d08;
        case 0x6d0e: goto loc_6d0e;
        case 0x6d0f: goto loc_6d0f;
        case 0x6d11: goto loc_6d11;
        case 0x6d15: goto loc_6d15;
        case 0x6d1a: goto loc_6d1a;
        case 0x6d23: goto loc_6d23;
        case 0x6d24: goto loc_6d24;
        case 0x6d27: goto loc_6d27;
        case 0x6d2d: goto loc_6d2d;
        case 0x6d33: goto loc_6d33;
        case 0x6d37: goto loc_6d37;
        case 0x6d3a: goto loc_6d3a;
        case 0x6d46: goto loc_6d46;
        case 0x6d4b: goto loc_6d4b;
        case 0x6d4c: goto loc_6d4c;
        case 0x6d4e: goto loc_6d4e;
        case 0x6d51: goto loc_6d51;
        case 0x6d53: goto loc_6d53;
        case 0x6d57: goto loc_6d57;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d60: goto loc_6d60;
        default: break;
    }

loc_6c6a:
    /* LD A,(HL-) */
    /* 26:6c6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6a */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6b */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c6c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6c */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c6d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6d */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c6e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6e */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c6f */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c70 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c70 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c71 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c71 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c72 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c73 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c73 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c74 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c75 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c75 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c76 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c76 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:6c77 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6c77 */     ctx->hl--;
    /* LD B,(HL) */
    /* 26:6c78 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:6c79 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6c7a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6c7b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 26:6c7c */     gb_add16(ctx, ctx->bc);
    /* INC B */
    /* 26:6c7d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$0e */
    /* 26:6c7e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:6c80 */     ctx->c = 0x0e;
    /* INC SP */
    /* 26:6c82 */     ctx->sp++;
    /* CPL */
    /* 26:6c83 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,B */
    /* 26:6c84 */     ctx->c = ctx->b;
    /* LDH ($FF00+$49),A */
    /* 26:6c85 */     gb_write8(ctx, 0xff49, ctx->a);
    /* CPL */
    /* 26:6c87 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC L */
    /* 26:6c88 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c89 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:6c8a */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$0e */
    /* 26:6c8b */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:6c8d */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:6c8f */     ctx->c = 0x0e;
    /* LD C,$04 */
    /* 26:6c91 */     ctx->c = 0x04;
    /* INC B */
    /* 26:6c93 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (HL-),A */
    /* 26:6c94 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 26:6c94 */     ctx->hl--;
    /* INC L */
    /* 26:6c95 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c96 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c97 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c98 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c99 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c9a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6c9b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD L,(HL) */
    /* 26:6c9c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,32 */
    /* 26:6c9d */     if (!ctx->f_z) {
        ctx->pc = 0x6cbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c9f;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_6c9f:
    /* LD E,H */
    /* 26:6c9f */     ctx->e = ctx->h;
    /* LD E,H */
    /* 26:6ca0 */     ctx->e = ctx->h;
    /* INC B */
    /* 26:6ca1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,4 */
    /* 26:6ca2 */     if (!ctx->f_z) {
        ctx->pc = 0x6ca8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ca4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ca4:
    /* LD L,(HL) */
    /* 26:6ca4 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:6ca5 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6ca6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 26:6ca7 */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x6ca8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ca8:
    /* INC B */
    /* 26:6ca8 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 26:6ca9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:6caa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6cab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 26:6cac */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:6cad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,(HL) */
    /* 26:6cae */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:6caf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(HL-) */
    /* 26:6cb0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6cb0 */     ctx->hl--;
    /* CCF */
    /* 26:6cb1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JP HL */
    /* 26:6cb2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6cbf:
    /* LD A,$3a */
    /* 26:6cbf */     ctx->a = 0x3a;
    /* LD A,(HL-) */
    /* 26:6cc1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6cc1 */     ctx->hl--;
    /* DEC SP */
    /* 26:6cc2 */     ctx->sp--;
    /* JR C,4 */
    /* 26:6cc3 */     if (ctx->f_c) {
        ctx->pc = 0x6cc9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6cc5:
    /* JR C,14 */
    /* 26:6cc5 */     if (ctx->f_c) {
        ctx->pc = 0x6cd5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cc7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cc7:
    /* LD C,$0e */
    /* 26:6cc7 */     ctx->c = 0x0e;
    ctx->pc = 0x6cc9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cc9:
    /* SCF */
    /* 26:6cc9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC H */
    /* 26:6cca */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$3d */
    /* 26:6ccb */     ctx->h = 0x3d;
    /* INC (HL) */
    /* 26:6ccd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CPL */
    /* 26:6cce */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC (HL) */
    /* 26:6ccf */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,$0e */
    /* 26:6cd0 */     ctx->c = 0x0e;
    /* LD C,$37 */
    /* 26:6cd2 */     ctx->c = 0x37;
    /* DAA */
    /* 26:6cd4 */     gb_daa(ctx);
    ctx->pc = 0x6cd5;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6cd5:
    /* JR Z,56 */
    /* 26:6cd5 */     if (ctx->f_z) {
        ctx->pc = 0x6d0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6cd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cd7:
    /* LD C,$0e */
    /* 26:6cd7 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:6cd9 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 26:6cdb */     ctx->c = 0x0e;
    /* SCF */
    /* 26:6cdd */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,(BC) */
    /* 26:6cde */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,A */
    /* 26:6cdf */     ctx->l = ctx->a;
    /* JR C,14 */
    /* 26:6ce0 */     if (ctx->f_c) {
        ctx->pc = 0x6cf0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ce2;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6ce2:
    /* INC L */
    /* 26:6ce2 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:6ce3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:6ce4 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$0e */
    /* 26:6ce5 */     ctx->c = 0x0e;
    /* SCF */
    /* 26:6ce7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,(BC) */
    /* 26:6ce8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:6ce9 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR C,14 */
    /* 26:6cea */     if (ctx->f_c) {
        ctx->pc = 0x6cfa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cec;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6cec:
    /* INC B */
    /* 26:6cec */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR NZ,56 */
    /* 26:6ced */     if (!ctx->f_z) {
        ctx->pc = 0x6d27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cef:
    /* LD C,$0e */
    /* 26:6cef */     ctx->c = 0x0e;
    /* SCF */
    /* 26:6cf1 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,($380a) */
    /* 26:6cf2 */     ctx->a = gb_read8(ctx, 0x380a);
    /* LD C,$04 */
    /* 26:6cf5 */     ctx->c = 0x04;
    /* INC B */
    /* 26:6cf7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,14 */
    /* 26:6cf8 */     if (ctx->f_c) {
        ctx->pc = 0x6d08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cfa;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_6cfa; /* fallthrough */
loc_6cf0:
    /* LD C,$37 */
    /* 26:6cf0 */     ctx->c = 0x37;
    /* LD A,($380a) */
    /* 26:6cf2 */     ctx->a = gb_read8(ctx, 0x380a);
    /* LD C,$04 */
    /* 26:6cf5 */     ctx->c = 0x04;
    /* INC B */
    /* 26:6cf7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,14 */
    /* 26:6cf8 */     if (ctx->f_c) {
        ctx->pc = 0x6d08;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cfa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6cfa:
    /* LD C,$37 */
    /* 26:6cfa */     ctx->c = 0x37;
    /* INC B */
    /* 26:6cfc */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 26:6cfd */     gb_push16(ctx, 0x6cfe);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cfe:
    /* JR C,14 */
    /* 26:6cfe */     if (ctx->f_c) {
        ctx->pc = 0x6d0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d00:
    /* LD C,$37 */
    /* 26:6d00 */     ctx->c = 0x37;
    /* DEC H */
    /* 26:6d02 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6d03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d03 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:6d04 */     gb_add16(ctx, ctx->hl);
    /* LD H,$04 */
    /* 26:6d05 */     ctx->h = 0x04;
    /* DEC H */
    /* 26:6d07 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x6d08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d08:
    /* LD A,(HL+) */
    /* 26:6d08 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d08 */     ctx->hl++;
    /* ADD HL,HL */
    /* 26:6d09 */     gb_add16(ctx, ctx->hl);
    /* LD C,$37 */
    /* 26:6d0a */     ctx->c = 0x37;
    /* DAA */
    /* 26:6d0c */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6d0d */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x6d0e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6d0e:
    /* LD A,(HL+) */
    /* 26:6d0e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d0e */     ctx->hl++;
    ctx->pc = 0x6d0f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d0f:
    /* JR Z,4 */
    /* 26:6d0f */     if (ctx->f_z) {
        ctx->pc = 0x6d15;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d11;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d11:
    /* DAA */
    /* 26:6d11 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6d12 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:6d13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d13 */     ctx->hl++;
    /* LD C,$37 */
    /* 26:6d14 */     ctx->c = 0x37;
    /* DEC H */
    /* 26:6d16 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d17 */     ctx->hl++;
    /* JR Z,10 */
    /* 26:6d18 */     if (ctx->f_z) {
        ctx->pc = 0x6d24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d1a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_6d1a; /* fallthrough */
loc_6d15:
    /* SCF */
    /* 26:6d15 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DEC H */
    /* 26:6d16 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6d17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d17 */     ctx->hl++;
    /* JR Z,10 */
    /* 26:6d18 */     if (ctx->f_z) {
        ctx->pc = 0x6d24;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6d1a:
    /* LD E,H */
    /* 26:6d1a */     ctx->e = ctx->h;
    /* INC B */
    /* 26:6d1b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 26:6d1c */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6d1d */     gb_add16(ctx, ctx->hl);
    /* LD C,$37 */
    /* 26:6d1e */     ctx->c = 0x37;
    /* DAA */
    /* 26:6d20 */     gb_daa(ctx);
    /* JR Z,10 */
    /* 26:6d21 */     if (ctx->f_z) {
        ctx->pc = 0x6d2d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6d23:
    /* LD HL,SP+4 */
    /* 26:6d23 */     gb_ld_hl_sp_n(ctx, 4);
    /* INC B */
    /* 26:6d25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:6d26 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x6d27;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_6d27; /* fallthrough */
loc_6d24:
    /* INC B */
    /* 26:6d24 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6d25 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:6d26 */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x6d27;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d27:
    /* LD A,(HL+) */
    /* 26:6d27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d27 */     ctx->hl++;
    /* LD C,$37 */
    /* 26:6d28 */     ctx->c = 0x37;
    /* DEC H */
    /* 26:6d2a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 26:6d2b */     ctx->h = 0x0a;
    ctx->pc = 0x6d2d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d2d:
    /* INC B */
    /* 26:6d2d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6d2e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:6d2f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 26:6d30 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6d31 */     gb_add16(ctx, ctx->hl);
    /* LD C,$37 */
    /* 26:6d32 */     ctx->c = 0x37;
    /* DAA */
    /* 26:6d34 */     gb_daa(ctx);
    /* JR Z,-4 */
    /* 26:6d35 */     if (ctx->f_z) {
        ctx->pc = 0x6d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d37;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_6d37; /* fallthrough */
loc_6d33:
    /* SCF */
    /* 26:6d33 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* DAA */
    /* 26:6d34 */     gb_daa(ctx);
    /* JR Z,-4 */
    /* 26:6d35 */     if (ctx->f_z) {
        ctx->pc = 0x6d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d37;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d37:
    /* CALL NC,$f504 */
    /* 26:6d37 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x6d3a);
        ctx->pc = 0xf504;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d3a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d3a:
    /* DEC H */
    /* 26:6d3a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6d3b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d3b */     ctx->hl++;
    /* LD C,$37 */
    /* 26:6d3c */     ctx->c = 0x37;
    /* DEC H */
    /* 26:6d3e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$fb */
    /* 26:6d3f */     ctx->h = 0xfb;
    /* OR $0b */
    /* 26:6d41 */     gb_or8(ctx, 0x0b);
    /* LD B,H */
    /* 26:6d43 */     ctx->b = ctx->h;
    /* DAA */
    /* 26:6d44 */     gb_daa(ctx);
    /* ADD HL,HL */
    /* 26:6d45 */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x6d46;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6d46:
    /* LD C,$37 */
    /* 26:6d46 */     ctx->c = 0x37;
    /* DAA */
    /* 26:6d48 */     gb_daa(ctx);
    /* JR Z,-5 */
    /* 26:6d49 */     if (ctx->f_z) {
        ctx->pc = 0x6d46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d4b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d4b:
    /* RST $38 */
    /* 26:6d4b */     gb_push16(ctx, 0x6d4c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4c:
    /* DEC BC */
    /* 26:6d4c */     ctx->bc--;
    /* LD A,(BC) */
    /* 26:6d4d */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x6d4e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d4e:
    /* DEC H */
    /* 26:6d4e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:6d4f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d4f */     ctx->hl++;
    /* LD A,(HL+) */
    /* 26:6d50 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d50 */     ctx->hl++;
    ctx->pc = 0x6d51;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6d51:
    /* JR Z,-5 */
    /* 26:6d51 */     if (ctx->f_z) {
        ctx->pc = 0x6d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d53;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d53:
    /* LD HL,SP+4 */
    /* 26:6d53 */     gb_ld_hl_sp_n(ctx, 4);
    /* PUSH AF */
    /* 26:6d55 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RST $38 */
    /* 26:6d56 */     gb_push16(ctx, 0x6d57);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d57:
    /* LD HL,SP+37 */
    /* 26:6d57 */     gb_ld_hl_sp_n(ctx, 37);
    /* LD A,(HL+) */
    /* 26:6d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:6d59 */     ctx->hl++;
    /* JR Z,-11 */
    /* 26:6d5a */     if (ctx->f_z) {
        ctx->pc = 0x6d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6d5c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6d5c:
    /* LD HL,SP+4 */
    /* 26:6d5c */     gb_ld_hl_sp_n(ctx, 4);
    /* PUSH AF */
    /* 26:6d5e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RST $38 */
    /* 26:6d5f */     gb_push16(ctx, 0x6d60);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d60:
    goto loc_6d60; /* fallthrough */
}

/* Function at 26:7401 */
void func_26_7401(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7401: goto loc_7401;
        case 0x7403: goto loc_7403;
        case 0x7409: goto loc_7409;
        case 0x740a: goto loc_740a;
        case 0x740b: goto loc_740b;
        case 0x740d: goto loc_740d;
        case 0x7411: goto loc_7411;
        case 0x7413: goto loc_7413;
        case 0x741b: goto loc_741b;
        case 0x741f: goto loc_741f;
        case 0x7421: goto loc_7421;
        case 0x742f: goto loc_742f;
        case 0x7432: goto loc_7432;
        case 0x7433: goto loc_7433;
        case 0x7435: goto loc_7435;
        case 0x7437: goto loc_7437;
        case 0x7439: goto loc_7439;
        case 0x7442: goto loc_7442;
        case 0x7449: goto loc_7449;
        case 0x745a: goto loc_745a;
        case 0x745c: goto loc_745c;
        case 0x7460: goto loc_7460;
        case 0x746a: goto loc_746a;
        case 0x7475: goto loc_7475;
        case 0x747e: goto loc_747e;
        case 0x7481: goto loc_7481;
        case 0x7483: goto loc_7483;
        case 0x7485: goto loc_7485;
        case 0x7488: goto loc_7488;
        case 0x7489: goto loc_7489;
        case 0x748a: goto loc_748a;
        case 0x748c: goto loc_748c;
        case 0x7490: goto loc_7490;
        case 0x74aa: goto loc_74aa;
        case 0x74af: goto loc_74af;
        case 0x74b1: goto loc_74b1;
        case 0x74b8: goto loc_74b8;
        case 0x74b9: goto loc_74b9;
        case 0x74c0: goto loc_74c0;
        case 0x74c1: goto loc_74c1;
        case 0x74c4: goto loc_74c4;
        case 0x74c6: goto loc_74c6;
        case 0x74c9: goto loc_74c9;
        case 0x74ca: goto loc_74ca;
        case 0x74cf: goto loc_74cf;
        case 0x74d2: goto loc_74d2;
        case 0x74d4: goto loc_74d4;
        case 0x74db: goto loc_74db;
        case 0x74df: goto loc_74df;
        case 0x74f9: goto loc_74f9;
        default: break;
    }

loc_7401:
    /* JR C,14 */
    /* 26:7401 */     if (ctx->f_c) {
        ctx->pc = 0x7411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7403;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7403:
    /* LD A,(DE) */
    /* 26:7403 */     ctx->a = gb_read8(ctx, ctx->de);
    /* STOP */
    /* 26:7404 */     gb_stop(ctx);
    /* LD C,$0e */
    /* 26:7406 */     ctx->c = 0x0e;
    /* RST $38 */
    /* 26:7408 */     gb_push16(ctx, 0x7409);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7409:
    /* RST $38 */
    /* 26:7409 */     gb_push16(ctx, 0x740a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_740a:
    /* RST $38 */
    /* 26:740a */     gb_push16(ctx, 0x740b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_740b:
    /* JR C,14 */
    /* 26:740b */     if (ctx->f_c) {
        ctx->pc = 0x741b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x740d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_740d:
    /* LD (DE),A */
    /* 26:740d */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD E,H */
    /* 26:740e */     ctx->e = ctx->h;
    /* LD DE,$0e0e */
    /* 26:740f */     ctx->de = 0x0e0e;
    /* RST $38 */
    /* 26:7412 */     gb_push16(ctx, 0x7413);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_7413; /* fallthrough */
loc_7411:
    /* LD C,$ff */
    /* 26:7411 */     ctx->c = 0xff;
    ctx->pc = 0x7413;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7413:
    /* LD A,($38ff) */
    /* 26:7413 */     ctx->a = gb_read8(ctx, 0x38ff);
    /* LD C,$12 */
    /* 26:7416 */     ctx->c = 0x12;
    /* INC B */
    /* 26:7418 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$0e0e */
    /* 26:7419 */     ctx->de = 0x0e0e;
    /* LD HL,SP+4 */
    /* 26:741c */     gb_ld_hl_sp_n(ctx, 4);
    /* RST $30 */
    /* 26:741e */     gb_push16(ctx, 0x741f);
    ctx->pc = 0x30;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_741f; /* fallthrough */
loc_741b:
    /* LD C,$f8 */
    /* 26:741b */     ctx->c = 0xf8;
    /* INC B */
    /* 26:741d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 26:741e */     gb_push16(ctx, 0x741f);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_741f:
    /* JR C,14 */
    /* 26:741f */     if (ctx->f_c) {
        ctx->pc = 0x742f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7421;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7421:
    /* JR 15 */
    /* 26:7421 */     gb_tick(ctx, 12);
    ctx->pc = 0x7432; return;
loc_742f:
    /* LD C,$27 */
    /* 26:742f */     ctx->c = 0x27;
    /* JR Z,39 */
    /* 26:7431 */     if (ctx->f_z) {
        ctx->pc = 0x745a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7433;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_7433; /* fallthrough */
loc_7432:
    /* DAA */
    /* 26:7432 */     gb_daa(ctx);
    ctx->pc = 0x7433;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7433:
    /* JR Z,39 */
    /* 26:7433 */     if (ctx->f_z) {
        ctx->pc = 0x745c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7435;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7435:
    /* ADD HL,HL */
    /* 26:7435 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 26:7436 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7436 */     ctx->hl++;
    ctx->pc = 0x7437;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7437:
    /* JR Z,39 */
    /* 26:7437 */     if (ctx->f_z) {
        ctx->pc = 0x7460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7439;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7439:
    /* ADD HL,HL */
    /* 26:7439 */     gb_add16(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 26:743a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RRCA */
    /* 26:743b */     gb_rrca(ctx);
    /* RRCA */
    /* 26:743c */     gb_rrca(ctx);
    /* INC D */
    /* 26:743d */     ctx->d = gb_inc8(ctx, ctx->d);
    /* PUSH AF */
    /* 26:743e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DAA */
    /* 26:743f */     gb_daa(ctx);
    /* JR Z,-11 */
    /* 26:7440 */     if (ctx->f_z) {
        ctx->pc = 0x7437;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7442;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7442:
    /* LD HL,SP+39 */
    /* 26:7442 */     gb_ld_hl_sp_n(ctx, 39);
    /* LD C,$0e */
    /* 26:7444 */     ctx->c = 0x0e;
    /* LD C,$12 */
    /* 26:7446 */     ctx->c = 0x12;
    /* RST $30 */
    /* 26:7448 */     gb_push16(ctx, 0x7449);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7449:
    /* LD SP,HL */
    /* 26:7449 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 26:744a */     ctx->sp = ctx->hl;
    ctx->pc = 0x744b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x744b in bank 38 */
    return;
loc_745a:
    /* LD C,$12 */
    /* 26:745a */     ctx->c = 0x12;
    ctx->pc = 0x745c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_745c:
    /* INC B */
    /* 26:745c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:745d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0b */
    /* 26:745e */     ctx->h = 0x0b;
    ctx->pc = 0x7460;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7460:
    /* DEC BC */
    /* 26:7460 */     ctx->bc--;
    /* EI */
    /* 26:7461 */     ctx->ime_pending = 1;
    /* LD C,$0e */
    /* 26:7462 */     ctx->c = 0x0e;
    /* LD C,$12 */
    /* 26:7464 */     ctx->c = 0x12;
    /* INC B */
    /* 26:7466 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 26:7467 */     gb_daa(ctx);
    /* JR Z,11 */
    /* 26:7468 */     if (ctx->f_z) {
        ctx->pc = 0x7475;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x746a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_746a:
    /* PUSH AF */
    /* 26:746a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* DEC HL */
    /* 26:746b */     ctx->hl--;
    /* LD C,$0e */
    /* 26:746c */     ctx->c = 0x0e;
    /* LD C,$12 */
    /* 26:746e */     ctx->c = 0x12;
    /* INC B */
    /* 26:7470 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:7471 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0b */
    /* 26:7472 */     ctx->h = 0x0b;
    /* CP $37 */
    /* 26:7474 */     gb_cp8(ctx, 0x37);
    /* LD C,$0e */
    /* 26:7476 */     ctx->c = 0x0e;
    /* LD C,$12 */
    /* 26:7478 */     ctx->c = 0x12;
    /* INC B */
    /* 26:747a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 26:747b */     gb_daa(ctx);
    /* JR Z,11 */
    /* 26:747c */     if (ctx->f_z) {
        ctx->pc = 0x7489;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x747e;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    goto loc_747e; /* fallthrough */
loc_7475:
    /* SCF */
    /* 26:7475 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD C,$0e */
    /* 26:7476 */     ctx->c = 0x0e;
    /* LD C,$12 */
    /* 26:7478 */     ctx->c = 0x12;
    /* INC B */
    /* 26:747a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 26:747b */     gb_daa(ctx);
    /* JR Z,11 */
    /* 26:747c */     if (ctx->f_z) {
        ctx->pc = 0x7489;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x747e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_747e:
    /* EI */
    /* 26:747e */     ctx->ime_pending = 1;
    /* SCF */
    /* 26:747f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,(HL+) */
    /* 26:7480 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7480 */     ctx->hl++;
    ctx->pc = 0x7481;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7481:
    /* JR Z,39 */
    /* 26:7481 */     if (ctx->f_z) {
        ctx->pc = 0x74aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7483;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7483:
    /* JR Z,11 */
    /* 26:7483 */     if (ctx->f_z) {
        ctx->pc = 0x7490;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7485;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7485:
    /* DAA */
    /* 26:7485 */     gb_daa(ctx);
    /* JR Z,39 */
    /* 26:7486 */     if (ctx->f_z) {
        ctx->pc = 0x74af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7488;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7488:
    /* JR Z,39 */
    /* 26:7488 */     if (ctx->f_z) {
        ctx->pc = 0x74b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x748a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_748a; /* fallthrough */
loc_7489:
    /* DAA */
    /* 26:7489 */     gb_daa(ctx);
    ctx->pc = 0x748a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_748a:
    /* JR Z,-11 */
    /* 26:748a */     if (ctx->f_z) {
        ctx->pc = 0x7481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x748c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_748c:
    /* LD SP,HL */
    /* 26:748c */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 26:748d */     ctx->sp = ctx->hl;
    /* DEC BC */
    /* 26:748e */     ctx->bc--;
    /* OR $25 */
    /* 26:748f */     gb_or8(ctx, 0x25);
    /* LD H,$04 */
    /* 26:7491 */     ctx->h = 0x04;
    /* INC B */
    /* 26:7493 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 26:7494 */     ctx->bc--;
    /* DEC BC */
    /* 26:7495 */     ctx->bc--;
    /* DEC BC */
    /* 26:7496 */     ctx->bc--;
    /* DEC BC */
    /* 26:7497 */     ctx->bc--;
    /* DEC BC */
    /* 26:7498 */     ctx->bc--;
    ctx->pc = 0x7499;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7499 in bank 38 */
    return;
loc_7490:
    /* DEC H */
    /* 26:7490 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$04 */
    /* 26:7491 */     ctx->h = 0x04;
    /* INC B */
    /* 26:7493 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 26:7494 */     ctx->bc--;
    /* DEC BC */
    /* 26:7495 */     ctx->bc--;
    /* DEC BC */
    /* 26:7496 */     ctx->bc--;
    /* DEC BC */
    /* 26:7497 */     ctx->bc--;
    /* DEC BC */
    /* 26:7498 */     ctx->bc--;
    ctx->pc = 0x7499;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7499 in bank 38 */
    return;
loc_74aa:
    /* SCF */
    /* 26:74aa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC B */
    /* 26:74ab */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,A */
    /* 26:74ac */     ctx->l = ctx->a;
    /* PUSH AF */
    /* 26:74ad */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* OR $32 */
    /* 26:74ae */     gb_or8(ctx, 0x32);
    /* DEC L */
    /* 26:74b0 */     ctx->l = gb_dec8(ctx, ctx->l);
    ctx->pc = 0x74b1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_74b1; /* fallthrough */
loc_74af:
    /* LD (HL-),A */
    /* 26:74af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 26:74af */     ctx->hl--;
    /* DEC L */
    /* 26:74b0 */     ctx->l = gb_dec8(ctx, ctx->l);
    ctx->pc = 0x74b1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74b1:
    /* LD L,(HL) */
    /* 26:74b1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC L */
    /* 26:74b2 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:74b3 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD SP,$f9f5 */
    /* 26:74b4 */     ctx->sp = 0xf9f5;
    /* RST $38 */
    /* 26:74b7 */     gb_push16(ctx, 0x74b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b8:
    /* RST $38 */
    /* 26:74b8 */     gb_push16(ctx, 0x74b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74b9:
    /* OR $38 */
    /* 26:74b9 */     gb_or8(ctx, 0x38);
    /* INC B */
    /* 26:74bb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:74bc */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$f5 */
    /* 26:74bd */     ctx->h = 0xf5;
    /* RST $38 */
    /* 26:74bf */     gb_push16(ctx, 0x74c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74c0:
    /* RST $38 */
    /* 26:74c0 */     gb_push16(ctx, 0x74c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74c1:
    /* LD A,($fffa) */
    /* 26:74c1 */     ctx->a = gb_read8(ctx, 0xfffa);
    ctx->pc = 0x74c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_74c4:
    /* JR C,4 */
    /* 26:74c4 */     if (ctx->f_c) {
        ctx->pc = 0x74ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74c6:
    /* DAA */
    /* 26:74c6 */     gb_daa(ctx);
    /* JR Z,-5 */
    /* 26:74c7 */     if (ctx->f_z) {
        ctx->pc = 0x74c4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74c9:
    /* DEC HL */
    /* 26:74c9 */     ctx->hl--;
    ctx->pc = 0x74ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74ca:
    /* INC L */
    /* 26:74ca */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:74cb */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:74cc */     ctx->l = gb_dec8(ctx, ctx->l);
    /* CP $38 */
    /* 26:74cd */     gb_cp8(ctx, 0x38);
    ctx->pc = 0x74cf;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74cf:
    /* INC B */
    /* 26:74cf */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR Z,39 */
    /* 26:74d0 */     if (ctx->f_z) {
        ctx->pc = 0x74f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74d2:
    /* JR Z,-5 */
    /* 26:74d2 */     if (ctx->f_z) {
        ctx->pc = 0x74cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74d4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74d4:
    /* LD B,H */
    /* 26:74d4 */     ctx->b = ctx->h;
    /* LD HL,SP+4 */
    /* 26:74d5 */     gb_ld_hl_sp_n(ctx, 4);
    /* DEC BC */
    /* 26:74d7 */     ctx->bc--;
    /* DAA */
    /* 26:74d8 */     gb_daa(ctx);
    /* JR Z,4 */
    /* 26:74d9 */     if (ctx->f_z) {
        ctx->pc = 0x74df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74db;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_74db:
    /* PUSH AF */
    /* 26:74db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x74dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74dc in bank 38 */
    return;
loc_74df:
    /* INC B */
    /* 26:74df */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:74e0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC BC */
    /* 26:74e1 */     ctx->bc--;
    /* INC B */
    /* 26:74e2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 26:74e3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* PUSH AF */
    /* 26:74e4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x74e5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x74e5 in bank 38 */
    return;
loc_74f9:
    /* LD L,(HL) */
    /* 26:74f9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 26:74fa */     ctx->l = gb_read8(ctx, ctx->hl);
    /* INC B */
    /* 26:74fb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* PUSH AF */
    /* 26:74fc */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD L,(HL) */
    /* 26:74fd */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD B,H */
    /* 26:74fe */     ctx->b = ctx->h;
    /* LD L,(HL) */
    /* 26:74ff */     ctx->l = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 26:7500 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD SP,HL */
    /* 26:7501 */     ctx->sp = ctx->hl;
    /* INC B */
    /* 26:7502 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:7503 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:7504 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:7505 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 26:7506 */     ctx->b = ctx->h;
    ctx->pc = 0x7507;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7507 in bank 38 */
    return;
}

/* Function at 26:7d70 */
void func_26_7d70(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d66: goto loc_7d66;
        case 0x7d70: goto loc_7d70;
        case 0x7d75: goto loc_7d75;
        case 0x7d7e: goto loc_7d7e;
        case 0x7d84: goto loc_7d84;
        case 0x7d8a: goto loc_7d8a;
        case 0x7da9: goto loc_7da9;
        case 0x7db6: goto loc_7db6;
        case 0x7dc4: goto loc_7dc4;
        case 0x7dda: goto loc_7dda;
        case 0x7ddf: goto loc_7ddf;
        case 0x7de3: goto loc_7de3;
        case 0x7e0a: goto loc_7e0a;
        case 0x7e14: goto loc_7e14;
        default: break;
    }

loc_7d66:
    /* INC B */
    /* 26:7d66 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:7d67 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,HL */
    /* 26:7d68 */     gb_add16(ctx, ctx->hl);
    /* LD H,$e8 */
    /* 26:7d69 */     ctx->h = 0xe8;
    /* LD A,(BC) */
    /* 26:7d6b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 26:7d6c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 26:7d6d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC DE */
    /* 26:7d6e */     ctx->de++;
    /* RRCA */
    /* 26:7d6f */     gb_rrca(ctx);
    ctx->pc = 0x7d70;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d70:
    /* RRCA */
    /* 26:7d70 */     gb_rrca(ctx);
    /* DEC H */
    /* 26:7d71 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 26:7d72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d72 */     ctx->hl++;
    /* JR Z,110 */
    /* 26:7d73 */     if (ctx->f_z) {
        ctx->pc = 0x7de3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7d75:
    /* LD A,(DE) */
    /* 26:7d75 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,$04 */
    /* 26:7d76 */     ctx->d = 0x04;
    /* LD DE,$1bd4 */
    /* 26:7d78 */     ctx->de = 0x1bd4;
    /* DAA */
    /* 26:7d7b */     gb_daa(ctx);
    /* JR Z,-24 */
    /* 26:7d7c */     if (ctx->f_z) {
        ctx->pc = 0x7d66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d7e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d7e:
    /* LD A,(BC) */
    /* 26:7d7e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 26:7d7f */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 26:7d80 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* CALL NC,$1b11 */
    /* 26:7d81 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7d84);
        ctx->pc = 0x1b11;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d84;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d84:
    /* DEC DE */
    /* 26:7d84 */     ctx->de--;
    /* DEC DE */
    /* 26:7d85 */     ctx->de--;
    /* LD H,$0a */
    /* 26:7d86 */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 26:7d88 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 26:7d89 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x7d8a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7d8a:
    /* INC B */
    /* 26:7d8a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 26:7d8b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC D */
    /* 26:7d8c */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 26:7d8d */     gb_stop(ctx);
    /* STOP */
    /* 26:7d8f */     gb_stop(ctx);
    /* LD A,(HL-) */
    /* 26:7d91 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d91 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7d92 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d92 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7d93 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d93 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7d94 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d94 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7d95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d95 */     ctx->hl--;
    /* LDH ($FF00+$3a),A */
    /* 26:7d96 */     gb_write8(ctx, 0xff3a, ctx->a);
    /* LD A,(HL-) */
    /* 26:7d98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d98 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7d99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7d99 */     ctx->hl--;
    /* LD A,(BC) */
    /* 26:7d9a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7d9b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7d9c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7d9d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 26:7d9e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 26:7d9f */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 26:7da1 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7da2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7da3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 26:7da4 */     gb_stop(ctx);
    /* CALL NC,$270a */
    /* 26:7da6 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x7da9);
        ctx->pc = 0x270a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7da9;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_7da9:
    /* ADD HL,HL */
    /* 26:7da9 */     gb_add16(ctx, ctx->hl);
    /* LD H,$0a */
    /* 26:7daa */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 26:7dac */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7dad */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 26:7dae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC D */
    /* 26:7daf */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 26:7db0 */     gb_stop(ctx);
    /* ADD HL,DE */
    /* 26:7db2 */     gb_add16(ctx, ctx->de);
    /* DAA */
    /* 26:7db3 */     gb_daa(ctx);
    /* JR Z,-44 */
    /* 26:7db4 */     if (ctx->f_z) {
        ctx->pc = 0x7d8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7db6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7db6:
    /* LD L,(HL) */
    /* 26:7db6 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* DEC H */
    /* 26:7db7 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0f */
    /* 26:7db8 */     ctx->h = 0x0f;
    /* INC D */
    /* 26:7dba */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD B,H */
    /* 26:7dbb */     ctx->b = ctx->h;
    /* DEC D */
    /* 26:7dbc */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 26:7dbd */     gb_stop(ctx);
    /* ADD HL,DE */
    /* 26:7dbf */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 26:7dc0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 26:7dc1 */     gb_daa(ctx);
    /* JR Z,27 */
    /* 26:7dc2 */     if (ctx->f_z) {
        ctx->pc = 0x7ddf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dc4;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7dc4:
    /* JR 20 */
    /* 26:7dc4 */     gb_tick(ctx, 12);
    ctx->pc = 0x7dda; return;
loc_7dda:
    /* LD B,H */
    /* 26:7dda */     ctx->b = ctx->h;
    /* LD DE,$0a0a */
    /* 26:7ddb */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 26:7dde */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x7ddf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ddf:
    /* DEC H */
    /* 26:7ddf */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL-) */
    /* 26:7de0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de0 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de1 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de2 */     ctx->hl--;
    ctx->pc = 0x7de3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7de3:
    /* LD A,(HL-) */
    /* 26:7de3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de3 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de4 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de5 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de6 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de7 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de8 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 26:7de9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7de9 */     ctx->hl--;
    /* LD A,(BC) */
    /* 26:7dea */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7deb */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7dec */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7ded */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7dee */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,(HL) */
    /* 26:7def */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 26:7df0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,A */
    /* 26:7df1 */     ctx->l = ctx->a;
    /* LD A,(BC) */
    /* 26:7df2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,(HL) */
    /* 26:7df3 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 26:7df4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7df5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC HL */
    /* 26:7df6 */     ctx->hl--;
    /* INC L */
    /* 26:7df7 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 26:7df8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 26:7df9 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD A,(BC) */
    /* 26:7dfa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD E,H */
    /* 26:7dfb */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 26:7dfc */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7dfd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD H,$0a */
    /* 26:7dfe */     ctx->h = 0x0a;
    /* LD L,$2f */
    /* 26:7e00 */     ctx->l = 0x2f;
    /* CPL */
    /* 26:7e02 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 26:7e03 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 26:7e04 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7e05 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 26:7e06 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,(HL) */
    /* 26:7e07 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR Z,10 */
    /* 26:7e08 */     if (ctx->f_z) {
        ctx->pc = 0x7e14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0a;
    gb_tick(ctx, 264);
    if (ctx->stopped) return;
loc_7e0a:
    /* ADD HL,SP */
    /* 26:7e0a */     gb_add16(ctx, ctx->sp);
    /* POP HL */
    /* 26:7e0b */     ctx->hl = gb_pop16(ctx);
    /* LD A,(HL-) */
    /* 26:7e0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 26:7e0c */     ctx->hl--;
    /* DEC SP */
    /* 26:7e0d */     ctx->sp--;
    /* LD L,(HL) */
    /* 26:7e0e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 26:7e0f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 26:7e10 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 26:7e11 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,$0a */
    /* 26:7e12 */     ctx->h = 0x0a;
    ctx->pc = 0x7e14;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_7e14:
    /* LD L,(HL) */
    /* 26:7e14 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 26:7e15 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x7e16;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7e16 in bank 38 */
    return;
}

/* Function at 26c9 */
void func_26c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        case 0x26c9: goto loc_26c9;
        case 0x26d8: goto loc_26d8;
        case 0x26e1: goto loc_26e1;
        case 0x26e2: goto loc_26e2;
        case 0x26e4: goto loc_26e4;
        case 0x2701: goto loc_2701;
        case 0x270b: goto loc_270b;
        case 0x2782: goto loc_2782;
        default: break;
    }

loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_26c9:
    /* POP BC */
    /* 26c9 */     ctx->bc = gb_pop16(ctx);
    /* LD E,A */
    /* 26ca */     ctx->e = ctx->a;
    /* LD A,($c112) */
    /* 26cb */     ctx->a = gb_read8(ctx, 0xc112);
    /* LD D,A */
    /* 26ce */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 26cf */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 26d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 26d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 26d4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$2782 */
    /* 26d5 */     if (ctx->f_z) {
        ctx->pc = 0x2782;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26d8;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_26d8:
    /* LD E,$00 */
    /* 26d8 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 26da */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 26dd */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 26df */     if (ctx->f_z) {
        ctx->pc = 0x26e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26e1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_26e1:
    /* INC E */
    /* 26e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x26e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_26e2:
    /* LD D,$00 */
    /* 26e2 */     ctx->d = 0x00;
    ctx->pc = 0x26e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_26e4:
    /* LD HL,$268a */
    /* 26e4 */     ctx->hl = 0x268a;
    /* ADD HL,DE */
    /* 26e7 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 26e8 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 26eb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d601),A */
    /* 26ec */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD HL,$2688 */
    /* 26ef */     ctx->hl = 0x2688;
    /* ADD HL,DE */
    /* 26f2 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 26f3 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 26f6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d602),A */
    /* 26f7 */     gb_write8(ctx, 0xd602, ctx->a);
    /* LD A,$4f */
    /* 26fa */     ctx->a = 0x4f;
    /* LD ($d603),A */
    /* 26fc */     gb_write8(ctx, 0xd603, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 26ff */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x2701;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_2701:
    /* LD ($d604),A */
    /* 2701 */     gb_write8(ctx, 0xd604, ctx->a);
    /* XOR A */
    /* 2704 */     gb_xor8(ctx, ctx->a);
    /* LD ($d605),A */
    /* 2705 */     gb_write8(ctx, 0xd605, ctx->a);
    /* CALL $247c */
    /* 2708 */     gb_push16(ctx, 0x270b);
    ctx->pc = 0x247c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_270b:
    /* RET */
    /* 270b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2782:
    /* LD A,$02 */
    /* 2782 */     ctx->a = 0x02;
    /* LD ($c177),A */
    /* 2784 */     gb_write8(ctx, 0xc177, ctx->a);
    /* JP $248d */
    /* 2787 */     gb_tick(ctx, 16);
    ctx->pc = 0x248d; return;
}

/* Function at 26cd */
void func_26cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        case 0x26cd: goto loc_26cd;
        case 0x26d8: goto loc_26d8;
        case 0x26e1: goto loc_26e1;
        case 0x26e2: goto loc_26e2;
        case 0x26e4: goto loc_26e4;
        case 0x2701: goto loc_2701;
        case 0x270b: goto loc_270b;
        case 0x2782: goto loc_2782;
        default: break;
    }

loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_26cd:
    /* POP BC */
    /* 26cd */     ctx->bc = gb_pop16(ctx);
    /* LD D,A */
    /* 26ce */     ctx->d = ctx->a;
    /* LD HL,$4741 */
    /* 26cf */     ctx->hl = 0x4741;
    /* ADD HL,DE */
    /* 26d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 26d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 26d4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$2782 */
    /* 26d5 */     if (ctx->f_z) {
        ctx->pc = 0x2782;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26d8;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_26d8:
    /* LD E,$00 */
    /* 26d8 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 26da */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 26dd */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 26df */     if (ctx->f_z) {
        ctx->pc = 0x26e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26e1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_26e1:
    /* INC E */
    /* 26e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x26e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_26e2:
    /* LD D,$00 */
    /* 26e2 */     ctx->d = 0x00;
    ctx->pc = 0x26e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_26e4:
    /* LD HL,$268a */
    /* 26e4 */     ctx->hl = 0x268a;
    /* ADD HL,DE */
    /* 26e7 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 26e8 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 26eb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d601),A */
    /* 26ec */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD HL,$2688 */
    /* 26ef */     ctx->hl = 0x2688;
    /* ADD HL,DE */
    /* 26f2 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 26f3 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 26f6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d602),A */
    /* 26f7 */     gb_write8(ctx, 0xd602, ctx->a);
    /* LD A,$4f */
    /* 26fa */     ctx->a = 0x4f;
    /* LD ($d603),A */
    /* 26fc */     gb_write8(ctx, 0xd603, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 26ff */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x2701;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_2701:
    /* LD ($d604),A */
    /* 2701 */     gb_write8(ctx, 0xd604, ctx->a);
    /* XOR A */
    /* 2704 */     gb_xor8(ctx, ctx->a);
    /* LD ($d605),A */
    /* 2705 */     gb_write8(ctx, 0xd605, ctx->a);
    /* CALL $247c */
    /* 2708 */     gb_push16(ctx, 0x270b);
    ctx->pc = 0x247c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_270b:
    /* RET */
    /* 270b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2782:
    /* LD A,$02 */
    /* 2782 */     ctx->a = 0x02;
    /* LD ($c177),A */
    /* 2784 */     gb_write8(ctx, 0xc177, ctx->a);
    /* JP $248d */
    /* 2787 */     gb_tick(ctx, 16);
    ctx->pc = 0x248d; return;
}

/* Function at 26d1 */
void func_26d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x248d: goto loc_248d;
        case 0x2498: goto loc_2498;
        case 0x249b: goto loc_249b;
        case 0x24a2: goto loc_24a2;
        case 0x24a5: goto loc_24a5;
        case 0x26d1: goto loc_26d1;
        case 0x26d8: goto loc_26d8;
        case 0x26e1: goto loc_26e1;
        case 0x26e2: goto loc_26e2;
        case 0x26e4: goto loc_26e4;
        case 0x2701: goto loc_2701;
        case 0x270b: goto loc_270b;
        case 0x2782: goto loc_2782;
        default: break;
    }

loc_248d:
    /* XOR A */
    /* 248d */     gb_xor8(ctx, ctx->a);
    /* LD ($c16f),A */
    /* 248e */     gb_write8(ctx, 0xc16f, ctx->a);
    /* LD A,($db95) */
    /* 2491 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $0d */
    /* 2494 */     gb_cp8(ctx, 0x0d);
    /* JR NZ,3 */
    /* 2496 */     if (!ctx->f_z) {
        ctx->pc = 0x249b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2498;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2498:
    /* XOR A */
    /* 2498 */     gb_xor8(ctx, ctx->a);
    /* JR 7 */
    /* 2499 */     gb_tick(ctx, 12);
    ctx->pc = 0x24a2; return;
loc_249b:
    /* LD A,($c19f) */
    /* 249b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 249e */     gb_and8(ctx, 0xf0);
    /* OR $0e */
    /* 24a0 */     gb_or8(ctx, 0x0e);
    ctx->pc = 0x24a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_24a2:
    /* LD ($c19f),A */
    /* 24a2 */     gb_write8(ctx, 0xc19f, ctx->a);
    ctx->pc = 0x24a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_24a5:
    /* RET */
    /* 24a5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_26d1:
    /* LD B,A */
    /* 26d1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 26d2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 26d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 26d4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$2782 */
    /* 26d5 */     if (ctx->f_z) {
        ctx->pc = 0x2782;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26d8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_26d8:
    /* LD E,$00 */
    /* 26d8 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 26da */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 26dd */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 26df */     if (ctx->f_z) {
        ctx->pc = 0x26e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x26e1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_26e1:
    /* INC E */
    /* 26e1 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x26e2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_26e2:
    /* LD D,$00 */
    /* 26e2 */     ctx->d = 0x00;
    ctx->pc = 0x26e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_26e4:
    /* LD HL,$268a */
    /* 26e4 */     ctx->hl = 0x268a;
    /* ADD HL,DE */
    /* 26e7 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 26e8 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 26eb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d601),A */
    /* 26ec */     gb_write8(ctx, 0xd601, ctx->a);
    /* LD HL,$2688 */
    /* 26ef */     ctx->hl = 0x2688;
    /* ADD HL,DE */
    /* 26f2 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 26f3 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 26f6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($d602),A */
    /* 26f7 */     gb_write8(ctx, 0xd602, ctx->a);
    /* LD A,$4f */
    /* 26fa */     ctx->a = 0x4f;
    /* LD ($d603),A */
    /* 26fc */     gb_write8(ctx, 0xd603, ctx->a);
    /* LDH A,($FF00+$e8) */
    /* 26ff */     ctx->a = gb_read8(ctx, 0xffe8);
    ctx->pc = 0x2701;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_2701:
    /* LD ($d604),A */
    /* 2701 */     gb_write8(ctx, 0xd604, ctx->a);
    /* XOR A */
    /* 2704 */     gb_xor8(ctx, ctx->a);
    /* LD ($d605),A */
    /* 2705 */     gb_write8(ctx, 0xd605, ctx->a);
    /* CALL $247c */
    /* 2708 */     gb_push16(ctx, 0x270b);
    ctx->pc = 0x247c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_270b:
    /* RET */
    /* 270b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2782:
    /* LD A,$02 */
    /* 2782 */     ctx->a = 0x02;
    /* LD ($c177),A */
    /* 2784 */     gb_write8(ctx, 0xc177, ctx->a);
    /* JP $248d */
    /* 2787 */     gb_tick(ctx, 16);
    ctx->pc = 0x248d; return;
}

/* Function at 270c */
void func_270c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x270c: goto loc_270c;
        case 0x270e: goto loc_270e;
        case 0x2710: goto loc_2710;
        case 0x2719: goto loc_2719;
        case 0x271a: goto loc_271a;
        case 0x2720: goto loc_2720;
        case 0x2728: goto loc_2728;
        case 0x2730: goto loc_2730;
        case 0x2736: goto loc_2736;
        case 0x2740: goto loc_2740;
        case 0x2750: goto loc_2750;
        case 0x2754: goto loc_2754;
        case 0x2757: goto loc_2757;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_270c:
    /* LD H,D */
    /* 270c */     ctx->h = ctx->d;
    /* ADD A,D */
    /* 270d */     gb_add8(ctx, ctx->d);
    ctx->pc = 0x270e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_270e:
    /* SBC A,B */
    /* 270e */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 270f */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x2710;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2710:
    /* LD E,$00 */
    /* 2710 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 2712 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 2715 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 2717 */     if (ctx->f_z) {
        ctx->pc = 0x271a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2719;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2719:
    /* INC E */
    /* 2719 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x271a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_271a:
    /* LD D,$00 */
    /* 271a */     ctx->d = 0x00;
    /* LD HL,$270e */
    /* 271c */     ctx->hl = 0x270e;
    /* ADD HL,DE */
    /* 271f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2720;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2720:
    /* LD A,($c12e) */
    /* 2720 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 2723 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 2724 */     ctx->b = ctx->a;
    /* LD HL,$270c */
    /* 2725 */     ctx->hl = 0x270c;
    ctx->pc = 0x2728;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2728:
    /* ADD HL,DE */
    /* 2728 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 2729 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 272c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,A */
    /* 272d */     ctx->c = ctx->a;
    /* LD E,$10 */
    /* 272e */     ctx->e = 0x10;
    ctx->pc = 0x2730;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2730:
    /* LD A,C */
    /* 2730 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2731 */     gb_sub8(ctx, 0x20);
    /* LD L,A */
    /* 2733 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 2734 */     ctx->h = ctx->b;
    /* LD A,(BC) */
    /* 2735 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x2736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2736:
    /* LD (HL),A */
    /* 2736 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 2737 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 2738 */     ctx->a = ctx->c;
    /* ADD A,$20 */
    /* 2739 */     gb_add8(ctx, 0x20);
    /* LD C,A */
    /* 273b */     ctx->c = ctx->a;
    /* LD A,L */
    /* 273c */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 273d */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 273f */     ctx->l = ctx->a;
    ctx->pc = 0x2740;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2740:
    /* LD A,(BC) */
    /* 2740 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),A */
    /* 2741 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,L */
    /* 2742 */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 2743 */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 2745 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$e8) */
    /* 2746 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD (HL),A */
    /* 2748 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 2749 */     ctx->bc = gb_pop16(ctx);
    /* INC BC */
    /* 274a */     ctx->bc++;
    /* LD A,C */
    /* 274b */     ctx->a = ctx->c;
    /* AND $1f */
    /* 274c */     gb_and8(ctx, 0x1f);
    /* JR NZ,4 */
    /* 274e */     if (!ctx->f_z) {
        ctx->pc = 0x2754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2750;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_2750:
    /* LD A,C */
    /* 2750 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2751 */     gb_sub8(ctx, 0x20);
    /* LD C,A */
    /* 2753 */     ctx->c = ctx->a;
    ctx->pc = 0x2754;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2754:
    /* DEC E */
    /* 2754 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-39 */
    /* 2755 */     if (!ctx->f_z) {
        ctx->pc = 0x2730;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2757;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2757:
    /* LD A,$08 */
    /* 2757 */     ctx->a = 0x08;
    /* LD ($c172),A */
    /* 2759 */     gb_write8(ctx, 0xc172, ctx->a);
    /* JP $247c */
    /* 275c */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 2713 */
void func_2713(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2713: goto loc_2713;
        case 0x2719: goto loc_2719;
        case 0x271a: goto loc_271a;
        case 0x2720: goto loc_2720;
        case 0x2728: goto loc_2728;
        case 0x2730: goto loc_2730;
        case 0x2736: goto loc_2736;
        case 0x2740: goto loc_2740;
        case 0x2750: goto loc_2750;
        case 0x2754: goto loc_2754;
        case 0x2757: goto loc_2757;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2713:
    /* SBC A,A */
    /* 2713 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2714 */     ctx->bc = gb_pop16(ctx);
    /* AND $80 */
    /* 2715 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 2717 */     if (ctx->f_z) {
        ctx->pc = 0x271a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2719;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2719:
    /* INC E */
    /* 2719 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x271a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_271a:
    /* LD D,$00 */
    /* 271a */     ctx->d = 0x00;
    /* LD HL,$270e */
    /* 271c */     ctx->hl = 0x270e;
    /* ADD HL,DE */
    /* 271f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2720;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2720:
    /* LD A,($c12e) */
    /* 2720 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 2723 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 2724 */     ctx->b = ctx->a;
    /* LD HL,$270c */
    /* 2725 */     ctx->hl = 0x270c;
    ctx->pc = 0x2728;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_2728:
    /* ADD HL,DE */
    /* 2728 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12f) */
    /* 2729 */     ctx->a = gb_read8(ctx, 0xc12f);
    /* ADD A,(HL) */
    /* 272c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,A */
    /* 272d */     ctx->c = ctx->a;
    /* LD E,$10 */
    /* 272e */     ctx->e = 0x10;
    ctx->pc = 0x2730;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_2730:
    /* LD A,C */
    /* 2730 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2731 */     gb_sub8(ctx, 0x20);
    /* LD L,A */
    /* 2733 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 2734 */     ctx->h = ctx->b;
    /* LD A,(BC) */
    /* 2735 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x2736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2736:
    /* LD (HL),A */
    /* 2736 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 2737 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 2738 */     ctx->a = ctx->c;
    /* ADD A,$20 */
    /* 2739 */     gb_add8(ctx, 0x20);
    /* LD C,A */
    /* 273b */     ctx->c = ctx->a;
    /* LD A,L */
    /* 273c */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 273d */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 273f */     ctx->l = ctx->a;
    ctx->pc = 0x2740;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_2740:
    /* LD A,(BC) */
    /* 2740 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),A */
    /* 2741 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,L */
    /* 2742 */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 2743 */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 2745 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$e8) */
    /* 2746 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD (HL),A */
    /* 2748 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 2749 */     ctx->bc = gb_pop16(ctx);
    /* INC BC */
    /* 274a */     ctx->bc++;
    /* LD A,C */
    /* 274b */     ctx->a = ctx->c;
    /* AND $1f */
    /* 274c */     gb_and8(ctx, 0x1f);
    /* JR NZ,4 */
    /* 274e */     if (!ctx->f_z) {
        ctx->pc = 0x2754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2750;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_2750:
    /* LD A,C */
    /* 2750 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2751 */     gb_sub8(ctx, 0x20);
    /* LD C,A */
    /* 2753 */     ctx->c = ctx->a;
    ctx->pc = 0x2754;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2754:
    /* DEC E */
    /* 2754 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-39 */
    /* 2755 */     if (!ctx->f_z) {
        ctx->pc = 0x2730;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2757;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2757:
    /* LD A,$08 */
    /* 2757 */     ctx->a = 0x08;
    /* LD ($c172),A */
    /* 2759 */     gb_write8(ctx, 0xc172, ctx->a);
    /* JP $247c */
    /* 275c */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
}

/* Function at 273e */
void func_273e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x247c: goto loc_247c;
        case 0x2730: goto loc_2730;
        case 0x2736: goto loc_2736;
        case 0x273e: goto loc_273e;
        case 0x2740: goto loc_2740;
        case 0x2750: goto loc_2750;
        case 0x2754: goto loc_2754;
        case 0x2757: goto loc_2757;
        case 0x27af: goto loc_27af;
        case 0x27b1: goto loc_27b1;
        default: break;
    }

loc_247c:
    /* LD HL,$c19f */
    /* 247c */     ctx->hl = 0xc19f;
    /* INC (HL) */
    /* 247f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 2480 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_2730:
    /* LD A,C */
    /* 2730 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2731 */     gb_sub8(ctx, 0x20);
    /* LD L,A */
    /* 2733 */     ctx->l = ctx->a;
    /* LD H,B */
    /* 2734 */     ctx->h = ctx->b;
    /* LD A,(BC) */
    /* 2735 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x2736;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2736:
    /* LD (HL),A */
    /* 2736 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 2737 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 2738 */     ctx->a = ctx->c;
    /* ADD A,$20 */
    /* 2739 */     gb_add8(ctx, 0x20);
    /* LD C,A */
    /* 273b */     ctx->c = ctx->a;
    /* LD A,L */
    /* 273c */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 273d */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 273f */     ctx->l = ctx->a;
    ctx->pc = 0x2740;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    goto loc_2740; /* fallthrough */
loc_273e:
    /* JR NZ,111 */
    /* 273e */     if (!ctx->f_z) {
        ctx->pc = 0x27af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2740;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2740:
    /* LD A,(BC) */
    /* 2740 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL),A */
    /* 2741 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,L */
    /* 2742 */     ctx->a = ctx->l;
    /* ADD A,$20 */
    /* 2743 */     gb_add8(ctx, 0x20);
    /* LD L,A */
    /* 2745 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$e8) */
    /* 2746 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD (HL),A */
    /* 2748 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 2749 */     ctx->bc = gb_pop16(ctx);
    /* INC BC */
    /* 274a */     ctx->bc++;
    /* LD A,C */
    /* 274b */     ctx->a = ctx->c;
    /* AND $1f */
    /* 274c */     gb_and8(ctx, 0x1f);
    /* JR NZ,4 */
    /* 274e */     if (!ctx->f_z) {
        ctx->pc = 0x2754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2750;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_2750:
    /* LD A,C */
    /* 2750 */     ctx->a = ctx->c;
    /* SUB $20 */
    /* 2751 */     gb_sub8(ctx, 0x20);
    /* LD C,A */
    /* 2753 */     ctx->c = ctx->a;
    ctx->pc = 0x2754;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2754:
    /* DEC E */
    /* 2754 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-39 */
    /* 2755 */     if (!ctx->f_z) {
        ctx->pc = 0x2730;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2757;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2757:
    /* LD A,$08 */
    /* 2757 */     ctx->a = 0x08;
    /* LD ($c172),A */
    /* 2759 */     gb_write8(ctx, 0xc172, ctx->a);
    /* JP $247c */
    /* 275c */     gb_tick(ctx, 16);
    ctx->pc = 0x247c; return;
loc_27af:
    /* ADC A,L */
    /* 27af */     gb_adc8(ctx, ctx->l);
    /* INC H */
    /* 27b0 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x27b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_27b1:
    /* RET */
    /* 27b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 2760 */
void func_2760(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2675: goto loc_2675;
        case 0x2760: goto loc_2760;
        case 0x2762: goto loc_2762;
        case 0x2764: goto loc_2764;
        case 0x276d: goto loc_276d;
        case 0x276e: goto loc_276e;
        case 0x277f: goto loc_277f;
        default: break;
    }

loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2760:
    /* LD B,D */
    /* 2760 */     ctx->b = ctx->d;
    /* LD H,D */
    /* 2761 */     ctx->h = ctx->d;
    ctx->pc = 0x2762;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2762:
    /* SBC A,B */
    /* 2762 */     gb_sbc8(ctx, ctx->b);
    /* SBC A,C */
    /* 2763 */     gb_sbc8(ctx, ctx->c);
    ctx->pc = 0x2764;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2764:
    /* LD E,$00 */
    /* 2764 */     ctx->e = 0x00;
    /* LD A,($c19f) */
    /* 2766 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $80 */
    /* 2769 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 276b */     if (ctx->f_z) {
        ctx->pc = 0x276e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x276d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_276d:
    /* INC E */
    /* 276d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x276e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_276e:
    /* LD D,$00 */
    /* 276e */     ctx->d = 0x00;
    /* LD HL,$2762 */
    /* 2770 */     ctx->hl = 0x2762;
    /* ADD HL,DE */
    /* 2773 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 2774 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 2777 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 2778 */     ctx->b = ctx->a;
    /* LD HL,$2760 */
    /* 2779 */     ctx->hl = 0x2760;
    /* CALL $2728 */
    /* 277c */     gb_push16(ctx, 0x277f);
    ctx->pc = 0x2728;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_277f:
    /* JP $2675 */
    /* 277f */     gb_tick(ctx, 16);
    ctx->pc = 0x2675; return;
}

/* Function at 2767 */
void func_2767(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2675: goto loc_2675;
        case 0x2767: goto loc_2767;
        case 0x276d: goto loc_276d;
        case 0x276e: goto loc_276e;
        case 0x277f: goto loc_277f;
        default: break;
    }

loc_2675:
    /* LD A,($c19f) */
    /* 2675 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND $f0 */
    /* 2678 */     gb_and8(ctx, 0xf0);
    /* OR $06 */
    /* 267a */     gb_or8(ctx, 0x06);
    /* LD ($c19f),A */
    /* 267c */     gb_write8(ctx, 0xc19f, ctx->a);
    /* LD A,$00 */
    /* 267f */     ctx->a = 0x00;
    /* LD ($c172),A */
    /* 2681 */     gb_write8(ctx, 0xc172, ctx->a);
    /* RET */
    /* 2684 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_2767:
    /* SBC A,A */
    /* 2767 */     gb_sbc8(ctx, ctx->a);
    /* POP BC */
    /* 2768 */     ctx->bc = gb_pop16(ctx);
    /* AND $80 */
    /* 2769 */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 276b */     if (ctx->f_z) {
        ctx->pc = 0x276e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x276d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_276d:
    /* INC E */
    /* 276d */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x276e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_276e:
    /* LD D,$00 */
    /* 276e */     ctx->d = 0x00;
    /* LD HL,$2762 */
    /* 2770 */     ctx->hl = 0x2762;
    /* ADD HL,DE */
    /* 2773 */     gb_add16(ctx, ctx->de);
    /* LD A,($c12e) */
    /* 2774 */     ctx->a = gb_read8(ctx, 0xc12e);
    /* ADD A,(HL) */
    /* 2777 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,A */
    /* 2778 */     ctx->b = ctx->a;
    /* LD HL,$2760 */
    /* 2779 */     ctx->hl = 0x2760;
    /* CALL $2728 */
    /* 277c */     gb_push16(ctx, 0x277f);
    ctx->pc = 0x2728;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_277f:
    /* JP $2675 */
    /* 277f */     gb_tick(ctx, 16);
    ctx->pc = 0x2675; return;
}

/* Function at 2788 */
void func_2788(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2788: goto loc_2788;
        case 0x278a: goto loc_278a;
        case 0x2791: goto loc_2791;
        case 0x2795: goto loc_2795;
        case 0x27a1: goto loc_27a1;
        case 0x27a6: goto loc_27a6;
        case 0x27ae: goto loc_27ae;
        case 0x27b1: goto loc_27b1;
        default: break;
    }

loc_2788:
    /* ADC A,L */
    /* 2788 */     gb_adc8(ctx, ctx->l);
    /* INC H */
    /* 2789 */     ctx->h = gb_inc8(ctx, ctx->h);
    ctx->pc = 0x278a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_278a:
    /* LDH A,($FF00+$cc) */
    /* 278a */     ctx->a = gb_read8(ctx, 0xffcc);
    /* BIT 4,A */
    /* 278c */     gb_bit(ctx, 4, ctx->a);
    /* JP NZ,$27ae */
    /* 278e */     if (!ctx->f_z) {
        ctx->pc = 0x27ae;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2791;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_2791:
    /* AND $03 */
    /* 2791 */     gb_and8(ctx, 0x03);
    /* JR Z,12 */
    /* 2793 */     if (ctx->f_z) {
        ctx->pc = 0x27a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2795;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2795:
    /* LD HL,$c177 */
    /* 2795 */     ctx->hl = 0xc177;
    /* LD A,(HL) */
    /* 2798 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 2799 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $01 */
    /* 279a */     gb_and8(ctx, 0x01);
    /* LD (HL),A */
    /* 279c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0a */
    /* 279d */     ctx->a = 0x0a;
    /* LDH ($FF00+$f2),A */
    /* 279f */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x27a1;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_27a1:
    /* LDH A,($FF00+$e7) */
    /* 27a1 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $10 */
    /* 27a3 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 27a5 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x27a6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_27a6:
    /* LD A,$17 */
    /* 27a6 */     ctx->a = 0x17;
    /* LD ($2100),A */
    /* 27a8 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $7d52 */
    /* 27ab */     gb_tick(ctx, 16);
    ctx->pc = 0x7d52; return;
loc_27ae:
    /* CALL $248d */
    /* 27ae */     gb_push16(ctx, 0x27b1);
    ctx->pc = 0x248d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_27b1:
    /* RET */
    /* 27b1 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 27:424e */
void func_27_424e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x424e: goto loc_424e;
        case 0x4250: goto loc_4250;
        case 0x4254: goto loc_4254;
        case 0x4264: goto loc_4264;
        case 0x4268: goto loc_4268;
        case 0x4269: goto loc_4269;
        case 0x426a: goto loc_426a;
        case 0x4282: goto loc_4282;
        case 0x4289: goto loc_4289;
        case 0x428c: goto loc_428c;
        case 0x4296: goto loc_4296;
        case 0x42a7: goto loc_42a7;
        case 0x42bf: goto loc_42bf;
        case 0x42c0: goto loc_42c0;
        case 0x42c8: goto loc_42c8;
        case 0x42ca: goto loc_42ca;
        case 0x42ed: goto loc_42ed;
        case 0x42f3: goto loc_42f3;
        case 0x42f6: goto loc_42f6;
        case 0x4309: goto loc_4309;
        case 0x4317: goto loc_4317;
        case 0x4322: goto loc_4322;
        case 0x432c: goto loc_432c;
        case 0x4346: goto loc_4346;
        case 0x434a: goto loc_434a;
        case 0x4352: goto loc_4352;
        case 0x4354: goto loc_4354;
        case 0x4359: goto loc_4359;
        default: break;
    }

loc_424e:
    /* JR Z,4 */
    /* 27:424e */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4250;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4250:
    /* INC B */
    /* 27:4250 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 27:4251 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR (HL) */
    /* 27:4252 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC C */
    /* 27:4253 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4254;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4254:
    /* INC C */
    /* 27:4254 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4255 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR (HL) */
    /* 27:4256 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC H */
    /* 27:4257 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$04 */
    /* 27:4258 */     ctx->h = 0x04;
    /* INC B */
    /* 27:425a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 27:425b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR A */
    /* 27:425c */     gb_or8(ctx, ctx->a);
    /* INC C */
    /* 27:425d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR (HL) */
    /* 27:425e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* INC C */
    /* 27:425f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR A */
    /* 27:4260 */     gb_or8(ctx, ctx->a);
    /* DAA */
    /* 27:4261 */     gb_daa(ctx);
    /* JR Z,4 */
    /* 27:4262 */     if (ctx->f_z) {
        ctx->pc = 0x4268;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4264;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4264:
    /* INC B */
    /* 27:4264 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:4265 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 27:4266 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4267 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4268;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4268:
    /* RET NZ */
    /* 27:4268 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4269;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4269:
    /* INC C */
    /* 27:4269 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x426a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_426a:
    /* INC C */
    /* 27:426a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC H */
    /* 27:426b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* INC C */
    /* 27:426c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4270 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4271 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4272 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4273 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 27:4274 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4275 */     gb_daa(ctx);
    /* CPL */
    /* 27:4276 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4277 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4278 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4279 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR Z,10 */
    /* 27:4280 */     if (ctx->f_z) {
        ctx->pc = 0x428c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4282;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4282:
    /* LD A,(BC) */
    /* 27:4282 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 27:4283 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:4284 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 27:4285 */     ctx->b = ctx->h;
    /* INC B */
    /* 27:4286 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC DE */
    /* 27:4287 */     ctx->de++;
    /* RRCA */
    /* 27:4288 */     gb_rrca(ctx);
    ctx->pc = 0x4289;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4289:
    /* INC D */
    /* 27:4289 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD H,$0a */
    /* 27:428a */     ctx->h = 0x0a;
    ctx->pc = 0x428c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_428c:
    /* LD A,(DE) */
    /* 27:428c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,$04 */
    /* 27:428d */     ctx->d = 0x04;
    /* INC B */
    /* 27:428f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:4290 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$121b */
    /* 27:4291 */     ctx->de = 0x121b;
    /* JR Z,-44 */
    /* 27:4294 */     if (ctx->f_z) {
        ctx->pc = 0x426a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4296;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4296:
    /* JR 15 */
    /* 27:4296 */     gb_tick(ctx, 12);
    ctx->pc = 0x42a7; return;
loc_42a7:
    /* LD D,$29 */
    /* 27:42a7 */     ctx->d = 0x29;
    /* LD H,$6e */
    /* 27:42a9 */     ctx->h = 0x6e;
    /* LD E,H */
    /* 27:42ab */     ctx->e = ctx->h;
    /* LD L,(HL) */
    /* 27:42ac */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 27:42ad */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR 15 */
    /* 27:42ae */     gb_tick(ctx, 12);
    ctx->pc = 0x42bf; return;
loc_42bf:
    /* LD A,(BC) */
    /* 27:42bf */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x42c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c0:
    /* ADD SP,-24 */
    /* 27:42c0 */     gb_add_sp(ctx, -24);
    /* ADD SP,-24 */
    /* 27:42c2 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 27:42c4 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:42c5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CPL */
    /* 27:42c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42c8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42c8:
    /* CPL */
    /* 27:42c8 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42ca:
    /* CPL */
    /* 27:42ca */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42ce */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD DE,$1b1b */
    /* 27:42d0 */     ctx->de = 0x1b1b;
    /* LD (DE),A */
    /* 27:42d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:42d4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$0a0a */
    /* 27:42d5 */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42d8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:42d9 */     gb_daa(ctx);
    /* LD DE,$1a1b */
    /* 27:42da */     ctx->de = 0x1a1b;
    /* LD D,$6e */
    /* 27:42dd */     ctx->d = 0x6e;
    /* LD DE,$0a0a */
    /* 27:42df */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42e2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:42e3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC D */
    /* 27:42e4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 27:42e5 */     gb_stop(ctx);
    /* INC DE */
    /* 27:42e7 */     ctx->de++;
    /* RRCA */
    /* 27:42e8 */     gb_rrca(ctx);
    /* RLA */
    /* 27:42e9 */     gb_rla(ctx);
    /* CALL NC,$0a0a */
    /* 27:42ea */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42ed);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42ed;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_42ed:
    /* DAA */
    /* 27:42ed */     gb_daa(ctx);
    /* INC B */
    /* 27:42ee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 27:42ef */     ctx->b = ctx->h;
    /* CALL NC,$0a11 */
    /* 27:42f0 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42f3);
        ctx->pc = 0xa11;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42f3:
    /* LD A,(BC) */
    /* 27:42f3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NZ,-44 */
    /* 27:42f4 */     if (!ctx->f_z) {
        ctx->pc = 0x42ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42f6:
    /* INC B */
    /* 27:42f6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 27:42f7 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RRCA */
    /* 27:42f8 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42f9 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42fa */     gb_rrca(ctx);
    /* RLA */
    /* 27:42fb */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 27:42fc */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fe */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42ff */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 27:4300 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4301 */     gb_daa(ctx);
    /* LD L,(HL) */
    /* 27:4302 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 27:4303 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4304 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4305 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL NC,$0a0a */
    /* 27:4306 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4309);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4309;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4309:
    /* LD A,(BC) */
    /* 27:4309 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:430a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:430b */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 27:430d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4310 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4311 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4312 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4313 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:4314 */     gb_daa(ctx);
    /* JR Z,47 */
    /* 27:4315 */     if (ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4317;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4317:
    /* CPL */
    /* 27:4317 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4318 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4319 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:431f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,10 */
    /* 27:4320 */     if (ctx->f_z) {
        ctx->pc = 0x432c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4322;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4322:
    /* LD L,(HL) */
    /* 27:4322 */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4323;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4323 in bank 39 */
    return;
loc_432c:
    /* LD L,(HL) */
    /* 27:432c */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x432d in bank 39 */
    return;
loc_4346:
    /* LD E,H */
    /* 27:4346 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:4347 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR Z,10 */
    /* 27:4348 */     if (ctx->f_z) {
        ctx->pc = 0x4354;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434a:
    /* OR $5b */
    /* 27:434a */     gb_or8(ctx, 0x5b);
    /* LDH (C),A */
    /* 27:434c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 27:434d */     ctx->e = ctx->e;
    /* LD L,(HL) */
    /* 27:434e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CALL NC,$6e6e */
    /* 27:434f */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4352);
        ctx->pc = 0x6e6e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4352:
    /* DEC H */
    /* 27:4352 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:4353 */     ctx->h = 0x0a;
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_4359; /* fallthrough */
loc_4354:
    /* LD A,(BC) */
    /* 27:4354 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4359:
    goto loc_4359; /* fallthrough */
}

/* Function at 27:4298 */
void func_27_4298(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x426a: goto loc_426a;
        case 0x4282: goto loc_4282;
        case 0x4289: goto loc_4289;
        case 0x428c: goto loc_428c;
        case 0x4296: goto loc_4296;
        case 0x4298: goto loc_4298;
        case 0x429f: goto loc_429f;
        case 0x42a7: goto loc_42a7;
        case 0x42b3: goto loc_42b3;
        case 0x42b5: goto loc_42b5;
        case 0x42b7: goto loc_42b7;
        case 0x42be: goto loc_42be;
        case 0x42bf: goto loc_42bf;
        case 0x42c0: goto loc_42c0;
        case 0x42c8: goto loc_42c8;
        case 0x42ca: goto loc_42ca;
        case 0x42ed: goto loc_42ed;
        case 0x42f3: goto loc_42f3;
        case 0x42f6: goto loc_42f6;
        case 0x4309: goto loc_4309;
        case 0x4317: goto loc_4317;
        case 0x4322: goto loc_4322;
        case 0x432c: goto loc_432c;
        case 0x4346: goto loc_4346;
        case 0x434a: goto loc_434a;
        case 0x4352: goto loc_4352;
        case 0x4354: goto loc_4354;
        case 0x4359: goto loc_4359;
        default: break;
    }

loc_426a:
    /* INC C */
    /* 27:426a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC H */
    /* 27:426b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* INC C */
    /* 27:426c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:426f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4270 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4271 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4272 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 27:4273 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 27:4274 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4275 */     gb_daa(ctx);
    /* CPL */
    /* 27:4276 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4277 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4278 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4279 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:427f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR Z,10 */
    /* 27:4280 */     if (ctx->f_z) {
        ctx->pc = 0x428c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4282;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_4282:
    /* LD A,(BC) */
    /* 27:4282 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (DE),A */
    /* 27:4283 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:4284 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 27:4285 */     ctx->b = ctx->h;
    /* INC B */
    /* 27:4286 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC DE */
    /* 27:4287 */     ctx->de++;
    /* RRCA */
    /* 27:4288 */     gb_rrca(ctx);
    ctx->pc = 0x4289;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4289:
    /* INC D */
    /* 27:4289 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD H,$0a */
    /* 27:428a */     ctx->h = 0x0a;
    ctx->pc = 0x428c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_428c:
    /* LD A,(DE) */
    /* 27:428c */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD D,$04 */
    /* 27:428d */     ctx->d = 0x04;
    /* INC B */
    /* 27:428f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:4290 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$121b */
    /* 27:4291 */     ctx->de = 0x121b;
    /* JR Z,-44 */
    /* 27:4294 */     if (ctx->f_z) {
        ctx->pc = 0x426a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4296;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4296:
    /* JR 15 */
    /* 27:4296 */     gb_tick(ctx, 12);
    ctx->pc = 0x42a7; return;
loc_4298:
    /* INC D */
    /* 27:4298 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,H */
    /* 27:4299 */     ctx->e = ctx->h;
    /* INC B */
    /* 27:429a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$121b */
    /* 27:429b */     ctx->de = 0x121b;
    /* LD H,$0a */
    /* 27:429e */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 27:42a0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,(HL) */
    /* 27:42a1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR 15 */
    /* 27:42a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x42b3; return;
loc_429f:
    /* LD A,(BC) */
    /* 27:429f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42a0 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD L,(HL) */
    /* 27:42a1 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR 15 */
    /* 27:42a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x42b3; return;
loc_42a7:
    /* LD D,$29 */
    /* 27:42a7 */     ctx->d = 0x29;
    /* LD H,$6e */
    /* 27:42a9 */     ctx->h = 0x6e;
    /* LD E,H */
    /* 27:42ab */     ctx->e = ctx->h;
    /* LD L,(HL) */
    /* 27:42ac */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 27:42ad */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR 15 */
    /* 27:42ae */     gb_tick(ctx, 12);
    ctx->pc = 0x42bf; return;
loc_42b3:
    /* JR Z,-44 */
    /* 27:42b3 */     if (ctx->f_z) {
        ctx->pc = 0x4289;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42b5:
    /* JR NZ,-24 */
    /* 27:42b5 */     if (!ctx->f_z) {
        ctx->pc = 0x429f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42b7:
    /* ADD SP,-24 */
    /* 27:42b7 */     gb_add_sp(ctx, -24);
    /* ADD SP,10 */
    /* 27:42b9 */     gb_add_sp(ctx, 10);
    /* LD L,(HL) */
    /* 27:42bb */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR Z,10 */
    /* 27:42bc */     if (ctx->f_z) {
        ctx->pc = 0x42c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42be;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_42be:
    /* JR NZ,10 */
    /* 27:42be */     if (!ctx->f_z) {
        ctx->pc = 0x42ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_42c0; /* fallthrough */
loc_42bf:
    /* LD A,(BC) */
    /* 27:42bf */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x42c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c0:
    /* ADD SP,-24 */
    /* 27:42c0 */     gb_add_sp(ctx, -24);
    /* ADD SP,-24 */
    /* 27:42c2 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 27:42c4 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:42c5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CPL */
    /* 27:42c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42c8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42c8:
    /* CPL */
    /* 27:42c8 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42ca:
    /* CPL */
    /* 27:42ca */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42ce */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD DE,$1b1b */
    /* 27:42d0 */     ctx->de = 0x1b1b;
    /* LD (DE),A */
    /* 27:42d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:42d4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$0a0a */
    /* 27:42d5 */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42d8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:42d9 */     gb_daa(ctx);
    /* LD DE,$1a1b */
    /* 27:42da */     ctx->de = 0x1a1b;
    /* LD D,$6e */
    /* 27:42dd */     ctx->d = 0x6e;
    /* LD DE,$0a0a */
    /* 27:42df */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42e2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:42e3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC D */
    /* 27:42e4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 27:42e5 */     gb_stop(ctx);
    /* INC DE */
    /* 27:42e7 */     ctx->de++;
    /* RRCA */
    /* 27:42e8 */     gb_rrca(ctx);
    /* RLA */
    /* 27:42e9 */     gb_rla(ctx);
    /* CALL NC,$0a0a */
    /* 27:42ea */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42ed);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42ed;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_42ed:
    /* DAA */
    /* 27:42ed */     gb_daa(ctx);
    /* INC B */
    /* 27:42ee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 27:42ef */     ctx->b = ctx->h;
    /* CALL NC,$0a11 */
    /* 27:42f0 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42f3);
        ctx->pc = 0xa11;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42f3:
    /* LD A,(BC) */
    /* 27:42f3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NZ,-44 */
    /* 27:42f4 */     if (!ctx->f_z) {
        ctx->pc = 0x42ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42f6:
    /* INC B */
    /* 27:42f6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 27:42f7 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RRCA */
    /* 27:42f8 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42f9 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42fa */     gb_rrca(ctx);
    /* RLA */
    /* 27:42fb */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 27:42fc */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fe */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42ff */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 27:4300 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4301 */     gb_daa(ctx);
    /* LD L,(HL) */
    /* 27:4302 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 27:4303 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4304 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4305 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL NC,$0a0a */
    /* 27:4306 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4309);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4309;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4309:
    /* LD A,(BC) */
    /* 27:4309 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:430a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:430b */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 27:430d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4310 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4311 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4312 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4313 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:4314 */     gb_daa(ctx);
    /* JR Z,47 */
    /* 27:4315 */     if (ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4317;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4317:
    /* CPL */
    /* 27:4317 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4318 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4319 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:431f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,10 */
    /* 27:4320 */     if (ctx->f_z) {
        ctx->pc = 0x432c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4322;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4322:
    /* LD L,(HL) */
    /* 27:4322 */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4323;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4323 in bank 39 */
    return;
loc_432c:
    /* LD L,(HL) */
    /* 27:432c */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x432d in bank 39 */
    return;
loc_4346:
    /* LD E,H */
    /* 27:4346 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:4347 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR Z,10 */
    /* 27:4348 */     if (ctx->f_z) {
        ctx->pc = 0x4354;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434a:
    /* OR $5b */
    /* 27:434a */     gb_or8(ctx, 0x5b);
    /* LDH (C),A */
    /* 27:434c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 27:434d */     ctx->e = ctx->e;
    /* LD L,(HL) */
    /* 27:434e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CALL NC,$6e6e */
    /* 27:434f */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4352);
        ctx->pc = 0x6e6e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4352:
    /* DEC H */
    /* 27:4352 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:4353 */     ctx->h = 0x0a;
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_4359; /* fallthrough */
loc_4354:
    /* LD A,(BC) */
    /* 27:4354 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4359:
    goto loc_4359; /* fallthrough */
}

/* Function at 27:42a4 */
void func_27_42a4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42a4: goto loc_42a4;
        case 0x42bf: goto loc_42bf;
        case 0x42c0: goto loc_42c0;
        case 0x42c8: goto loc_42c8;
        case 0x42ca: goto loc_42ca;
        case 0x42ed: goto loc_42ed;
        case 0x42f3: goto loc_42f3;
        case 0x42f6: goto loc_42f6;
        case 0x4309: goto loc_4309;
        case 0x4317: goto loc_4317;
        case 0x4322: goto loc_4322;
        case 0x432c: goto loc_432c;
        case 0x4346: goto loc_4346;
        case 0x434a: goto loc_434a;
        case 0x4352: goto loc_4352;
        case 0x4354: goto loc_4354;
        case 0x4359: goto loc_4359;
        default: break;
    }

loc_42a4:
    /* INC D */
    /* 27:42a4 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC D */
    /* 27:42a5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 27:42a6 */     gb_stop(ctx);
    /* ADD HL,HL */
    /* 27:42a8 */     gb_add16(ctx, ctx->hl);
    /* LD H,$6e */
    /* 27:42a9 */     ctx->h = 0x6e;
    /* LD E,H */
    /* 27:42ab */     ctx->e = ctx->h;
    /* LD L,(HL) */
    /* 27:42ac */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD L,(HL) */
    /* 27:42ad */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR 15 */
    /* 27:42ae */     gb_tick(ctx, 12);
    ctx->pc = 0x42bf; return;
loc_42bf:
    /* LD A,(BC) */
    /* 27:42bf */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x42c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42c0:
    /* ADD SP,-24 */
    /* 27:42c0 */     gb_add_sp(ctx, -24);
    /* ADD SP,-24 */
    /* 27:42c2 */     gb_add_sp(ctx, -24);
    /* LD E,H */
    /* 27:42c4 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:42c5 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CPL */
    /* 27:42c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42c8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_42c8:
    /* CPL */
    /* 27:42c8 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42c9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x42ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42ca:
    /* CPL */
    /* 27:42ca */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cb */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cc */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42ce */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:42cf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD DE,$1b1b */
    /* 27:42d0 */     ctx->de = 0x1b1b;
    /* LD (DE),A */
    /* 27:42d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC B */
    /* 27:42d4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$0a0a */
    /* 27:42d5 */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42d8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:42d9 */     gb_daa(ctx);
    /* LD DE,$1a1b */
    /* 27:42da */     ctx->de = 0x1a1b;
    /* LD D,$6e */
    /* 27:42dd */     ctx->d = 0x6e;
    /* LD DE,$0a0a */
    /* 27:42df */     ctx->de = 0x0a0a;
    /* LD A,(BC) */
    /* 27:42e2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:42e3 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC D */
    /* 27:42e4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* STOP */
    /* 27:42e5 */     gb_stop(ctx);
    /* INC DE */
    /* 27:42e7 */     ctx->de++;
    /* RRCA */
    /* 27:42e8 */     gb_rrca(ctx);
    /* RLA */
    /* 27:42e9 */     gb_rla(ctx);
    /* CALL NC,$0a0a */
    /* 27:42ea */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42ed);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42ed;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
loc_42ed:
    /* DAA */
    /* 27:42ed */     gb_daa(ctx);
    /* INC B */
    /* 27:42ee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,H */
    /* 27:42ef */     ctx->b = ctx->h;
    /* CALL NC,$0a11 */
    /* 27:42f0 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x42f3);
        ctx->pc = 0xa11;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x42f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42f3:
    /* LD A,(BC) */
    /* 27:42f3 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NZ,-44 */
    /* 27:42f4 */     if (!ctx->f_z) {
        ctx->pc = 0x42ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42f6:
    /* INC B */
    /* 27:42f6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 27:42f7 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RRCA */
    /* 27:42f8 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42f9 */     gb_rrca(ctx);
    /* RRCA */
    /* 27:42fa */     gb_rrca(ctx);
    /* RLA */
    /* 27:42fb */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 27:42fc */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42fe */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:42ff */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 27:4300 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4301 */     gb_daa(ctx);
    /* LD L,(HL) */
    /* 27:4302 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 27:4303 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4304 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4305 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL NC,$0a0a */
    /* 27:4306 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4309);
        ctx->pc = 0xa0a;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4309;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_4309:
    /* LD A,(BC) */
    /* 27:4309 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:430a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:430b */     ctx->h = 0x0a;
    /* LD A,(BC) */
    /* 27:430d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:430f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4310 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4311 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4312 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4313 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 27:4314 */     gb_daa(ctx);
    /* JR Z,47 */
    /* 27:4315 */     if (ctx->f_z) {
        ctx->pc = 0x4346;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4317;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_4317:
    /* CPL */
    /* 27:4317 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4318 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4319 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431a */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:431e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:431f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,10 */
    /* 27:4320 */     if (ctx->f_z) {
        ctx->pc = 0x432c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4322;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4322:
    /* LD L,(HL) */
    /* 27:4322 */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x4323;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4323 in bank 39 */
    return;
loc_432c:
    /* LD L,(HL) */
    /* 27:432c */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x432d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x432d in bank 39 */
    return;
loc_4346:
    /* LD E,H */
    /* 27:4346 */     ctx->e = ctx->h;
    /* LD A,(BC) */
    /* 27:4347 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR Z,10 */
    /* 27:4348 */     if (ctx->f_z) {
        ctx->pc = 0x4354;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x434a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434a:
    /* OR $5b */
    /* 27:434a */     gb_or8(ctx, 0x5b);
    /* LDH (C),A */
    /* 27:434c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD E,E */
    /* 27:434d */     ctx->e = ctx->e;
    /* LD L,(HL) */
    /* 27:434e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* CALL NC,$6e6e */
    /* 27:434f */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4352);
        ctx->pc = 0x6e6e;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4352;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4352:
    /* DEC H */
    /* 27:4352 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$0a */
    /* 27:4353 */     ctx->h = 0x0a;
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_4359; /* fallthrough */
loc_4354:
    /* LD A,(BC) */
    /* 27:4354 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* OR $04 */
    /* 27:4355 */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4357 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4359:
    goto loc_4359; /* fallthrough */
}

/* Function at 27:4758 */
void func_27_4758(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4758: goto loc_4758;
        case 0x476f: goto loc_476f;
        case 0x4775: goto loc_4775;
        case 0x4799: goto loc_4799;
        case 0x47bf: goto loc_47bf;
        case 0x47ec: goto loc_47ec;
        case 0x47ee: goto loc_47ee;
        case 0x47f5: goto loc_47f5;
        case 0x47f7: goto loc_47f7;
        case 0x4802: goto loc_4802;
        case 0x480b: goto loc_480b;
        case 0x4823: goto loc_4823;
        case 0x4825: goto loc_4825;
        case 0x4827: goto loc_4827;
        case 0x482b: goto loc_482b;
        case 0x484a: goto loc_484a;
        case 0x484c: goto loc_484c;
        case 0x484d: goto loc_484d;
        case 0x4859: goto loc_4859;
        case 0x485a: goto loc_485a;
        case 0x485b: goto loc_485b;
        case 0x485f: goto loc_485f;
        case 0x4864: goto loc_4864;
        case 0x4868: goto loc_4868;
        case 0x4872: goto loc_4872;
        case 0x4873: goto loc_4873;
        case 0x4875: goto loc_4875;
        case 0x4877: goto loc_4877;
        case 0x4879: goto loc_4879;
        case 0x487b: goto loc_487b;
        case 0x4880: goto loc_4880;
        case 0x4884: goto loc_4884;
        case 0x4885: goto loc_4885;
        case 0x488e: goto loc_488e;
        case 0x4897: goto loc_4897;
        case 0x4898: goto loc_4898;
        case 0x489a: goto loc_489a;
        case 0x489b: goto loc_489b;
        case 0x489c: goto loc_489c;
        case 0x489e: goto loc_489e;
        case 0x48a0: goto loc_48a0;
        case 0x48a2: goto loc_48a2;
        case 0x48a4: goto loc_48a4;
        case 0x48a8: goto loc_48a8;
        case 0x48ac: goto loc_48ac;
        case 0x48af: goto loc_48af;
        case 0x48c2: goto loc_48c2;
        case 0x48c5: goto loc_48c5;
        case 0x48cf: goto loc_48cf;
        case 0x48d3: goto loc_48d3;
        case 0x48d6: goto loc_48d6;
        case 0x48dd: goto loc_48dd;
        case 0x48df: goto loc_48df;
        case 0x48e0: goto loc_48e0;
        case 0x48e7: goto loc_48e7;
        case 0x48ec: goto loc_48ec;
        case 0x48ef: goto loc_48ef;
        case 0x48f1: goto loc_48f1;
        case 0x48f5: goto loc_48f5;
        case 0x48f8: goto loc_48f8;
        case 0x48f9: goto loc_48f9;
        case 0x48ff: goto loc_48ff;
        case 0x4903: goto loc_4903;
        case 0x490f: goto loc_490f;
        case 0x4938: goto loc_4938;
        case 0x493d: goto loc_493d;
        case 0x494b: goto loc_494b;
        case 0x4951: goto loc_4951;
        case 0x4957: goto loc_4957;
        case 0x495b: goto loc_495b;
        case 0x495f: goto loc_495f;
        case 0x4960: goto loc_4960;
        case 0x4962: goto loc_4962;
        case 0x4969: goto loc_4969;
        default: break;
    }

loc_4758:
    /* INC BC */
    /* 27:4758 */     ctx->bc++;
    /* INC BC */
    /* 27:4759 */     ctx->bc++;
    /* LD E,H */
    /* 27:475a */     ctx->e = ctx->h;
    /* INC BC */
    /* 27:475b */     ctx->bc++;
    /* INC BC */
    /* 27:475c */     ctx->bc++;
    /* INC BC */
    /* 27:475d */     ctx->bc++;
    /* INC BC */
    /* 27:475e */     ctx->bc++;
    /* INC BC */
    /* 27:475f */     ctx->bc++;
    /* INC BC */
    /* 27:4760 */     ctx->bc++;
    /* INC BC */
    /* 27:4761 */     ctx->bc++;
    /* OR (HL) */
    /* 27:4762 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:4763 */     gb_or8(ctx, ctx->a);
    /* INC BC */
    /* 27:4764 */     ctx->bc++;
    /* INC BC */
    /* 27:4765 */     ctx->bc++;
    /* INC BC */
    /* 27:4766 */     ctx->bc++;
    /* INC BC */
    /* 27:4767 */     ctx->bc++;
    /* OR (HL) */
    /* 27:4768 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:4769 */     gb_or8(ctx, ctx->a);
    /* OR (HL) */
    /* 27:476a */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:476b */     gb_or8(ctx, ctx->a);
    /* CALL $03ce */
    /* 27:476c */     gb_push16(ctx, 0x476f);
    ctx->pc = 0x3ce;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_476f:
    /* INC BC */
    /* 27:476f */     ctx->bc++;
    /* INC BC */
    /* 27:4770 */     ctx->bc++;
    /* INC BC */
    /* 27:4771 */     ctx->bc++;
    /* CALL $cdce */
    /* 27:4772 */     gb_push16(ctx, 0x4775);
    ctx->pc = 0xcdce;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4775:
    /* ADC A,$03 */
    /* 27:4775 */     gb_adc8(ctx, 0x03);
    /* DEC A */
    /* 27:4777 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD C,B */
    /* 27:4778 */     ctx->c = ctx->b;
    /* LD C,D */
    /* 27:4779 */     ctx->c = ctx->d;
    /* LD C,D */
    /* 27:477a */     ctx->c = ctx->d;
    /* LD C,D */
    /* 27:477b */     ctx->c = ctx->d;
    /* LD C,C */
    /* 27:477c */     ctx->c = ctx->c;
    /* CPL */
    /* 27:477d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:477e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:477f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,(HL-) */
    /* 27:4780 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4780 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4781 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4781 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4782 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4782 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4783 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4783 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4784 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4784 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4785 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4785 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4786 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4786 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4787 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4787 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4788 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4788 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4789 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4789 */     ctx->hl--;
    /* OR (HL) */
    /* 27:478a */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:478b */     gb_or8(ctx, ctx->a);
    /* OR (HL) */
    /* 27:478c */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:478d */     gb_or8(ctx, ctx->a);
    /* OR (HL) */
    /* 27:478e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* OR A */
    /* 27:478f */     gb_or8(ctx, ctx->a);
    /* LD ($0808),SP */
    /* 27:4790 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($cecd),SP */
    /* 27:4793 */     gb_write16(ctx, 0xcecd, ctx->sp);
    /* CALL $cdce */
    /* 27:4796 */     gb_push16(ctx, 0x4799);
    ctx->pc = 0xcdce;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_4799:
    /* ADC A,$08 */
    /* 27:4799 */     gb_adc8(ctx, 0x08);
    /* LD ($0808),SP */
    /* 27:479b */     gb_write16(ctx, 0x0808, ctx->sp);
    /* INC BC */
    /* 27:479e */     ctx->bc++;
    /* INC BC */
    /* 27:479f */     ctx->bc++;
    /* LD E,H */
    /* 27:47a0 */     ctx->e = ctx->h;
    /* LD ($0808),SP */
    /* 27:47a1 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($2408),SP */
    /* 27:47a4 */     gb_write16(ctx, 0x2408, ctx->sp);
    /* LD ($0303),SP */
    /* 27:47a7 */     gb_write16(ctx, 0x0303, ctx->sp);
    /* LD E,H */
    /* 27:47aa */     ctx->e = ctx->h;
    /* LD ($0808),SP */
    /* 27:47ab */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47ae */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($b7b6),SP */
    /* 27:47b1 */     gb_write16(ctx, 0xb7b6, ctx->sp);
    /* DEC A */
    /* 27:47b4 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC (HL) */
    /* 27:47b5 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD ($0808),SP */
    /* 27:47b6 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47b9 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* CALL $38ce */
    /* 27:47bc */     gb_push16(ctx, 0x47bf);
    ctx->pc = 0x38ce;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
    return;
loc_47bf:
    /* LD ($0824),SP */
    /* 27:47bf */     gb_write16(ctx, 0x0824, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47c2 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* DEC HL */
    /* 27:47c5 */     ctx->hl--;
    /* CPL */
    /* 27:47c6 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:47c7 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 27:47c8 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD ($0808),SP */
    /* 27:47c9 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47cc */     gb_write16(ctx, 0x0808, ctx->sp);
    /* SCF */
    /* 27:47cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,(HL-) */
    /* 27:47d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d0 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d1 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d2 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d3 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d4 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d5 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d6 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d7 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:47d8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:47d8 */     ctx->hl--;
    /* SCF */
    /* 27:47d9 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD ($0808),SP */
    /* 27:47da */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($2408),SP */
    /* 27:47dd */     gb_write16(ctx, 0x2408, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47e0 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD L,$08 */
    /* 27:47e3 */     ctx->l = 0x08;
    /* LD ($c808),SP */
    /* 27:47e5 */     gb_write16(ctx, 0xc808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47e8 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* AND B */
    /* 27:47eb */     gb_and8(ctx, ctx->b);
    ctx->pc = 0x47ec;
    gb_tick(ctx, 296);
    if (ctx->stopped) return;
loc_47ec:
    /* JR NZ,57 */
    /* 27:47ec */     if (!ctx->f_z) {
        ctx->pc = 0x4827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47ee:
    /* LD ($0824),SP */
    /* 27:47ee */     gb_write16(ctx, 0x0824, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47f1 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* RET Z */
    /* 27:47f4 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x47f5;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_47f5:
    /* JR NZ,-11 */
    /* 27:47f5 */     if (!ctx->f_z) {
        ctx->pc = 0x47ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47f7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_47f7:
    /* LD SP,HL */
    /* 27:47f7 */     ctx->sp = ctx->hl;
    /* LD ($0808),SP */
    /* 27:47f8 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:47fb */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($fb20),SP */
    /* 27:47fe */     gb_write16(ctx, 0xfb20, ctx->sp);
    /* RST $38 */
    /* 27:4801 */     gb_push16(ctx, 0x4802);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4802:
    /* LD ($c808),SP */
    /* 27:4802 */     gb_write16(ctx, 0xc808, ctx->sp);
    /* LD ($0808),SP */
    /* 27:4805 */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD (HL),$3c */
    /* 27:4808 */     gb_write8(ctx, ctx->hl, 0x3c);
    /* RST $30 */
    /* 27:480a */     gb_push16(ctx, 0x480b);
    ctx->pc = 0x30;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_480b:
    /* LD A,($082d) */
    /* 27:480b */     ctx->a = gb_read8(ctx, 0x082d);
    /* LD ($0808),SP */
    /* 27:480e */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($3308),SP */
    /* 27:4811 */     gb_write16(ctx, 0x3308, ctx->sp);
    /* CPL */
    /* 27:4814 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:4815 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL-),A */
    /* 27:4816 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:4816 */     ctx->hl--;
    /* INC L */
    /* 27:4817 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4818 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4819 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 27:481a */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD ($0808),SP */
    /* 27:481b */     gb_write16(ctx, 0x0808, ctx->sp);
    /* LD ($2737),SP */
    /* 27:481e */     gb_write16(ctx, 0x2737, ctx->sp);
    /* JR Z,39 */
    /* 27:4821 */     if (ctx->f_z) {
        ctx->pc = 0x484a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4823;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_4823:
    /* JR Z,39 */
    /* 27:4823 */     if (ctx->f_z) {
        ctx->pc = 0x484c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4825;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4825:
    /* JR Z,61 */
    /* 27:4825 */     if (ctx->f_z) {
        ctx->pc = 0x4864;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4827;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4827:
    /* DEC (HL) */
    /* 27:4827 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DAA */
    /* 27:4828 */     gb_daa(ctx);
    /* JR Z,47 */
    /* 27:4829 */     if (ctx->f_z) {
        ctx->pc = 0x485a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x482b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_482b:
    /* CPL */
    /* 27:482b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:482c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:482d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:482e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:482f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD C,(HL) */
    /* 27:4830 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD A,(BC) */
    /* 27:4831 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4832 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4833 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 27:4834 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4834 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4835 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4835 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4836 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4836 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4837 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4837 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4838 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4838 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 27:4839 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4839 */     ctx->hl--;
    /* DEC SP */
    /* 27:483a */     ctx->sp--;
    /* LD A,(BC) */
    /* 27:483b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:483c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:483d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD SP,HL */
    /* 27:483e */     ctx->sp = ctx->hl;
    /* OR $25 */
    /* 27:483f */     gb_or8(ctx, 0x25);
    /* LD H,$c6 */
    /* 27:4841 */     ctx->h = 0xc6;
    /* LD A,(BC) */
    /* 27:4843 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4844 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4845 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:4846 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$ff */
    /* 27:4847 */     ctx->h = 0xff;
    ctx->pc = 0x4849;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4849 in bank 39 */
    return;
loc_484a:
    /* DAA */
    /* 27:484a */     gb_daa(ctx);
    /* JR Z,37 */
    /* 27:484b */     if (ctx->f_z) {
        ctx->pc = 0x4872;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x484d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_484d; /* fallthrough */
loc_484c:
    /* DEC H */
    /* 27:484c */     ctx->h = gb_dec8(ctx, ctx->h);
    ctx->pc = 0x484d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_484d:
    /* LD H,$25 */
    /* 27:484d */     ctx->h = 0x25;
    /* LD H,$27 */
    /* 27:484f */     ctx->h = 0x27;
    /* ADD HL,HL */
    /* 27:4851 */     gb_add16(ctx, ctx->hl);
    /* LD A,($f6fa) */
    /* 27:4852 */     ctx->a = gb_read8(ctx, 0xf6fa);
    /* INC B */
    /* 27:4855 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:4856 */     gb_daa(ctx);
    /* JR Z,39 */
    /* 27:4857 */     if (ctx->f_z) {
        ctx->pc = 0x4880;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4859;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4859:
    /* JR Z,4 */
    /* 27:4859 */     if (ctx->f_z) {
        ctx->pc = 0x485f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x485b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_485b; /* fallthrough */
loc_485a:
    /* INC B */
    /* 27:485a */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x485b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_485b:
    /* DAA */
    /* 27:485b */     gb_daa(ctx);
    /* DEC A */
    /* 27:485c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CPL */
    /* 27:485d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:485e */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x485f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_485f:
    /* OR $04 */
    /* 27:485f */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:4861 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:4862 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:4863 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x4864;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4864:
    /* INC B */
    /* 27:4864 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC H */
    /* 27:4865 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* JR C,58 */
    /* 27:4866 */     if (ctx->f_c) {
        ctx->pc = 0x48a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4868;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4868:
    /* LD L,$3c */
    /* 27:4868 */     ctx->l = 0x3c;
    /* LD SP,HL */
    /* 27:486a */     ctx->sp = ctx->hl;
    /* OR $04 */
    /* 27:486b */     gb_or8(ctx, 0x04);
    /* INC B */
    /* 27:486d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:486e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:486f */     gb_daa(ctx);
    /* DAA */
    /* 27:4870 */     gb_daa(ctx);
    /* JR Z,39 */
    /* 27:4871 */     if (ctx->f_z) {
        ctx->pc = 0x489a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4873;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_4873; /* fallthrough */
loc_4872:
    /* DAA */
    /* 27:4872 */     gb_daa(ctx);
    ctx->pc = 0x4873;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4873:
    /* JR Z,39 */
    /* 27:4873 */     if (ctx->f_z) {
        ctx->pc = 0x489c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4875;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4875:
    /* JR Z,39 */
    /* 27:4875 */     if (ctx->f_z) {
        ctx->pc = 0x489e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4877;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4877:
    /* ADD HL,HL */
    /* 27:4877 */     gb_add16(ctx, ctx->hl);
    /* LD A,(HL+) */
    /* 27:4878 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4878 */     ctx->hl++;
    ctx->pc = 0x4879;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4879:
    /* JR Z,10 */
    /* 27:4879 */     if (ctx->f_z) {
        ctx->pc = 0x4885;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x487b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_487b:
    /* LD A,(BC) */
    /* 27:487b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:487c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:487d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:487e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:487f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4880;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4880:
    /* ADD A,$27 */
    /* 27:4880 */     gb_add8(ctx, 0x27);
    /* JR Z,-11 */
    /* 27:4882 */     if (ctx->f_z) {
        ctx->pc = 0x4879;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4884;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4884:
    /* LD A,(BC) */
    /* 27:4884 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x4885;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4885:
    /* LD A,(BC) */
    /* 27:4885 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4886 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4887 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4888 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4889 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC H */
    /* 27:488a */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$f5 */
    /* 27:488b */     ctx->h = 0xf5;
    /* LD B,H */
    /* 27:488d */     ctx->b = ctx->h;
    ctx->pc = 0x488e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_488e:
    /* DEC H */
    /* 27:488e */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD H,$25 */
    /* 27:488f */     ctx->h = 0x25;
    /* LD H,$0a */
    /* 27:4891 */     ctx->h = 0x0a;
    /* DEC H */
    /* 27:4893 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,(HL+) */
    /* 27:4894 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4894 */     ctx->hl++;
    /* JR Z,-9 */
    /* 27:4895 */     if (ctx->f_z) {
        ctx->pc = 0x488e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4897;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4897:
    /* RST $38 */
    /* 27:4897 */     gb_push16(ctx, 0x4898);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4898:
    /* LD A,(HL+) */
    /* 27:4898 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 27:4898 */     ctx->hl++;
    /* JR Z,39 */
    /* 27:4899 */     if (ctx->f_z) {
        ctx->pc = 0x48c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x489b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_489b; /* fallthrough */
loc_489a:
    /* DAA */
    /* 27:489a */     gb_daa(ctx);
    ctx->pc = 0x489b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_489b:
    /* ADD HL,HL */
    /* 27:489b */     gb_add16(ctx, ctx->hl);
    ctx->pc = 0x489c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_489c:
    /* LD H,$27 */
    /* 27:489c */     ctx->h = 0x27;
    ctx->pc = 0x489e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_489e:
    /* JR Z,4 */
    /* 27:489e */     if (ctx->f_z) {
        ctx->pc = 0x48a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48a0:
    /* INC B */
    /* 27:48a0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 27:48a1 */     ctx->ime_pending = 1;
    ctx->pc = 0x48a2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48a2:
    /* JR Z,-9 */
    /* 27:48a2 */     if (ctx->f_z) {
        ctx->pc = 0x489b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48a4:
    /* OR $27 */
    /* 27:48a4 */     gb_or8(ctx, 0x27);
    /* JR Z,68 */
    /* 27:48a6 */     if (ctx->f_z) {
        ctx->pc = 0x48ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48a8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48a8:
    /* OR $e8 */
    /* 27:48a8 */     gb_or8(ctx, 0xe8);
    /* PUSH AF */
    /* 27:48aa */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* RST $38 */
    /* 27:48ab */     gb_push16(ctx, 0x48ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48ac:
    /* LD H,$04 */
    /* 27:48ac */     ctx->h = 0x04;
    /* RST $30 */
    /* 27:48ae */     gb_push16(ctx, 0x48af);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48af:
    goto loc_48af; /* fallthrough */
loc_48c2:
    /* INC B */
    /* 27:48c2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,14 */
    /* 27:48c3 */     if (ctx->f_c) {
        ctx->pc = 0x48d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_48c5:
    /* LD C,$0e */
    /* 27:48c5 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:48c7 */     ctx->c = 0x0e;
    /* LD C,$f9 */
    /* 27:48c9 */     ctx->c = 0xf9;
    /* OR $04 */
    /* 27:48cb */     gb_or8(ctx, 0x04);
    /* JR C,14 */
    /* 27:48cd */     if (ctx->f_c) {
        ctx->pc = 0x48dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48cf;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48cf:
    /* LD C,$0e */
    /* 27:48cf */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:48d1 */     ctx->c = 0x0e;
    ctx->pc = 0x48d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48d3:
    /* LD C,$ff */
    /* 27:48d3 */     ctx->c = 0xff;
    /* RST $38 */
    /* 27:48d5 */     gb_push16(ctx, 0x48d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48d6:
    /* OR $32 */
    /* 27:48d6 */     gb_or8(ctx, 0x32);
    /* INC L */
    /* 27:48d8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:48d9 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:48da */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 27:48db */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$0e */
    /* 27:48dc */     ctx->c = 0x0e;
    /* RST $38 */
    /* 27:48de */     gb_push16(ctx, 0x48df);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_48df; /* fallthrough */
loc_48dd:
    /* LD C,$ff */
    /* 27:48dd */     ctx->c = 0xff;
    ctx->pc = 0x48df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48df:
    /* RST $38 */
    /* 27:48df */     gb_push16(ctx, 0x48e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48e0:
    /* LD A,($fafd) */
    /* 27:48e0 */     ctx->a = gb_read8(ctx, 0xfafd);
    /* OR $09 */
    /* 27:48e3 */     gb_or8(ctx, 0x09);
    /* JR C,14 */
    /* 27:48e5 */     if (ctx->f_c) {
        ctx->pc = 0x48f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48e7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48e7:
    /* LD C,$fa */
    /* 27:48e7 */     ctx->c = 0xfa;
    /* LD HL,SP+37 */
    /* 27:48e9 */     gb_ld_hl_sp_n(ctx, 37);
    /* LD B,L */
    /* 27:48eb */     ctx->b = ctx->l;
    ctx->pc = 0x48ec;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48ec:
    /* LD H,$fb */
    /* 27:48ec */     ctx->h = 0xfb;
    /* OR $38 */
    /* 27:48ee */     gb_or8(ctx, 0x38);
    /* LD C,$0e */
    /* 27:48f0 */     ctx->c = 0x0e;
    /* INC BC */
    /* 27:48f2 */     ctx->bc++;
    /* INC B */
    /* 27:48f3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:48f4 */     gb_daa(ctx);
    ctx->pc = 0x48f5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    goto loc_48f5; /* fallthrough */
loc_48ef:
    /* JR C,14 */
    /* 27:48ef */     if (ctx->f_c) {
        ctx->pc = 0x48ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x48f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48f1:
    /* LD C,$03 */
    /* 27:48f1 */     ctx->c = 0x03;
    /* INC B */
    /* 27:48f3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DAA */
    /* 27:48f4 */     gb_daa(ctx);
    ctx->pc = 0x48f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48f5:
    /* POP HL */
    /* 27:48f5 */     ctx->hl = gb_pop16(ctx);
    /* JR Z,-9 */
    /* 27:48f6 */     if (ctx->f_z) {
        ctx->pc = 0x48ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_48f8:
    /* RST $38 */
    /* 27:48f8 */     gb_push16(ctx, 0x48f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_48f9:
    /* LD (HL-),A */
    /* 27:48f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 27:48f9 */     ctx->hl--;
    /* INC L */
    /* 27:48fa */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:48fb */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC BC */
    /* 27:48fc */     ctx->bc++;
    /* INC BC */
    /* 27:48fd */     ctx->bc++;
    /* INC BC */
    /* 27:48fe */     ctx->bc++;
    ctx->pc = 0x48ff;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48ff:
    /* INC B */
    /* 27:48ff */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD HL,BC */
    /* 27:4900 */     gb_add16(ctx, ctx->bc);
    /* INC B */
    /* 27:4901 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:4902 */     gb_push16(ctx, 0x4903);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4903:
    /* LD A,($f9ff) */
    /* 27:4903 */     ctx->a = gb_read8(ctx, 0xf9ff);
    /* INC BC */
    /* 27:4906 */     ctx->bc++;
    /* INC BC */
    /* 27:4907 */     ctx->bc++;
    /* INC BC */
    /* 27:4908 */     ctx->bc++;
    /* INC BC */
    /* 27:4909 */     ctx->bc++;
    /* INC BC */
    /* 27:490a */     ctx->bc++;
    /* INC BC */
    /* 27:490b */     ctx->bc++;
    /* INC B */
    /* 27:490c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 27:490d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $30 */
    /* 27:490e */     gb_push16(ctx, 0x490f);
    ctx->pc = 0x30;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_490f:
    /* LD A,($0e0e) */
    /* 27:490f */     ctx->a = gb_read8(ctx, 0x0e0e);
    /* LD C,$0e */
    /* 27:4912 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:4914 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:4916 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:4918 */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:491a */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:491c */     ctx->c = 0x0e;
    /* DEC HL */
    /* 27:491e */     ctx->hl--;
    /* INC L */
    /* 27:491f */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4920 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4921 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4922 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4923 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD C,$0e */
    /* 27:4924 */     ctx->c = 0x0e;
    /* LD C,$ca */
    /* 27:4926 */     ctx->c = 0xca;
    /* SCF */
    /* 27:4928 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC B */
    /* 27:4929 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* ADD A,$04 */
    /* 27:492a */     gb_add8(ctx, 0x04);
    /* INC B */
    /* 27:492c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* PUSH AF */
    /* 27:492d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD C,$0e */
    /* 27:492e */     ctx->c = 0x0e;
    /* LD C,$0e */
    /* 27:4930 */     ctx->c = 0x0e;
    /* INC SP */
    /* 27:4932 */     ctx->sp++;
    /* INC A */
    /* 27:4933 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC B */
    /* 27:4934 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* PUSH AF */
    /* 27:4935 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD SP,HL */
    /* 27:4936 */     ctx->sp = ctx->hl;
    /* RST $38 */
    /* 27:4937 */     gb_push16(ctx, 0x4938);
    ctx->pc = 0x38;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4938:
    /* LD C,$0e */
    /* 27:4938 */     ctx->c = 0x0e;
    /* JP Z,$0e0e */
    /* 27:493a */     if (ctx->f_z) {
        ctx->pc = 0xe0e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x493d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_493d:
    /* SCF */
    /* 27:493d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* PUSH AF */
    /* 27:493e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($ff44) */
    /* 27:493f */     ctx->a = gb_read8(ctx, 0xff44);
    /* INC L */
    /* 27:4942 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4943 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:4944 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 27:4945 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD C,$33 */
    /* 27:4946 */     ctx->c = 0x33;
    /* CPL */
    /* 27:4948 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 27:4949 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $30 */
    /* 27:494a */     gb_push16(ctx, 0x494b);
    ctx->pc = 0x30;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_494b:
    /* LD A,($0a0a) */
    /* 27:494b */     ctx->a = gb_read8(ctx, 0x0a0a);
    /* LD E,H */
    /* 27:494e */     ctx->e = ctx->h;
    /* JR C,14 */
    /* 27:494f */     if (ctx->f_c) {
        ctx->pc = 0x495f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4951;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4951:
    /* LD C,$0e */
    /* 27:4951 */     ctx->c = 0x0e;
    /* INC SP */
    /* 27:4953 */     ctx->sp++;
    /* CPL */
    /* 27:4954 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CPL */
    /* 27:4955 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 27:4956 */     gb_push16(ctx, 0x4957);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4957:
    /* LD A,(BC) */
    /* 27:4957 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 27:4958 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR C,14 */
    /* 27:4959 */     if (ctx->f_c) {
        ctx->pc = 0x4969;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x495b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_495b:
    /* LD C,$0e */
    /* 27:495b */     ctx->c = 0x0e;
    /* JP Z,$caca */
    /* 27:495d */     if (ctx->f_z) {
        ctx->pc = 0xcaca;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4960;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_4960; /* fallthrough */
loc_495f:
    /* JP Z,$0e0e */
    /* 27:495f */     if (ctx->f_z) {
        ctx->pc = 0xe0e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4962;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4962; /* fallthrough */
loc_4960:
    /* LD C,$0e */
    /* 27:4960 */     ctx->c = 0x0e;
    ctx->pc = 0x4962;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4962:
    /* LD C,$37 */
    /* 27:4962 */     ctx->c = 0x37;
    /* LD B,H */
    /* 27:4964 */     ctx->b = ctx->h;
    /* LD A,($38f8) */
    /* 27:4965 */     ctx->a = gb_read8(ctx, 0x38f8);
    /* LD C,$0e */
    /* 27:4968 */     ctx->c = 0x0e;
    /* INC L */
    /* 27:496a */     ctx->l = gb_inc8(ctx, ctx->l);
    /* INC L */
    /* 27:496b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 27:496c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC SP */
    /* 27:496d */     ctx->sp++;
    /* CPL */
    /* 27:496e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x496f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x496f in bank 39 */
    return;
loc_4969:
    /* LD C,$2c */
    /* 27:4969 */     ctx->c = 0x2c;
    /* INC L */
    /* 27:496b */     ctx->l = gb_inc8(ctx, ctx->l);
    /* DEC L */
    /* 27:496c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* INC SP */
    /* 27:496d */     ctx->sp++;
    /* CPL */
    /* 27:496e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x496f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x496f in bank 39 */
    return;
}

/* Function at 27:6e58 */
