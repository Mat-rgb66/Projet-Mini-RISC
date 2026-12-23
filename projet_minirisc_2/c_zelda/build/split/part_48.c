#include "prototypes.h"
#include "fast_wait.h"
void func_3044(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3044: goto loc_3044;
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

loc_3044:
    /* DEC E */
    /* 3044 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD L,E */
    /* 3045 */     ctx->l = ctx->e;
    ctx->pc = 0x3046;
    gb_tick(ctx, 8);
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

/* Function at 3092 */
void func_3092(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x3092: goto loc_3092;
        case 0x3095: goto loc_3095;
        case 0x3098: goto loc_3098;
        case 0x30a0: goto loc_30a0;
        case 0x30a8: goto loc_30a8;
        case 0x30ab: goto loc_30ab;
        case 0x30ad: goto loc_30ad;
        case 0x30b3: goto loc_30b3;
        case 0x30b6: goto loc_30b6;
        case 0x30b8: goto loc_30b8;
        case 0x30bb: goto loc_30bb;
        case 0x30c0: goto loc_30c0;
        case 0x30c6: goto loc_30c6;
        case 0x30cc: goto loc_30cc;
        case 0x30cd: goto loc_30cd;
        case 0x30cf: goto loc_30cf;
        case 0x30d0: goto loc_30d0;
        case 0x30d6: goto loc_30d6;
        case 0x30d7: goto loc_30d7;
        case 0x30e0: goto loc_30e0;
        case 0x30e3: goto loc_30e3;
        default: break;
    }

loc_3092:
    /* CALL $38fc */
    /* 3092 */     gb_push16(ctx, 0x3095);
    ctx->pc = 0x38fc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3095:
    /* CALL $0807 */
    /* 3095 */     gb_push16(ctx, 0x3098);
    ctx->pc = 0x807;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3098:
    /* LD DE,$9800 */
    /* 3098 */     ctx->de = 0x9800;
    /* LD HL,$d711 */
    /* 309b */     ctx->hl = 0xd711;
    /* LD C,$80 */
    /* 309e */     ctx->c = 0x80;
    ctx->pc = 0x30a0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_30a0:
    /* PUSH DE */
    /* 30a0 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 30a1 */     gb_push16(ctx, ctx->hl);
    /* PUSH BC */
    /* 30a2 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$fe) */
    /* 30a3 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30a5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 30a6 */     if (!ctx->f_z) {
        ctx->pc = 0x30ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30a8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_30a8:
    /* CALL $2fc4 */
    /* 30a8 */     gb_push16(ctx, 0x30ab);
    ctx->pc = 0x2fc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30ab:
    /* JR 14 */
    /* 30ab */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30ad:
    /* LD A,($dba5) */
    /* 30ad */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 30b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 30b1 */     if (ctx->f_z) {
        ctx->pc = 0x30b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x30b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_30b3:
    /* CALL $300f */
    /* 30b3 */     gb_push16(ctx, 0x30b6);
    ctx->pc = 0x300f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30b6:
    /* JR 3 */
    /* 30b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30b8:
    /* CALL $3005 */
    /* 30b8 */     gb_push16(ctx, 0x30bb);
    ctx->pc = 0x3005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30bb:
    /* POP BC */
    /* 30bb */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 30bc */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 30bd */     ctx->de = gb_pop16(ctx);
    /* INC HL */
    /* 30be */     ctx->hl++;
    /* LD A,L */
    /* 30bf */     ctx->a = ctx->l;
    ctx->pc = 0x30c0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_30c0:
    /* AND $0f */
    /* 30c0 */     gb_and8(ctx, 0x0f);
    /* CP $0b */
    /* 30c2 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,6 */
    /* 30c4 */     if (!ctx->f_z) {
        ctx->pc = 0x30cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30c6:
    /* LD A,L */
    /* 30c6 */     ctx->a = ctx->l;
    /* AND $f0 */
    /* 30c7 */     gb_and8(ctx, 0xf0);
    /* ADD A,$11 */
    /* 30c9 */     gb_add8(ctx, 0x11);
    /* LD L,A */
    /* 30cb */     ctx->l = ctx->a;
    ctx->pc = 0x30cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30cc:
    /* LD A,E */
    /* 30cc */     ctx->a = ctx->e;
    ctx->pc = 0x30cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30cd:
    /* ADD A,$02 */
    /* 30cd */     gb_add8(ctx, 0x02);
    ctx->pc = 0x30cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_30cf:
    /* LD E,A */
    /* 30cf */     ctx->e = ctx->a;
    ctx->pc = 0x30d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d0:
    /* AND $1f */
    /* 30d0 */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 30d2 */     gb_cp8(ctx, 0x14);
    /* JR NZ,10 */
    /* 30d4 */     if (!ctx->f_z) {
        ctx->pc = 0x30e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30d6:
    /* LD A,E */
    /* 30d6 */     ctx->a = ctx->e;
    ctx->pc = 0x30d7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d7:
    /* AND $e0 */
    /* 30d7 */     gb_and8(ctx, 0xe0);
    /* ADD A,$40 */
    /* 30d9 */     gb_add8(ctx, 0x40);
    /* LD E,A */
    /* 30db */     ctx->e = ctx->a;
    /* LD A,D */
    /* 30dc */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 30dd */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 30df */     ctx->d = ctx->a;
    ctx->pc = 0x30e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_30e0:
    /* DEC C */
    /* 30e0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-67 */
    /* 30e1 */     if (!ctx->f_z) {
        ctx->pc = 0x30a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_30e3:
    /* LD A,$01 */
    /* 30e3 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 30e5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $6ead */
    /* 30e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ead; return;
}

/* Function at 30:4102 */
void func_30_4102(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4102: goto loc_4102;
        case 0x4105: goto loc_4105;
        case 0x410b: goto loc_410b;
        default: break;
    }

loc_4102:
    /* STOP */
    /* 30:4102 */     gb_stop(ctx);
    /* RST $28 */
    /* 30:4104 */     gb_push16(ctx, 0x4105);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4105:
    /* NOP */
    /* 30:4105 */     /* NOP */
    /* LD A,A */
    /* 30:4106 */     ctx->a = ctx->a;
    /* NOP */
    /* 30:4107 */     /* NOP */
    /* DI */
    /* 30:4108 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 30:4109 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RET NZ */
    /* 30:410a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x410b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_410b:
    /* CCF */
    /* 30:410b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:410c */     /* NOP */
    /* RRCA */
    /* 30:410d */     gb_rrca(ctx);
    /* NOP */
    /* 30:410e */     /* NOP */
    /* JP $003f */
    /* 30:410f */     gb_tick(ctx, 16);
    ctx->pc = 0x003f; return;
}

/* Function at 30:4128 */
void func_30_4128(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4128: goto loc_4128;
        default: break;
    }

loc_4128:
    /* LD H,B */
    /* 30:4128 */     ctx->h = ctx->b;
    /* NOP */
    /* 30:4129 */     /* NOP */
    /* NOP */
    /* 30:412a */     /* NOP */
    /* NOP */
    /* 30:412b */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:412c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD BC,$38c0 */
    /* 30:412e */     ctx->bc = 0x38c0;
    /* NOP */
    /* 30:4131 */     /* NOP */
    /* CP $00 */
    /* 30:4132 */     gb_cp8(ctx, 0x00);
    /* JP $0000 */
    /* 30:4134 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 30:4177 */
void func_30_4177(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4177: goto loc_4177;
        case 0x4188: goto loc_4188;
        case 0x418a: goto loc_418a;
        case 0x418c: goto loc_418c;
        case 0x418d: goto loc_418d;
        case 0x418e: goto loc_418e;
        case 0x418f: goto loc_418f;
        case 0x4190: goto loc_4190;
        default: break;
    }

loc_4177:
    /* LD A,A */
    /* 30:4177 */     ctx->a = ctx->a;
    /* NOP */
    /* 30:4178 */     /* NOP */
    /* INC BC */
    /* 30:4179 */     ctx->bc++;
    /* NOP */
    /* 30:417a */     /* NOP */
    /* LD E,$00 */
    /* 30:417b */     ctx->e = 0x00;
    /* LDH ($FF00+$00),A */
    /* 30:417d */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD BC,$ffff */
    /* 30:417f */     ctx->bc = 0xffff;
    /* CP $ff */
    /* 30:4182 */     gb_cp8(ctx, 0xff);
    /* LDH ($FF00+$ff),A */
    /* 30:4184 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 30:4186 */     /* NOP */
    /* RST $38 */
    /* 30:4187 */     gb_push16(ctx, 0x4188);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4188:
    /* NOP */
    /* 30:4188 */     /* NOP */
    /* RST $38 */
    /* 30:4189 */     gb_push16(ctx, 0x418a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418a:
    /* ADD A,E */
    /* 30:418a */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 30:418b */     gb_push16(ctx, 0x418c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418c:
    /* RST $38 */
    /* 30:418c */     gb_push16(ctx, 0x418d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418d:
    /* RST $38 */
    /* 30:418d */     gb_push16(ctx, 0x418e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418e:
    /* RST $38 */
    /* 30:418e */     gb_push16(ctx, 0x418f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_418f:
    /* RST $38 */
    /* 30:418f */     gb_push16(ctx, 0x4190);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4190:
    /* JP $0eff */
    /* 30:4190 */     gb_tick(ctx, 16);
    ctx->pc = 0x0eff; return;
}

/* Function at 30:4229 */
void func_30_4229(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4229: goto loc_4229;
        case 0x4232: goto loc_4232;
        case 0x4234: goto loc_4234;
        case 0x4238: goto loc_4238;
        case 0x423a: goto loc_423a;
        case 0x423b: goto loc_423b;
        case 0x423c: goto loc_423c;
        case 0x423d: goto loc_423d;
        case 0x423e: goto loc_423e;
        default: break;
    }

loc_4229:
    /* ADD A,A */
    /* 30:4229 */     gb_add8(ctx, ctx->a);
    /* NOP */
    /* 30:422a */     /* NOP */
    /* RRA */
    /* 30:422b */     gb_rra(ctx);
    /* LD BC,$033f */
    /* 30:422c */     ctx->bc = 0x033f;
    /* CCF */
    /* 30:422f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:4230 */     /* NOP */
    /* RST $38 */
    /* 30:4231 */     gb_push16(ctx, 0x4232);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4232:
    /* NOP */
    /* 30:4232 */     /* NOP */
    /* RST $38 */
    /* 30:4233 */     gb_push16(ctx, 0x4234);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4234:
    /* LD SP,$31ff */
    /* 30:4234 */     ctx->sp = 0x31ff;
    /* RST $38 */
    /* 30:4237 */     gb_push16(ctx, 0x4238);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4238:
    /* INC SP */
    /* 30:4238 */     ctx->sp++;
    /* RST $38 */
    /* 30:4239 */     gb_push16(ctx, 0x423a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_423a:
    /* RST $30 */
    /* 30:423a */     gb_push16(ctx, 0x423b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_423b:
    /* RST $38 */
    /* 30:423b */     gb_push16(ctx, 0x423c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_423c:
    /* RST $20 */
    /* 30:423c */     gb_push16(ctx, 0x423d);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_423d:
    /* RST $38 */
    /* 30:423d */     gb_push16(ctx, 0x423e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_423e:
    /* JP $ffff */
    /* 30:423e */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 30:4250 */
void func_30_4250(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4250: goto loc_4250;
        default: break;
    }

loc_4250:
    /* PUSH HL */
    /* 30:4250 */     gb_push16(ctx, ctx->hl);
    /* LDH ($FF00+$cf),A */
    /* 30:4251 */     gb_write8(ctx, 0xffcf, ctx->a);
    /* LDH ($FF00+$c1),A */
    /* 30:4253 */     gb_write8(ctx, 0xffc1, ctx->a);
    /* JP $dfcf */
    /* 30:4255 */     gb_tick(ctx, 16);
    ctx->pc = 0xdfcf; return;
}

/* Function at 30:4311 */
void func_30_4311(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4311: goto loc_4311;
        case 0x4319: goto loc_4319;
        case 0x432e: goto loc_432e;
        case 0x432f: goto loc_432f;
        case 0x4330: goto loc_4330;
        case 0x4332: goto loc_4332;
        case 0x4334: goto loc_4334;
        case 0x4336: goto loc_4336;
        case 0x4338: goto loc_4338;
        case 0x433c: goto loc_433c;
        case 0x433e: goto loc_433e;
        case 0x4340: goto loc_4340;
        case 0x4342: goto loc_4342;
        case 0x4344: goto loc_4344;
        case 0x4346: goto loc_4346;
        case 0x4347: goto loc_4347;
        case 0x4348: goto loc_4348;
        case 0x4349: goto loc_4349;
        case 0x434a: goto loc_434a;
        case 0x434b: goto loc_434b;
        case 0x434c: goto loc_434c;
        case 0x434d: goto loc_434d;
        case 0x434e: goto loc_434e;
        case 0x434f: goto loc_434f;
        case 0x4350: goto loc_4350;
        case 0x4352: goto loc_4352;
        case 0x4355: goto loc_4355;
        case 0x4357: goto loc_4357;
        case 0x4359: goto loc_4359;
        case 0x4361: goto loc_4361;
        case 0x4362: goto loc_4362;
        case 0x4363: goto loc_4363;
        case 0x4364: goto loc_4364;
        case 0x4365: goto loc_4365;
        case 0x4366: goto loc_4366;
        case 0x4367: goto loc_4367;
        case 0x4368: goto loc_4368;
        case 0x4369: goto loc_4369;
        case 0x436a: goto loc_436a;
        case 0x436b: goto loc_436b;
        case 0x436c: goto loc_436c;
        case 0x436d: goto loc_436d;
        case 0x436e: goto loc_436e;
        default: break;
    }

loc_4311:
    /* RRCA */
    /* 30:4311 */     gb_rrca(ctx);
    /* NOP */
    /* 30:4312 */     /* NOP */
    /* LD C,$00 */
    /* 30:4313 */     ctx->c = 0x00;
    /* INC C */
    /* 30:4315 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 30:4316 */     /* NOP */
    /* JR 0 */
    /* 30:4317 */     gb_tick(ctx, 12);
    ctx->pc = 0x4319; return;
loc_4319:
    /* LD A,B */
    /* 30:4319 */     ctx->a = ctx->b;
    /* NOP */
    /* 30:431a */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:431b */     gb_ld_hl_sp_n(ctx, 0);
    /* LD SP,HL */
    /* 30:431d */     ctx->sp = ctx->hl;
    /* NOP */
    /* 30:431e */     /* NOP */
    /* LD SP,HL */
    /* 30:431f */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 30:4320 */     ctx->bc++;
    /* CCF */
    /* 30:4321 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:4322 */     /* NOP */
    /* CCF */
    /* 30:4323 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 30:4324 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 30:4325 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,$3f */
    /* 30:4326 */     ctx->b = 0x3f;
    /* LD B,$7f */
    /* 30:4328 */     ctx->b = 0x7f;
    /* LD C,$ff */
    /* 30:432a */     ctx->c = 0xff;
    /* INC E */
    /* 30:432c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 30:432d */     gb_push16(ctx, 0x432e);
    ctx->pc = 0x38;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_432e:
    /* JR -1 */
    /* 30:432e */     gb_tick(ctx, 12);
    ctx->pc = 0x432f; return;
loc_432f:
    /* RST $38 */
    /* 30:432f */     gb_push16(ctx, 0x4330);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4330:
    /* ADD A,E */
    /* 30:4330 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 30:4331 */     gb_push16(ctx, 0x4332);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4332:
    /* INC BC */
    /* 30:4332 */     ctx->bc++;
    /* RST $38 */
    /* 30:4333 */     gb_push16(ctx, 0x4334);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4334:
    /* RLCA */
    /* 30:4334 */     gb_rlca(ctx);
    /* RST $38 */
    /* 30:4335 */     gb_push16(ctx, 0x4336);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4336:
    /* RRCA */
    /* 30:4336 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:4337 */     gb_push16(ctx, 0x4338);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4338:
    /* LD C,$ff */
    /* 30:4338 */     ctx->c = 0xff;
    /* INC A */
    /* 30:433a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:433b */     gb_push16(ctx, 0x433c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433c:
    /* LD A,H */
    /* 30:433c */     ctx->a = ctx->h;
    /* RST $38 */
    /* 30:433d */     gb_push16(ctx, 0x433e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_433e:
    /* LD A,L */
    /* 30:433e */     ctx->a = ctx->l;
    /* RST $38 */
    /* 30:433f */     gb_push16(ctx, 0x4340);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4340:
    /* RRA */
    /* 30:4340 */     gb_rra(ctx);
    /* RST $38 */
    /* 30:4341 */     gb_push16(ctx, 0x4342);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4342:
    /* CCF */
    /* 30:4342 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:4343 */     gb_push16(ctx, 0x4344);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4344:
    /* LD A,A */
    /* 30:4344 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:4345 */     gb_push16(ctx, 0x4346);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4346:
    /* RST $30 */
    /* 30:4346 */     gb_push16(ctx, 0x4347);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4347:
    /* RST $38 */
    /* 30:4347 */     gb_push16(ctx, 0x4348);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4348:
    /* RST $30 */
    /* 30:4348 */     gb_push16(ctx, 0x4349);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4349:
    /* RST $38 */
    /* 30:4349 */     gb_push16(ctx, 0x434a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434a:
    /* RST $28 */
    /* 30:434a */     gb_push16(ctx, 0x434b);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434b:
    /* RST $38 */
    /* 30:434b */     gb_push16(ctx, 0x434c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434c:
    /* RST $38 */
    /* 30:434c */     gb_push16(ctx, 0x434d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434d:
    /* RST $38 */
    /* 30:434d */     gb_push16(ctx, 0x434e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434e:
    /* RST $38 */
    /* 30:434e */     gb_push16(ctx, 0x434f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_434f:
    /* RST $38 */
    /* 30:434f */     gb_push16(ctx, 0x4350);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4350:
    /* CP A */
    /* 30:4350 */     gb_cp8(ctx, ctx->a);
    /* RST $38 */
    /* 30:4351 */     gb_push16(ctx, 0x4352);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4352:
    /* SBC A,A */
    /* 30:4352 */     gb_sbc8(ctx, ctx->a);
    /* CP A */
    /* 30:4353 */     gb_cp8(ctx, ctx->a);
    /* RST $08 */
    /* 30:4354 */     gb_push16(ctx, 0x4355);
    ctx->pc = 0x08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4355:
    /* SBC A,A */
    /* 30:4355 */     gb_sbc8(ctx, ctx->a);
    /* RST $20 */
    /* 30:4356 */     gb_push16(ctx, 0x4357);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4357:
    /* ADC A,A */
    /* 30:4357 */     gb_adc8(ctx, ctx->a);
    /* RST $20 */
    /* 30:4358 */     gb_push16(ctx, 0x4359);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4359:
    /* ADD A,A */
    /* 30:4359 */     gb_add8(ctx, ctx->a);
    /* LD (HL),E */
    /* 30:435a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,A */
    /* 30:435b */     gb_add8(ctx, ctx->a);
    /* DI */
    /* 30:435c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC BC */
    /* 30:435d */     ctx->bc++;
    /* LD SP,HL */
    /* 30:435e */     ctx->sp = ctx->hl;
    /* INC BC */
    /* 30:435f */     ctx->bc++;
    /* RST $38 */
    /* 30:4360 */     gb_push16(ctx, 0x4361);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4361:
    /* RST $38 */
    /* 30:4361 */     gb_push16(ctx, 0x4362);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4362:
    /* RST $38 */
    /* 30:4362 */     gb_push16(ctx, 0x4363);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4363:
    /* RST $38 */
    /* 30:4363 */     gb_push16(ctx, 0x4364);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4364:
    /* RST $38 */
    /* 30:4364 */     gb_push16(ctx, 0x4365);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4365:
    /* RST $38 */
    /* 30:4365 */     gb_push16(ctx, 0x4366);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4366:
    /* RST $38 */
    /* 30:4366 */     gb_push16(ctx, 0x4367);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4367:
    /* RST $38 */
    /* 30:4367 */     gb_push16(ctx, 0x4368);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4368:
    /* RST $38 */
    /* 30:4368 */     gb_push16(ctx, 0x4369);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4369:
    /* RST $38 */
    /* 30:4369 */     gb_push16(ctx, 0x436a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_436a:
    /* RST $38 */
    /* 30:436a */     gb_push16(ctx, 0x436b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_436b:
    /* RST $38 */
    /* 30:436b */     gb_push16(ctx, 0x436c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_436c:
    /* RST $38 */
    /* 30:436c */     gb_push16(ctx, 0x436d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_436d:
    /* RST $38 */
    /* 30:436d */     gb_push16(ctx, 0x436e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_436e:
    /* CP $ff */
    /* 30:436e */     gb_cp8(ctx, 0xff);
    /* CP $fe */
    /* 30:4370 */     gb_cp8(ctx, 0xfe);
    ctx->pc = 0x4372;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4372 in bank 48 */
    return;
}

/* Function at 30:4376 */
void func_30_4376(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4376: goto loc_4376;
        case 0x4379: goto loc_4379;
        case 0x4380: goto loc_4380;
        default: break;
    }

loc_4376:
    /* LD HL,SP+-4 */
    /* 30:4376 */     gb_ld_hl_sp_n(ctx, -4);
    /* LD HL,SP+-8 */
    /* 30:4378 */     gb_ld_hl_sp_n(ctx, -8);
    /* ADD A,H */
    /* 30:437a */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 30:437b */     gb_adc8(ctx, ctx->h);
    /* LD (HL),H */
    /* 30:437c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC B */
    /* 30:437d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,-7 */
    /* 30:437e */     if (ctx->f_c) {
        ctx->pc = 0x4379;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4380;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_4380; /* fallthrough */
loc_4379:
    /* LD HL,SP+-124 */
    /* 30:4379 */     gb_ld_hl_sp_n(ctx, -124);
    /* ADC A,H */
    /* 30:437b */     gb_adc8(ctx, ctx->h);
    /* LD (HL),H */
    /* 30:437c */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC B */
    /* 30:437d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* JR C,-7 */
    /* 30:437e */     if (ctx->f_c) {
        ctx->pc = 0x4379;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4380;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4380:
    /* LD SP,HL */
    /* 30:4380 */     ctx->sp = ctx->hl;
    /* LD BC,$01f9 */
    /* 30:4381 */     ctx->bc = 0x01f9;
    /* LD SP,HL */
    /* 30:4384 */     ctx->sp = ctx->hl;
    /* LD BC,$01f8 */
    /* 30:4385 */     ctx->bc = 0x01f8;
    /* LDH A,(C) */
    /* 30:4388 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC BC */
    /* 30:4389 */     ctx->bc++;
    /* JP $0502 */
    /* 30:438a */     gb_tick(ctx, 16);
    ctx->pc = 0x0502; return;
}

/* Function at 30:43bc */
void func_30_43bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43bc: goto loc_43bc;
        case 0x43bd: goto loc_43bd;
        case 0x43bf: goto loc_43bf;
        case 0x43c0: goto loc_43c0;
        default: break;
    }

loc_43bc:
    /* RET NZ */
    /* 30:43bc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x43bd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43bd:
    /* NOP */
    /* 30:43bd */     /* NOP */
    /* RST $38 */
    /* 30:43be */     gb_push16(ctx, 0x43bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43bf:
    /* NOP */
    /* 30:43bf */     /* NOP */
    ctx->pc = 0x43c0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_43c0:
    /* LDH A,($FF00+$ff) */
    /* 30:43c0 */     ctx->a = gb_read8(ctx, 0xffff);
    /* JP $9fe0 */
    /* 30:43c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x9fe0; return;
}

/* Function at 30:43e9 */
void func_30_43e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43e9: goto loc_43e9;
        case 0x43f4: goto loc_43f4;
        case 0x4475: goto loc_4475;
        case 0x4478: goto loc_4478;
        case 0x447e: goto loc_447e;
        case 0x4480: goto loc_4480;
        case 0x4482: goto loc_4482;
        case 0x448b: goto loc_448b;
        case 0x448d: goto loc_448d;
        case 0x4492: goto loc_4492;
        case 0x4493: goto loc_4493;
        case 0x4494: goto loc_4494;
        case 0x4498: goto loc_4498;
        case 0x449f: goto loc_449f;
        case 0x44ae: goto loc_44ae;
        case 0x44b2: goto loc_44b2;
        case 0x44b4: goto loc_44b4;
        case 0x44b6: goto loc_44b6;
        case 0x44b7: goto loc_44b7;
        case 0x44b9: goto loc_44b9;
        case 0x44c2: goto loc_44c2;
        case 0x44c4: goto loc_44c4;
        case 0x44c6: goto loc_44c6;
        case 0x44c8: goto loc_44c8;
        case 0x44ca: goto loc_44ca;
        case 0x44cc: goto loc_44cc;
        case 0x44ce: goto loc_44ce;
        case 0x44d0: goto loc_44d0;
        case 0x44d2: goto loc_44d2;
        case 0x44d4: goto loc_44d4;
        case 0x44d6: goto loc_44d6;
        case 0x44d8: goto loc_44d8;
        case 0x44da: goto loc_44da;
        case 0x44db: goto loc_44db;
        case 0x44dc: goto loc_44dc;
        case 0x44dd: goto loc_44dd;
        case 0x44de: goto loc_44de;
        case 0x44df: goto loc_44df;
        case 0x44e0: goto loc_44e0;
        default: break;
    }

loc_43e9:
    /* RLCA */
    /* 30:43e9 */     gb_rlca(ctx);
    /* LD A,($7c03) */
    /* 30:43ea */     ctx->a = gb_read8(ctx, 0x7c03);
    /* INC BC */
    /* 30:43ed */     ctx->bc++;
    /* CP A */
    /* 30:43ee */     gb_cp8(ctx, ctx->a);
    /* LD BC,$ffff */
    /* 30:43ef */     ctx->bc = 0xffff;
    /* LD A,A */
    /* 30:43f2 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:43f3 */     gb_push16(ctx, 0x43f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_43f4:
    /* JR 127 */
    /* 30:43f4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4475; return;
loc_4475:
    /* NOP */
    /* 30:4475 */     /* NOP */
    /* JR C,0 */
    /* 30:4476 */     if (ctx->f_c) {
        ctx->pc = 0x4478;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4478;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4478:
    /* LD A,B */
    /* 30:4478 */     ctx->a = ctx->b;
    /* NOP */
    /* 30:4479 */     /* NOP */
    /* LD (HL),B */
    /* 30:447a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 30:447b */     /* NOP */
    /* JR NC,0 */
    /* 30:447c */     if (!ctx->f_c) {
        ctx->pc = 0x447e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x447e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_447e:
    /* JR NC,0 */
    /* 30:447e */     if (!ctx->f_c) {
        ctx->pc = 0x4480;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4480;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4480:
    /* INC C */
    /* 30:4480 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 30:4481 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4482;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4482:
    /* LD B,E */
    /* 30:4482 */     ctx->b = ctx->e;
    /* INC BC */
    /* 30:4483 */     ctx->bc++;
    /* LD B,B */
    /* 30:4484 */     ctx->b = ctx->b;
    /* NOP */
    /* 30:4485 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:4486 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+0 */
    /* 30:4488 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:448a */     gb_push16(ctx, 0x448b);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448b:
    /* NOP */
    /* 30:448b */     /* NOP */
    /* RST $38 */
    /* 30:448c */     gb_push16(ctx, 0x448d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448d:
    /* NOP */
    /* 30:448d */     /* NOP */
    /* LD A,A */
    /* 30:448e */     ctx->a = ctx->a;
    /* NOP */
    /* 30:448f */     /* NOP */
    /* CCF */
    /* 30:4490 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:4491 */     gb_push16(ctx, 0x4492);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4492:
    /* RET NZ */
    /* 30:4492 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4493;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4493:
    /* RET NZ */
    /* 30:4493 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4494;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4494:
    /* NOP */
    /* 30:4494 */     /* NOP */
    /* NOP */
    /* 30:4495 */     /* NOP */
    /* NOP */
    /* 30:4496 */     /* NOP */
    /* NOP */
    /* 30:4497 */     /* NOP */
    ctx->pc = 0x4498;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4498:
    /* LD C,$00 */
    /* 30:4498 */     ctx->c = 0x00;
    /* LD HL,SP+0 */
    /* 30:449a */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 30:449c */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 30:449e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x449f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_449f:
    /* NOP */
    /* 30:449f */     /* NOP */
    /* SBC A,A */
    /* 30:44a0 */     gb_sbc8(ctx, ctx->a);
    /* AND C */
    /* 30:44a1 */     gb_and8(ctx, ctx->c);
    /* LD L,A */
    /* 30:44a2 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 30:44a3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRA */
    /* 30:44a4 */     gb_rra(ctx);
    /* JR 7 */
    /* 30:44a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x44ae; return;
loc_44ae:
    /* RRCA */
    /* 30:44ae */     gb_rrca(ctx);
    /* RRA */
    /* 30:44af */     gb_rra(ctx);
    /* NOP */
    /* 30:44b0 */     /* NOP */
    /* RST $38 */
    /* 30:44b1 */     gb_push16(ctx, 0x44b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b2:
    /* ADD A,B */
    /* 30:44b2 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:44b3 */     gb_push16(ctx, 0x44b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b4:
    /* ADD A,B */
    /* 30:44b4 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:44b5 */     gb_push16(ctx, 0x44b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b6:
    /* RET NZ */
    /* 30:44b6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b7:
    /* LD A,A */
    /* 30:44b7 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 30:44b8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44b9:
    /* LD A,A */
    /* 30:44b9 */     ctx->a = ctx->a;
    /* LDH ($FF00+$3f),A */
    /* 30:44ba */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 30:44bc */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH A,($FF00+$1f) */
    /* 30:44be */     ctx->a = gb_read8(ctx, 0xff1f);
    /* NOP */
    /* 30:44c0 */     /* NOP */
    /* RST $38 */
    /* 30:44c1 */     gb_push16(ctx, 0x44c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c2:
    /* NOP */
    /* 30:44c2 */     /* NOP */
    /* RST $38 */
    /* 30:44c3 */     gb_push16(ctx, 0x44c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c4:
    /* NOP */
    /* 30:44c4 */     /* NOP */
    /* RST $38 */
    /* 30:44c5 */     gb_push16(ctx, 0x44c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c6:
    /* NOP */
    /* 30:44c6 */     /* NOP */
    /* RST $38 */
    /* 30:44c7 */     gb_push16(ctx, 0x44c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c8:
    /* LD (BC),A */
    /* 30:44c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:44c9 */     gb_push16(ctx, 0x44ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44ca:
    /* LD (BC),A */
    /* 30:44ca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:44cb */     gb_push16(ctx, 0x44cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44cc:
    /* INC BC */
    /* 30:44cc */     ctx->bc++;
    /* RST $38 */
    /* 30:44cd */     gb_push16(ctx, 0x44ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44ce:
    /* INC BC */
    /* 30:44ce */     ctx->bc++;
    /* RST $38 */
    /* 30:44cf */     gb_push16(ctx, 0x44d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d0:
    /* NOP */
    /* 30:44d0 */     /* NOP */
    /* RST $38 */
    /* 30:44d1 */     gb_push16(ctx, 0x44d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d2:
    /* NOP */
    /* 30:44d2 */     /* NOP */
    /* RST $38 */
    /* 30:44d3 */     gb_push16(ctx, 0x44d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d4:
    /* INC BC */
    /* 30:44d4 */     ctx->bc++;
    /* RST $38 */
    /* 30:44d5 */     gb_push16(ctx, 0x44d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d6:
    /* RRCA */
    /* 30:44d6 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:44d7 */     gb_push16(ctx, 0x44d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d8:
    /* CCF */
    /* 30:44d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:44d9 */     gb_push16(ctx, 0x44da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44da:
    /* RST $38 */
    /* 30:44da */     gb_push16(ctx, 0x44db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44db:
    /* RST $38 */
    /* 30:44db */     gb_push16(ctx, 0x44dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44dc:
    /* RST $38 */
    /* 30:44dc */     gb_push16(ctx, 0x44dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44dd:
    /* RST $38 */
    /* 30:44dd */     gb_push16(ctx, 0x44de);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44de:
    /* RST $38 */
    /* 30:44de */     gb_push16(ctx, 0x44df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44df:
    /* RST $38 */
    /* 30:44df */     gb_push16(ctx, 0x44e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44e0:
    /* NOP */
    /* 30:44e0 */     /* NOP */
    /* NOP */
    /* 30:44e1 */     /* NOP */
    /* NOP */
    /* 30:44e2 */     /* NOP */
    /* NOP */
    /* 30:44e3 */     /* NOP */
    /* NOP */
    /* 30:44e4 */     /* NOP */
    /* POP BC */
    /* 30:44e5 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,SP+-1 */
    /* 30:44e6 */     gb_ld_hl_sp_n(ctx, -1);
    /* LDH ($FF00+$f8),A */
    /* 30:44e8 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 30:44ea */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x44ec;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44ec in bank 48 */
    return;
}

/* Function at 30:4427 */
void func_30_4427(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4427: goto loc_4427;
        case 0x442e: goto loc_442e;
        case 0x4430: goto loc_4430;
        case 0x4444: goto loc_4444;
        case 0x4446: goto loc_4446;
        case 0x4482: goto loc_4482;
        case 0x448b: goto loc_448b;
        case 0x448d: goto loc_448d;
        case 0x4492: goto loc_4492;
        case 0x4493: goto loc_4493;
        case 0x4494: goto loc_4494;
        case 0x4498: goto loc_4498;
        case 0x449f: goto loc_449f;
        case 0x44ae: goto loc_44ae;
        case 0x44b2: goto loc_44b2;
        case 0x44b4: goto loc_44b4;
        case 0x44b6: goto loc_44b6;
        case 0x44b7: goto loc_44b7;
        case 0x44b9: goto loc_44b9;
        case 0x44c2: goto loc_44c2;
        case 0x44c4: goto loc_44c4;
        case 0x44c6: goto loc_44c6;
        case 0x44c8: goto loc_44c8;
        case 0x44ca: goto loc_44ca;
        case 0x44cc: goto loc_44cc;
        case 0x44ce: goto loc_44ce;
        case 0x44d0: goto loc_44d0;
        case 0x44d2: goto loc_44d2;
        case 0x44d4: goto loc_44d4;
        case 0x44d6: goto loc_44d6;
        case 0x44d8: goto loc_44d8;
        case 0x44da: goto loc_44da;
        case 0x44db: goto loc_44db;
        case 0x44dc: goto loc_44dc;
        case 0x44dd: goto loc_44dd;
        case 0x44de: goto loc_44de;
        case 0x44df: goto loc_44df;
        case 0x44e0: goto loc_44e0;
        case 0x4cc3: goto loc_4cc3;
        case 0x4cca: goto loc_4cca;
        case 0x4ccc: goto loc_4ccc;
        case 0x4cce: goto loc_4cce;
        case 0x4cd0: goto loc_4cd0;
        case 0x4cd1: goto loc_4cd1;
        case 0x4cd3: goto loc_4cd3;
        case 0x4cd5: goto loc_4cd5;
        case 0x4cd7: goto loc_4cd7;
        case 0x4ce0: goto loc_4ce0;
        case 0x4cf4: goto loc_4cf4;
        case 0x4d01: goto loc_4d01;
        case 0x4d03: goto loc_4d03;
        default: break;
    }

loc_4427:
    /* LDH A,($FF00+$ef) */
    /* 30:4427 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$c0),A */
    /* 30:4429 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$df),A */
    /* 30:442b */     gb_write8(ctx, 0xffdf, ctx->a);
    /* RST $38 */
    /* 30:442d */     gb_push16(ctx, 0x442e);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_442e:
    /* LD E,A */
    /* 30:442e */     ctx->e = ctx->a;
    /* RET NZ */
    /* 30:442f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4430;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4430:
    /* ADD SP,11 */
    /* 30:4430 */     gb_add_sp(ctx, 11);
    /* INC A */
    /* 30:4432 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RLCA */
    /* 30:4433 */     gb_rlca(ctx);
    /* LDH (C),A */
    /* 30:4434 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LDH (C),A */
    /* 30:4435 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* SUB D */
    /* 30:4436 */     gb_sub8(ctx, ctx->d);
    /* LD D,$ec */
    /* 30:4437 */     ctx->d = 0xec;
    /* INC C */
    /* 30:4439 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 30:443a */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC C */
    /* 30:443b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* ADC A,B */
    /* 30:443c */     gb_adc8(ctx, ctx->b);
    /* LD HL,SP+112 */
    /* 30:443d */     gb_ld_hl_sp_n(ctx, 112);
    /* LD (HL),B */
    /* 30:443f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,B */
    /* 30:4440 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 30:4441 */     ctx->l = ctx->a;
    /* JR NC,126 */
    /* 30:4442 */     if (!ctx->f_c) {
        ctx->pc = 0x44c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4444;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_4444:
    /* JR Z,60 */
    /* 30:4444 */     if (ctx->f_z) {
        ctx->pc = 0x4482;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4446;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4446:
    /* AND H */
    /* 30:4446 */     gb_and8(ctx, ctx->h);
    /* INC L */
    /* 30:4447 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* OR D */
    /* 30:4448 */     gb_or8(ctx, ctx->d);
    /* LD H,$1b */
    /* 30:4449 */     ctx->h = 0x1b;
    /* INC HL */
    /* 30:444b */     ctx->hl++;
    /* LD E,E */
    /* 30:444c */     ctx->e = ctx->e;
    /* LD H,E */
    /* 30:444d */     ctx->h = ctx->e;
    /* CP C */
    /* 30:444e */     gb_cp8(ctx, ctx->c);
    /* POP BC */
    /* 30:444f */     ctx->bc = gb_pop16(ctx);
    /* JP $4cc3 */
    /* 30:4450 */     gb_tick(ctx, 16);
    ctx->pc = 0x4cc3; return;
loc_4482:
    /* LD B,E */
    /* 30:4482 */     ctx->b = ctx->e;
    /* INC BC */
    /* 30:4483 */     ctx->bc++;
    /* LD B,B */
    /* 30:4484 */     ctx->b = ctx->b;
    /* NOP */
    /* 30:4485 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:4486 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD HL,SP+0 */
    /* 30:4488 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:448a */     gb_push16(ctx, 0x448b);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448b:
    /* NOP */
    /* 30:448b */     /* NOP */
    /* RST $38 */
    /* 30:448c */     gb_push16(ctx, 0x448d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448d:
    /* NOP */
    /* 30:448d */     /* NOP */
    /* LD A,A */
    /* 30:448e */     ctx->a = ctx->a;
    /* NOP */
    /* 30:448f */     /* NOP */
    /* CCF */
    /* 30:4490 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:4491 */     gb_push16(ctx, 0x4492);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4492:
    /* RET NZ */
    /* 30:4492 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4493;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4493:
    /* RET NZ */
    /* 30:4493 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4494;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4494:
    /* NOP */
    /* 30:4494 */     /* NOP */
    /* NOP */
    /* 30:4495 */     /* NOP */
    /* NOP */
    /* 30:4496 */     /* NOP */
    /* NOP */
    /* 30:4497 */     /* NOP */
    ctx->pc = 0x4498;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4498:
    /* LD C,$00 */
    /* 30:4498 */     ctx->c = 0x00;
    /* LD HL,SP+0 */
    /* 30:449a */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 30:449c */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 30:449e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x449f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_449f:
    /* NOP */
    /* 30:449f */     /* NOP */
    /* SBC A,A */
    /* 30:44a0 */     gb_sbc8(ctx, ctx->a);
    /* AND C */
    /* 30:44a1 */     gb_and8(ctx, ctx->c);
    /* LD L,A */
    /* 30:44a2 */     ctx->l = ctx->a;
    /* LD (HL),B */
    /* 30:44a3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RRA */
    /* 30:44a4 */     gb_rra(ctx);
    /* JR 7 */
    /* 30:44a5 */     gb_tick(ctx, 12);
    ctx->pc = 0x44ae; return;
loc_44ae:
    /* RRCA */
    /* 30:44ae */     gb_rrca(ctx);
    /* RRA */
    /* 30:44af */     gb_rra(ctx);
    /* NOP */
    /* 30:44b0 */     /* NOP */
    /* RST $38 */
    /* 30:44b1 */     gb_push16(ctx, 0x44b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b2:
    /* ADD A,B */
    /* 30:44b2 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:44b3 */     gb_push16(ctx, 0x44b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b4:
    /* ADD A,B */
    /* 30:44b4 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:44b5 */     gb_push16(ctx, 0x44b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44b6:
    /* RET NZ */
    /* 30:44b6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_44b7:
    /* LD A,A */
    /* 30:44b7 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 30:44b8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_44b9:
    /* LD A,A */
    /* 30:44b9 */     ctx->a = ctx->a;
    /* LDH ($FF00+$3f),A */
    /* 30:44ba */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 30:44bc */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH A,($FF00+$1f) */
    /* 30:44be */     ctx->a = gb_read8(ctx, 0xff1f);
    /* NOP */
    /* 30:44c0 */     /* NOP */
    /* RST $38 */
    /* 30:44c1 */     gb_push16(ctx, 0x44c2);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c2:
    /* NOP */
    /* 30:44c2 */     /* NOP */
    /* RST $38 */
    /* 30:44c3 */     gb_push16(ctx, 0x44c4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c4:
    /* NOP */
    /* 30:44c4 */     /* NOP */
    /* RST $38 */
    /* 30:44c5 */     gb_push16(ctx, 0x44c6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c6:
    /* NOP */
    /* 30:44c6 */     /* NOP */
    /* RST $38 */
    /* 30:44c7 */     gb_push16(ctx, 0x44c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44c8:
    /* LD (BC),A */
    /* 30:44c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:44c9 */     gb_push16(ctx, 0x44ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44ca:
    /* LD (BC),A */
    /* 30:44ca */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:44cb */     gb_push16(ctx, 0x44cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44cc:
    /* INC BC */
    /* 30:44cc */     ctx->bc++;
    /* RST $38 */
    /* 30:44cd */     gb_push16(ctx, 0x44ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44ce:
    /* INC BC */
    /* 30:44ce */     ctx->bc++;
    /* RST $38 */
    /* 30:44cf */     gb_push16(ctx, 0x44d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d0:
    /* NOP */
    /* 30:44d0 */     /* NOP */
    /* RST $38 */
    /* 30:44d1 */     gb_push16(ctx, 0x44d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d2:
    /* NOP */
    /* 30:44d2 */     /* NOP */
    /* RST $38 */
    /* 30:44d3 */     gb_push16(ctx, 0x44d4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d4:
    /* INC BC */
    /* 30:44d4 */     ctx->bc++;
    /* RST $38 */
    /* 30:44d5 */     gb_push16(ctx, 0x44d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d6:
    /* RRCA */
    /* 30:44d6 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:44d7 */     gb_push16(ctx, 0x44d8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44d8:
    /* CCF */
    /* 30:44d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:44d9 */     gb_push16(ctx, 0x44da);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44da:
    /* RST $38 */
    /* 30:44da */     gb_push16(ctx, 0x44db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44db:
    /* RST $38 */
    /* 30:44db */     gb_push16(ctx, 0x44dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44dc:
    /* RST $38 */
    /* 30:44dc */     gb_push16(ctx, 0x44dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44dd:
    /* RST $38 */
    /* 30:44dd */     gb_push16(ctx, 0x44de);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44de:
    /* RST $38 */
    /* 30:44de */     gb_push16(ctx, 0x44df);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44df:
    /* RST $38 */
    /* 30:44df */     gb_push16(ctx, 0x44e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_44e0:
    /* NOP */
    /* 30:44e0 */     /* NOP */
    /* NOP */
    /* 30:44e1 */     /* NOP */
    /* NOP */
    /* 30:44e2 */     /* NOP */
    /* NOP */
    /* 30:44e3 */     /* NOP */
    /* NOP */
    /* 30:44e4 */     /* NOP */
    /* POP BC */
    /* 30:44e5 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,SP+-1 */
    /* 30:44e6 */     gb_ld_hl_sp_n(ctx, -1);
    /* LDH ($FF00+$f8),A */
    /* 30:44e8 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 30:44ea */     ctx->a = gb_read8(ctx, 0xfffe);
    ctx->pc = 0x44ec;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x44ec in bank 48 */
    return;
loc_4cc3:
    /* LDH ($FF00+$0f),A */
    /* 30:4cc3 */     gb_write8(ctx, 0xff0f, ctx->a);
    /* LDH A,($FF00+$07) */
    /* 30:4cc5 */     ctx->a = gb_read8(ctx, 0xff07);
    /* LD HL,SP+0 */
    /* 30:4cc7 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:4cc9 */     gb_push16(ctx, 0x4cca);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cca:
    /* NOP */
    /* 30:4cca */     /* NOP */
    /* RST $38 */
    /* 30:4ccb */     gb_push16(ctx, 0x4ccc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ccc:
    /* NOP */
    /* 30:4ccc */     /* NOP */
    /* RST $38 */
    /* 30:4ccd */     gb_push16(ctx, 0x4cce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cce:
    /* NOP */
    /* 30:4cce */     /* NOP */
    /* RST $38 */
    /* 30:4ccf */     gb_push16(ctx, 0x4cd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cd0:
    /* RST $38 */
    /* 30:4cd0 */     gb_push16(ctx, 0x4cd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cd1:
    /* NOP */
    /* 30:4cd1 */     /* NOP */
    /* RST $38 */
    /* 30:4cd2 */     gb_push16(ctx, 0x4cd3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cd3:
    /* NOP */
    /* 30:4cd3 */     /* NOP */
    /* RST $38 */
    /* 30:4cd4 */     gb_push16(ctx, 0x4cd5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cd5:
    /* NOP */
    /* 30:4cd5 */     /* NOP */
    /* RST $38 */
    /* 30:4cd6 */     gb_push16(ctx, 0x4cd7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4cd7:
    /* NOP */
    /* 30:4cd7 */     /* NOP */
    /* LD A,A */
    /* 30:4cd8 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:4cd9 */     gb_add8(ctx, ctx->b);
    /* RRA */
    /* 30:4cda */     gb_rra(ctx);
    /* LDH ($FF00+$01),A */
    /* 30:4cdb */     gb_write8(ctx, 0xff01, ctx->a);
    /* CP $00 */
    /* 30:4cdd */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 30:4cdf */     gb_push16(ctx, 0x4ce0);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ce0:
    /* CCF */
    /* 30:4ce0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:4ce1 */     /* NOP */
    /* RRCA */
    /* 30:4ce2 */     gb_rrca(ctx);
    /* NOP */
    /* 30:4ce3 */     /* NOP */
    /* NOP */
    /* 30:4ce4 */     /* NOP */
    /* NOP */
    /* 30:4ce5 */     /* NOP */
    /* NOP */
    /* 30:4ce6 */     /* NOP */
    /* NOP */
    /* 30:4ce7 */     /* NOP */
    /* NOP */
    /* 30:4ce8 */     /* NOP */
    /* NOP */
    /* 30:4ce9 */     /* NOP */
    /* NOP */
    /* 30:4cea */     /* NOP */
    /* NOP */
    /* 30:4ceb */     /* NOP */
    /* NOP */
    /* 30:4cec */     /* NOP */
    /* NOP */
    /* 30:4ced */     /* NOP */
    /* NOP */
    /* 30:4cee */     /* NOP */
    /* NOP */
    /* 30:4cef */     /* NOP */
    /* CP $00 */
    /* 30:4cf0 */     gb_cp8(ctx, 0x00);
    /* JR C,0 */
    /* 30:4cf2 */     if (ctx->f_c) {
        ctx->pc = 0x4cf4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4cf4;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_4cf4:
    /* NOP */
    /* 30:4cf4 */     /* NOP */
    /* NOP */
    /* 30:4cf5 */     /* NOP */
    /* NOP */
    /* 30:4cf6 */     /* NOP */
    /* NOP */
    /* 30:4cf7 */     /* NOP */
    /* NOP */
    /* 30:4cf8 */     /* NOP */
    /* NOP */
    /* 30:4cf9 */     /* NOP */
    /* NOP */
    /* 30:4cfa */     /* NOP */
    /* NOP */
    /* 30:4cfb */     /* NOP */
    /* NOP */
    /* 30:4cfc */     /* NOP */
    /* NOP */
    /* 30:4cfd */     /* NOP */
    /* NOP */
    /* 30:4cfe */     /* NOP */
    /* NOP */
    /* 30:4cff */     /* NOP */
    /* RST $38 */
    /* 30:4d00 */     gb_push16(ctx, 0x4d01);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d01:
    /* NOP */
    /* 30:4d01 */     /* NOP */
    /* RST $38 */
    /* 30:4d02 */     gb_push16(ctx, 0x4d03);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4d03:
    /* NOP */
    /* 30:4d03 */     /* NOP */
    /* CP $00 */
    /* 30:4d04 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x4d06;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4d06 in bank 48 */
    return;
}

/* Function at 30:45c3 */
void func_30_45c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45c3: goto loc_45c3;
        case 0x45c8: goto loc_45c8;
        case 0x45c9: goto loc_45c9;
        case 0x45ca: goto loc_45ca;
        case 0x45cb: goto loc_45cb;
        case 0x45cc: goto loc_45cc;
        case 0x45cd: goto loc_45cd;
        case 0x45ce: goto loc_45ce;
        case 0x45cf: goto loc_45cf;
        case 0x45d0: goto loc_45d0;
        case 0x4616: goto loc_4616;
        case 0x461c: goto loc_461c;
        case 0x4624: goto loc_4624;
        case 0x4626: goto loc_4626;
        case 0x4628: goto loc_4628;
        case 0x4629: goto loc_4629;
        case 0x462a: goto loc_462a;
        case 0x462c: goto loc_462c;
        case 0x462e: goto loc_462e;
        case 0x4684: goto loc_4684;
        default: break;
    }

loc_45c3:
    /* LD HL,SP+-16 */
    /* 30:45c3 */     gb_ld_hl_sp_n(ctx, -16);
    /* CP $fc */
    /* 30:45c5 */     gb_cp8(ctx, 0xfc);
    /* RST $38 */
    /* 30:45c7 */     gb_push16(ctx, 0x45c8);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45c8:
    /* RST $38 */
    /* 30:45c8 */     gb_push16(ctx, 0x45c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45c9:
    /* RST $38 */
    /* 30:45c9 */     gb_push16(ctx, 0x45ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ca:
    /* RST $38 */
    /* 30:45ca */     gb_push16(ctx, 0x45cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cb:
    /* RST $38 */
    /* 30:45cb */     gb_push16(ctx, 0x45cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cc:
    /* RST $38 */
    /* 30:45cc */     gb_push16(ctx, 0x45cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cd:
    /* RST $38 */
    /* 30:45cd */     gb_push16(ctx, 0x45ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ce:
    /* RST $38 */
    /* 30:45ce */     gb_push16(ctx, 0x45cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cf:
    /* RST $38 */
    /* 30:45cf */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d0:
    /* RRCA */
    /* 30:45d0 */     gb_rrca(ctx);
    /* LDH A,($FF00+$1a) */
    /* 30:45d1 */     ctx->a = gb_read8(ctx, 0xff1a);
    /* NOP */
    /* 30:45d3 */     /* NOP */
    /* RLCA */
    /* 30:45d4 */     gb_rlca(ctx);
    /* NOP */
    /* 30:45d5 */     /* NOP */
    /* NOP */
    /* 30:45d6 */     /* NOP */
    /* ADD A,B */
    /* 30:45d7 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:45d8 */     /* NOP */
    /* POP HL */
    /* 30:45d9 */     ctx->hl = gb_pop16(ctx);
    /* CP $ff */
    /* 30:45da */     gb_cp8(ctx, 0xff);
    /* LDH ($FF00+$f0),A */
    /* 30:45dc */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 30:45de */     ctx->a = gb_read8(ctx, 0xfffc);
    /* LDH (C),A */
    /* 30:45e0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC B */
    /* 30:45e1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRC r */
    /* 30:45e2 */     ctx->h = gb_rrc(ctx, ctx->h);
    /* RLA */
    /* 30:45e4 */     gb_rla(ctx);
    /* JR 47 */
    /* 30:45e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4616; return;
loc_4616:
    /* LD A,(HL) */
    /* 30:4616 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 30:4617 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 30:4618 */     ctx->c = ctx->e;
    /* LD C,A */
    /* 30:4619 */     ctx->c = ctx->a;
    /* JR Z,104 */
    /* 30:461a */     if (ctx->f_z) {
        ctx->pc = 0x4684;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x461c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_461c:
    /* LD L,B */
    /* 30:461c */     ctx->l = ctx->b;
    /* LD ($0800),SP */
    /* 30:461d */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 30:4620 */     /* NOP */
    /* LD HL,SP+-128 */
    /* 30:4621 */     gb_ld_hl_sp_n(ctx, -128);
    /* RST $38 */
    /* 30:4623 */     gb_push16(ctx, 0x4624);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4624:
    /* LD H,B */
    /* 30:4624 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:4625 */     gb_push16(ctx, 0x4626);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4626:
    /* CCF */
    /* 30:4626 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:4627 */     gb_push16(ctx, 0x4628);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4628:
    /* RST $30 */
    /* 30:4628 */     gb_push16(ctx, 0x4629);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4629:
    /* RST $38 */
    /* 30:4629 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462a:
    /* INC A */
    /* 30:462a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:462b */     gb_push16(ctx, 0x462c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462c:
    /* HALT */
    /* 30:462c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x462d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x462d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $30 */
    /* 30:462d */     gb_push16(ctx, 0x462e);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462e:
    /* SUB A */
    /* 30:462e */     gb_sub8(ctx, ctx->a);
    ctx->pc = 0x462f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x462f in bank 48 */
    return;
loc_4684:
    /* warning: fallthrough to unanalyzed code at 0x462f in bank 48 */
    return;
}

/* Function at 30:45e7 */
void func_30_45e7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45c8: goto loc_45c8;
        case 0x45c9: goto loc_45c9;
        case 0x45ca: goto loc_45ca;
        case 0x45cb: goto loc_45cb;
        case 0x45cc: goto loc_45cc;
        case 0x45cd: goto loc_45cd;
        case 0x45ce: goto loc_45ce;
        case 0x45cf: goto loc_45cf;
        case 0x45d0: goto loc_45d0;
        case 0x45e7: goto loc_45e7;
        case 0x45e9: goto loc_45e9;
        case 0x45ed: goto loc_45ed;
        case 0x45f0: goto loc_45f0;
        case 0x45f2: goto loc_45f2;
        case 0x45f6: goto loc_45f6;
        case 0x45f9: goto loc_45f9;
        case 0x45fa: goto loc_45fa;
        case 0x45fb: goto loc_45fb;
        case 0x45fc: goto loc_45fc;
        case 0x45fd: goto loc_45fd;
        case 0x45fe: goto loc_45fe;
        case 0x45ff: goto loc_45ff;
        case 0x4600: goto loc_4600;
        case 0x4602: goto loc_4602;
        case 0x4604: goto loc_4604;
        case 0x4606: goto loc_4606;
        case 0x4608: goto loc_4608;
        case 0x460b: goto loc_460b;
        case 0x460c: goto loc_460c;
        case 0x460d: goto loc_460d;
        case 0x460e: goto loc_460e;
        case 0x4616: goto loc_4616;
        case 0x461c: goto loc_461c;
        case 0x4624: goto loc_4624;
        case 0x4626: goto loc_4626;
        case 0x4628: goto loc_4628;
        case 0x4629: goto loc_4629;
        case 0x462a: goto loc_462a;
        case 0x462c: goto loc_462c;
        case 0x462e: goto loc_462e;
        case 0x4684: goto loc_4684;
        default: break;
    }

loc_45c8:
    /* RST $38 */
    /* 30:45c8 */     gb_push16(ctx, 0x45c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45c9:
    /* RST $38 */
    /* 30:45c9 */     gb_push16(ctx, 0x45ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ca:
    /* RST $38 */
    /* 30:45ca */     gb_push16(ctx, 0x45cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cb:
    /* RST $38 */
    /* 30:45cb */     gb_push16(ctx, 0x45cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cc:
    /* RST $38 */
    /* 30:45cc */     gb_push16(ctx, 0x45cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cd:
    /* RST $38 */
    /* 30:45cd */     gb_push16(ctx, 0x45ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ce:
    /* RST $38 */
    /* 30:45ce */     gb_push16(ctx, 0x45cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45cf:
    /* RST $38 */
    /* 30:45cf */     gb_push16(ctx, 0x45d0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45d0:
    /* RRCA */
    /* 30:45d0 */     gb_rrca(ctx);
    /* LDH A,($FF00+$1a) */
    /* 30:45d1 */     ctx->a = gb_read8(ctx, 0xff1a);
    /* NOP */
    /* 30:45d3 */     /* NOP */
    /* RLCA */
    /* 30:45d4 */     gb_rlca(ctx);
    /* NOP */
    /* 30:45d5 */     /* NOP */
    /* NOP */
    /* 30:45d6 */     /* NOP */
    /* ADD A,B */
    /* 30:45d7 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:45d8 */     /* NOP */
    /* POP HL */
    /* 30:45d9 */     ctx->hl = gb_pop16(ctx);
    /* CP $ff */
    /* 30:45da */     gb_cp8(ctx, 0xff);
    /* LDH ($FF00+$f0),A */
    /* 30:45dc */     gb_write8(ctx, 0xfff0, ctx->a);
    /* LDH A,($FF00+$fc) */
    /* 30:45de */     ctx->a = gb_read8(ctx, 0xfffc);
    /* LDH (C),A */
    /* 30:45e0 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* INC B */
    /* 30:45e1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRC r */
    /* 30:45e2 */     ctx->h = gb_rrc(ctx, ctx->h);
    /* RLA */
    /* 30:45e4 */     gb_rla(ctx);
    /* JR 47 */
    /* 30:45e5 */     gb_tick(ctx, 12);
    ctx->pc = 0x4616; return;
loc_45e7:
    /* JR NC,-33 */
    /* 30:45e7 */     if (!ctx->f_c) {
        ctx->pc = 0x45c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45e9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45e9:
    /* LDH ($FF00+$f7),A */
    /* 30:45e9 */     gb_write8(ctx, 0xfff7, ctx->a);
    /* NOP */
    /* 30:45eb */     /* NOP */
    /* LD C,(HL) */
    /* 30:45ec */     ctx->c = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x45ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45ed:
    /* NOP */
    /* 30:45ed */     /* NOP */
    /* JR 0 */
    /* 30:45ee */     gb_tick(ctx, 12);
    ctx->pc = 0x45f0; return;
loc_45f0:
    /* JR NZ,-5 */
    /* 30:45f0 */     if (!ctx->f_z) {
        ctx->pc = 0x45ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x45f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_45f2:
    /* LD SP,$7cff */
    /* 30:45f2 */     ctx->sp = 0x7cff;
    /* RST $38 */
    /* 30:45f5 */     gb_push16(ctx, 0x45f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45f6:
    /* OR $ff */
    /* 30:45f6 */     gb_or8(ctx, 0xff);
    /* RST $30 */
    /* 30:45f8 */     gb_push16(ctx, 0x45f9);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45f9:
    /* RST $38 */
    /* 30:45f9 */     gb_push16(ctx, 0x45fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45fa:
    /* RST $28 */
    /* 30:45fa */     gb_push16(ctx, 0x45fb);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45fb:
    /* RST $38 */
    /* 30:45fb */     gb_push16(ctx, 0x45fc);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45fc:
    /* RST $38 */
    /* 30:45fc */     gb_push16(ctx, 0x45fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45fd:
    /* RST $38 */
    /* 30:45fd */     gb_push16(ctx, 0x45fe);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45fe:
    /* RST $38 */
    /* 30:45fe */     gb_push16(ctx, 0x45ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_45ff:
    /* RST $38 */
    /* 30:45ff */     gb_push16(ctx, 0x4600);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4600:
    /* DEC B */
    /* 30:4600 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 30:4601 */     gb_push16(ctx, 0x4602);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4602:
    /* DEC B */
    /* 30:4602 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RST $38 */
    /* 30:4603 */     gb_push16(ctx, 0x4604);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4604:
    /* ADD A,H */
    /* 30:4604 */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 30:4605 */     gb_push16(ctx, 0x4606);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4606:
    /* ADD A,D */
    /* 30:4606 */     gb_add8(ctx, ctx->d);
    /* RST $38 */
    /* 30:4607 */     gb_push16(ctx, 0x4608);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4608:
    /* JP NZ,$f1ff */
    /* 30:4608 */     if (!ctx->f_z) {
        ctx->pc = 0xf1ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x460b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_460b:
    /* RST $38 */
    /* 30:460b */     gb_push16(ctx, 0x460c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460c:
    /* RST $28 */
    /* 30:460c */     gb_push16(ctx, 0x460d);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460d:
    /* RST $38 */
    /* 30:460d */     gb_push16(ctx, 0x460e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_460e:
    goto loc_460e; /* fallthrough */
loc_4616:
    /* LD A,(HL) */
    /* 30:4616 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 30:4617 */     ctx->a = ctx->a;
    /* LD C,E */
    /* 30:4618 */     ctx->c = ctx->e;
    /* LD C,A */
    /* 30:4619 */     ctx->c = ctx->a;
    /* JR Z,104 */
    /* 30:461a */     if (ctx->f_z) {
        ctx->pc = 0x4684;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x461c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_461c:
    /* LD L,B */
    /* 30:461c */     ctx->l = ctx->b;
    /* LD ($0800),SP */
    /* 30:461d */     gb_write16(ctx, 0x0800, ctx->sp);
    /* NOP */
    /* 30:4620 */     /* NOP */
    /* LD HL,SP+-128 */
    /* 30:4621 */     gb_ld_hl_sp_n(ctx, -128);
    /* RST $38 */
    /* 30:4623 */     gb_push16(ctx, 0x4624);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4624:
    /* LD H,B */
    /* 30:4624 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:4625 */     gb_push16(ctx, 0x4626);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4626:
    /* CCF */
    /* 30:4626 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:4627 */     gb_push16(ctx, 0x4628);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4628:
    /* RST $30 */
    /* 30:4628 */     gb_push16(ctx, 0x4629);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4629:
    /* RST $38 */
    /* 30:4629 */     gb_push16(ctx, 0x462a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462a:
    /* INC A */
    /* 30:462a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:462b */     gb_push16(ctx, 0x462c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462c:
    /* HALT */
    /* 30:462c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x462d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x462d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RST $30 */
    /* 30:462d */     gb_push16(ctx, 0x462e);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_462e:
    /* SUB A */
    /* 30:462e */     gb_sub8(ctx, ctx->a);
    ctx->pc = 0x462f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x462f in bank 48 */
    return;
loc_4684:
    /* warning: fallthrough to unanalyzed code at 0x462f in bank 48 */
    return;
}

/* Function at 30:4693 */
void func_30_4693(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4693: goto loc_4693;
        case 0x4718: goto loc_4718;
        case 0x471d: goto loc_471d;
        case 0x471e: goto loc_471e;
        case 0x471f: goto loc_471f;
        case 0x4720: goto loc_4720;
        case 0x4721: goto loc_4721;
        case 0x4722: goto loc_4722;
        case 0x472d: goto loc_472d;
        case 0x4730: goto loc_4730;
        case 0x4731: goto loc_4731;
        case 0x4732: goto loc_4732;
        case 0x4733: goto loc_4733;
        case 0x4734: goto loc_4734;
        case 0x4735: goto loc_4735;
        case 0x4736: goto loc_4736;
        case 0x4737: goto loc_4737;
        case 0x4738: goto loc_4738;
        case 0x4739: goto loc_4739;
        case 0x473a: goto loc_473a;
        case 0x473c: goto loc_473c;
        case 0x474e: goto loc_474e;
        case 0x474f: goto loc_474f;
        case 0x4750: goto loc_4750;
        case 0x4754: goto loc_4754;
        default: break;
    }

loc_4693:
    /* CP $80 */
    /* 30:4693 */     gb_cp8(ctx, 0x80);
    /* LDH ($FF00+$60),A */
    /* 30:4695 */     gb_write8(ctx, 0xff60, ctx->a);
    /* LD A,B */
    /* 30:4697 */     ctx->a = ctx->b;
    /* JR 126 */
    /* 30:4698 */     gb_tick(ctx, 12);
    ctx->pc = 0x4718; return;
loc_4718:
    /* STOP */
    /* 30:4718 */     gb_stop(ctx);
    /* CP $fe */
    /* 30:471a */     gb_cp8(ctx, 0xfe);
    /* RST $38 */
    /* 30:471c */     gb_push16(ctx, 0x471d);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_471d:
    /* RST $38 */
    /* 30:471d */     gb_push16(ctx, 0x471e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_471e:
    /* RST $38 */
    /* 30:471e */     gb_push16(ctx, 0x471f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_471f:
    /* RST $38 */
    /* 30:471f */     gb_push16(ctx, 0x4720);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4720:
    /* RST $38 */
    /* 30:4720 */     gb_push16(ctx, 0x4721);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4721:
    /* RST $38 */
    /* 30:4721 */     gb_push16(ctx, 0x4722);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4722:
    /* RRA */
    /* 30:4722 */     gb_rra(ctx);
    /* CCF */
    /* 30:4723 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,A */
    /* 30:4724 */     ctx->b = ctx->a;
    /* ADC A,A */
    /* 30:4725 */     gb_adc8(ctx, ctx->a);
    /* POP HL */
    /* 30:4726 */     ctx->hl = gb_pop16(ctx);
    /* ADD A,L */
    /* 30:4727 */     gb_add8(ctx, ctx->l);
    /* LDH A,(C) */
    /* 30:4728 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* ADD A,H */
    /* 30:4729 */     gb_add8(ctx, ctx->h);
    /* OR A */
    /* 30:472a */     gb_or8(ctx, ctx->a);
    /* ADD A,H */
    /* 30:472b */     gb_add8(ctx, ctx->h);
    /* RST $10 */
    /* 30:472c */     gb_push16(ctx, 0x472d);
    ctx->pc = 0x10;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_472d:
    /* CALL NZ,$e8ef */
    /* 30:472d */     if (!ctx->f_z) {
        gb_push16(ctx, 0x4730);
        ctx->pc = 0xe8ef;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4730;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4730:
    /* RST $38 */
    /* 30:4730 */     gb_push16(ctx, 0x4731);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4731:
    /* RST $38 */
    /* 30:4731 */     gb_push16(ctx, 0x4732);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4732:
    /* RST $38 */
    /* 30:4732 */     gb_push16(ctx, 0x4733);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4733:
    /* RST $38 */
    /* 30:4733 */     gb_push16(ctx, 0x4734);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4734:
    /* RST $38 */
    /* 30:4734 */     gb_push16(ctx, 0x4735);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4735:
    /* RST $38 */
    /* 30:4735 */     gb_push16(ctx, 0x4736);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4736:
    /* RST $38 */
    /* 30:4736 */     gb_push16(ctx, 0x4737);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4737:
    /* RST $38 */
    /* 30:4737 */     gb_push16(ctx, 0x4738);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4738:
    /* RST $38 */
    /* 30:4738 */     gb_push16(ctx, 0x4739);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4739:
    /* RST $38 */
    /* 30:4739 */     gb_push16(ctx, 0x473a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473a:
    /* LD A,A */
    /* 30:473a */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:473b */     gb_push16(ctx, 0x473c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473c:
    /* CCF */
    /* 30:473c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 30:473d */     ctx->a = ctx->a;
    /* RRA */
    /* 30:473e */     gb_rra(ctx);
    /* LD A,A */
    /* 30:473f */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 30:4740 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,B */
    /* 30:4741 */     ctx->a = ctx->b;
    /* LD E,A */
    /* 30:4742 */     ctx->e = ctx->a;
    /* LD A,A */
    /* 30:4743 */     ctx->a = ctx->a;
    /* LD C,H */
    /* 30:4744 */     ctx->c = ctx->h;
    /* LD A,(HL) */
    /* 30:4745 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 30:4746 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 30:4747 */     ctx->a = ctx->a;
    /* RLCA */
    /* 30:4748 */     gb_rlca(ctx);
    /* LD A,A */
    /* 30:4749 */     ctx->a = ctx->a;
    /* LD C,$ff */
    /* 30:474a */     ctx->c = 0xff;
    /* INC E */
    /* 30:474c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 30:474d */     gb_push16(ctx, 0x474e);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474e:
    /* JR -1 */
    /* 30:474e */     gb_tick(ctx, 12);
    ctx->pc = 0x474f; return;
loc_474f:
    /* RST $38 */
    /* 30:474f */     gb_push16(ctx, 0x4750);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4750:
    /* LD L,(HL) */
    /* 30:4750 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 30:4751 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,A */
    /* 30:4752 */     gb_sbc8(ctx, ctx->a);
    /* RET NZ */
    /* 30:4753 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4754;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4754:
    /* LD B,$00 */
    /* 30:4754 */     ctx->b = 0x00;
    /* NOP */
    /* 30:4756 */     /* NOP */
    /* ADD A,B */
    /* 30:4757 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 30:4758 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4759;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4759 in bank 48 */
    return;
}

/* Function at 30:469a */
void func_30_469a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x469a: goto loc_469a;
        default: break;
    }

loc_469a:
    /* RRCA */
    /* 30:469a */     gb_rrca(ctx);
    /* RRCA */
    /* 30:469b */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 30:469c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* ADC A,A */
    /* 30:469d */     gb_adc8(ctx, ctx->a);
    /* LD BC,$7d8f */
    /* 30:469e */     ctx->bc = 0x7d8f;
    /* ADD A,C */
    /* 30:46a1 */     gb_add8(ctx, ctx->c);
    /* RETI */
    /* 30:46a2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* fallthrough to function */
    func_30_46a3(ctx);
    return;
}

/* Function at 30:46a3 */
void func_30_46a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46a3: goto loc_46a3;
        default: break;
    }

loc_46a3:
    /* LD BC,$0131 */
    /* 30:46a3 */     ctx->bc = 0x0131;
    /* LD (BC),A */
    /* 30:46a6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 30:46a7 */     ctx->bc++;
    /* DEC B */
    /* 30:46a8 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD C,$fe */
    /* 30:46a9 */     ctx->c = 0xfe;
    /* LD HL,SP+1 */
    /* 30:46ab */     gb_ld_hl_sp_n(ctx, 1);
    /* ADD A,B */
    /* 30:46ad */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:46ae */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$20),A */
    /* 30:46af */     gb_write8(ctx, 0xff20, ctx->a);
    /* LD A,A */
    /* 30:46b1 */     ctx->a = ctx->a;
    /* SUB B */
    /* 30:46b2 */     gb_sub8(ctx, ctx->b);
    /* CCF */
    /* 30:46b3 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RETI */
    /* 30:46b4 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
    /* warning: fallthrough to unanalyzed code at 0x46b5 in bank 48 */
    return;
}

/* Function at 30:472e */
void func_30_472e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x472e: goto loc_472e;
        case 0x472f: goto loc_472f;
        case 0x4731: goto loc_4731;
        case 0x4732: goto loc_4732;
        case 0x4733: goto loc_4733;
        case 0x4734: goto loc_4734;
        case 0x4735: goto loc_4735;
        case 0x4736: goto loc_4736;
        case 0x4737: goto loc_4737;
        case 0x4738: goto loc_4738;
        case 0x4739: goto loc_4739;
        case 0x473a: goto loc_473a;
        case 0x473c: goto loc_473c;
        case 0x474e: goto loc_474e;
        case 0x474f: goto loc_474f;
        case 0x4750: goto loc_4750;
        case 0x4754: goto loc_4754;
        default: break;
    }

loc_472e:
    /* RST $28 */
    /* 30:472e */     gb_push16(ctx, 0x472f);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_472f:
    /* ADD SP,-1 */
    /* 30:472f */     gb_add_sp(ctx, -1);
    ctx->pc = 0x4731;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4731:
    /* RST $38 */
    /* 30:4731 */     gb_push16(ctx, 0x4732);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4732:
    /* RST $38 */
    /* 30:4732 */     gb_push16(ctx, 0x4733);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4733:
    /* RST $38 */
    /* 30:4733 */     gb_push16(ctx, 0x4734);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4734:
    /* RST $38 */
    /* 30:4734 */     gb_push16(ctx, 0x4735);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4735:
    /* RST $38 */
    /* 30:4735 */     gb_push16(ctx, 0x4736);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4736:
    /* RST $38 */
    /* 30:4736 */     gb_push16(ctx, 0x4737);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4737:
    /* RST $38 */
    /* 30:4737 */     gb_push16(ctx, 0x4738);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4738:
    /* RST $38 */
    /* 30:4738 */     gb_push16(ctx, 0x4739);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4739:
    /* RST $38 */
    /* 30:4739 */     gb_push16(ctx, 0x473a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473a:
    /* LD A,A */
    /* 30:473a */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:473b */     gb_push16(ctx, 0x473c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_473c:
    /* CCF */
    /* 30:473c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 30:473d */     ctx->a = ctx->a;
    /* RRA */
    /* 30:473e */     gb_rra(ctx);
    /* LD A,A */
    /* 30:473f */     ctx->a = ctx->a;
    /* LD (HL),B */
    /* 30:4740 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,B */
    /* 30:4741 */     ctx->a = ctx->b;
    /* LD E,A */
    /* 30:4742 */     ctx->e = ctx->a;
    /* LD A,A */
    /* 30:4743 */     ctx->a = ctx->a;
    /* LD C,H */
    /* 30:4744 */     ctx->c = ctx->h;
    /* LD A,(HL) */
    /* 30:4745 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 30:4746 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 30:4747 */     ctx->a = ctx->a;
    /* RLCA */
    /* 30:4748 */     gb_rlca(ctx);
    /* LD A,A */
    /* 30:4749 */     ctx->a = ctx->a;
    /* LD C,$ff */
    /* 30:474a */     ctx->c = 0xff;
    /* INC E */
    /* 30:474c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 30:474d */     gb_push16(ctx, 0x474e);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_474e:
    /* JR -1 */
    /* 30:474e */     gb_tick(ctx, 12);
    ctx->pc = 0x474f; return;
loc_474f:
    /* RST $38 */
    /* 30:474f */     gb_push16(ctx, 0x4750);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4750:
    /* LD L,(HL) */
    /* 30:4750 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 30:4751 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SBC A,A */
    /* 30:4752 */     gb_sbc8(ctx, ctx->a);
    /* RET NZ */
    /* 30:4753 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4754;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4754:
    /* LD B,$00 */
    /* 30:4754 */     ctx->b = 0x00;
    /* NOP */
    /* 30:4756 */     /* NOP */
    /* ADD A,B */
    /* 30:4757 */     gb_add8(ctx, ctx->b);
    /* POP BC */
    /* 30:4758 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x4759;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4759 in bank 48 */
    return;
}

/* Function at 30:4796 */
void func_30_4796(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4796: goto loc_4796;
        case 0x479b: goto loc_479b;
        case 0x479c: goto loc_479c;
        case 0x479d: goto loc_479d;
        case 0x47a3: goto loc_47a3;
        case 0x47b0: goto loc_47b0;
        case 0x47b4: goto loc_47b4;
        case 0x47b7: goto loc_47b7;
        default: break;
    }

loc_4796:
    /* LDH A,($FF00+$8f) */
    /* 30:4796 */     ctx->a = gb_read8(ctx, 0xff8f);
    /* CP C */
    /* 30:4798 */     gb_cp8(ctx, ctx->c);
    /* ADD A,B */
    /* 30:4799 */     gb_add8(ctx, ctx->b);
    /* LD E,A */
    /* 30:479a */     ctx->e = ctx->a;
    ctx->pc = 0x479b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_479b:
    /* RET NZ */
    /* 30:479b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x479c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_479c:
    /* RET NZ */
    /* 30:479c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x479d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_479d:
    /* LDH ($FF00+$e0),A */
    /* 30:479d */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LDH A,($FF00+$3c) */
    /* 30:479f */     ctx->a = gb_read8(ctx, 0xff3c);
    /* JR NZ,-8 */
    /* 30:47a1 */     if (!ctx->f_z) {
        ctx->pc = 0x479b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x47a3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_47a3:
    /* NOP */
    /* 30:47a3 */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:47a4 */     gb_ld_hl_sp_n(ctx, 0);
    /* POP AF */
    /* 30:47a6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD BC,$03e3 */
    /* 30:47a7 */     ctx->bc = 0x03e3;
    /* ADC A,A */
    /* 30:47aa */     gb_adc8(ctx, ctx->a);
    /* RRCA */
    /* 30:47ab */     gb_rrca(ctx);
    /* ADD HL,SP */
    /* 30:47ac */     gb_add16(ctx, ctx->sp);
    /* CCF */
    /* 30:47ad */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* POP HL */
    /* 30:47ae */     ctx->hl = gb_pop16(ctx);
    /* RST $38 */
    /* 30:47af */     gb_push16(ctx, 0x47b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47b0:
    /* LD L,(HL) */
    /* 30:47b0 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 30:47b1 */     ctx->h = ctx->b;
    /* LD E,(HL) */
    /* 30:47b2 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RET NZ */
    /* 30:47b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x47b4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47b4:
    /* CALL C,$bfc0 */
    /* 30:47b4 */     if (ctx->f_c) {
        gb_push16(ctx, 0x47b7);
        ctx->pc = 0xbfc0;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x47b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_47b7:
    /* ADC A,A */
    /* 30:47b7 */     gb_adc8(ctx, ctx->a);
    /* SBC A,C */
    /* 30:47b8 */     gb_sbc8(ctx, ctx->c);
    /* OR C */
    /* 30:47b9 */     gb_or8(ctx, ctx->c);
    /* CP E */
    /* 30:47ba */     gb_cp8(ctx, ctx->e);
    /* JP $8372 */
    /* 30:47bb */     gb_tick(ctx, 16);
    ctx->pc = 0x8372; return;
}

/* Function at 30:4847 */
void func_30_4847(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4847: goto loc_4847;
        default: break;
    }

loc_4847:
    /* RRA */
    /* 30:4847 */     gb_rra(ctx);
    /* LDH (C),A */
    /* 30:4848 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* DEC BC */
    /* 30:4849 */     ctx->bc--;
    /* LD H,L */
    /* 30:484a */     ctx->h = ctx->l;
    /* ADD HL,BC */
    /* 30:484b */     gb_add16(ctx, ctx->bc);
    /* LD H,(HL) */
    /* 30:484c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD ($080e),SP */
    /* 30:484d */     gb_write16(ctx, 0x080e, ctx->sp);
    /* JP $82e7 */
    /* 30:4850 */     gb_tick(ctx, 16);
    ctx->pc = 0x82e7; return;
}

/* Function at 30:48dd */
void func_30_48dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48dd: goto loc_48dd;
        case 0x48de: goto loc_48de;
        case 0x48f7: goto loc_48f7;
        case 0x48ff: goto loc_48ff;
        case 0x4900: goto loc_4900;
        default: break;
    }

loc_48dd:
    /* RET NZ */
    /* 30:48dd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48de;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48de:
    /* LDH ($FF00+$fe),A */
    /* 30:48de */     gb_write8(ctx, 0xfffe, ctx->a);
    /* INC BC */
    /* 30:48e0 */     ctx->bc++;
    /* INC BC */
    /* 30:48e1 */     ctx->bc++;
    /* LD BC,$0101 */
    /* 30:48e2 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 30:48e5 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 30:48e8 */     ctx->bc = 0x0101;
    /* INC BC */
    /* 30:48eb */     ctx->bc++;
    /* LD (BC),A */
    /* 30:48ec */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 30:48ed */     ctx->bc++;
    /* LD (BC),A */
    /* 30:48ee */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,$ff */
    /* 30:48ef */     ctx->c = 0xff;
    /* LDH A,($FF00+$27) */
    /* 30:48f1 */     ctx->a = gb_read8(ctx, 0xff27);
    /* LDH ($FF00+$12),A */
    /* 30:48f3 */     gb_write8(ctx, 0xff12, ctx->a);
    /* JR NC,8 */
    /* 30:48f5 */     if (!ctx->f_c) {
        ctx->pc = 0x48ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x48f7;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_48f7:
    /* JR 7 */
    /* 30:48f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x4900; return;
loc_48ff:
    /* RLCA */
    /* 30:48ff */     gb_rlca(ctx);
    ctx->pc = 0x4900;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4900:
    /* INC HL */
    /* 30:4900 */     ctx->hl++;
    /* LD A,B */
    /* 30:4901 */     ctx->a = ctx->b;
    /* RLA */
    /* 30:4902 */     gb_rla(ctx);
    /* LD D,B */
    /* 30:4903 */     ctx->d = ctx->b;
    /* LD E,$5e */
    /* 30:4904 */     ctx->e = 0x5e;
    /* LD L,C */
    /* 30:4906 */     ctx->l = ctx->c;
    /* ADC A,A */
    /* 30:4907 */     gb_adc8(ctx, ctx->a);
    /* ADD SP,15 */
    /* 30:4908 */     gb_add_sp(ctx, 15);
    ctx->pc = 0x490a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x490a in bank 48 */
    return;
}

/* Function at 30:4a33 */
void func_30_4a33(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a33: goto loc_4a33;
        default: break;
    }

loc_4a33:
    /* LDH ($FF00+$f8),A */
    /* 30:4a33 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* POP HL */
    /* 30:4a35 */     ctx->hl = gb_pop16(ctx);
    /* RETI */
    /* 30:4a36 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* warning: fallthrough to unanalyzed code at 0x4a37 in bank 48 */
    return;
}

/* Function at 30:4a3a */
void func_30_4a3a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a3a: goto loc_4a3a;
        case 0x4a3b: goto loc_4a3b;
        default: break;
    }

loc_4a3a:
    /* RST $20 */
    /* 30:4a3a */     gb_push16(ctx, 0x4a3b);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a3b:
    /* RLCA */
    /* 30:4a3b */     gb_rlca(ctx);
    /* RET */
    /* 30:4a3c */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 30:4a88 */
void func_30_4a88(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a88: goto loc_4a88;
        case 0x4a92: goto loc_4a92;
        case 0x4a99: goto loc_4a99;
        case 0x67a0: goto loc_67a0;
        case 0x67a7: goto loc_67a7;
        case 0x67a8: goto loc_67a8;
        case 0x67ac: goto loc_67ac;
        case 0x67b8: goto loc_67b8;
        case 0x67bc: goto loc_67bc;
        case 0x67e3: goto loc_67e3;
        case 0x6806: goto loc_6806;
        case 0x6809: goto loc_6809;
        case 0x680d: goto loc_680d;
        case 0x6822: goto loc_6822;
        case 0x6825: goto loc_6825;
        case 0x6840: goto loc_6840;
        case 0x684b: goto loc_684b;
        case 0x686c: goto loc_686c;
        case 0x686d: goto loc_686d;
        case 0x686f: goto loc_686f;
        case 0x688a: goto loc_688a;
        case 0x68af: goto loc_68af;
        case 0x68b5: goto loc_68b5;
        case 0x68b7: goto loc_68b7;
        case 0x68bf: goto loc_68bf;
        case 0x68f7: goto loc_68f7;
        case 0x6901: goto loc_6901;
        case 0x6903: goto loc_6903;
        case 0x6905: goto loc_6905;
        case 0x6907: goto loc_6907;
        case 0x6908: goto loc_6908;
        case 0x6909: goto loc_6909;
        case 0x690a: goto loc_690a;
        case 0x690b: goto loc_690b;
        case 0x690d: goto loc_690d;
        case 0x690f: goto loc_690f;
        case 0x6911: goto loc_6911;
        case 0x6913: goto loc_6913;
        case 0x6915: goto loc_6915;
        case 0x6917: goto loc_6917;
        case 0x6918: goto loc_6918;
        case 0x6919: goto loc_6919;
        case 0x691a: goto loc_691a;
        case 0x691b: goto loc_691b;
        case 0x691d: goto loc_691d;
        case 0x691f: goto loc_691f;
        case 0x6921: goto loc_6921;
        case 0x6923: goto loc_6923;
        case 0x6925: goto loc_6925;
        case 0x6927: goto loc_6927;
        case 0x6928: goto loc_6928;
        case 0x6929: goto loc_6929;
        case 0x692a: goto loc_692a;
        case 0x692b: goto loc_692b;
        case 0x692d: goto loc_692d;
        case 0x692f: goto loc_692f;
        case 0x6931: goto loc_6931;
        case 0x6933: goto loc_6933;
        case 0x6935: goto loc_6935;
        case 0x6937: goto loc_6937;
        case 0x6938: goto loc_6938;
        case 0x6939: goto loc_6939;
        case 0x693a: goto loc_693a;
        case 0x693b: goto loc_693b;
        case 0x693d: goto loc_693d;
        case 0x693f: goto loc_693f;
        case 0x6941: goto loc_6941;
        case 0x6943: goto loc_6943;
        case 0x6945: goto loc_6945;
        case 0x6947: goto loc_6947;
        case 0x6948: goto loc_6948;
        case 0x6949: goto loc_6949;
        case 0x694a: goto loc_694a;
        case 0x694b: goto loc_694b;
        case 0x694d: goto loc_694d;
        case 0x694f: goto loc_694f;
        case 0x6951: goto loc_6951;
        case 0x6953: goto loc_6953;
        case 0x6955: goto loc_6955;
        case 0x6957: goto loc_6957;
        case 0x6958: goto loc_6958;
        case 0x6959: goto loc_6959;
        case 0x695a: goto loc_695a;
        case 0x695b: goto loc_695b;
        case 0x695d: goto loc_695d;
        case 0x695f: goto loc_695f;
        case 0x6961: goto loc_6961;
        case 0x6963: goto loc_6963;
        case 0x6965: goto loc_6965;
        case 0x6967: goto loc_6967;
        case 0x6968: goto loc_6968;
        case 0x6969: goto loc_6969;
        case 0x696a: goto loc_696a;
        case 0x696b: goto loc_696b;
        case 0x696d: goto loc_696d;
        case 0x696f: goto loc_696f;
        case 0x6971: goto loc_6971;
        case 0x6973: goto loc_6973;
        case 0x6975: goto loc_6975;
        case 0x6977: goto loc_6977;
        case 0x6978: goto loc_6978;
        case 0x6979: goto loc_6979;
        case 0x697a: goto loc_697a;
        case 0x697b: goto loc_697b;
        case 0x697d: goto loc_697d;
        case 0x697f: goto loc_697f;
        case 0x6981: goto loc_6981;
        case 0x6983: goto loc_6983;
        case 0x6985: goto loc_6985;
        case 0x6987: goto loc_6987;
        case 0x6988: goto loc_6988;
        case 0x6989: goto loc_6989;
        case 0x698a: goto loc_698a;
        case 0x698b: goto loc_698b;
        case 0x698d: goto loc_698d;
        case 0x698f: goto loc_698f;
        case 0x6991: goto loc_6991;
        case 0x6993: goto loc_6993;
        case 0x6995: goto loc_6995;
        case 0x6997: goto loc_6997;
        case 0x6998: goto loc_6998;
        case 0x6999: goto loc_6999;
        case 0x699a: goto loc_699a;
        case 0x699b: goto loc_699b;
        case 0x699d: goto loc_699d;
        case 0x699f: goto loc_699f;
        case 0x69a1: goto loc_69a1;
        case 0x69a3: goto loc_69a3;
        case 0x69a5: goto loc_69a5;
        case 0x69a7: goto loc_69a7;
        case 0x69a8: goto loc_69a8;
        case 0x69a9: goto loc_69a9;
        case 0x69aa: goto loc_69aa;
        case 0x69ab: goto loc_69ab;
        case 0x69ad: goto loc_69ad;
        case 0x69af: goto loc_69af;
        case 0x69b1: goto loc_69b1;
        case 0x69b3: goto loc_69b3;
        case 0x69b5: goto loc_69b5;
        case 0x69b7: goto loc_69b7;
        case 0x69b8: goto loc_69b8;
        case 0x69b9: goto loc_69b9;
        case 0x69ba: goto loc_69ba;
        case 0x69bb: goto loc_69bb;
        case 0x69bd: goto loc_69bd;
        case 0x69bf: goto loc_69bf;
        case 0x69c1: goto loc_69c1;
        case 0x69c3: goto loc_69c3;
        case 0x69c5: goto loc_69c5;
        case 0x69c7: goto loc_69c7;
        case 0x69c8: goto loc_69c8;
        case 0x69c9: goto loc_69c9;
        case 0x69ca: goto loc_69ca;
        case 0x69cb: goto loc_69cb;
        case 0x69cd: goto loc_69cd;
        case 0x69cf: goto loc_69cf;
        case 0x69d1: goto loc_69d1;
        case 0x69d3: goto loc_69d3;
        case 0x69d5: goto loc_69d5;
        case 0x69d7: goto loc_69d7;
        case 0x69d8: goto loc_69d8;
        case 0x69d9: goto loc_69d9;
        case 0x69da: goto loc_69da;
        case 0x69db: goto loc_69db;
        case 0x69dd: goto loc_69dd;
        case 0x69df: goto loc_69df;
        case 0x69e1: goto loc_69e1;
        case 0x69e3: goto loc_69e3;
        case 0x69e5: goto loc_69e5;
        case 0x69e7: goto loc_69e7;
        case 0x69e8: goto loc_69e8;
        case 0x69e9: goto loc_69e9;
        case 0x69ea: goto loc_69ea;
        case 0x69eb: goto loc_69eb;
        case 0x69ed: goto loc_69ed;
        case 0x69ef: goto loc_69ef;
        case 0x69f1: goto loc_69f1;
        case 0x69f3: goto loc_69f3;
        case 0x69f5: goto loc_69f5;
        case 0x69f7: goto loc_69f7;
        case 0x69f8: goto loc_69f8;
        case 0x69f9: goto loc_69f9;
        case 0x69fa: goto loc_69fa;
        case 0x69fb: goto loc_69fb;
        case 0x69fd: goto loc_69fd;
        case 0x69ff: goto loc_69ff;
        case 0x6a05: goto loc_6a05;
        case 0x6a07: goto loc_6a07;
        case 0x6a09: goto loc_6a09;
        case 0x6a0b: goto loc_6a0b;
        case 0x6a0d: goto loc_6a0d;
        case 0x6a0f: goto loc_6a0f;
        case 0x6a15: goto loc_6a15;
        case 0x6a17: goto loc_6a17;
        case 0x6a19: goto loc_6a19;
        case 0x6a1b: goto loc_6a1b;
        case 0x6a1d: goto loc_6a1d;
        case 0x6a25: goto loc_6a25;
        case 0x6a27: goto loc_6a27;
        case 0x6a29: goto loc_6a29;
        case 0x6a2b: goto loc_6a2b;
        case 0x6a2d: goto loc_6a2d;
        default: break;
    }

loc_4a88:
    /* LD SP,HL */
    /* 30:4a88 */     ctx->sp = ctx->hl;
    /* POP HL */
    /* 30:4a89 */     ctx->hl = gb_pop16(ctx);
    /* EI */
    /* 30:4a8a */     ctx->ime_pending = 1;
    /* LD (HL+),A */
    /* 30:4a8b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:4a8b */     ctx->hl++;
    /* DI */
    /* 30:4a8c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL+),A */
    /* 30:4a8d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:4a8d */     ctx->hl++;
    /* LDH A,($FF00+$c3) */
    /* 30:4a8e */     ctx->a = gb_read8(ctx, 0xffc3);
    /* ADD A,B */
    /* 30:4a90 */     gb_add8(ctx, ctx->b);
    /* RST $08 */
    /* 30:4a91 */     gb_push16(ctx, 0x4a92);
    ctx->pc = 0x08;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a92:
    /* LDH A,($FF00+$fe) */
    /* 30:4a92 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* LD E,$ff */
    /* 30:4a94 */     ctx->e = 0xff;
    /* LD H,E */
    /* 30:4a96 */     ctx->h = ctx->e;
    /* RRCA */
    /* 30:4a97 */     gb_rrca(ctx);
    /* RET NZ */
    /* 30:4a98 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4a99;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4a99:
    /* JP $67a0 */
    /* 30:4a99 */     gb_tick(ctx, 16);
    ctx->pc = 0x67a0; return;
loc_67a0:
    /* NOP */
    /* 30:67a0 */     /* NOP */
    /* NOP */
    /* 30:67a1 */     /* NOP */
    /* NOP */
    /* 30:67a2 */     /* NOP */
    /* NOP */
    /* 30:67a3 */     /* NOP */
    /* LD B,H */
    /* 30:67a4 */     ctx->b = ctx->h;
    /* NOP */
    /* 30:67a5 */     /* NOP */
    /* JR Z,0 */
    /* 30:67a6 */     if (ctx->f_z) {
        ctx->pc = 0x67a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67a8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_67a8; /* fallthrough */
loc_67a7:
    /* NOP */
    /* 30:67a7 */     /* NOP */
    ctx->pc = 0x67a8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_67a8:
    /* STOP */
    /* 30:67a8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 30:67aa */     if (ctx->f_z) {
        ctx->pc = 0x67ac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67ac;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67ac:
    /* LD B,H */
    /* 30:67ac */     ctx->b = ctx->h;
    /* NOP */
    /* 30:67ad */     /* NOP */
    /* NOP */
    /* 30:67ae */     /* NOP */
    /* NOP */
    /* 30:67af */     /* NOP */
    /* NOP */
    /* 30:67b0 */     /* NOP */
    /* NOP */
    /* 30:67b1 */     /* NOP */
    /* NOP */
    /* 30:67b2 */     /* NOP */
    /* NOP */
    /* 30:67b3 */     /* NOP */
    /* LD B,H */
    /* 30:67b4 */     ctx->b = ctx->h;
    /* NOP */
    /* 30:67b5 */     /* NOP */
    /* JR Z,0 */
    /* 30:67b6 */     if (ctx->f_z) {
        ctx->pc = 0x67b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67b8;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_67b8:
    /* STOP */
    /* 30:67b8 */     gb_stop(ctx);
    /* JR Z,0 */
    /* 30:67ba */     if (ctx->f_z) {
        ctx->pc = 0x67bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67bc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67bc:
    /* LD B,H */
    /* 30:67bc */     ctx->b = ctx->h;
    /* NOP */
    /* 30:67bd */     /* NOP */
    /* NOP */
    /* 30:67be */     /* NOP */
    /* NOP */
    /* 30:67bf */     /* NOP */
    /* NOP */
    /* 30:67c0 */     /* NOP */
    /* NOP */
    /* 30:67c1 */     /* NOP */
    /* NOP */
    /* 30:67c2 */     /* NOP */
    /* NOP */
    /* 30:67c3 */     /* NOP */
    /* NOP */
    /* 30:67c4 */     /* NOP */
    /* NOP */
    /* 30:67c5 */     /* NOP */
    /* LD BC,$0f00 */
    /* 30:67c6 */     ctx->bc = 0x0f00;
    /* LD BC,$0e1f */
    /* 30:67c9 */     ctx->bc = 0x0e1f;
    /* LD C,$00 */
    /* 30:67cc */     ctx->c = 0x00;
    /* NOP */
    /* 30:67ce */     /* NOP */
    /* NOP */
    /* 30:67cf */     /* NOP */
    /* NOP */
    /* 30:67d0 */     /* NOP */
    /* NOP */
    /* 30:67d1 */     /* NOP */
    /* NOP */
    /* 30:67d2 */     /* NOP */
    /* NOP */
    /* 30:67d3 */     /* NOP */
    /* NOP */
    /* 30:67d4 */     /* NOP */
    /* NOP */
    /* 30:67d5 */     /* NOP */
    /* NOP */
    /* 30:67d6 */     /* NOP */
    /* NOP */
    /* 30:67d7 */     /* NOP */
    /* NOP */
    /* 30:67d8 */     /* NOP */
    /* NOP */
    /* 30:67d9 */     /* NOP */
    /* NOP */
    /* 30:67da */     /* NOP */
    /* NOP */
    /* 30:67db */     /* NOP */
    /* NOP */
    /* 30:67dc */     /* NOP */
    /* NOP */
    /* 30:67dd */     /* NOP */
    /* NOP */
    /* 30:67de */     /* NOP */
    /* NOP */
    /* 30:67df */     /* NOP */
    /* NOP */
    /* 30:67e0 */     /* NOP */
    /* NOP */
    /* 30:67e1 */     /* NOP */
    /* NOP */
    /* 30:67e2 */     /* NOP */
    ctx->pc = 0x67e3;
    gb_tick(ctx, 156);
    if (ctx->stopped) return;
loc_67e3:
    /* NOP */
    /* 30:67e3 */     /* NOP */
    /* LD BC,$0300 */
    /* 30:67e4 */     ctx->bc = 0x0300;
    /* LD BC,$0207 */
    /* 30:67e7 */     ctx->bc = 0x0207;
    /* LD C,$04 */
    /* 30:67ea */     ctx->c = 0x04;
    /* LD C,$04 */
    /* 30:67ec */     ctx->c = 0x04;
    /* INC B */
    /* 30:67ee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:67ef */     /* NOP */
    /* NOP */
    /* 30:67f0 */     /* NOP */
    /* NOP */
    /* 30:67f1 */     /* NOP */
    /* NOP */
    /* 30:67f2 */     /* NOP */
    /* NOP */
    /* 30:67f3 */     /* NOP */
    /* NOP */
    /* 30:67f4 */     /* NOP */
    /* NOP */
    /* 30:67f5 */     /* NOP */
    /* NOP */
    /* 30:67f6 */     /* NOP */
    /* NOP */
    /* 30:67f7 */     /* NOP */
    /* NOP */
    /* 30:67f8 */     /* NOP */
    /* NOP */
    /* 30:67f9 */     /* NOP */
    /* NOP */
    /* 30:67fa */     /* NOP */
    /* NOP */
    /* 30:67fb */     /* NOP */
    /* NOP */
    /* 30:67fc */     /* NOP */
    /* NOP */
    /* 30:67fd */     /* NOP */
    /* NOP */
    /* 30:67fe */     /* NOP */
    /* NOP */
    /* 30:67ff */     /* NOP */
    /* NOP */
    /* 30:6800 */     /* NOP */
    /* NOP */
    /* 30:6801 */     /* NOP */
    /* NOP */
    /* 30:6802 */     /* NOP */
    /* NOP */
    /* 30:6803 */     /* NOP */
    /* JR C,0 */
    /* 30:6804 */     if (ctx->f_c) {
        ctx->pc = 0x6806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6806;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_6806:
    /* LD A,H */
    /* 30:6806 */     ctx->a = ctx->h;
    /* JR C,-98 */
    /* 30:6807 */     if (ctx->f_c) {
        ctx->pc = 0x67a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6809;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6809:
    /* LD A,H */
    /* 30:6809 */     ctx->a = ctx->h;
    /* SBC A,A */
    /* 30:680a */     gb_sbc8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 30:680b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $30 */
    /* 30:680c */     gb_push16(ctx, 0x680d);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_680d:
    /* INC BC */
    /* 30:680d */     ctx->bc++;
    /* RLCA */
    /* 30:680e */     gb_rlca(ctx);
    /* INC BC */
    /* 30:680f */     ctx->bc++;
    /* LD (BC),A */
    /* 30:6810 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 30:6811 */     ctx->bc = 0x0001;
    /* NOP */
    /* 30:6814 */     /* NOP */
    /* NOP */
    /* 30:6815 */     /* NOP */
    /* NOP */
    /* 30:6816 */     /* NOP */
    /* NOP */
    /* 30:6817 */     /* NOP */
    /* NOP */
    /* 30:6818 */     /* NOP */
    /* NOP */
    /* 30:6819 */     /* NOP */
    /* NOP */
    /* 30:681a */     /* NOP */
    /* NOP */
    /* 30:681b */     /* NOP */
    /* NOP */
    /* 30:681c */     /* NOP */
    /* NOP */
    /* 30:681d */     /* NOP */
    /* NOP */
    /* 30:681e */     /* NOP */
    /* NOP */
    /* 30:681f */     /* NOP */
    /* JR C,0 */
    /* 30:6820 */     if (ctx->f_c) {
        ctx->pc = 0x6822;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6822;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6822:
    /* LD A,H */
    /* 30:6822 */     ctx->a = ctx->h;
    /* JR C,-66 */
    /* 30:6823 */     if (ctx->f_c) {
        ctx->pc = 0x67e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6825;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6825:
    /* LD A,H */
    /* 30:6825 */     ctx->a = ctx->h;
    /* SBC A,(HL) */
    /* 30:6826 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 30:6827 */     ctx->a = ctx->h;
    /* SBC A,(HL) */
    /* 30:6828 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,H */
    /* 30:6829 */     ctx->h = ctx->h;
    /* LD L,A */
    /* 30:682a */     ctx->l = ctx->a;
    /* LD B,$07 */
    /* 30:682b */     ctx->b = 0x07;
    /* INC BC */
    /* 30:682d */     ctx->bc++;
    /* RLCA */
    /* 30:682e */     gb_rlca(ctx);
    /* INC BC */
    /* 30:682f */     ctx->bc++;
    /* LD (BC),A */
    /* 30:6830 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 30:6831 */     ctx->bc = 0x0001;
    /* NOP */
    /* 30:6834 */     /* NOP */
    /* NOP */
    /* 30:6835 */     /* NOP */
    /* NOP */
    /* 30:6836 */     /* NOP */
    /* NOP */
    /* 30:6837 */     /* NOP */
    /* NOP */
    /* 30:6838 */     /* NOP */
    /* NOP */
    /* 30:6839 */     /* NOP */
    /* NOP */
    /* 30:683a */     /* NOP */
    /* NOP */
    /* 30:683b */     /* NOP */
    /* NOP */
    /* 30:683c */     /* NOP */
    /* NOP */
    /* 30:683d */     /* NOP */
    /* NOP */
    /* 30:683e */     /* NOP */
    /* NOP */
    /* 30:683f */     /* NOP */
    ctx->pc = 0x6840;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_6840:
    /* LDH ($FF00+$00),A */
    /* 30:6840 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 30:6842 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 30:6843 */     ctx->h = ctx->b;
    /* SUB B */
    /* 30:6844 */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 30:6845 */     ctx->h = ctx->b;
    /* LD HL,SP+112 */
    /* 30:6846 */     gb_ld_hl_sp_n(ctx, 112);
    /* LD A,B */
    /* 30:6848 */     ctx->a = ctx->b;
    /* JR NC,63 */
    /* 30:6849 */     if (!ctx->f_c) {
        ctx->pc = 0x688a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x684b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_684b:
    /* JR 31 */
    /* 30:684b */     gb_tick(ctx, 12);
    ctx->pc = 0x686c; return;
loc_686c:
    /* RST $28 */
    /* 30:686c */     gb_push16(ctx, 0x686d);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_686d:
    /* LD (HL),C */
    /* 30:686d */     gb_write8(ctx, ctx->hl, ctx->c);
    /* RST $38 */
    /* 30:686e */     gb_push16(ctx, 0x686f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_686f:
    /* CCF */
    /* 30:686f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,$19 */
    /* 30:6870 */     ctx->a = 0x19;
    /* ADD HL,DE */
    /* 30:6872 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 30:6873 */     /* NOP */
    /* NOP */
    /* 30:6874 */     /* NOP */
    /* NOP */
    /* 30:6875 */     /* NOP */
    /* NOP */
    /* 30:6876 */     /* NOP */
    /* NOP */
    /* 30:6877 */     /* NOP */
    /* NOP */
    /* 30:6878 */     /* NOP */
    /* NOP */
    /* 30:6879 */     /* NOP */
    /* NOP */
    /* 30:687a */     /* NOP */
    /* NOP */
    /* 30:687b */     /* NOP */
    /* NOP */
    /* 30:687c */     /* NOP */
    /* NOP */
    /* 30:687d */     /* NOP */
    /* NOP */
    /* 30:687e */     /* NOP */
    /* NOP */
    /* 30:687f */     /* NOP */
    /* NOP */
    /* 30:6880 */     /* NOP */
    /* NOP */
    /* 30:6881 */     /* NOP */
    /* NOP */
    /* 30:6882 */     /* NOP */
    /* NOP */
    /* 30:6883 */     /* NOP */
    /* NOP */
    /* 30:6884 */     /* NOP */
    /* NOP */
    /* 30:6885 */     /* NOP */
    /* NOP */
    /* 30:6886 */     /* NOP */
    /* NOP */
    /* 30:6887 */     /* NOP */
    /* NOP */
    /* 30:6888 */     /* NOP */
    /* NOP */
    /* 30:6889 */     /* NOP */
    ctx->pc = 0x688a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_688a:
    /* LD BC,$0300 */
    /* 30:688a */     ctx->bc = 0x0300;
    /* LD BC,$0307 */
    /* 30:688d */     ctx->bc = 0x0307;
    /* LD B,$03 */
    /* 30:6890 */     ctx->b = 0x03;
    /* RLCA */
    /* 30:6892 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 30:6893 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 30:6894 */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 30:6895 */     ctx->b = 0x1f;
    /* LD C,$7e */
    /* 30:6897 */     ctx->c = 0x7e;
    /* INC E */
    /* 30:6899 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* SBC A,(HL) */
    /* 30:689a */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 30:689b */     ctx->a = ctx->h;
    /* ADC A,H */
    /* 30:689c */     gb_adc8(ctx, ctx->h);
    /* LD A,B */
    /* 30:689d */     ctx->a = ctx->b;
    /* LD HL,SP+0 */
    /* 30:689e */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 30:68a0 */     /* NOP */
    /* NOP */
    /* 30:68a1 */     /* NOP */
    /* NOP */
    /* 30:68a2 */     /* NOP */
    /* NOP */
    /* 30:68a3 */     /* NOP */
    /* NOP */
    /* 30:68a4 */     /* NOP */
    /* NOP */
    /* 30:68a5 */     /* NOP */
    /* NOP */
    /* 30:68a6 */     /* NOP */
    /* NOP */
    /* 30:68a7 */     /* NOP */
    /* NOP */
    /* 30:68a8 */     /* NOP */
    /* NOP */
    /* 30:68a9 */     /* NOP */
    /* INC BC */
    /* 30:68aa */     ctx->bc++;
    /* NOP */
    /* 30:68ab */     /* NOP */
    /* RRCA */
    /* 30:68ac */     gb_rrca(ctx);
    /* INC BC */
    /* 30:68ad */     ctx->bc++;
    /* RRA */
    /* 30:68ae */     gb_rra(ctx);
    ctx->pc = 0x68af;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_68af:
    /* RRCA */
    /* 30:68af */     gb_rrca(ctx);
    /* LD A,$19 */
    /* 30:68b0 */     ctx->a = 0x19;
    /* LD A,L */
    /* 30:68b2 */     ctx->a = ctx->l;
    /* JR C,120 */
    /* 30:68b3 */     if (ctx->f_c) {
        ctx->pc = 0x692d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x68b5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68b5:
    /* JR NC,-8 */
    /* 30:68b5 */     if (!ctx->f_c) {
        ctx->pc = 0x68af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68b7:
    /* LD (HL),B */
    /* 30:68b7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,B */
    /* 30:68b8 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 30:68b9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,B */
    /* 30:68ba */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 30:68bb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 30:68bc */     ctx->c = ctx->b;
    /* JR NC,56 */
    /* 30:68bd */     if (!ctx->f_c) {
        ctx->pc = 0x68f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x68bf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_68bf:
    /* NOP */
    /* 30:68bf */     /* NOP */
    /* NOP */
    /* 30:68c0 */     /* NOP */
    /* NOP */
    /* 30:68c1 */     /* NOP */
    /* LD (BC),A */
    /* 30:68c2 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:68c3 */     /* NOP */
    /* RLCA */
    /* 30:68c4 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 30:68c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 30:68c6 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 30:68c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRCA */
    /* 30:68c8 */     gb_rrca(ctx);
    /* DEC B */
    /* 30:68c9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC C */
    /* 30:68ca */     ctx->c = gb_dec8(ctx, ctx->c);
    /* NOP */
    /* 30:68cb */     /* NOP */
    /* NOP */
    /* 30:68cc */     /* NOP */
    /* NOP */
    /* 30:68cd */     /* NOP */
    /* NOP */
    /* 30:68ce */     /* NOP */
    /* NOP */
    /* 30:68cf */     /* NOP */
    /* NOP */
    /* 30:68d0 */     /* NOP */
    /* NOP */
    /* 30:68d1 */     /* NOP */
    /* NOP */
    /* 30:68d2 */     /* NOP */
    /* NOP */
    /* 30:68d3 */     /* NOP */
    /* NOP */
    /* 30:68d4 */     /* NOP */
    /* NOP */
    /* 30:68d5 */     /* NOP */
    /* NOP */
    /* 30:68d6 */     /* NOP */
    /* NOP */
    /* 30:68d7 */     /* NOP */
    /* NOP */
    /* 30:68d8 */     /* NOP */
    /* NOP */
    /* 30:68d9 */     /* NOP */
    /* NOP */
    /* 30:68da */     /* NOP */
    /* NOP */
    /* 30:68db */     /* NOP */
    /* NOP */
    /* 30:68dc */     /* NOP */
    /* NOP */
    /* 30:68dd */     /* NOP */
    /* NOP */
    /* 30:68de */     /* NOP */
    /* NOP */
    /* 30:68df */     /* NOP */
    /* NOP */
    /* 30:68e0 */     /* NOP */
    /* NOP */
    /* 30:68e1 */     /* NOP */
    /* NOP */
    /* 30:68e2 */     /* NOP */
    /* NOP */
    /* 30:68e3 */     /* NOP */
    /* INC C */
    /* 30:68e4 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 30:68e5 */     /* NOP */
    /* LD E,$0c */
    /* 30:68e6 */     ctx->e = 0x0c;
    /* RRCA */
    /* 30:68e8 */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 30:68e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 30:68ea */     ctx->bc++;
    /* LD BC,$0001 */
    /* 30:68eb */     ctx->bc = 0x0001;
    /* NOP */
    /* 30:68ee */     /* NOP */
    /* NOP */
    /* 30:68ef */     /* NOP */
    /* NOP */
    /* 30:68f0 */     /* NOP */
    /* NOP */
    /* 30:68f1 */     /* NOP */
    /* NOP */
    /* 30:68f2 */     /* NOP */
    /* NOP */
    /* 30:68f3 */     /* NOP */
    /* NOP */
    /* 30:68f4 */     /* NOP */
    /* NOP */
    /* 30:68f5 */     /* NOP */
    /* NOP */
    /* 30:68f6 */     /* NOP */
    ctx->pc = 0x68f7;
    gb_tick(ctx, 244);
    if (ctx->stopped) return;
loc_68f7:
    /* NOP */
    /* 30:68f7 */     /* NOP */
    /* NOP */
    /* 30:68f8 */     /* NOP */
    /* NOP */
    /* 30:68f9 */     /* NOP */
    /* NOP */
    /* 30:68fa */     /* NOP */
    /* NOP */
    /* 30:68fb */     /* NOP */
    /* NOP */
    /* 30:68fc */     /* NOP */
    /* NOP */
    /* 30:68fd */     /* NOP */
    /* NOP */
    /* 30:68fe */     /* NOP */
    /* NOP */
    /* 30:68ff */     /* NOP */
    /* RST $38 */
    /* 30:6900 */     gb_push16(ctx, 0x6901);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6901:
    /* NOP */
    /* 30:6901 */     /* NOP */
    /* RST $38 */
    /* 30:6902 */     gb_push16(ctx, 0x6903);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6903:
    /* LD B,D */
    /* 30:6903 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6904 */     gb_push16(ctx, 0x6905);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6905:
    /* INC H */
    /* 30:6905 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6906 */     gb_push16(ctx, 0x6907);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6907:
    /* JR -1 */
    /* 30:6907 */     gb_tick(ctx, 12);
    ctx->pc = 0x6908; return;
loc_6908:
    /* RST $38 */
    /* 30:6908 */     gb_push16(ctx, 0x6909);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6909:
    /* JR -1 */
    /* 30:6909 */     gb_tick(ctx, 12);
    ctx->pc = 0x690a; return;
loc_690a:
    /* RST $38 */
    /* 30:690a */     gb_push16(ctx, 0x690b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_690b:
    /* INC H */
    /* 30:690b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:690c */     gb_push16(ctx, 0x690d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_690d:
    /* LD B,D */
    /* 30:690d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:690e */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_690f:
    /* NOP */
    /* 30:690f */     /* NOP */
    /* RST $38 */
    /* 30:6910 */     gb_push16(ctx, 0x6911);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6911:
    /* NOP */
    /* 30:6911 */     /* NOP */
    /* RST $38 */
    /* 30:6912 */     gb_push16(ctx, 0x6913);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6913:
    /* LD B,D */
    /* 30:6913 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6914 */     gb_push16(ctx, 0x6915);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6915:
    /* INC H */
    /* 30:6915 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6916 */     gb_push16(ctx, 0x6917);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6917:
    /* JR -1 */
    /* 30:6917 */     gb_tick(ctx, 12);
    ctx->pc = 0x6918; return;
loc_6918:
    /* RST $38 */
    /* 30:6918 */     gb_push16(ctx, 0x6919);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6919:
    /* JR -1 */
    /* 30:6919 */     gb_tick(ctx, 12);
    ctx->pc = 0x691a; return;
loc_691a:
    /* RST $38 */
    /* 30:691a */     gb_push16(ctx, 0x691b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_691b:
    /* INC H */
    /* 30:691b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:691c */     gb_push16(ctx, 0x691d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_691d:
    /* LD B,D */
    /* 30:691d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:691e */     gb_push16(ctx, 0x691f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_691f:
    /* NOP */
    /* 30:691f */     /* NOP */
    /* RST $38 */
    /* 30:6920 */     gb_push16(ctx, 0x6921);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6921:
    /* NOP */
    /* 30:6921 */     /* NOP */
    /* RST $38 */
    /* 30:6922 */     gb_push16(ctx, 0x6923);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6923:
    /* LD B,D */
    /* 30:6923 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6924 */     gb_push16(ctx, 0x6925);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6925:
    /* INC H */
    /* 30:6925 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6926 */     gb_push16(ctx, 0x6927);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6927:
    /* JR -1 */
    /* 30:6927 */     gb_tick(ctx, 12);
    ctx->pc = 0x6928; return;
loc_6928:
    /* RST $38 */
    /* 30:6928 */     gb_push16(ctx, 0x6929);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6929:
    /* JR -1 */
    /* 30:6929 */     gb_tick(ctx, 12);
    ctx->pc = 0x692a; return;
loc_692a:
    /* RST $38 */
    /* 30:692a */     gb_push16(ctx, 0x692b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692b:
    /* INC H */
    /* 30:692b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:692c */     gb_push16(ctx, 0x692d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692d:
    /* LD B,D */
    /* 30:692d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:692e */     gb_push16(ctx, 0x692f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_692f:
    /* NOP */
    /* 30:692f */     /* NOP */
    /* RST $38 */
    /* 30:6930 */     gb_push16(ctx, 0x6931);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6931:
    /* NOP */
    /* 30:6931 */     /* NOP */
    /* RST $38 */
    /* 30:6932 */     gb_push16(ctx, 0x6933);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6933:
    /* LD B,D */
    /* 30:6933 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6934 */     gb_push16(ctx, 0x6935);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6935:
    /* INC H */
    /* 30:6935 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6936 */     gb_push16(ctx, 0x6937);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6937:
    /* JR -1 */
    /* 30:6937 */     gb_tick(ctx, 12);
    ctx->pc = 0x6938; return;
loc_6938:
    /* RST $38 */
    /* 30:6938 */     gb_push16(ctx, 0x6939);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6939:
    /* JR -1 */
    /* 30:6939 */     gb_tick(ctx, 12);
    ctx->pc = 0x693a; return;
loc_693a:
    /* RST $38 */
    /* 30:693a */     gb_push16(ctx, 0x693b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_693b:
    /* INC H */
    /* 30:693b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:693c */     gb_push16(ctx, 0x693d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_693d:
    /* LD B,D */
    /* 30:693d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:693e */     gb_push16(ctx, 0x693f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_693f:
    /* NOP */
    /* 30:693f */     /* NOP */
    /* RST $38 */
    /* 30:6940 */     gb_push16(ctx, 0x6941);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6941:
    /* NOP */
    /* 30:6941 */     /* NOP */
    /* RST $38 */
    /* 30:6942 */     gb_push16(ctx, 0x6943);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6943:
    /* LD B,D */
    /* 30:6943 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6944 */     gb_push16(ctx, 0x6945);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6945:
    /* INC H */
    /* 30:6945 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6946 */     gb_push16(ctx, 0x6947);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6947:
    /* JR -1 */
    /* 30:6947 */     gb_tick(ctx, 12);
    ctx->pc = 0x6948; return;
loc_6948:
    /* RST $38 */
    /* 30:6948 */     gb_push16(ctx, 0x6949);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6949:
    /* JR -1 */
    /* 30:6949 */     gb_tick(ctx, 12);
    ctx->pc = 0x694a; return;
loc_694a:
    /* RST $38 */
    /* 30:694a */     gb_push16(ctx, 0x694b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_694b:
    /* INC H */
    /* 30:694b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:694c */     gb_push16(ctx, 0x694d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_694d:
    /* LD B,D */
    /* 30:694d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:694e */     gb_push16(ctx, 0x694f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_694f:
    /* NOP */
    /* 30:694f */     /* NOP */
    /* RST $38 */
    /* 30:6950 */     gb_push16(ctx, 0x6951);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6951:
    /* NOP */
    /* 30:6951 */     /* NOP */
    /* RST $38 */
    /* 30:6952 */     gb_push16(ctx, 0x6953);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6953:
    /* LD B,D */
    /* 30:6953 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6954 */     gb_push16(ctx, 0x6955);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6955:
    /* INC H */
    /* 30:6955 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6956 */     gb_push16(ctx, 0x6957);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6957:
    /* JR -1 */
    /* 30:6957 */     gb_tick(ctx, 12);
    ctx->pc = 0x6958; return;
loc_6958:
    /* RST $38 */
    /* 30:6958 */     gb_push16(ctx, 0x6959);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6959:
    /* JR -1 */
    /* 30:6959 */     gb_tick(ctx, 12);
    ctx->pc = 0x695a; return;
loc_695a:
    /* RST $38 */
    /* 30:695a */     gb_push16(ctx, 0x695b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_695b:
    /* INC H */
    /* 30:695b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:695c */     gb_push16(ctx, 0x695d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_695d:
    /* LD B,D */
    /* 30:695d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:695e */     gb_push16(ctx, 0x695f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_695f:
    /* NOP */
    /* 30:695f */     /* NOP */
    /* RST $38 */
    /* 30:6960 */     gb_push16(ctx, 0x6961);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6961:
    /* NOP */
    /* 30:6961 */     /* NOP */
    /* RST $38 */
    /* 30:6962 */     gb_push16(ctx, 0x6963);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6963:
    /* LD B,D */
    /* 30:6963 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6964 */     gb_push16(ctx, 0x6965);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6965:
    /* INC H */
    /* 30:6965 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6966 */     gb_push16(ctx, 0x6967);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6967:
    /* JR -1 */
    /* 30:6967 */     gb_tick(ctx, 12);
    ctx->pc = 0x6968; return;
loc_6968:
    /* RST $38 */
    /* 30:6968 */     gb_push16(ctx, 0x6969);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6969:
    /* JR -1 */
    /* 30:6969 */     gb_tick(ctx, 12);
    ctx->pc = 0x696a; return;
loc_696a:
    /* RST $38 */
    /* 30:696a */     gb_push16(ctx, 0x696b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_696b:
    /* INC H */
    /* 30:696b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:696c */     gb_push16(ctx, 0x696d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_696d:
    /* LD B,D */
    /* 30:696d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:696e */     gb_push16(ctx, 0x696f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_696f:
    /* NOP */
    /* 30:696f */     /* NOP */
    /* RST $38 */
    /* 30:6970 */     gb_push16(ctx, 0x6971);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6971:
    /* NOP */
    /* 30:6971 */     /* NOP */
    /* RST $38 */
    /* 30:6972 */     gb_push16(ctx, 0x6973);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6973:
    /* LD B,D */
    /* 30:6973 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6974 */     gb_push16(ctx, 0x6975);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6975:
    /* INC H */
    /* 30:6975 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6976 */     gb_push16(ctx, 0x6977);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6977:
    /* JR -1 */
    /* 30:6977 */     gb_tick(ctx, 12);
    ctx->pc = 0x6978; return;
loc_6978:
    /* RST $38 */
    /* 30:6978 */     gb_push16(ctx, 0x6979);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6979:
    /* JR -1 */
    /* 30:6979 */     gb_tick(ctx, 12);
    ctx->pc = 0x697a; return;
loc_697a:
    /* RST $38 */
    /* 30:697a */     gb_push16(ctx, 0x697b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_697b:
    /* INC H */
    /* 30:697b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:697c */     gb_push16(ctx, 0x697d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_697d:
    /* LD B,D */
    /* 30:697d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:697e */     gb_push16(ctx, 0x697f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_697f:
    /* NOP */
    /* 30:697f */     /* NOP */
    /* RST $38 */
    /* 30:6980 */     gb_push16(ctx, 0x6981);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6981:
    /* NOP */
    /* 30:6981 */     /* NOP */
    /* RST $38 */
    /* 30:6982 */     gb_push16(ctx, 0x6983);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6983:
    /* LD B,D */
    /* 30:6983 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6984 */     gb_push16(ctx, 0x6985);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6985:
    /* INC H */
    /* 30:6985 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6986 */     gb_push16(ctx, 0x6987);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6987:
    /* JR -1 */
    /* 30:6987 */     gb_tick(ctx, 12);
    ctx->pc = 0x6988; return;
loc_6988:
    /* RST $38 */
    /* 30:6988 */     gb_push16(ctx, 0x6989);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6989:
    /* JR -1 */
    /* 30:6989 */     gb_tick(ctx, 12);
    ctx->pc = 0x698a; return;
loc_698a:
    /* RST $38 */
    /* 30:698a */     gb_push16(ctx, 0x698b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_698b:
    /* INC H */
    /* 30:698b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:698c */     gb_push16(ctx, 0x698d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_698d:
    /* LD B,D */
    /* 30:698d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:698e */     gb_push16(ctx, 0x698f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_698f:
    /* NOP */
    /* 30:698f */     /* NOP */
    /* RST $38 */
    /* 30:6990 */     gb_push16(ctx, 0x6991);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6991:
    /* NOP */
    /* 30:6991 */     /* NOP */
    /* RST $38 */
    /* 30:6992 */     gb_push16(ctx, 0x6993);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6993:
    /* LD B,D */
    /* 30:6993 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6994 */     gb_push16(ctx, 0x6995);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6995:
    /* INC H */
    /* 30:6995 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6996 */     gb_push16(ctx, 0x6997);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6997:
    /* JR -1 */
    /* 30:6997 */     gb_tick(ctx, 12);
    ctx->pc = 0x6998; return;
loc_6998:
    /* RST $38 */
    /* 30:6998 */     gb_push16(ctx, 0x6999);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6999:
    /* JR -1 */
    /* 30:6999 */     gb_tick(ctx, 12);
    ctx->pc = 0x699a; return;
loc_699a:
    /* RST $38 */
    /* 30:699a */     gb_push16(ctx, 0x699b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699b:
    /* INC H */
    /* 30:699b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:699c */     gb_push16(ctx, 0x699d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699d:
    /* LD B,D */
    /* 30:699d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:699e */     gb_push16(ctx, 0x699f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_699f:
    /* NOP */
    /* 30:699f */     /* NOP */
    /* RST $38 */
    /* 30:69a0 */     gb_push16(ctx, 0x69a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a1:
    /* NOP */
    /* 30:69a1 */     /* NOP */
    /* RST $38 */
    /* 30:69a2 */     gb_push16(ctx, 0x69a3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a3:
    /* LD B,D */
    /* 30:69a3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69a4 */     gb_push16(ctx, 0x69a5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a5:
    /* INC H */
    /* 30:69a5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69a6 */     gb_push16(ctx, 0x69a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a7:
    /* JR -1 */
    /* 30:69a7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69a8; return;
loc_69a8:
    /* RST $38 */
    /* 30:69a8 */     gb_push16(ctx, 0x69a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69a9:
    /* JR -1 */
    /* 30:69a9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69aa; return;
loc_69aa:
    /* RST $38 */
    /* 30:69aa */     gb_push16(ctx, 0x69ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ab:
    /* INC H */
    /* 30:69ab */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69ac */     gb_push16(ctx, 0x69ad);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ad:
    /* LD B,D */
    /* 30:69ad */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69ae */     gb_push16(ctx, 0x69af);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69af:
    /* NOP */
    /* 30:69af */     /* NOP */
    /* RST $38 */
    /* 30:69b0 */     gb_push16(ctx, 0x69b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b1:
    /* NOP */
    /* 30:69b1 */     /* NOP */
    /* RST $38 */
    /* 30:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* LD B,D */
    /* 30:69b3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69b4 */     gb_push16(ctx, 0x69b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b5:
    /* INC H */
    /* 30:69b5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69b6 */     gb_push16(ctx, 0x69b7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b7:
    /* JR -1 */
    /* 30:69b7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69b8; return;
loc_69b8:
    /* RST $38 */
    /* 30:69b8 */     gb_push16(ctx, 0x69b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b9:
    /* JR -1 */
    /* 30:69b9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69ba; return;
loc_69ba:
    /* RST $38 */
    /* 30:69ba */     gb_push16(ctx, 0x69bb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69bb:
    /* INC H */
    /* 30:69bb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69bc */     gb_push16(ctx, 0x69bd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69bd:
    /* LD B,D */
    /* 30:69bd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69be */     gb_push16(ctx, 0x69bf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69bf:
    /* NOP */
    /* 30:69bf */     /* NOP */
    /* RST $38 */
    /* 30:69c0 */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c1:
    /* NOP */
    /* 30:69c1 */     /* NOP */
    /* RST $38 */
    /* 30:69c2 */     gb_push16(ctx, 0x69c3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c3:
    /* LD B,D */
    /* 30:69c3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69c4 */     gb_push16(ctx, 0x69c5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c5:
    /* INC H */
    /* 30:69c5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69c6 */     gb_push16(ctx, 0x69c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c7:
    /* JR -1 */
    /* 30:69c7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69c8; return;
loc_69c8:
    /* RST $38 */
    /* 30:69c8 */     gb_push16(ctx, 0x69c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69c9:
    /* JR -1 */
    /* 30:69c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69ca; return;
loc_69ca:
    /* RST $38 */
    /* 30:69ca */     gb_push16(ctx, 0x69cb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cb:
    /* INC H */
    /* 30:69cb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69cc */     gb_push16(ctx, 0x69cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cd:
    /* LD B,D */
    /* 30:69cd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69ce */     gb_push16(ctx, 0x69cf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69cf:
    /* NOP */
    /* 30:69cf */     /* NOP */
    /* RST $38 */
    /* 30:69d0 */     gb_push16(ctx, 0x69d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d1:
    /* NOP */
    /* 30:69d1 */     /* NOP */
    /* RST $38 */
    /* 30:69d2 */     gb_push16(ctx, 0x69d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d3:
    /* LD B,D */
    /* 30:69d3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69d4 */     gb_push16(ctx, 0x69d5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d5:
    /* INC H */
    /* 30:69d5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69d6 */     gb_push16(ctx, 0x69d7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d7:
    /* JR -1 */
    /* 30:69d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69d8; return;
loc_69d8:
    /* RST $38 */
    /* 30:69d8 */     gb_push16(ctx, 0x69d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69d9:
    /* JR -1 */
    /* 30:69d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69da; return;
loc_69da:
    /* RST $38 */
    /* 30:69da */     gb_push16(ctx, 0x69db);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69db:
    /* INC H */
    /* 30:69db */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69dc */     gb_push16(ctx, 0x69dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69dd:
    /* LD B,D */
    /* 30:69dd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69de */     gb_push16(ctx, 0x69df);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69df:
    /* NOP */
    /* 30:69df */     /* NOP */
    /* RST $38 */
    /* 30:69e0 */     gb_push16(ctx, 0x69e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69e1:
    /* NOP */
    /* 30:69e1 */     /* NOP */
    /* RST $38 */
    /* 30:69e2 */     gb_push16(ctx, 0x69e3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69e3:
    /* LD B,D */
    /* 30:69e3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69e4 */     gb_push16(ctx, 0x69e5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69e5:
    /* INC H */
    /* 30:69e5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69e6 */     gb_push16(ctx, 0x69e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69e7:
    /* JR -1 */
    /* 30:69e7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69e8; return;
loc_69e8:
    /* RST $38 */
    /* 30:69e8 */     gb_push16(ctx, 0x69e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69e9:
    /* JR -1 */
    /* 30:69e9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69ea; return;
loc_69ea:
    /* RST $38 */
    /* 30:69ea */     gb_push16(ctx, 0x69eb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69eb:
    /* INC H */
    /* 30:69eb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69ec */     gb_push16(ctx, 0x69ed);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ed:
    /* LD B,D */
    /* 30:69ed */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69ee */     gb_push16(ctx, 0x69ef);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ef:
    /* NOP */
    /* 30:69ef */     /* NOP */
    /* RST $38 */
    /* 30:69f0 */     gb_push16(ctx, 0x69f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f1:
    /* NOP */
    /* 30:69f1 */     /* NOP */
    /* RST $38 */
    /* 30:69f2 */     gb_push16(ctx, 0x69f3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f3:
    /* LD B,D */
    /* 30:69f3 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69f4 */     gb_push16(ctx, 0x69f5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f5:
    /* INC H */
    /* 30:69f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69f6 */     gb_push16(ctx, 0x69f7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f7:
    /* JR -1 */
    /* 30:69f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x69f8; return;
loc_69f8:
    /* RST $38 */
    /* 30:69f8 */     gb_push16(ctx, 0x69f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69f9:
    /* JR -1 */
    /* 30:69f9 */     gb_tick(ctx, 12);
    ctx->pc = 0x69fa; return;
loc_69fa:
    /* RST $38 */
    /* 30:69fa */     gb_push16(ctx, 0x69fb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69fb:
    /* INC H */
    /* 30:69fb */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:69fc */     gb_push16(ctx, 0x69fd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69fd:
    /* LD B,D */
    /* 30:69fd */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:69fe */     gb_push16(ctx, 0x69ff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69ff:
    /* NOP */
    /* 30:69ff */     /* NOP */
    /* NOP */
    /* 30:6a00 */     /* NOP */
    /* NOP */
    /* 30:6a01 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6a02 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6a03 */     /* NOP */
    /* RST $38 */
    /* 30:6a04 */     gb_push16(ctx, 0x6a05);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a05:
    /* INC A */
    /* 30:6a05 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6a06 */     gb_push16(ctx, 0x6a07);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a07:
    /* LD H,(HL) */
    /* 30:6a07 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a08 */     gb_push16(ctx, 0x6a09);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a09:
    /* LD H,(HL) */
    /* 30:6a09 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a0a */     gb_push16(ctx, 0x6a0b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0b:
    /* LD H,(HL) */
    /* 30:6a0b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a0c */     gb_push16(ctx, 0x6a0d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0d:
    /* LD H,(HL) */
    /* 30:6a0d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a0e */     gb_push16(ctx, 0x6a0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a0f:
    /* LD H,(HL) */
    /* 30:6a0f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6a10 */     /* NOP */
    /* NOP */
    /* 30:6a11 */     /* NOP */
    /* CP $00 */
    /* 30:6a12 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 30:6a14 */     gb_push16(ctx, 0x6a15);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a15:
    /* LD A,H */
    /* 30:6a15 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 30:6a16 */     gb_push16(ctx, 0x6a17);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a17:
    /* LD H,(HL) */
    /* 30:6a17 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a18 */     gb_push16(ctx, 0x6a19);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a19:
    /* LD H,(HL) */
    /* 30:6a19 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a1a */     gb_push16(ctx, 0x6a1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1b:
    /* LD H,(HL) */
    /* 30:6a1b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a1c */     gb_push16(ctx, 0x6a1d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a1d:
    /* LD H,(HL) */
    /* 30:6a1d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $7c */
    /* 30:6a1e */     gb_cp8(ctx, 0x7c);
    /* NOP */
    /* 30:6a20 */     /* NOP */
    /* NOP */
    /* 30:6a21 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6a22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6a23 */     /* NOP */
    /* RST $38 */
    /* 30:6a24 */     gb_push16(ctx, 0x6a25);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a25:
    /* INC A */
    /* 30:6a25 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6a26 */     gb_push16(ctx, 0x6a27);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a27:
    /* LD H,(HL) */
    /* 30:6a27 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a28 */     gb_push16(ctx, 0x6a29);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a29:
    /* LD H,(HL) */
    /* 30:6a29 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a2a */     gb_push16(ctx, 0x6a2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a2b:
    /* LD H,(HL) */
    /* 30:6a2b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a2c */     gb_push16(ctx, 0x6a2d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a2d:
    /* LD H,B */
    /* 30:6a2d */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 30:6a2e */     ctx->a = gb_read8(ctx, 0xff60);
    /* NOP */
    /* 30:6a30 */     /* NOP */
    /* NOP */
    /* 30:6a31 */     /* NOP */
    ctx->pc = 0x6a32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a32 in bank 48 */
    return;
}

/* Function at 30:4ac4 */
void func_30_4ac4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aaa: goto loc_4aaa;
        case 0x4ab0: goto loc_4ab0;
        case 0x4ab9: goto loc_4ab9;
        case 0x4ac4: goto loc_4ac4;
        case 0x4ac9: goto loc_4ac9;
        default: break;
    }

loc_4aaa:
    /* LD E,$ff */
    /* 30:4aaa */     ctx->e = 0xff;
    /* RLCA */
    /* 30:4aac */     gb_rlca(ctx);
    /* LD A,A */
    /* 30:4aad */     ctx->a = ctx->a;
    /* INC BC */
    /* 30:4aae */     ctx->bc++;
    /* RST $38 */
    /* 30:4aaf */     gb_push16(ctx, 0x4ab0);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab0:
    /* NOP */
    /* 30:4ab0 */     /* NOP */
    /* NOP */
    /* 30:4ab1 */     /* NOP */
    /* ADD A,B */
    /* 30:4ab2 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:4ab3 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 30:4ab4 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+0 */
    /* 30:4ab6 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:4ab8 */     gb_push16(ctx, 0x4ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ab9:
    /* NOP */
    /* 30:4ab9 */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:4aba */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$00),A */
    /* 30:4abc */     gb_write8(ctx, 0xff00, ctx->a);
    /* POP BC */
    /* 30:4abe */     ctx->bc = gb_pop16(ctx);
    /* LD BC,$0000 */
    /* 30:4abf */     ctx->bc = 0x0000;
    /* NOP */
    /* 30:4ac2 */     /* NOP */
    /* NOP */
    /* 30:4ac3 */     /* NOP */
    ctx->pc = 0x4ac4;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4ac4:
    /* LD B,B */
    /* 30:4ac4 */     ctx->b = ctx->b;
    /* NOP */
    /* 30:4ac5 */     /* NOP */
    /* POP AF */
    /* 30:4ac6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 30:4ac7 */     /* NOP */
    /* RST $38 */
    /* 30:4ac8 */     gb_push16(ctx, 0x4ac9);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac9:
    /* NOP */
    /* 30:4ac9 */     /* NOP */
    /* RRA */
    /* 30:4aca */     gb_rra(ctx);
    /* LD H,B */
    /* 30:4acb */     ctx->h = ctx->b;
    /* DAA */
    /* 30:4acc */     gb_daa(ctx);
    /* JR -37 */
    /* 30:4acd */     gb_tick(ctx, 12);
    ctx->pc = 0x4aaa; return;
}

/* Function at 30:4b82 */
void func_30_4b82(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b82: goto loc_4b82;
        case 0x4b86: goto loc_4b86;
        case 0x4b89: goto loc_4b89;
        case 0x4b8c: goto loc_4b8c;
        case 0x4b8f: goto loc_4b8f;
        case 0x4b92: goto loc_4b92;
        case 0x4b94: goto loc_4b94;
        case 0x4b96: goto loc_4b96;
        case 0x4b97: goto loc_4b97;
        case 0x4b99: goto loc_4b99;
        case 0x4b9b: goto loc_4b9b;
        default: break;
    }

loc_4b82:
    /* ADD A,B */
    /* 30:4b82 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:4b83 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 30:4b84 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:4b84 */     ctx->hl--;
    /* RST $00 */
    /* 30:4b85 */     gb_push16(ctx, 0x4b86);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b86:
    /* LD A,A */
    /* 30:4b86 */     ctx->a = ctx->a;
    /* ADD A,C */
    /* 30:4b87 */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 30:4b88 */     gb_push16(ctx, 0x4b89);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b89:
    /* NOP */
    /* 30:4b89 */     /* NOP */
    /* ADC A,A */
    /* 30:4b8a */     gb_adc8(ctx, ctx->a);
    /* LDH A,($FF00+$bf) */
    /* 30:4b8b */     ctx->a = gb_read8(ctx, 0xffbf);
    /* LD B,B */
    /* 30:4b8d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 30:4b8e */     gb_push16(ctx, 0x4b8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_4b8f; /* fallthrough */
loc_4b8c:
    /* CP A */
    /* 30:4b8c */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 30:4b8d */     ctx->b = ctx->b;
    /* RST $38 */
    /* 30:4b8e */     gb_push16(ctx, 0x4b8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b8f:
    /* NOP */
    /* 30:4b8f */     /* NOP */
    /* POP BC */
    /* 30:4b90 */     ctx->bc = gb_pop16(ctx);
    /* RST $38 */
    /* 30:4b91 */     gb_push16(ctx, 0x4b92);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b92:
    /* POP AF */
    /* 30:4b92 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $28 */
    /* 30:4b93 */     gb_push16(ctx, 0x4b94);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b94:
    /* EI */
    /* 30:4b94 */     ctx->ime_pending = 1;
    /* RST $00 */
    /* 30:4b95 */     gb_push16(ctx, 0x4b96);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b96:
    /* RST $38 */
    /* 30:4b96 */     gb_push16(ctx, 0x4b97);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b97:
    /* ADD A,E */
    /* 30:4b97 */     gb_add8(ctx, ctx->e);
    /* RST $38 */
    /* 30:4b98 */     gb_push16(ctx, 0x4b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b99:
    /* ADD A,B */
    /* 30:4b99 */     gb_add8(ctx, ctx->b);
    /* RST $20 */
    /* 30:4b9a */     gb_push16(ctx, 0x4b9b);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b9b:
    /* JR -17 */
    /* 30:4b9b */     gb_tick(ctx, 12);
    ctx->pc = 0x4b8c; return;
}

/* Function at 30:4b9d */
void func_30_4b9d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b9d: goto loc_4b9d;
        default: break;
    }

loc_4b9d:
    /* STOP */
    /* 30:4b9d */     gb_stop(ctx);
    /* NOP */
    /* 30:4b9f */     /* NOP */
    /* INC A */
    /* 30:4ba0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $807f */
    /* 30:4ba1 */     gb_tick(ctx, 16);
    ctx->pc = 0x807f; return;
}

/* Function at 30:4d71 */
void func_30_4d71(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d71: goto loc_4d71;
        case 0x4dd9: goto loc_4dd9;
        default: break;
    }

loc_4d71:
    /* OR B */
    /* 30:4d71 */     gb_or8(ctx, ctx->b);
    /* ADD SP,-112 */
    /* 30:4d72 */     gb_add_sp(ctx, -112);
    /* ADD SP,-112 */
    /* 30:4d74 */     gb_add_sp(ctx, -112);
    /* LD H,B */
    /* 30:4d76 */     ctx->h = ctx->b;
    /* JR 96 */
    /* 30:4d77 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dd9; return;
loc_4dd9:
    goto loc_4dd9; /* fallthrough */
}

/* Function at 30:4dda */
void func_30_4dda(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dcd: goto loc_4dcd;
        case 0x4dd9: goto loc_4dd9;
        case 0x4dda: goto loc_4dda;
        case 0x4de1: goto loc_4de1;
        default: break;
    }

loc_4dcd:
    /* INC BC */
    /* 30:4dcd */     ctx->bc++;
    /* LD (BC),A */
    /* 30:4dce */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$e1e1 */
    /* 30:4dcf */     ctx->bc = 0xe1e1;
    /* RLCA */
    /* 30:4dd2 */     gb_rlca(ctx);
    /* RLCA */
    /* 30:4dd3 */     gb_rlca(ctx);
    /* ADC A,A */
    /* 30:4dd4 */     gb_adc8(ctx, ctx->a);
    /* RRCA */
    /* 30:4dd5 */     gb_rrca(ctx);
    /* LD H,B */
    /* 30:4dd6 */     ctx->h = ctx->b;
    /* ADD A,A */
    /* 30:4dd7 */     gb_add8(ctx, ctx->a);
    /* INC E */
    /* 30:4dd8 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x4dd9;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4dd9:
    goto loc_4dd9; /* fallthrough */
loc_4dda:
    /* LD BC,$4afe */
    /* 30:4dda */     ctx->bc = 0x4afe;
    /* ADD A,H */
    /* 30:4ddd */     gb_add8(ctx, ctx->h);
    /* NOP */
    /* 30:4dde */     /* NOP */
    /* NOP */
    /* 30:4ddf */     /* NOP */
    /* RST $38 */
    /* 30:4de0 */     gb_push16(ctx, 0x4de1);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4de1:
    /* LDH A,($FF00+$ce) */
    /* 30:4de1 */     ctx->a = gb_read8(ctx, 0xffce);
    /* POP AF */
    /* 30:4de3 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JR -25 */
    /* 30:4de4 */     gb_tick(ctx, 12);
    ctx->pc = 0x4dcd; return;
}

/* Function at 30:5002 */
void func_30_5002(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5002: goto loc_5002;
        case 0x5005: goto loc_5005;
        case 0x500b: goto loc_500b;
        default: break;
    }

loc_5002:
    /* STOP */
    /* 30:5002 */     gb_stop(ctx);
    /* RST $28 */
    /* 30:5004 */     gb_push16(ctx, 0x5005);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5005:
    /* NOP */
    /* 30:5005 */     /* NOP */
    /* LD A,A */
    /* 30:5006 */     ctx->a = ctx->a;
    /* NOP */
    /* 30:5007 */     /* NOP */
    /* DI */
    /* 30:5008 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 30:5009 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RET NZ */
    /* 30:500a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x500b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_500b:
    /* CCF */
    /* 30:500b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:500c */     /* NOP */
    /* RRCA */
    /* 30:500d */     gb_rrca(ctx);
    /* NOP */
    /* 30:500e */     /* NOP */
    /* JP $003f */
    /* 30:500f */     gb_tick(ctx, 16);
    ctx->pc = 0x003f; return;
}

/* Function at 30:5028 */
void func_30_5028(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5028: goto loc_5028;
        default: break;
    }

loc_5028:
    /* LD H,B */
    /* 30:5028 */     ctx->h = ctx->b;
    /* NOP */
    /* 30:5029 */     /* NOP */
    /* NOP */
    /* 30:502a */     /* NOP */
    /* NOP */
    /* 30:502b */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:502c */     gb_write8(ctx, 0xff00, ctx->a);
    /* LD BC,$38c0 */
    /* 30:502e */     ctx->bc = 0x38c0;
    /* NOP */
    /* 30:5031 */     /* NOP */
    /* CP $00 */
    /* 30:5032 */     gb_cp8(ctx, 0x00);
    /* JP $0000 */
    /* 30:5034 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 30:50aa */
void func_30_50aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50aa: goto loc_50aa;
        case 0x50b2: goto loc_50b2;
        case 0x50b4: goto loc_50b4;
        default: break;
    }

loc_50aa:
    /* LD H,B */
    /* 30:50aa */     ctx->h = ctx->b;
    /* NOP */
    /* 30:50ab */     /* NOP */
    /* NOP */
    /* 30:50ac */     /* NOP */
    /* NOP */
    /* 30:50ad */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:50ae */     gb_write8(ctx, 0xff00, ctx->a);
    /* NOP */
    /* 30:50b0 */     /* NOP */
    /* RST $38 */
    /* 30:50b1 */     gb_push16(ctx, 0x50b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50b2:
    /* JR C,0 */
    /* 30:50b2 */     if (ctx->f_c) {
        ctx->pc = 0x50b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b4:
    /* CP $00 */
    /* 30:50b4 */     gb_cp8(ctx, 0x00);
    /* JP $0000 */
    /* 30:50b6 */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 30:50c3 */
void func_30_50c3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50c3: goto loc_50c3;
        case 0x50ca: goto loc_50ca;
        default: break;
    }

loc_50c3:
    /* LDH ($FF00+$00),A */
    /* 30:50c3 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 30:50c5 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RRCA */
    /* 30:50c7 */     gb_rrca(ctx);
    /* NOP */
    /* 30:50c8 */     /* NOP */
    /* RST $38 */
    /* 30:50c9 */     gb_push16(ctx, 0x50ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_50ca:
    /* NOP */
    /* 30:50ca */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:50cb */     gb_ld_hl_sp_n(ctx, 0);
    /* NOP */
    /* 30:50cd */     /* NOP */
    /* CCF */
    /* 30:50ce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 30:50cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:50d0 */     /* NOP */
    /* JP $0f00 */
    /* 30:50d1 */     gb_tick(ctx, 16);
    ctx->pc = 0x0f00; return;
}

/* Function at 30:51ae */
void func_30_51ae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51ae: goto loc_51ae;
        case 0x51b2: goto loc_51b2;
        case 0x51b4: goto loc_51b4;
        case 0x51b6: goto loc_51b6;
        case 0x51b8: goto loc_51b8;
        default: break;
    }

loc_51ae:
    /* LD H,B */
    /* 30:51ae */     ctx->h = ctx->b;
    /* NOP */
    /* 30:51af */     /* NOP */
    /* NOP */
    /* 30:51b0 */     /* NOP */
    /* RST $38 */
    /* 30:51b1 */     gb_push16(ctx, 0x51b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b2:
    /* NOP */
    /* 30:51b2 */     /* NOP */
    /* RST $38 */
    /* 30:51b3 */     gb_push16(ctx, 0x51b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b4:
    /* NOP */
    /* 30:51b4 */     /* NOP */
    /* RST $38 */
    /* 30:51b5 */     gb_push16(ctx, 0x51b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_51b6:
    /* JR C,0 */
    /* 30:51b6 */     if (ctx->f_c) {
        ctx->pc = 0x51b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51b8:
    /* CP $00 */
    /* 30:51b8 */     gb_cp8(ctx, 0x00);
    /* JP $0000 */
    /* 30:51ba */     gb_tick(ctx, 16);
    ctx->pc = 0x0000; return;
}

/* Function at 30:5471 */
void func_30_5471(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5471: goto loc_5471;
        case 0x547e: goto loc_547e;
        case 0x54b5: goto loc_54b5;
        case 0x54be: goto loc_54be;
        default: break;
    }

loc_5471:
    /* LD HL,SP+120 */
    /* 30:5471 */     gb_ld_hl_sp_n(ctx, 120);
    /* LDH A,($FF00+$f0) */
    /* 30:5473 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* NOP */
    /* 30:5475 */     /* NOP */
    /* LDH ($FF00+$c0),A */
    /* 30:5476 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$c0),A */
    /* 30:5478 */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 30:547a */     gb_write8(ctx, 0xff00, ctx->a);
    /* STOP */
    /* 30:547c */     gb_stop(ctx);
loc_547e:
    /* LDH A,($FF00+$00) */
    /* 30:547e */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD BC,$1e00 */
    /* 30:5480 */     ctx->bc = 0x1e00;
    /* LD BC,$0f10 */
    /* 30:5483 */     ctx->bc = 0x0f10;
    /* STOP */
    /* 30:5486 */     gb_stop(ctx);
    /* LD D,$09 */
    /* 30:5488 */     ctx->d = 0x09;
    /* RRCA */
    /* 30:548a */     gb_rrca(ctx);
    /* LD (BC),A */
    /* 30:548b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLA */
    /* 30:548c */     gb_rla(ctx);
    /* LD A,(BC) */
    /* 30:548d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DAA */
    /* 30:548e */     gb_daa(ctx);
    /* DEC DE */
    /* 30:548f */     ctx->de--;
    /* DAA */
    /* 30:5490 */     gb_daa(ctx);
    /* ADD HL,DE */
    /* 30:5491 */     gb_add16(ctx, ctx->de);
    /* LD B,D */
    /* 30:5492 */     ctx->b = ctx->d;
    /* DEC A */
    /* 30:5493 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD B,E */
    /* 30:5494 */     ctx->b = ctx->e;
    /* INC A */
    /* 30:5495 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* DAA */
    /* 30:5496 */     gb_daa(ctx);
    /* JR 28 */
    /* 30:5497 */     gb_tick(ctx, 12);
    ctx->pc = 0x54b5; return;
loc_54b5:
    /* LDH ($FF00+$f0),A */
    /* 30:54b5 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* NOP */
    /* 30:54b7 */     /* NOP */
    /* LD E,B */
    /* 30:54b8 */     ctx->e = ctx->b;
    /* OR B */
    /* 30:54b9 */     gb_or8(ctx, ctx->b);
    /* LD A,B */
    /* 30:54ba */     ctx->a = ctx->b;
    /* OR B */
    /* 30:54bb */     gb_or8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 30:54bc */     if (!ctx->f_c) {
        ctx->pc = 0x547e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54be;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_54be:
    /* LDH A,($FF00+$00) */
    /* 30:54be */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 30:54c0 */     /* NOP */
    /* NOP */
    /* 30:54c1 */     /* NOP */
    /* RRCA */
    /* 30:54c2 */     gb_rrca(ctx);
    /* NOP */
    /* 30:54c3 */     /* NOP */
    /* LD ($0807),SP */
    /* 30:54c4 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 30:54c7 */     gb_rlca(ctx);
    /* DEC BC */
    /* 30:54c8 */     ctx->bc--;
    /* INC B */
    /* 30:54c9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 30:54ca */     gb_rlca(ctx);
    /* LD BC,$050b */
    /* 30:54cb */     ctx->bc = 0x050b;
    /* INC DE */
    /* 30:54ce */     ctx->de++;
    /* DEC C */
    /* 30:54cf */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC DE */
    /* 30:54d0 */     ctx->de++;
    /* INC C */
    /* 30:54d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,$211e */
    /* 30:54d2 */     ctx->hl = 0x211e;
    /* LD E,$13 */
    /* 30:54d5 */     ctx->e = 0x13;
    /* INC C */
    /* 30:54d7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$01 */
    /* 30:54d8 */     ctx->c = 0x01;
    /* LD ($1007),SP */
    /* 30:54da */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 30:54dd */     gb_rrca(ctx);
    /* RRA */
    /* 30:54de */     gb_rra(ctx);
    /* NOP */
    /* 30:54df */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 30:54e0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC A */
    /* 30:54e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH A,($FF00+$02) */
    /* 30:54e3 */     ctx->a = gb_read8(ctx, 0xff02);
    ctx->pc = 0x54e5;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x54e5 in bank 48 */
    return;
}

/* Function at 30:54f4 */
void func_30_54f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54be: goto loc_54be;
        case 0x54f4: goto loc_54f4;
        case 0x54fa: goto loc_54fa;
        case 0x54fc: goto loc_54fc;
        case 0x54fe: goto loc_54fe;
        case 0x5505: goto loc_5505;
        case 0x5509: goto loc_5509;
        case 0x5518: goto loc_5518;
        case 0x551f: goto loc_551f;
        case 0x5549: goto loc_5549;
        case 0x554a: goto loc_554a;
        case 0x5563: goto loc_5563;
        case 0x5565: goto loc_5565;
        default: break;
    }

loc_54be:
    /* LDH A,($FF00+$00) */
    /* 30:54be */     ctx->a = gb_read8(ctx, 0xff00);
    /* NOP */
    /* 30:54c0 */     /* NOP */
    /* NOP */
    /* 30:54c1 */     /* NOP */
    /* RRCA */
    /* 30:54c2 */     gb_rrca(ctx);
    /* NOP */
    /* 30:54c3 */     /* NOP */
    /* LD ($0807),SP */
    /* 30:54c4 */     gb_write16(ctx, 0x0807, ctx->sp);
    /* RLCA */
    /* 30:54c7 */     gb_rlca(ctx);
    /* DEC BC */
    /* 30:54c8 */     ctx->bc--;
    /* INC B */
    /* 30:54c9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 30:54ca */     gb_rlca(ctx);
    /* LD BC,$050b */
    /* 30:54cb */     ctx->bc = 0x050b;
    /* INC DE */
    /* 30:54ce */     ctx->de++;
    /* DEC C */
    /* 30:54cf */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC DE */
    /* 30:54d0 */     ctx->de++;
    /* INC C */
    /* 30:54d1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD HL,$211e */
    /* 30:54d2 */     ctx->hl = 0x211e;
    /* LD E,$13 */
    /* 30:54d5 */     ctx->e = 0x13;
    /* INC C */
    /* 30:54d7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$01 */
    /* 30:54d8 */     ctx->c = 0x01;
    /* LD ($1007),SP */
    /* 30:54da */     gb_write16(ctx, 0x1007, ctx->sp);
    /* RRCA */
    /* 30:54dd */     gb_rrca(ctx);
    /* RRA */
    /* 30:54de */     gb_rra(ctx);
    /* NOP */
    /* 30:54df */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 30:54e0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* INC A */
    /* 30:54e2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH A,($FF00+$02) */
    /* 30:54e3 */     ctx->a = gb_read8(ctx, 0xff02);
    ctx->pc = 0x54e5;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x54e5 in bank 48 */
    return;
loc_54f4:
    /* CP H */
    /* 30:54f4 */     gb_cp8(ctx, ctx->h);
    /* LD (HL),B */
    /* 30:54f5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,SP+0 */
    /* 30:54f6 */     gb_ld_hl_sp_n(ctx, 0);
    /* INC L */
    /* 30:54f8 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RET C */
    /* 30:54f9 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x54fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_54fa:
    /* INC A */
    /* 30:54fa */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET C */
    /* 30:54fb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x54fc;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54fc:
    /* JR C,-64 */
    /* 30:54fc */     if (ctx->f_c) {
        ctx->pc = 0x54be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x54fe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54fe:
    /* LDH A,($FF00+$00) */
    /* 30:54fe */     ctx->a = gb_read8(ctx, 0xff00);
    /* RRCA */
    /* 30:5500 */     gb_rrca(ctx);
    /* NOP */
    /* 30:5501 */     /* NOP */
    /* LD A,A */
    /* 30:5502 */     ctx->a = ctx->a;
    /* RLCA */
    /* 30:5503 */     gb_rlca(ctx);
    /* RST $38 */
    /* 30:5504 */     gb_push16(ctx, 0x5505);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5505:
    /* NOP */
    /* 30:5505 */     /* NOP */
    /* LD A,A */
    /* 30:5506 */     ctx->a = ctx->a;
    /* RLCA */
    /* 30:5507 */     gb_rlca(ctx);
    /* RST $38 */
    /* 30:5508 */     gb_push16(ctx, 0x5509);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5509:
    /* INC C */
    /* 30:5509 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,A */
    /* 30:550a */     ctx->a = ctx->a;
    /* RLA */
    /* 30:550b */     gb_rla(ctx);
    /* CPL */
    /* 30:550c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* DEC E */
    /* 30:550d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD D,$0f */
    /* 30:550e */     ctx->d = 0x0f;
    /* CCF */
    /* 30:5510 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:5511 */     /* NOP */
    /* LD D,H */
    /* 30:5512 */     ctx->d = ctx->h;
    /* DEC SP */
    /* 30:5513 */     ctx->sp--;
    /* LD A,E */
    /* 30:5514 */     ctx->a = ctx->e;
    /* SCF */
    /* 30:5515 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR C,7 */
    /* 30:5516 */     if (ctx->f_c) {
        ctx->pc = 0x551f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5518;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5518:
    /* CCF */
    /* 30:5518 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 47 */
    /* 30:5519 */     gb_tick(ctx, 12);
    ctx->pc = 0x554a; return;
loc_551f:
    /* LD BC,$00c0 */
    /* 30:551f */     ctx->bc = 0x00c0;
    /* OR B */
    /* 30:5522 */     gb_or8(ctx, ctx->b);
    /* LD B,B */
    /* 30:5523 */     ctx->b = ctx->b;
    /* LD HL,SP+-112 */
    /* 30:5524 */     gb_ld_hl_sp_n(ctx, -112);
    /* LD HL,SP+48 */
    /* 30:5526 */     gb_ld_hl_sp_n(ctx, 48);
    ctx->pc = 0x5528;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5528 in bank 48 */
    return;
loc_5549:
    /* INC D */
    /* 30:5549 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x554a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_554a:
    /* DAA */
    /* 30:554a */     gb_daa(ctx);
    /* RRA */
    /* 30:554b */     gb_rra(ctx);
    /* RLA */
    /* 30:554c */     gb_rla(ctx);
    /* RRCA */
    /* 30:554d */     gb_rrca(ctx);
    /* DEC C */
    /* 30:554e */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 30:554f */     ctx->bc++;
    /* DEC DE */
    /* 30:5550 */     ctx->de--;
    /* INC B */
    /* 30:5551 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,$19 */
    /* 30:5552 */     ctx->l = 0x19;
    /* DEC A */
    /* 30:5554 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC DE */
    /* 30:5555 */     ctx->de--;
    /* INC E */
    /* 30:5556 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 30:5557 */     ctx->bc++;
    /* RLA */
    /* 30:5558 */     gb_rla(ctx);
    /* INC C */
    /* 30:5559 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 30:555a */     gb_rra(ctx);
    /* INC C */
    /* 30:555b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLA */
    /* 30:555c */     gb_rla(ctx);
    /* INC C */
    /* 30:555d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$01 */
    /* 30:555e */     ctx->c = 0x01;
    /* LDH A,($FF00+$00) */
    /* 30:5560 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET Z */
    /* 30:5562 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5563;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5563:
    /* JR NC,-28 */
    /* 30:5563 */     if (!ctx->f_c) {
        ctx->pc = 0x5549;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5565;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5565:
    /* JR -2 */
    /* 30:5565 */     gb_tick(ctx, 12);
    ctx->pc = 0x5565; return;
}

/* Function at 30:553e */
void func_30_553e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x553e: goto loc_553e;
        case 0x5540: goto loc_5540;
        case 0x5549: goto loc_5549;
        case 0x554a: goto loc_554a;
        case 0x5563: goto loc_5563;
        case 0x5565: goto loc_5565;
        default: break;
    }

loc_553e:
    /* JR C,0 */
    /* 30:553e */     if (ctx->f_c) {
        ctx->pc = 0x5540;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5540;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5540:
    /* RLCA */
    /* 30:5540 */     gb_rlca(ctx);
    /* NOP */
    /* 30:5541 */     /* NOP */
    /* RRCA */
    /* 30:5542 */     gb_rrca(ctx);
    /* NOP */
    /* 30:5543 */     /* NOP */
    /* RRA */
    /* 30:5544 */     gb_rra(ctx);
    /* NOP */
    /* 30:5545 */     /* NOP */
    /* CCF */
    /* 30:5546 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC DE */
    /* 30:5547 */     ctx->de++;
    /* CCF */
    /* 30:5548 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    ctx->pc = 0x5549;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5549:
    /* INC D */
    /* 30:5549 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x554a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_554a:
    /* DAA */
    /* 30:554a */     gb_daa(ctx);
    /* RRA */
    /* 30:554b */     gb_rra(ctx);
    /* RLA */
    /* 30:554c */     gb_rla(ctx);
    /* RRCA */
    /* 30:554d */     gb_rrca(ctx);
    /* DEC C */
    /* 30:554e */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC BC */
    /* 30:554f */     ctx->bc++;
    /* DEC DE */
    /* 30:5550 */     ctx->de--;
    /* INC B */
    /* 30:5551 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,$19 */
    /* 30:5552 */     ctx->l = 0x19;
    /* DEC A */
    /* 30:5554 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC DE */
    /* 30:5555 */     ctx->de--;
    /* INC E */
    /* 30:5556 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 30:5557 */     ctx->bc++;
    /* RLA */
    /* 30:5558 */     gb_rla(ctx);
    /* INC C */
    /* 30:5559 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 30:555a */     gb_rra(ctx);
    /* INC C */
    /* 30:555b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLA */
    /* 30:555c */     gb_rla(ctx);
    /* INC C */
    /* 30:555d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$01 */
    /* 30:555e */     ctx->c = 0x01;
    /* LDH A,($FF00+$00) */
    /* 30:5560 */     ctx->a = gb_read8(ctx, 0xff00);
    /* RET Z */
    /* 30:5562 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5563;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_5563:
    /* JR NC,-28 */
    /* 30:5563 */     if (!ctx->f_c) {
        ctx->pc = 0x5549;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5565;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5565:
    /* JR -2 */
    /* 30:5565 */     gb_tick(ctx, 12);
    ctx->pc = 0x5565; return;
}

/* Function at 30:5672 */
void func_30_5672(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5672: goto loc_5672;
        case 0x5673: goto loc_5673;
        case 0x5674: goto loc_5674;
        case 0x5677: goto loc_5677;
        case 0x5678: goto loc_5678;
        case 0x5679: goto loc_5679;
        case 0x567a: goto loc_567a;
        case 0x567b: goto loc_567b;
        case 0x567c: goto loc_567c;
        case 0x5681: goto loc_5681;
        case 0x5682: goto loc_5682;
        case 0x5686: goto loc_5686;
        case 0x56a0: goto loc_56a0;
        case 0x56a3: goto loc_56a3;
        case 0x56a4: goto loc_56a4;
        case 0x56aa: goto loc_56aa;
        case 0x56ac: goto loc_56ac;
        case 0x56b6: goto loc_56b6;
        case 0x56c1: goto loc_56c1;
        case 0x56c8: goto loc_56c8;
        case 0x56ca: goto loc_56ca;
        case 0x56cb: goto loc_56cb;
        case 0x56cd: goto loc_56cd;
        case 0x56dc: goto loc_56dc;
        case 0x56e0: goto loc_56e0;
        case 0x56e9: goto loc_56e9;
        case 0x56eb: goto loc_56eb;
        case 0x5717: goto loc_5717;
        case 0x5719: goto loc_5719;
        case 0x571b: goto loc_571b;
        case 0x5720: goto loc_5720;
        case 0x5722: goto loc_5722;
        case 0x573f: goto loc_573f;
        case 0x5741: goto loc_5741;
        case 0x575a: goto loc_575a;
        case 0x577b: goto loc_577b;
        case 0x57e9: goto loc_57e9;
        case 0x57eb: goto loc_57eb;
        case 0x57ed: goto loc_57ed;
        default: break;
    }

loc_5672:
    /* RET NZ */
    /* 30:5672 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5673;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5673:
    /* RET NZ */
    /* 30:5673 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5674;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5674:
    /* LDH ($FF00+$e0),A */
    /* 30:5674 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 30:5676 */     gb_push16(ctx, 0x5677);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5677:
    /* RST $38 */
    /* 30:5677 */     gb_push16(ctx, 0x5678);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5678:
    /* RST $38 */
    /* 30:5678 */     gb_push16(ctx, 0x5679);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5679:
    /* RST $38 */
    /* 30:5679 */     gb_push16(ctx, 0x567a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_567a:
    /* RST $38 */
    /* 30:567a */     gb_push16(ctx, 0x567b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_567b:
    /* RST $38 */
    /* 30:567b */     gb_push16(ctx, 0x567c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_567c:
    /* ADD A,$c6 */
    /* 30:567c */     gb_add8(ctx, 0xc6);
    /* NOP */
    /* 30:567e */     /* NOP */
    /* NOP */
    /* 30:567f */     /* NOP */
    /* RET NZ */
    /* 30:5680 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5681;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5681:
    /* RET NZ */
    /* 30:5681 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5682;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5682:
    /* LD H,B */
    /* 30:5682 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 30:5683 */     ctx->h = ctx->b;
    /* JR NC,48 */
    /* 30:5684 */     if (!ctx->f_c) {
        ctx->pc = 0x56b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5686;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5686:
    /* JR 24 */
    /* 30:5686 */     gb_tick(ctx, 12);
    ctx->pc = 0x56a0; return;
loc_56a0:
    /* ADD A,B */
    /* 30:56a0 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:56a1 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 30:56a2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56a3:
    /* RET NZ */
    /* 30:56a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56a4:
    /* LD B,B */
    /* 30:56a4 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 30:56a5 */     ctx->b = ctx->b;
    /* LD H,B */
    /* 30:56a6 */     ctx->h = ctx->b;
    /* LD H,B */
    /* 30:56a7 */     ctx->h = ctx->b;
    /* JR NZ,32 */
    /* 30:56a8 */     if (!ctx->f_z) {
        ctx->pc = 0x56ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56aa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_56aa:
    /* JR NC,48 */
    /* 30:56aa */     if (!ctx->f_c) {
        ctx->pc = 0x56dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x56ac;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56ac:
    /* STOP */
    /* 30:56ac */     gb_stop(ctx);
    /* JR 24 */
    /* 30:56ae */     gb_tick(ctx, 12);
    ctx->pc = 0x56c8; return;
loc_56b6:
    /* INC B */
    /* 30:56b6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 30:56b7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:56b8 */     /* NOP */
    /* NOP */
    /* 30:56b9 */     /* NOP */
    /* NOP */
    /* 30:56ba */     /* NOP */
    /* NOP */
    /* 30:56bb */     /* NOP */
    /* NOP */
    /* 30:56bc */     /* NOP */
    /* NOP */
    /* 30:56bd */     /* NOP */
    /* NOP */
    /* 30:56be */     /* NOP */
    /* NOP */
    /* 30:56bf */     /* NOP */
    /* NOP */
    /* 30:56c0 */     /* NOP */
    ctx->pc = 0x56c1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_56c1:
    /* LD BC,$0100 */
    /* 30:56c1 */     ctx->bc = 0x0100;
    /* NOP */
    /* 30:56c4 */     /* NOP */
    /* INC BC */
    /* 30:56c5 */     ctx->bc++;
    /* NOP */
    /* 30:56c6 */     /* NOP */
    /* LD C,$00 */
    /* 30:56c7 */     ctx->c = 0x00;
    /* JR 0 */
    /* 30:56c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x56cb; return;
loc_56c8:
    /* NOP */
    /* 30:56c8 */     /* NOP */
    /* JR 0 */
    /* 30:56c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x56cb; return;
loc_56ca:
    /* NOP */
    /* 30:56ca */     /* NOP */
    ctx->pc = 0x56cb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_56cb:
    /* JR 0 */
    /* 30:56cb */     gb_tick(ctx, 12);
    ctx->pc = 0x56cd; return;
loc_56cd:
    /* INC E */
    /* 30:56cd */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:56ce */     /* NOP */
    /* LD C,$00 */
    /* 30:56cf */     ctx->c = 0x00;
    /* INC BC */
    /* 30:56d1 */     ctx->bc++;
    /* NOP */
    /* 30:56d2 */     /* NOP */
    /* LD BC,$0100 */
    /* 30:56d3 */     ctx->bc = 0x0100;
    /* NOP */
    /* 30:56d6 */     /* NOP */
    /* RLCA */
    /* 30:56d7 */     gb_rlca(ctx);
    /* NOP */
    /* 30:56d8 */     /* NOP */
    /* LD E,$00 */
    /* 30:56d9 */     ctx->e = 0x00;
    /* LD A,H */
    /* 30:56db */     ctx->a = ctx->h;
    ctx->pc = 0x56dc;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_56dc:
    /* NOP */
    /* 30:56dc */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:56dd */     gb_write8(ctx, 0xff00, ctx->a);
    /* RET NZ */
    /* 30:56df */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x56e0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_56e0:
    /* NOP */
    /* 30:56e0 */     /* NOP */
    /* LD BC,$0300 */
    /* 30:56e1 */     ctx->bc = 0x0300;
    /* NOP */
    /* 30:56e4 */     /* NOP */
    /* LD E,$00 */
    /* 30:56e5 */     ctx->e = 0x00;
    /* JR C,0 */
    /* 30:56e7 */     if (ctx->f_c) {
        ctx->pc = 0x56e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_56e9:
    /* JR NC,0 */
    /* 30:56e9 */     if (!ctx->f_c) {
        ctx->pc = 0x56eb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x56eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56eb:
    /* LD H,B */
    /* 30:56eb */     ctx->h = ctx->b;
    /* NOP */
    /* 30:56ec */     /* NOP */
    /* LD H,B */
    /* 30:56ed */     ctx->h = ctx->b;
    /* NOP */
    /* 30:56ee */     /* NOP */
    /* LD H,B */
    /* 30:56ef */     ctx->h = ctx->b;
    /* NOP */
    /* 30:56f0 */     /* NOP */
    /* LD (HL),B */
    /* 30:56f1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 30:56f2 */     /* NOP */
    /* INC E */
    /* 30:56f3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:56f4 */     /* NOP */
    /* LD B,$00 */
    /* 30:56f5 */     ctx->b = 0x00;
    /* LD B,$00 */
    /* 30:56f7 */     ctx->b = 0x00;
    /* LD (BC),A */
    /* 30:56f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:56fa */     /* NOP */
    /* LD (BC),A */
    /* 30:56fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:56fc */     /* NOP */
    /* LD (BC),A */
    /* 30:56fd */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 30:56fe */     ctx->bc = 0x0001;
    /* NOP */
    /* 30:5701 */     /* NOP */
    /* NOP */
    /* 30:5702 */     /* NOP */
    /* NOP */
    /* 30:5703 */     /* NOP */
    /* NOP */
    /* 30:5704 */     /* NOP */
    /* NOP */
    /* 30:5705 */     /* NOP */
    /* NOP */
    /* 30:5706 */     /* NOP */
    /* NOP */
    /* 30:5707 */     /* NOP */
    /* NOP */
    /* 30:5708 */     /* NOP */
    /* NOP */
    /* 30:5709 */     /* NOP */
    /* NOP */
    /* 30:570a */     /* NOP */
    /* NOP */
    /* 30:570b */     /* NOP */
    /* NOP */
    /* 30:570c */     /* NOP */
    /* NOP */
    /* 30:570d */     /* NOP */
    /* NOP */
    /* 30:570e */     /* NOP */
    /* NOP */
    /* 30:570f */     /* NOP */
    /* NOP */
    /* 30:5710 */     /* NOP */
    /* RLCA */
    /* 30:5711 */     gb_rlca(ctx);
    /* NOP */
    /* 30:5712 */     /* NOP */
    /* LD E,$00 */
    /* 30:5713 */     ctx->e = 0x00;
    /* JR C,0 */
    /* 30:5715 */     if (ctx->f_c) {
        ctx->pc = 0x5717;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5717;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5717:
    /* JR NC,0 */
    /* 30:5717 */     if (!ctx->f_c) {
        ctx->pc = 0x5719;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5719;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5719:
    /* JR NZ,0 */
    /* 30:5719 */     if (!ctx->f_z) {
        ctx->pc = 0x571b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x571b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_571b:
    /* LD H,B */
    /* 30:571b */     ctx->h = ctx->b;
    /* NOP */
    /* 30:571c */     /* NOP */
    /* LD B,B */
    /* 30:571d */     ctx->b = ctx->b;
    /* NOP */
    /* 30:571e */     /* NOP */
    /* RET NZ */
    /* 30:571f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5720;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5720:
    /* JR NZ,56 */
    /* 30:5720 */     if (!ctx->f_z) {
        ctx->pc = 0x575a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5722;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5722:
    /* LD B,B */
    /* 30:5722 */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 30:5723 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 30:5724 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$80),A */
    /* 30:5725 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LDH ($FF00+$10),A */
    /* 30:5727 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LD (HL),B */
    /* 30:5729 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 30:572a */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 30:572b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC B */
    /* 30:572c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC A */
    /* 30:572d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* STOP */
    /* 30:572e */     gb_stop(ctx);
    /* LD ($040e),SP */
    /* 30:5730 */     gb_write16(ctx, 0x040e, ctx->sp);
    /* RLCA */
    /* 30:5733 */     gb_rlca(ctx);
    /* INC B */
    /* 30:5734 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 30:5735 */     gb_rlca(ctx);
    /* INC B */
    /* 30:5736 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RLCA */
    /* 30:5737 */     gb_rlca(ctx);
    /* STOP */
    /* 30:5738 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 30:573a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:573a */     ctx->hl++;
    /* LD A,$00 */
    /* 30:573b */     ctx->a = 0x00;
    /* JR C,0 */
    /* 30:573d */     if (ctx->f_c) {
        ctx->pc = 0x573f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x573f;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_573f:
    /* JR C,0 */
    /* 30:573f */     if (ctx->f_c) {
        ctx->pc = 0x5741;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5741;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5741:
    /* NOP */
    /* 30:5741 */     /* NOP */
    /* NOP */
    /* 30:5742 */     /* NOP */
    /* NOP */
    /* 30:5743 */     /* NOP */
    /* NOP */
    /* 30:5744 */     /* NOP */
    /* NOP */
    /* 30:5745 */     /* NOP */
    /* NOP */
    /* 30:5746 */     /* NOP */
    /* NOP */
    /* 30:5747 */     /* NOP */
    /* NOP */
    /* 30:5748 */     /* NOP */
    /* NOP */
    /* 30:5749 */     /* NOP */
    /* NOP */
    /* 30:574a */     /* NOP */
    /* NOP */
    /* 30:574b */     /* NOP */
    /* NOP */
    /* 30:574c */     /* NOP */
    /* NOP */
    /* 30:574d */     /* NOP */
    /* NOP */
    /* 30:574e */     /* NOP */
    /* NOP */
    /* 30:574f */     /* NOP */
    /* NOP */
    /* 30:5750 */     /* NOP */
    /* NOP */
    /* 30:5751 */     /* NOP */
    /* NOP */
    /* 30:5752 */     /* NOP */
    /* NOP */
    /* 30:5753 */     /* NOP */
    /* NOP */
    /* 30:5754 */     /* NOP */
    /* NOP */
    /* 30:5755 */     /* NOP */
    /* NOP */
    /* 30:5756 */     /* NOP */
    /* NOP */
    /* 30:5757 */     /* NOP */
    /* ADD A,B */
    /* 30:5758 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:5759 */     /* NOP */
    ctx->pc = 0x575a;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_575a:
    /* LD H,C */
    /* 30:575a */     ctx->h = ctx->c;
    /* NOP */
    /* 30:575b */     /* NOP */
    /* CCF */
    /* 30:575c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:575d */     /* NOP */
    /* RRCA */
    /* 30:575e */     gb_rrca(ctx);
    /* NOP */
    /* 30:575f */     /* NOP */
    /* NOP */
    /* 30:5760 */     /* NOP */
    /* NOP */
    /* 30:5761 */     /* NOP */
    /* NOP */
    /* 30:5762 */     /* NOP */
    /* NOP */
    /* 30:5763 */     /* NOP */
    /* NOP */
    /* 30:5764 */     /* NOP */
    /* NOP */
    /* 30:5765 */     /* NOP */
    /* NOP */
    /* 30:5766 */     /* NOP */
    /* NOP */
    /* 30:5767 */     /* NOP */
    /* NOP */
    /* 30:5768 */     /* NOP */
    /* NOP */
    /* 30:5769 */     /* NOP */
    /* NOP */
    /* 30:576a */     /* NOP */
    /* NOP */
    /* 30:576b */     /* NOP */
    /* NOP */
    /* 30:576c */     /* NOP */
    /* NOP */
    /* 30:576d */     /* NOP */
    /* NOP */
    /* 30:576e */     /* NOP */
    /* NOP */
    /* 30:576f */     /* NOP */
    /* NOP */
    /* 30:5770 */     /* NOP */
    /* NOP */
    /* 30:5771 */     /* NOP */
    /* NOP */
    /* 30:5772 */     /* NOP */
    /* NOP */
    /* 30:5773 */     /* NOP */
    /* NOP */
    /* 30:5774 */     /* NOP */
    /* NOP */
    /* 30:5775 */     /* NOP */
    /* NOP */
    /* 30:5776 */     /* NOP */
    /* NOP */
    /* 30:5777 */     /* NOP */
    /* POP HL */
    /* 30:5778 */     ctx->hl = gb_pop16(ctx);
    /* NOP */
    /* 30:5779 */     /* NOP */
    /* RST $38 */
    /* 30:577a */     gb_push16(ctx, 0x577b);
    ctx->pc = 0x38;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_577b:
    /* NOP */
    /* 30:577b */     /* NOP */
    /* ADC A,$00 */
    /* 30:577c */     gb_adc8(ctx, 0x00);
    /* ADD A,B */
    /* 30:577e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:577f */     /* NOP */
    /* NOP */
    /* 30:5780 */     /* NOP */
    /* NOP */
    /* 30:5781 */     /* NOP */
    /* NOP */
    /* 30:5782 */     /* NOP */
    /* NOP */
    /* 30:5783 */     /* NOP */
    /* NOP */
    /* 30:5784 */     /* NOP */
    /* NOP */
    /* 30:5785 */     /* NOP */
    /* NOP */
    /* 30:5786 */     /* NOP */
    /* NOP */
    /* 30:5787 */     /* NOP */
    /* NOP */
    /* 30:5788 */     /* NOP */
    /* NOP */
    /* 30:5789 */     /* NOP */
    /* NOP */
    /* 30:578a */     /* NOP */
    /* NOP */
    /* 30:578b */     /* NOP */
    /* LD BC,$0300 */
    /* 30:578c */     ctx->bc = 0x0300;
    /* LD BC,$0103 */
    /* 30:578f */     ctx->bc = 0x0103;
    /* LD BC,$0000 */
    /* 30:5792 */     ctx->bc = 0x0000;
    /* NOP */
    /* 30:5795 */     /* NOP */
    /* NOP */
    /* 30:5796 */     /* NOP */
    /* NOP */
    /* 30:5797 */     /* NOP */
    /* NOP */
    /* 30:5798 */     /* NOP */
    /* NOP */
    /* 30:5799 */     /* NOP */
    /* NOP */
    /* 30:579a */     /* NOP */
    /* NOP */
    /* 30:579b */     /* NOP */
    /* NOP */
    /* 30:579c */     /* NOP */
    /* NOP */
    /* 30:579d */     /* NOP */
    /* NOP */
    /* 30:579e */     /* NOP */
    /* NOP */
    /* 30:579f */     /* NOP */
    /* NOP */
    /* 30:57a0 */     /* NOP */
    /* NOP */
    /* 30:57a1 */     /* NOP */
    /* NOP */
    /* 30:57a2 */     /* NOP */
    /* NOP */
    /* 30:57a3 */     /* NOP */
    /* NOP */
    /* 30:57a4 */     /* NOP */
    /* NOP */
    /* 30:57a5 */     /* NOP */
    /* NOP */
    /* 30:57a6 */     /* NOP */
    /* NOP */
    /* 30:57a7 */     /* NOP */
    /* INC C */
    /* 30:57a8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 30:57a9 */     /* NOP */
    /* LD C,$04 */
    /* 30:57aa */     ctx->c = 0x04;
    /* RLCA */
    /* 30:57ac */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 30:57ad */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 30:57ae */     ctx->bc++;
    /* LD BC,$0103 */
    /* 30:57af */     ctx->bc = 0x0103;
    /* RLCA */
    /* 30:57b2 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 30:57b3 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,$04 */
    /* 30:57b4 */     ctx->c = 0x04;
    /* INC C */
    /* 30:57b6 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 30:57b7 */     /* NOP */
    /* NOP */
    /* 30:57b8 */     /* NOP */
    /* NOP */
    /* 30:57b9 */     /* NOP */
    /* NOP */
    /* 30:57ba */     /* NOP */
    /* NOP */
    /* 30:57bb */     /* NOP */
    /* NOP */
    /* 30:57bc */     /* NOP */
    /* NOP */
    /* 30:57bd */     /* NOP */
    /* NOP */
    /* 30:57be */     /* NOP */
    /* NOP */
    /* 30:57bf */     /* NOP */
    /* NOP */
    /* 30:57c0 */     /* NOP */
    /* NOP */
    /* 30:57c1 */     /* NOP */
    /* NOP */
    /* 30:57c2 */     /* NOP */
    /* NOP */
    /* 30:57c3 */     /* NOP */
    /* NOP */
    /* 30:57c4 */     /* NOP */
    /* NOP */
    /* 30:57c5 */     /* NOP */
    /* NOP */
    /* 30:57c6 */     /* NOP */
    /* NOP */
    /* 30:57c7 */     /* NOP */
    /* LD BC,$0100 */
    /* 30:57c8 */     ctx->bc = 0x0100;
    /* NOP */
    /* 30:57cb */     /* NOP */
    /* LD BC,$0f00 */
    /* 30:57cc */     ctx->bc = 0x0f00;
    /* LD BC,$0f1f */
    /* 30:57cf */     ctx->bc = 0x0f1f;
    /* RRCA */
    /* 30:57d2 */     gb_rrca(ctx);
    /* LD BC,$0001 */
    /* 30:57d3 */     ctx->bc = 0x0001;
    /* LD BC,$0100 */
    /* 30:57d6 */     ctx->bc = 0x0100;
    /* NOP */
    /* 30:57d9 */     /* NOP */
    /* NOP */
    /* 30:57da */     /* NOP */
    /* NOP */
    /* 30:57db */     /* NOP */
    /* NOP */
    /* 30:57dc */     /* NOP */
    /* NOP */
    /* 30:57dd */     /* NOP */
    /* NOP */
    /* 30:57de */     /* NOP */
    /* NOP */
    /* 30:57df */     /* NOP */
    /* NOP */
    /* 30:57e0 */     /* NOP */
    /* NOP */
    /* 30:57e1 */     /* NOP */
    /* NOP */
    /* 30:57e2 */     /* NOP */
    /* NOP */
    /* 30:57e3 */     /* NOP */
    /* NOP */
    /* 30:57e4 */     /* NOP */
    /* NOP */
    /* 30:57e5 */     /* NOP */
    /* ADD A,B */
    /* 30:57e6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:57e7 */     /* NOP */
    /* RET NZ */
    /* 30:57e8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57e9;
    gb_tick(ctx, 456);
    if (ctx->stopped) return;
loc_57e9:
    /* ADD A,B */
    /* 30:57e9 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 30:57ea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57eb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57eb:
    /* ADD A,B */
    /* 30:57eb */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 30:57ec */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x57ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_57ed:
    /* ADD A,B */
    /* 30:57ed */     gb_add8(ctx, ctx->b);
    /* LD HL,SP+-64 */
    /* 30:57ee */     gb_ld_hl_sp_n(ctx, -64);
    ctx->pc = 0x57f0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x57f0 in bank 48 */
    return;
}

/* Function at 30:5896 */
void func_30_5896(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c0: goto loc_43c0;
        case 0x5896: goto loc_5896;
        default: break;
    }

loc_43c0:
    /* LDH A,($FF00+$ff) */
    /* 30:43c0 */     ctx->a = gb_read8(ctx, 0xffff);
    /* JP $9fe0 */
    /* 30:43c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x9fe0; return;
loc_5896:
    /* ADD A,H */
    /* 30:5896 */     gb_add8(ctx, ctx->h);
    /* LD A,H */
    /* 30:5897 */     ctx->a = ctx->h;
    /* ADD A,(HL) */
    /* 30:5898 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 30:5899 */     ctx->a = ctx->h;
    /* ADD A,(HL) */
    /* 30:589a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 30:589b */     ctx->a = ctx->h;
    /* ADD A,(HL) */
    /* 30:589c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,H */
    /* 30:589d */     ctx->a = ctx->h;
    /* ADD A,D */
    /* 30:589e */     gb_add8(ctx, ctx->d);
    /* LD A,(HL) */
    /* 30:589f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $43c0 */
    /* 30:58a0 */     gb_tick(ctx, 16);
    ctx->pc = 0x43c0; return;
}

/* Function at 30:58c6 */
void func_30_58c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c6: goto loc_58c6;
        case 0x58c8: goto loc_58c8;
        case 0x58ca: goto loc_58ca;
        case 0x58cc: goto loc_58cc;
        case 0x58d0: goto loc_58d0;
        case 0x58d1: goto loc_58d1;
        case 0x58d2: goto loc_58d2;
        case 0x58d4: goto loc_58d4;
        default: break;
    }

loc_58c6:
    /* JR C,8 */
    /* 30:58c6 */     if (ctx->f_c) {
        ctx->pc = 0x58d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58c8:
    /* JR C,8 */
    /* 30:58c8 */     if (ctx->f_c) {
        ctx->pc = 0x58d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ca:
    /* JR NC,8 */
    /* 30:58ca */     if (!ctx->f_c) {
        ctx->pc = 0x58d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58cc:
    /* ADD HL,DE */
    /* 30:58cc */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 30:58cd */     /* NOP */
    /* INC DE */
    /* 30:58ce */     ctx->de++;
    /* NOP */
    /* 30:58cf */     /* NOP */
    ctx->pc = 0x58d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58d0:
    /* RST $18 */
    /* 30:58d0 */     gb_push16(ctx, 0x58d1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d1:
    /* ADD A,E */
    /* 30:58d1 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x58d2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58d2:
    /* LD A,E */
    /* 30:58d2 */     ctx->a = ctx->e;
    /* LD B,A */
    /* 30:58d3 */     ctx->b = ctx->a;
    ctx->pc = 0x58d4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58d4:
    /* LD (HL),L */
    /* 30:58d4 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CPL */
    /* 30:58d5 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD E,L */
    /* 30:58d6 */     ctx->e = ctx->l;
    /* CCF */
    /* 30:58d7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD SP,HL */
    /* 30:58d8 */     ctx->sp = ctx->hl;
    /* RRA */
    /* 30:58d9 */     gb_rra(ctx);
    /* RETI */
    /* 30:58da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x58db in bank 48 */
    return;
}

/* Function at 30:58ea */
void func_30_58ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58ea: goto loc_58ea;
        default: break;
    }

loc_58ea:
    /* OR B */
    /* 30:58ea */     gb_or8(ctx, ctx->b);
    /* LDH A,($FF00+$60) */
    /* 30:58eb */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH ($FF00+$e3),A */
    /* 30:58ed */     gb_write8(ctx, 0xffe3, ctx->a);
    /* JP $27db */
    /* 30:58ef */     gb_tick(ctx, 16);
    ctx->pc = 0x27db; return;
}

/* Function at 30:5915 */
void func_30_5915(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x590e: goto loc_590e;
        case 0x5910: goto loc_5910;
        case 0x5915: goto loc_5915;
        case 0x591b: goto loc_591b;
        case 0x5922: goto loc_5922;
        case 0x592b: goto loc_592b;
        case 0x592d: goto loc_592d;
        case 0x592f: goto loc_592f;
        case 0x5931: goto loc_5931;
        case 0x59aa: goto loc_59aa;
        default: break;
    }

loc_590e:
    /* NOP */
    /* 30:590e */     /* NOP */
    /* RST $38 */
    /* 30:590f */     gb_push16(ctx, 0x5910);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5910:
    /* LD D,(HL) */
    /* 30:5910 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR C */
    /* 30:5911 */     gb_xor8(ctx, ctx->c);
    /* XOR L */
    /* 30:5912 */     gb_xor8(ctx, ctx->l);
    /* LD D,E */
    /* 30:5913 */     ctx->d = ctx->e;
    ctx->pc = 0x5914;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5914 in bank 48 */
    return;
loc_5915:
    /* LD H,$76 */
    /* 30:5915 */     ctx->h = 0x76;
    /* ADC A,H */
    /* 30:5917 */     gb_adc8(ctx, ctx->h);
    /* CALL Z,$0d38 */
    /* 30:5918 */     if (ctx->f_z) {
        gb_push16(ctx, 0x591b);
        ctx->pc = 0xd38;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x591b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_591b:
    /* LD HL,SP+27 */
    /* 30:591b */     gb_ld_hl_sp_n(ctx, 27);
    /* LDH A,($FF00+$1b) */
    /* 30:591d */     ctx->a = gb_read8(ctx, 0xff1b);
    /* LDH A,($FF00+$c3) */
    /* 30:591f */     ctx->a = gb_read8(ctx, 0xffc3);
    /* RST $38 */
    /* 30:5921 */     gb_push16(ctx, 0x5922);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5922:
    /* LD A,H */
    /* 30:5922 */     ctx->a = ctx->h;
    /* ADD A,E */
    /* 30:5923 */     gb_add8(ctx, ctx->e);
    /* ADD A,(HL) */
    /* 30:5924 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD BC,$071b */
    /* 30:5925 */     ctx->bc = 0x071b;
    /* LD A,H */
    /* 30:5928 */     ctx->a = ctx->h;
    /* INC BC */
    /* 30:5929 */     ctx->bc++;
    /* RST $38 */
    /* 30:592a */     gb_push16(ctx, 0x592b);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_592b:
    /* NOP */
    /* 30:592b */     /* NOP */
    /* RST $18 */
    /* 30:592c */     gb_push16(ctx, 0x592d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_592d:
    /* JR NZ,-33 */
    /* 30:592d */     if (!ctx->f_z) {
        ctx->pc = 0x590e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x592f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_592f:
    /* JR NZ,121 */
    /* 30:592f */     if (!ctx->f_z) {
        ctx->pc = 0x59aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5931;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5931:
    /* EI */
    /* 30:5931 */     ctx->ime_pending = 1;
    /* JP HL */
    /* 30:5932 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
loc_59aa:
    /* warning: fallthrough to unanalyzed code at 0x597f in bank 48 */
    return;
}

/* Function at 30:593c */
void func_30_593c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c8: goto loc_58c8;
        case 0x58ca: goto loc_58ca;
        case 0x58cc: goto loc_58cc;
        case 0x58d0: goto loc_58d0;
        case 0x58d1: goto loc_58d1;
        case 0x58d2: goto loc_58d2;
        case 0x58d4: goto loc_58d4;
        case 0x593c: goto loc_593c;
        case 0x593f: goto loc_593f;
        case 0x5941: goto loc_5941;
        default: break;
    }

loc_58c8:
    /* JR C,8 */
    /* 30:58c8 */     if (ctx->f_c) {
        ctx->pc = 0x58d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x58ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58ca:
    /* JR NC,8 */
    /* 30:58ca */     if (!ctx->f_c) {
        ctx->pc = 0x58d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58cc:
    /* ADD HL,DE */
    /* 30:58cc */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 30:58cd */     /* NOP */
    /* INC DE */
    /* 30:58ce */     ctx->de++;
    /* NOP */
    /* 30:58cf */     /* NOP */
    ctx->pc = 0x58d0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58d0:
    /* RST $18 */
    /* 30:58d0 */     gb_push16(ctx, 0x58d1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d1:
    /* ADD A,E */
    /* 30:58d1 */     gb_add8(ctx, ctx->e);
    ctx->pc = 0x58d2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58d2:
    /* LD A,E */
    /* 30:58d2 */     ctx->a = ctx->e;
    /* LD B,A */
    /* 30:58d3 */     ctx->b = ctx->a;
    ctx->pc = 0x58d4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58d4:
    /* LD (HL),L */
    /* 30:58d4 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CPL */
    /* 30:58d5 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD E,L */
    /* 30:58d6 */     ctx->e = ctx->l;
    /* CCF */
    /* 30:58d7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD SP,HL */
    /* 30:58d8 */     ctx->sp = ctx->hl;
    /* RRA */
    /* 30:58d9 */     gb_rra(ctx);
    /* RETI */
    /* 30:58da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
    /* warning: fallthrough to unanalyzed code at 0x58db in bank 48 */
    return;
loc_593c:
    /* SBC A,A */
    /* 30:593c */     gb_sbc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 30:593d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $18 */
    /* 30:593e */     gb_push16(ctx, 0x593f);
    ctx->pc = 0x18;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_593f:
    /* JR NZ,-121 */
    /* 30:593f */     if (!ctx->f_z) {
        ctx->pc = 0x58c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5941;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5941:
    /* LD B,A */
    /* 30:5941 */     ctx->b = ctx->a;
    /* JP HL */
    /* 30:5942 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 30:5944 */
void func_30_5944(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x592e: goto loc_592e;
        case 0x592f: goto loc_592f;
        case 0x5931: goto loc_5931;
        case 0x5944: goto loc_5944;
        case 0x5946: goto loc_5946;
        case 0x5948: goto loc_5948;
        case 0x5949: goto loc_5949;
        case 0x594b: goto loc_594b;
        case 0x594d: goto loc_594d;
        case 0x594f: goto loc_594f;
        case 0x5951: goto loc_5951;
        case 0x5952: goto loc_5952;
        case 0x5953: goto loc_5953;
        case 0x5954: goto loc_5954;
        case 0x5967: goto loc_5967;
        case 0x596b: goto loc_596b;
        case 0x596f: goto loc_596f;
        case 0x5979: goto loc_5979;
        case 0x59aa: goto loc_59aa;
        default: break;
    }

loc_592e:
    /* RST $18 */
    /* 30:592e */     gb_push16(ctx, 0x592f);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_592f:
    /* JR NZ,121 */
    /* 30:592f */     if (!ctx->f_z) {
        ctx->pc = 0x59aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5931;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5931:
    /* EI */
    /* 30:5931 */     ctx->ime_pending = 1;
    /* JP HL */
    /* 30:5932 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
loc_5944:
    /* ADD HL,DE */
    /* 30:5944 */     gb_add16(ctx, ctx->de);
    /* RST $18 */
    /* 30:5945 */     gb_push16(ctx, 0x5946);
    ctx->pc = 0x18;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5946:
    /* LD A,A */
    /* 30:5946 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:5947 */     gb_push16(ctx, 0x5948);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5948:
    /* RST $38 */
    /* 30:5948 */     gb_push16(ctx, 0x5949);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5949:
    /* ADD A,B */
    /* 30:5949 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:594a */     gb_push16(ctx, 0x594b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_594b:
    /* NOP */
    /* 30:594b */     /* NOP */
    /* RST $18 */
    /* 30:594c */     gb_push16(ctx, 0x594d);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_594d:
    /* JR NZ,-33 */
    /* 30:594d */     if (!ctx->f_z) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x594f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_594f:
    /* JR NZ,0 */
    /* 30:594f */     if (!ctx->f_z) {
        ctx->pc = 0x5951;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5951;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5951:
    /* RST $38 */
    /* 30:5951 */     gb_push16(ctx, 0x5952);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5952:
    /* RET NZ */
    /* 30:5952 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5953;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5953:
    /* RST $38 */
    /* 30:5953 */     gb_push16(ctx, 0x5954);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5954:
    /* LDH A,($FF00+$3f) */
    /* 30:5954 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* LD SP,HL */
    /* 30:5956 */     ctx->sp = ctx->hl;
    /* ADC A,(HL) */
    /* 30:5957 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC E */
    /* 30:5958 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD B,$c7 */
    /* 30:5959 */     ctx->b = 0xc7;
    /* LD (BC),A */
    /* 30:595b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DI */
    /* 30:595c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD BC,$01fb */
    /* 30:595d */     ctx->bc = 0x01fb;
    /* LD A,B */
    /* 30:5960 */     ctx->a = ctx->b;
    /* ADD A,H */
    /* 30:5961 */     gb_add8(ctx, ctx->h);
    /* PUSH DE */
    /* 30:5962 */     gb_push16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 30:5963 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:5963 */     ctx->hl++;
    /* LDH ($FF00+$1f),A */
    /* 30:5964 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* RET Z */
    /* 30:5966 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5967;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_5967:
    /* SCF */
    /* 30:5967 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* AND B */
    /* 30:5968 */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 30:5969 */     ctx->e = ctx->a;
    /* RET NC */
    /* 30:596a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x596b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_596b:
    /* CPL */
    /* 30:596b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* AND B */
    /* 30:596c */     gb_and8(ctx, ctx->b);
    /* LD E,A */
    /* 30:596d */     ctx->e = ctx->a;
    /* RET Z */
    /* 30:596e */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x596f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_596f:
    /* SCF */
    /* 30:596f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* JR 7 */
    /* 30:5970 */     gb_tick(ctx, 12);
    ctx->pc = 0x5979; return;
loc_5979:
    /* POP HL */
    /* 30:5979 */     ctx->hl = gb_pop16(ctx);
    /* LD C,D */
    /* 30:597a */     ctx->c = ctx->d;
    /* OR L */
    /* 30:597b */     gb_or8(ctx, ctx->l);
    /* SBC A,(HL) */
    /* 30:597c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 30:597d */     ctx->h = ctx->c;
    /* INC L */
    /* 30:597e */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x597f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x597f in bank 48 */
    return;
loc_59aa:
    /* warning: fallthrough to unanalyzed code at 0x597f in bank 48 */
    return;
}

/* Function at 30:5af8 */
void func_30_5af8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x413e: goto loc_413e;
        case 0x5af8: goto loc_5af8;
        case 0x5b01: goto loc_5b01;
        default: break;
    }

loc_413e:
    /* LD HL,SP+6 */
    /* 30:413e */     gb_ld_hl_sp_n(ctx, 6);
    /* NOP */
    /* 30:4140 */     /* NOP */
    ctx->pc = 0x4141;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4141 in bank 48 */
    return;
loc_5af8:
    /* LD B,B */
    /* 30:5af8 */     ctx->b = ctx->b;
    /* LD A,A */
    /* 30:5af9 */     ctx->a = ctx->a;
    /* LD B,B */
    /* 30:5afa */     ctx->b = ctx->b;
    /* LD A,A */
    /* 30:5afb */     ctx->a = ctx->a;
    /* LD B,B */
    /* 30:5afc */     ctx->b = ctx->b;
    /* LD A,A */
    /* 30:5afd */     ctx->a = ctx->a;
    /* LD B,B */
    /* 30:5afe */     ctx->b = ctx->b;
    /* LD A,A */
    /* 30:5aff */     ctx->a = ctx->a;
    /* RET Z */
    /* 30:5b00 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5b01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5b01:
    /* CCF */
    /* 30:5b01 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADC A,$3f */
    /* 30:5b02 */     gb_adc8(ctx, 0x3f);
    /* LD L,E */
    /* 30:5b04 */     ctx->l = ctx->e;
    /* SBC A,C */
    /* 30:5b05 */     gb_sbc8(ctx, ctx->c);
    /* XOR H */
    /* 30:5b06 */     gb_xor8(ctx, ctx->h);
    /* LD E,B */
    /* 30:5b07 */     ctx->e = ctx->b;
    /* LD H,(HL) */
    /* 30:5b08 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* SBC A,H */
    /* 30:5b09 */     gb_sbc8(ctx, ctx->h);
    /* AND A */
    /* 30:5b0a */     gb_and8(ctx, ctx->a);
    /* LD E,H */
    /* 30:5b0b */     ctx->e = ctx->h;
    /* JP $413e */
    /* 30:5b0c */     gb_tick(ctx, 16);
    ctx->pc = 0x413e; return;
}

/* Function at 30:5b22 */
void func_30_5b22(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b22: goto loc_5b22;
        case 0x5b2b: goto loc_5b2b;
        case 0x5b2c: goto loc_5b2c;
        default: break;
    }

loc_5b22:
    /* ADD A,B */
    /* 30:5b22 */     gb_add8(ctx, ctx->b);
    /* AND H */
    /* 30:5b23 */     gb_and8(ctx, ctx->h);
    /* NOP */
    /* 30:5b24 */     /* NOP */
    /* NOP */
    /* 30:5b25 */     /* NOP */
    /* ADD A,B */
    /* 30:5b26 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5b27 */     gb_add8(ctx, ctx->b);
    /* LDH A,($FF00+$70) */
    /* 30:5b28 */     ctx->a = gb_read8(ctx, 0xff70);
    /* RET Z */
    /* 30:5b2a */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5b2b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b2b:
    /* RET Z */
    /* 30:5b2b */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5b2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b2c:
    /* ADD A,H */
    /* 30:5b2c */     gb_add8(ctx, ctx->h);
    /* ADD A,H */
    /* 30:5b2d */     gb_add8(ctx, ctx->h);
    /* ADC A,H */
    /* 30:5b2e */     gb_adc8(ctx, ctx->h);
    /* ADC A,H */
    /* 30:5b2f */     gb_adc8(ctx, ctx->h);
    /* JP $00c3 */
    /* 30:5b30 */     gb_tick(ctx, 16);
    ctx->pc = 0x00c3; return;
}

/* Function at 30:5d0f */
void func_30_5d0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd3: goto loc_5cd3;
        case 0x5cda: goto loc_5cda;
        case 0x5cdf: goto loc_5cdf;
        case 0x5ce0: goto loc_5ce0;
        case 0x5ce1: goto loc_5ce1;
        case 0x5ce2: goto loc_5ce2;
        case 0x5cef: goto loc_5cef;
        case 0x5cf0: goto loc_5cf0;
        case 0x5cf2: goto loc_5cf2;
        case 0x5cf4: goto loc_5cf4;
        case 0x5cf6: goto loc_5cf6;
        case 0x5cf8: goto loc_5cf8;
        case 0x5cfa: goto loc_5cfa;
        case 0x5cfc: goto loc_5cfc;
        case 0x5cfe: goto loc_5cfe;
        case 0x5d00: goto loc_5d00;
        case 0x5d01: goto loc_5d01;
        case 0x5d02: goto loc_5d02;
        case 0x5d04: goto loc_5d04;
        case 0x5d06: goto loc_5d06;
        case 0x5d08: goto loc_5d08;
        case 0x5d0a: goto loc_5d0a;
        case 0x5d0c: goto loc_5d0c;
        case 0x5d0f: goto loc_5d0f;
        case 0x5d11: goto loc_5d11;
        case 0x5d13: goto loc_5d13;
        case 0x5d14: goto loc_5d14;
        case 0x5d17: goto loc_5d17;
        case 0x5d1b: goto loc_5d1b;
        case 0x5d1e: goto loc_5d1e;
        case 0x5d22: goto loc_5d22;
        case 0x5d31: goto loc_5d31;
        case 0x5d33: goto loc_5d33;
        case 0x5d34: goto loc_5d34;
        case 0x5d35: goto loc_5d35;
        case 0x5d37: goto loc_5d37;
        case 0x5d39: goto loc_5d39;
        case 0x5d3b: goto loc_5d3b;
        case 0x5d3c: goto loc_5d3c;
        case 0x5d3d: goto loc_5d3d;
        case 0x5d3f: goto loc_5d3f;
        case 0x5d40: goto loc_5d40;
        case 0x5d41: goto loc_5d41;
        case 0x5d43: goto loc_5d43;
        case 0x5d45: goto loc_5d45;
        case 0x5d4b: goto loc_5d4b;
        case 0x5d55: goto loc_5d55;
        default: break;
    }

loc_5cd3:
    /* LD BC,$ea00 */
    /* 30:5cd3 */     ctx->bc = 0xea00;
    /* NOP */
    /* 30:5cd6 */     /* NOP */
    /* XOR E */
    /* 30:5cd7 */     gb_xor8(ctx, ctx->e);
    /* NOP */
    /* 30:5cd8 */     /* NOP */
    /* RET Z */
    /* 30:5cd9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5cda;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cda:
    /* NOP */
    /* 30:5cda */     /* NOP */
    /* XOR E */
    /* 30:5cdb */     gb_xor8(ctx, ctx->e);
    /* NOP */
    /* 30:5cdc */     /* NOP */
    /* NOP */
    /* 30:5cdd */     /* NOP */
    /* RST $38 */
    /* 30:5cde */     gb_push16(ctx, 0x5cdf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cdf:
    /* RST $38 */
    /* 30:5cdf */     gb_push16(ctx, 0x5ce0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ce0:
    /* RST $38 */
    /* 30:5ce0 */     gb_push16(ctx, 0x5ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ce1:
    /* RST $38 */
    /* 30:5ce1 */     gb_push16(ctx, 0x5ce2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ce2:
    /* NOP */
    /* 30:5ce2 */     /* NOP */
    /* ADD A,B */
    /* 30:5ce3 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:5ce4 */     /* NOP */
    /* LD A,(HL-) */
    /* 30:5ce5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:5ce5 */     ctx->hl--;
    /* NOP */
    /* 30:5ce6 */     /* NOP */
    /* SUB D */
    /* 30:5ce7 */     gb_sub8(ctx, ctx->d);
    /* NOP */
    /* 30:5ce8 */     /* NOP */
    /* SUB D */
    /* 30:5ce9 */     gb_sub8(ctx, ctx->d);
    /* NOP */
    /* 30:5cea */     /* NOP */
    /* LD (DE),A */
    /* 30:5ceb */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 30:5cec */     /* NOP */
    /* NOP */
    /* 30:5ced */     /* NOP */
    /* RST $38 */
    /* 30:5cee */     gb_push16(ctx, 0x5cef);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cef:
    /* RST $38 */
    /* 30:5cef */     gb_push16(ctx, 0x5cf0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cf0:
    /* JR NZ,63 */
    /* 30:5cf0 */     if (!ctx->f_z) {
        ctx->pc = 0x5d31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf2:
    /* JR NZ,63 */
    /* 30:5cf2 */     if (!ctx->f_z) {
        ctx->pc = 0x5d33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf4:
    /* JR NZ,63 */
    /* 30:5cf4 */     if (!ctx->f_z) {
        ctx->pc = 0x5d35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf6:
    /* JR NZ,63 */
    /* 30:5cf6 */     if (!ctx->f_z) {
        ctx->pc = 0x5d37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cf8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cf8:
    /* JR NZ,63 */
    /* 30:5cf8 */     if (!ctx->f_z) {
        ctx->pc = 0x5d39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cfa:
    /* JR NZ,63 */
    /* 30:5cfa */     if (!ctx->f_z) {
        ctx->pc = 0x5d3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cfc:
    /* JR NZ,63 */
    /* 30:5cfc */     if (!ctx->f_z) {
        ctx->pc = 0x5d3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cfe;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5cfe:
    /* JR NZ,63 */
    /* 30:5cfe */     if (!ctx->f_z) {
        ctx->pc = 0x5d3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d00:
    /* LD BC,$00ff */
    /* 30:5d00 */     ctx->bc = 0x00ff;
    /* RST $38 */
    /* 30:5d03 */     gb_push16(ctx, 0x5d04);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_5d04; /* fallthrough */
loc_5d01:
    /* RST $38 */
    /* 30:5d01 */     gb_push16(ctx, 0x5d02);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d02:
    /* NOP */
    /* 30:5d02 */     /* NOP */
    /* RST $38 */
    /* 30:5d03 */     gb_push16(ctx, 0x5d04);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d04:
    /* NOP */
    /* 30:5d04 */     /* NOP */
    /* RST $38 */
    /* 30:5d05 */     gb_push16(ctx, 0x5d06);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d06:
    /* NOP */
    /* 30:5d06 */     /* NOP */
    /* RST $38 */
    /* 30:5d07 */     gb_push16(ctx, 0x5d08);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d08:
    /* NOP */
    /* 30:5d08 */     /* NOP */
    /* RST $38 */
    /* 30:5d09 */     gb_push16(ctx, 0x5d0a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d0a:
    /* JR C,-57 */
    /* 30:5d0a */     if (ctx->f_c) {
        ctx->pc = 0x5cd3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5d0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d0c:
    /* LD D,(HL) */
    /* 30:5d0c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR C */
    /* 30:5d0d */     gb_xor8(ctx, ctx->c);
    /* JP Z,$e135 */
    /* 30:5d0e */     if (ctx->f_z) {
        ctx->pc = 0xe135;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_5d11; /* fallthrough */
loc_5d0f:
    /* DEC (HL) */
    /* 30:5d0f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* POP HL */
    /* 30:5d10 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x5d11;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d11:
    /* LD H,C */
    /* 30:5d11 */     ctx->h = ctx->c;
    /* RET NZ */
    /* 30:5d12 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d13;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d13:
    /* RET NZ */
    /* 30:5d13 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d14;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d14:
    /* CALL NZ,$ce8c */
    /* 30:5d14 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5d17);
        ctx->pc = 0xce8c;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d17;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d17:
    /* ADC A,(HL) */
    /* 30:5d17 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* ADC A,A */
    /* 30:5d18 */     gb_adc8(ctx, ctx->a);
    /* ADD A,A */
    /* 30:5d19 */     gb_add8(ctx, ctx->a);
    /* RST $00 */
    /* 30:5d1a */     gb_push16(ctx, 0x5d1b);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d1b:
    /* ADD A,H */
    /* 30:5d1b */     gb_add8(ctx, ctx->h);
    /* LD B,B */
    /* 30:5d1c */     ctx->b = ctx->b;
    /* RET NZ */
    /* 30:5d1d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d1e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d1e:
    /* LD A,B */
    /* 30:5d1e */     ctx->a = ctx->b;
    /* LDH ($FF00+$c0),A */
    /* 30:5d1f */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 30:5d21 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d22;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d22:
    /* LDH ($FF00+$c1),A */
    /* 30:5d22 */     gb_write8(ctx, 0xffc1, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 30:5d24 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$a1) */
    /* 30:5d26 */     ctx->a = gb_read8(ctx, 0xffa1);
    /* LD HL,SP+-15 */
    /* 30:5d28 */     gb_ld_hl_sp_n(ctx, -15);
    /* CP H */
    /* 30:5d2a */     gb_cp8(ctx, ctx->h);
    /* LD A,B */
    /* 30:5d2b */     ctx->a = ctx->b;
    /* CP $0c */
    /* 30:5d2c */     gb_cp8(ctx, 0x0c);
    /* RRA */
    /* 30:5d2e */     gb_rra(ctx);
    /* LD (BC),A */
    /* 30:5d2f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0100 */
    /* 30:5d30 */     ctx->bc = 0x0100;
    ctx->pc = 0x5d33;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    goto loc_5d33; /* fallthrough */
loc_5d31:
    /* NOP */
    /* 30:5d31 */     /* NOP */
    /* LD BC,$03c0 */
    /* 30:5d32 */     ctx->bc = 0x03c0;
    ctx->pc = 0x5d35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_5d35; /* fallthrough */
loc_5d33:
    /* RET NZ */
    /* 30:5d33 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d34;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d34:
    /* INC BC */
    /* 30:5d34 */     ctx->bc++;
    ctx->pc = 0x5d35;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d35:
    /* LDH ($FF00+$03),A */
    /* 30:5d35 */     gb_write8(ctx, 0xff03, ctx->a);
    ctx->pc = 0x5d37;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d37:
    /* JR NZ,7 */
    /* 30:5d37 */     if (!ctx->f_z) {
        ctx->pc = 0x5d40;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d39:
    /* LDH ($FF00+$0b),A */
    /* 30:5d39 */     gb_write8(ctx, 0xff0b, ctx->a);
    ctx->pc = 0x5d3b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d3b:
    /* RST $00 */
    /* 30:5d3b */     gb_push16(ctx, 0x5d3c);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d3c:
    /* RRA */
    /* 30:5d3c */     gb_rra(ctx);
    ctx->pc = 0x5d3d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5d3d:
    /* INC C */
    /* 30:5d3d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,B */
    /* 30:5d3e */     ctx->e = ctx->b;
    ctx->pc = 0x5d3f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d3f:
    /* JR NC,-64 */
    /* 30:5d3f */     if (!ctx->f_c) {
        ctx->pc = 0x5d01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5d41; /* fallthrough */
loc_5d40:
    /* RET NZ */
    /* 30:5d40 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d41:
    /* LD A,A */
    /* 30:5d41 */     ctx->a = ctx->a;
    /* RST $30 */
    /* 30:5d42 */     gb_push16(ctx, 0x5d43);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d43:
    /* CCF */
    /* 30:5d43 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET Z */
    /* 30:5d44 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5d45;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5d45:
    /* LD A,B */
    /* 30:5d45 */     ctx->a = ctx->b;
    /* LDH A,($FF00+$30) */
    /* 30:5d46 */     ctx->a = gb_read8(ctx, 0xff30);
    /* HALT */
    /* 30:5d48 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5d49;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5d49;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LDH A,(C) */
    /* 30:5d49 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* RST $30 */
    /* 30:5d4a */     gb_push16(ctx, 0x5d4b);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d4b:
    /* DI */
    /* 30:5d4b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* CCF */
    /* 30:5d4c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD C,$03 */
    /* 30:5d4d */     ctx->c = 0x03;
    /* NOP */
    /* 30:5d4f */     /* NOP */
    /* LDH (C),A */
    /* 30:5d50 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* POP AF */
    /* 30:5d51 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* SUB H */
    /* 30:5d52 */     gb_sub8(ctx, ctx->h);
    /* SBC A,E */
    /* 30:5d53 */     gb_sbc8(ctx, ctx->e);
    /* RET C */
    /* 30:5d54 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x5d55;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5d55:
    /* ADC A,A */
    /* 30:5d55 */     gb_adc8(ctx, ctx->a);
    /* RETI */
    /* 30:5d56 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5d57 in bank 48 */
    return;
}

/* Function at 30:5fd0 */
void func_30_5fd0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fd0: goto loc_5fd0;
        case 0x5fdf: goto loc_5fdf;
        case 0x5fe0: goto loc_5fe0;
        case 0x5fe1: goto loc_5fe1;
        case 0x5fe2: goto loc_5fe2;
        case 0x6001: goto loc_6001;
        default: break;
    }

loc_5fd0:
    /* ADD A,C */
    /* 30:5fd0 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5fd1 */     gb_add8(ctx, ctx->c);
    /* ADD A,B */
    /* 30:5fd2 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd3 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd4 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd5 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd6 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd7 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd8 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fd9 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fda */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fdb */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fdc */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 30:5fdd */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:5fde */     gb_push16(ctx, 0x5fdf);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fdf:
    /* RST $38 */
    /* 30:5fdf */     gb_push16(ctx, 0x5fe0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe0:
    /* RST $38 */
    /* 30:5fe0 */     gb_push16(ctx, 0x5fe1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe1:
    /* RST $38 */
    /* 30:5fe1 */     gb_push16(ctx, 0x5fe2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5fe2:
    /* LD BC,$0101 */
    /* 30:5fe2 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 30:5fe5 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 30:5fe8 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 30:5feb */     ctx->bc = 0x0101;
    /* ADD A,C */
    /* 30:5fee */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5fef */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff0 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff1 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff2 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff3 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff4 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff5 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff6 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff7 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff8 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ff9 */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ffa */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ffb */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ffc */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ffd */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5ffe */     gb_add8(ctx, ctx->c);
    /* ADD A,C */
    /* 30:5fff */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 30:6000 */     gb_push16(ctx, 0x6001);
    ctx->pc = 0x38;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6001:
    /* NOP */
    /* 30:6001 */     /* NOP */
    /* CPL */
    /* 30:6002 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* NOP */
    /* 30:6003 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 30:6004 */     ctx->a = gb_read8(ctx, 0xff00);
    /* JP $1f00 */
    /* 30:6006 */     gb_tick(ctx, 16);
    ctx->pc = 0x1f00; return;
}

/* Function at 30:613c */
void func_30_613c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x613c: goto loc_613c;
        case 0x6141: goto loc_6141;
        case 0x6146: goto loc_6146;
        default: break;
    }

loc_613c:
    /* NOP */
    /* 30:613c */     /* NOP */
    /* NOP */
    /* 30:613d */     /* NOP */
    /* LD B,B */
    /* 30:613e */     ctx->b = ctx->b;
    /* NOP */
    /* 30:613f */     /* NOP */
    /* RST $28 */
    /* 30:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* LD E,H */
    /* 30:6141 */     ctx->e = ctx->h;
    /* SUB H */
    /* 30:6142 */     gb_sub8(ctx, ctx->h);
    /* EI */
    /* 30:6143 */     ctx->ime_pending = 1;
    /* AND E */
    /* 30:6144 */     gb_and8(ctx, ctx->e);
    /* RST $38 */
    /* 30:6145 */     gb_push16(ctx, 0x6146);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6146:
    /* CP $ff */
    /* 30:6146 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x6148;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6148 in bank 48 */
    return;
}

/* Function at 30:61cc */
void func_30_61cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61cc: goto loc_61cc;
        case 0x61d0: goto loc_61d0;
        case 0x61d2: goto loc_61d2;
        case 0x61dc: goto loc_61dc;
        case 0x61dd: goto loc_61dd;
        case 0x61de: goto loc_61de;
        case 0x61e0: goto loc_61e0;
        case 0x61e1: goto loc_61e1;
        case 0x61e2: goto loc_61e2;
        case 0x61e6: goto loc_61e6;
        case 0x61e8: goto loc_61e8;
        case 0x61ea: goto loc_61ea;
        default: break;
    }

loc_61cc:
    /* INC (HL) */
    /* 30:61cc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* EI */
    /* 30:61cd */     ctx->ime_pending = 1;
    /* ADD HL,HL */
    /* 30:61ce */     gb_add16(ctx, ctx->hl);
    /* RST $30 */
    /* 30:61cf */     gb_push16(ctx, 0x61d0);
    ctx->pc = 0x30;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d0:
    /* LD B,B */
    /* 30:61d0 */     ctx->b = ctx->b;
    /* RST $38 */
    /* 30:61d1 */     gb_push16(ctx, 0x61d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61d2:
    /* CP A */
    /* 30:61d2 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 30:61d3 */     ctx->a = ctx->a;
    /* LD D,C */
    /* 30:61d4 */     ctx->d = ctx->c;
    /* LDH ($FF00+$d1),A */
    /* 30:61d5 */     gb_write8(ctx, 0xffd1, ctx->a);
    /* LDH ($FF00+$4e),A */
    /* 30:61d7 */     gb_write8(ctx, 0xff4e, ctx->a);
    /* POP AF */
    /* 30:61d9 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD H,C */
    /* 30:61da */     ctx->h = ctx->c;
    /* RST $38 */
    /* 30:61db */     gb_push16(ctx, 0x61dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61dc:
    /* RST $38 */
    /* 30:61dc */     gb_push16(ctx, 0x61dd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61dd:
    /* RST $38 */
    /* 30:61dd */     gb_push16(ctx, 0x61de);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61de:
    /* ADC A,(HL) */
    /* 30:61de */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 30:61df */     gb_push16(ctx, 0x61e0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e0:
    /* RST $28 */
    /* 30:61e0 */     gb_push16(ctx, 0x61e1);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e1:
    /* RST $18 */
    /* 30:61e1 */     gb_push16(ctx, 0x61e2);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e2:
    /* LD C,C */
    /* 30:61e2 */     ctx->c = ctx->c;
    /* CP $38 */
    /* 30:61e3 */     gb_cp8(ctx, 0x38);
    /* RST $38 */
    /* 30:61e5 */     gb_push16(ctx, 0x61e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e6:
    /* LD A,(HL) */
    /* 30:61e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:61e7 */     gb_push16(ctx, 0x61e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61e8:
    /* LD B,A */
    /* 30:61e8 */     ctx->b = ctx->a;
    /* RST $38 */
    /* 30:61e9 */     gb_push16(ctx, 0x61ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61ea:
    /* JP HL */
    /* 30:61ea */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    return;
}

/* Function at 30:621d */
void func_30_621d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x621d: goto loc_621d;
        case 0x6220: goto loc_6220;
        case 0x6222: goto loc_6222;
        case 0x6224: goto loc_6224;
        case 0x6226: goto loc_6226;
        case 0x622a: goto loc_622a;
        case 0x622c: goto loc_622c;
        case 0x622e: goto loc_622e;
        case 0x6230: goto loc_6230;
        case 0x6232: goto loc_6232;
        default: break;
    }

loc_621d:
    /* SBC A,A */
    /* 30:621d */     gb_sbc8(ctx, ctx->a);
    /* ADD A,H */
    /* 30:621e */     gb_add8(ctx, ctx->h);
    /* RST $38 */
    /* 30:621f */     gb_push16(ctx, 0x6220);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6220:
    /* ADD A,B */
    /* 30:6220 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6221 */     gb_push16(ctx, 0x6222);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6222:
    /* ADD A,B */
    /* 30:6222 */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6223 */     gb_push16(ctx, 0x6224);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6224:
    /* NOP */
    /* 30:6224 */     /* NOP */
    /* RST $38 */
    /* 30:6225 */     gb_push16(ctx, 0x6226);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6226:
    /* LD BC,$01ff */
    /* 30:6226 */     ctx->bc = 0x01ff;
    /* RST $38 */
    /* 30:6229 */     gb_push16(ctx, 0x622a);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_622a:
    /* INC BC */
    /* 30:622a */     ctx->bc++;
    /* RST $38 */
    /* 30:622b */     gb_push16(ctx, 0x622c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_622c:
    /* INC BC */
    /* 30:622c */     ctx->bc++;
    /* RST $38 */
    /* 30:622d */     gb_push16(ctx, 0x622e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_622e:
    /* INC BC */
    /* 30:622e */     ctx->bc++;
    /* RST $38 */
    /* 30:622f */     gb_push16(ctx, 0x6230);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6230:
    /* LD H,C */
    /* 30:6230 */     ctx->h = ctx->c;
    /* RST $38 */
    /* 30:6231 */     gb_push16(ctx, 0x6232);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6232:
    /* JP $83ff */
    /* 30:6232 */     gb_tick(ctx, 16);
    ctx->pc = 0x83ff; return;
}

/* Function at 30:62ec */
void func_30_62ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62ec: goto loc_62ec;
        case 0x62ee: goto loc_62ee;
        case 0x62f0: goto loc_62f0;
        case 0x6310: goto loc_6310;
        case 0x6312: goto loc_6312;
        case 0x6314: goto loc_6314;
        case 0x6316: goto loc_6316;
        case 0x6318: goto loc_6318;
        case 0x631a: goto loc_631a;
        case 0x631c: goto loc_631c;
        case 0x631e: goto loc_631e;
        case 0x6320: goto loc_6320;
        case 0x6322: goto loc_6322;
        case 0x6324: goto loc_6324;
        case 0x6325: goto loc_6325;
        case 0x6328: goto loc_6328;
        case 0x6330: goto loc_6330;
        case 0x6333: goto loc_6333;
        case 0x6338: goto loc_6338;
        case 0x633c: goto loc_633c;
        case 0x6340: goto loc_6340;
        case 0x6342: goto loc_6342;
        case 0x6344: goto loc_6344;
        default: break;
    }

loc_62ec:
    /* LD A,B */
    /* 30:62ec */     ctx->a = ctx->b;
    /* RST $08 */
    /* 30:62ed */     gb_push16(ctx, 0x62ee);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62ee:
    /* LD (HL),B */
    /* 30:62ee */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 30:62ef */     gb_push16(ctx, 0x62f0);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62f0:
    /* NOP */
    /* 30:62f0 */     /* NOP */
    /* NOP */
    /* 30:62f1 */     /* NOP */
    /* NOP */
    /* 30:62f2 */     /* NOP */
    /* NOP */
    /* 30:62f3 */     /* NOP */
    /* INC H */
    /* 30:62f4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* INC H */
    /* 30:62f5 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* JR 24 */
    /* 30:62f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x6310; return;
loc_6310:
    /* ADC A,H */
    /* 30:6310 */     gb_adc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6311 */     gb_push16(ctx, 0x6312);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6312:
    /* ADC A,C */
    /* 30:6312 */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 30:6313 */     gb_push16(ctx, 0x6314);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6314:
    /* ADC A,C */
    /* 30:6314 */     gb_adc8(ctx, ctx->c);
    /* RST $38 */
    /* 30:6315 */     gb_push16(ctx, 0x6316);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6316:
    /* ADC A,B */
    /* 30:6316 */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6317 */     gb_push16(ctx, 0x6318);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6318:
    /* ADC A,B */
    /* 30:6318 */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6319 */     gb_push16(ctx, 0x631a);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_631a:
    /* ADC A,B */
    /* 30:631a */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:631b */     gb_push16(ctx, 0x631c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_631c:
    /* ADC A,B */
    /* 30:631c */     gb_adc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:631d */     gb_push16(ctx, 0x631e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_631e:
    /* LD C,B */
    /* 30:631e */     ctx->c = ctx->b;
    /* RST $38 */
    /* 30:631f */     gb_push16(ctx, 0x6320);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6320:
    /* INC BC */
    /* 30:6320 */     ctx->bc++;
    /* RST $38 */
    /* 30:6321 */     gb_push16(ctx, 0x6322);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6322:
    /* ADD A,A */
    /* 30:6322 */     gb_add8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6323 */     gb_push16(ctx, 0x6324);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6324:
    /* RST $00 */
    /* 30:6324 */     gb_push16(ctx, 0x6325);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6325:
    /* CP $e6 */
    /* 30:6325 */     gb_cp8(ctx, 0xe6);
    /* RST $38 */
    /* 30:6327 */     gb_push16(ctx, 0x6328);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6328:
    /* CP $7f */
    /* 30:6328 */     gb_cp8(ctx, 0x7f);
    /* LD A,(HL) */
    /* 30:632a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP A */
    /* 30:632b */     gb_cp8(ctx, ctx->a);
    /* LD A,$ff */
    /* 30:632c */     ctx->a = 0xff;
    /* LD A,(HL) */
    /* 30:632e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:632f */     gb_push16(ctx, 0x6330);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6330:
    /* CALL Z,$c8ff */
    /* 30:6330 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6333);
        ctx->pc = 0xc8ff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6333;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6333:
    /* CCF */
    /* 30:6333 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD ($08ff),SP */
    /* 30:6334 */     gb_write16(ctx, 0x08ff, ctx->sp);
    /* RST $38 */
    /* 30:6337 */     gb_push16(ctx, 0x6338);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6338:
    /* LD ($08ff),SP */
    /* 30:6338 */     gb_write16(ctx, 0x08ff, ctx->sp);
    /* RST $38 */
    /* 30:633b */     gb_push16(ctx, 0x633c);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_633c:
    /* LD ($10ff),SP */
    /* 30:633c */     gb_write16(ctx, 0x10ff, ctx->sp);
    /* RST $38 */
    /* 30:633f */     gb_push16(ctx, 0x6340);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6340:
    /* INC B */
    /* 30:6340 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6341 */     gb_push16(ctx, 0x6342);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6342:
    /* INC B */
    /* 30:6342 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:6343 */     gb_push16(ctx, 0x6344);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6344:
    goto loc_6344; /* fallthrough */
}

/* Function at 30:6348 */
void func_30_6348(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6348: goto loc_6348;
        case 0x634a: goto loc_634a;
        case 0x634c: goto loc_634c;
        case 0x634e: goto loc_634e;
        case 0x6350: goto loc_6350;
        case 0x6352: goto loc_6352;
        case 0x6354: goto loc_6354;
        case 0x6356: goto loc_6356;
        case 0x6358: goto loc_6358;
        case 0x635a: goto loc_635a;
        case 0x635c: goto loc_635c;
        case 0x635e: goto loc_635e;
        case 0x6361: goto loc_6361;
        case 0x6362: goto loc_6362;
        case 0x6364: goto loc_6364;
        case 0x6366: goto loc_6366;
        case 0x636b: goto loc_636b;
        case 0x636c: goto loc_636c;
        case 0x636e: goto loc_636e;
        default: break;
    }

loc_6348:
    /* INC A */
    /* 30:6348 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $08 */
    /* 30:6349 */     gb_push16(ctx, 0x634a);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_634a:
    /* INC E */
    /* 30:634a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $28 */
    /* 30:634b */     gb_push16(ctx, 0x634c);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_634c:
    /* INC C */
    /* 30:634c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 30:634d */     gb_push16(ctx, 0x634e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_634e:
    /* RRCA */
    /* 30:634e */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:634f */     gb_push16(ctx, 0x6350);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6350:
    /* LD (BC),A */
    /* 30:6350 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6351 */     gb_push16(ctx, 0x6352);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6352:
    /* LD (BC),A */
    /* 30:6352 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6353 */     gb_push16(ctx, 0x6354);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6354:
    /* LD (BC),A */
    /* 30:6354 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6355 */     gb_push16(ctx, 0x6356);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6356:
    /* LD (BC),A */
    /* 30:6356 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6357 */     gb_push16(ctx, 0x6358);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6358:
    /* LD (BC),A */
    /* 30:6358 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6359 */     gb_push16(ctx, 0x635a);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_635a:
    /* LD (HL+),A */
    /* 30:635a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:635a */     ctx->hl++;
    /* RST $38 */
    /* 30:635b */     gb_push16(ctx, 0x635c);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_635c:
    /* LDH (C),A */
    /* 30:635c */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* RST $38 */
    /* 30:635d */     gb_push16(ctx, 0x635e);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_635e:
    /* JP NZ,$11ff */
    /* 30:635e */     if (!ctx->f_z) {
        ctx->pc = 0x11ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6361;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6361:
    /* RST $38 */
    /* 30:6361 */     gb_push16(ctx, 0x6362);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6362:
    /* RLA */
    /* 30:6362 */     gb_rla(ctx);
    /* RST $38 */
    /* 30:6363 */     gb_push16(ctx, 0x6364);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6364:
    /* RRA */
    /* 30:6364 */     gb_rra(ctx);
    /* RST $38 */
    /* 30:6365 */     gb_push16(ctx, 0x6366);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6366:
    /* CP $fd */
    /* 30:6366 */     gb_cp8(ctx, 0xfd);
    /* LD A,H */
    /* 30:6368 */     ctx->a = ctx->h;
    /* EI */
    /* 30:6369 */     ctx->ime_pending = 1;
    /* JR C,-1 */
    /* 30:636a */     if (ctx->f_c) {
        ctx->pc = 0x636b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x636c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_636c; /* fallthrough */
loc_636b:
    /* RST $38 */
    /* 30:636b */     gb_push16(ctx, 0x636c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_636c:
    /* INC A */
    /* 30:636c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:636d */     gb_push16(ctx, 0x636e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_636e:
    /* LD A,$ff */
    /* 30:636e */     ctx->a = 0xff;
    /* RET */
    /* 30:6370 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 30:6394 */
void func_30_6394(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6394: goto loc_6394;
        case 0x6399: goto loc_6399;
        default: break;
    }

loc_6394:
    /* LD L,E */
    /* 30:6394 */     ctx->l = ctx->e;
    /* NOP */
    /* 30:6395 */     /* NOP */
    /* INC D */
    /* 30:6396 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* NOP */
    /* 30:6397 */     /* NOP */
    /* RST $38 */
    /* 30:6398 */     gb_push16(ctx, 0x6399);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6399:
    /* NOP */
    /* 30:6399 */     /* NOP */
    /* JP $003c */
    /* 30:639a */     gb_tick(ctx, 16);
    ctx->pc = 0x003c; return;
}

/* Function at 30:63e8 */
void func_30_63e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63e8: goto loc_63e8;
        case 0x63ec: goto loc_63ec;
        case 0x63ee: goto loc_63ee;
        default: break;
    }

loc_63e8:
    /* SUB D */
    /* 30:63e8 */     gb_sub8(ctx, ctx->d);
    /* LD L,L */
    /* 30:63e9 */     ctx->l = ctx->l;
    /* NOP */
    /* 30:63ea */     /* NOP */
    /* RST $38 */
    /* 30:63eb */     gb_push16(ctx, 0x63ec);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63ec:
    /* NOP */
    /* 30:63ec */     /* NOP */
    /* RST $38 */
    /* 30:63ed */     gb_push16(ctx, 0x63ee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_63ee:
    /* INC A */
    /* 30:63ee */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $03fd */
    /* 30:63ef */     gb_tick(ctx, 16);
    ctx->pc = 0x03fd; return;
}

/* Function at 30:64a0 */
void func_30_64a0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64a0: goto loc_64a0;
        case 0x64a7: goto loc_64a7;
        default: break;
    }

loc_64a0:
    /* LDH A,($FF00+$0f) */
    /* 30:64a0 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LD SP,HL */
    /* 30:64a2 */     ctx->sp = ctx->hl;
    /* LD B,$ff */
    /* 30:64a3 */     ctx->b = 0xff;
    /* NOP */
    /* 30:64a5 */     /* NOP */
    /* RST $38 */
    /* 30:64a6 */     gb_push16(ctx, 0x64a7);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64a7:
    /* NOP */
    /* 30:64a7 */     /* NOP */
    /* LD A,(HL) */
    /* 30:64a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,C */
    /* 30:64a9 */     gb_add8(ctx, ctx->c);
    /* CP L */
    /* 30:64aa */     gb_cp8(ctx, ctx->l);
    /* JP $ffff */
    /* 30:64ab */     gb_tick(ctx, 16);
    ctx->pc = 0xffff; return;
}

/* Function at 30:64b0 */
void func_30_64b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64b0: goto loc_64b0;
        case 0x64b1: goto loc_64b1;
        case 0x64b2: goto loc_64b2;
        case 0x64b3: goto loc_64b3;
        case 0x64b5: goto loc_64b5;
        default: break;
    }

loc_64b0:
    /* RST $08 */
    /* 30:64b0 */     gb_push16(ctx, 0x64b1);
    ctx->pc = 0x08;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b1:
    /* JR NC,-1 */
    /* 30:64b1 */     if (!ctx->f_c) {
        ctx->pc = 0x64b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x64b3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_64b3; /* fallthrough */
loc_64b2:
    /* RST $38 */
    /* 30:64b2 */     gb_push16(ctx, 0x64b3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b3:
    /* NOP */
    /* 30:64b3 */     /* NOP */
    /* RST $38 */
    /* 30:64b4 */     gb_push16(ctx, 0x64b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_64b5:
    /* NOP */
    /* 30:64b5 */     /* NOP */
    /* CP $01 */
    /* 30:64b6 */     gb_cp8(ctx, 0x01);
    /* INC A */
    /* 30:64b8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $ffe3 */
    /* 30:64b9 */     gb_tick(ctx, 16);
    ctx->pc = 0xffe3; return;
}

/* Function at 30:65ce */
void func_30_65ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a7: goto loc_65a7;
        case 0x65ac: goto loc_65ac;
        case 0x65ae: goto loc_65ae;
        case 0x65b0: goto loc_65b0;
        case 0x65b2: goto loc_65b2;
        case 0x65b4: goto loc_65b4;
        case 0x65b6: goto loc_65b6;
        case 0x65c2: goto loc_65c2;
        case 0x65ca: goto loc_65ca;
        case 0x65cc: goto loc_65cc;
        case 0x65ce: goto loc_65ce;
        case 0x65d2: goto loc_65d2;
        case 0x65d5: goto loc_65d5;
        case 0x65d6: goto loc_65d6;
        case 0x65da: goto loc_65da;
        case 0x65dc: goto loc_65dc;
        case 0x65de: goto loc_65de;
        case 0x65e0: goto loc_65e0;
        default: break;
    }

loc_65a7:
    /* CP $40 */
    /* 30:65a7 */     gb_cp8(ctx, 0x40);
    /* CP A */
    /* 30:65a9 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 30:65aa */     /* NOP */
    /* RST $38 */
    /* 30:65ab */     gb_push16(ctx, 0x65ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ac:
    /* NOP */
    /* 30:65ac */     /* NOP */
    /* RST $38 */
    /* 30:65ad */     gb_push16(ctx, 0x65ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ae:
    /* NOP */
    /* 30:65ae */     /* NOP */
    /* RST $38 */
    /* 30:65af */     gb_push16(ctx, 0x65b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b0:
    /* NOP */
    /* 30:65b0 */     /* NOP */
    /* RST $38 */
    /* 30:65b1 */     gb_push16(ctx, 0x65b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b2:
    /* NOP */
    /* 30:65b2 */     /* NOP */
    /* RST $38 */
    /* 30:65b3 */     gb_push16(ctx, 0x65b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b4:
    /* NOP */
    /* 30:65b4 */     /* NOP */
    /* RST $38 */
    /* 30:65b5 */     gb_push16(ctx, 0x65b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b6:
    /* ADD A,B */
    /* 30:65b6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:65b7 */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 30:65b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x65b9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65b9 in bank 48 */
    return;
loc_65c2:
    /* LD H,C */
    /* 30:65c2 */     ctx->h = ctx->c;
    /* SBC A,(HL) */
    /* 30:65c3 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* RLCA */
    /* 30:65c4 */     gb_rlca(ctx);
    /* LD HL,SP+-4 */
    /* 30:65c5 */     gb_ld_hl_sp_n(ctx, -4);
    /* INC BC */
    /* 30:65c7 */     ctx->bc++;
    /* NOP */
    /* 30:65c8 */     /* NOP */
    /* RST $38 */
    /* 30:65c9 */     gb_push16(ctx, 0x65ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ca:
    /* NOP */
    /* 30:65ca */     /* NOP */
    /* RST $38 */
    /* 30:65cb */     gb_push16(ctx, 0x65cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cc:
    /* NOP */
    /* 30:65cc */     /* NOP */
    /* RST $38 */
    /* 30:65cd */     gb_push16(ctx, 0x65ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ce:
    /* LD H,B */
    /* 30:65ce */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 30:65cf */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 30:65d0 */     /* NOP */
    /* RST $38 */
    /* 30:65d1 */     gb_push16(ctx, 0x65d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d2:
    /* JP NZ,$383d */
    /* 30:65d2 */     if (!ctx->f_z) {
        ctx->pc = 0x383d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65d5:
    /* RST $00 */
    /* 30:65d5 */     gb_push16(ctx, 0x65d6);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d6:
    /* RLCA */
    /* 30:65d6 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 30:65d7 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:65d9 */     gb_push16(ctx, 0x65da);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65da:
    /* NOP */
    /* 30:65da */     /* NOP */
    /* RST $38 */
    /* 30:65db */     gb_push16(ctx, 0x65dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65dc:
    /* NOP */
    /* 30:65dc */     /* NOP */
    /* RST $38 */
    /* 30:65dd */     gb_push16(ctx, 0x65de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65de:
    /* JR C,-57 */
    /* 30:65de */     if (ctx->f_c) {
        ctx->pc = 0x65a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65e0:
    /* JR -32 */
    /* 30:65e0 */     gb_tick(ctx, 12);
    ctx->pc = 0x65c2; return;
}

/* Function at 30:6608 */
void func_30_6608(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x659d: goto loc_659d;
        case 0x659e: goto loc_659e;
        case 0x65a2: goto loc_65a2;
        case 0x65a4: goto loc_65a4;
        case 0x65a6: goto loc_65a6;
        case 0x65a7: goto loc_65a7;
        case 0x65ac: goto loc_65ac;
        case 0x65ae: goto loc_65ae;
        case 0x65b0: goto loc_65b0;
        case 0x65b2: goto loc_65b2;
        case 0x65b4: goto loc_65b4;
        case 0x65b6: goto loc_65b6;
        case 0x65c2: goto loc_65c2;
        case 0x65ca: goto loc_65ca;
        case 0x65cc: goto loc_65cc;
        case 0x65ce: goto loc_65ce;
        case 0x65d2: goto loc_65d2;
        case 0x65d4: goto loc_65d4;
        case 0x65d5: goto loc_65d5;
        case 0x65d6: goto loc_65d6;
        case 0x65da: goto loc_65da;
        case 0x65dc: goto loc_65dc;
        case 0x65de: goto loc_65de;
        case 0x65e0: goto loc_65e0;
        case 0x65ff: goto loc_65ff;
        case 0x6601: goto loc_6601;
        case 0x6604: goto loc_6604;
        case 0x6606: goto loc_6606;
        case 0x6608: goto loc_6608;
        case 0x660c: goto loc_660c;
        case 0x660e: goto loc_660e;
        case 0x6611: goto loc_6611;
        case 0x6614: goto loc_6614;
        default: break;
    }

loc_659d:
    /* RST $38 */
    /* 30:659d */     gb_push16(ctx, 0x659e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_659e:
    /* LD BC,$00fe */
    /* 30:659e */     ctx->bc = 0x00fe;
    /* RST $38 */
    /* 30:65a1 */     gb_push16(ctx, 0x65a2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65a2:
    /* NOP */
    /* 30:65a2 */     /* NOP */
    /* RST $38 */
    /* 30:65a3 */     gb_push16(ctx, 0x65a4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65a4:
    /* NOP */
    /* 30:65a4 */     /* NOP */
    /* RST $38 */
    /* 30:65a5 */     gb_push16(ctx, 0x65a6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65a6:
    /* LD BC,$40fe */
    /* 30:65a6 */     ctx->bc = 0x40fe;
    /* CP A */
    /* 30:65a9 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 30:65aa */     /* NOP */
    /* RST $38 */
    /* 30:65ab */     gb_push16(ctx, 0x65ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
    goto loc_65ac; /* fallthrough */
loc_65a7:
    /* CP $40 */
    /* 30:65a7 */     gb_cp8(ctx, 0x40);
    /* CP A */
    /* 30:65a9 */     gb_cp8(ctx, ctx->a);
    /* NOP */
    /* 30:65aa */     /* NOP */
    /* RST $38 */
    /* 30:65ab */     gb_push16(ctx, 0x65ac);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ac:
    /* NOP */
    /* 30:65ac */     /* NOP */
    /* RST $38 */
    /* 30:65ad */     gb_push16(ctx, 0x65ae);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ae:
    /* NOP */
    /* 30:65ae */     /* NOP */
    /* RST $38 */
    /* 30:65af */     gb_push16(ctx, 0x65b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b0:
    /* NOP */
    /* 30:65b0 */     /* NOP */
    /* RST $38 */
    /* 30:65b1 */     gb_push16(ctx, 0x65b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b2:
    /* NOP */
    /* 30:65b2 */     /* NOP */
    /* RST $38 */
    /* 30:65b3 */     gb_push16(ctx, 0x65b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b4:
    /* NOP */
    /* 30:65b4 */     /* NOP */
    /* RST $38 */
    /* 30:65b5 */     gb_push16(ctx, 0x65b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65b6:
    /* ADD A,B */
    /* 30:65b6 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:65b7 */     ctx->a = ctx->a;
    /* LD (BC),A */
    /* 30:65b8 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x65b9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x65b9 in bank 48 */
    return;
loc_65c2:
    /* LD H,C */
    /* 30:65c2 */     ctx->h = ctx->c;
    /* SBC A,(HL) */
    /* 30:65c3 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* RLCA */
    /* 30:65c4 */     gb_rlca(ctx);
    /* LD HL,SP+-4 */
    /* 30:65c5 */     gb_ld_hl_sp_n(ctx, -4);
    /* INC BC */
    /* 30:65c7 */     ctx->bc++;
    /* NOP */
    /* 30:65c8 */     /* NOP */
    /* RST $38 */
    /* 30:65c9 */     gb_push16(ctx, 0x65ca);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ca:
    /* NOP */
    /* 30:65ca */     /* NOP */
    /* RST $38 */
    /* 30:65cb */     gb_push16(ctx, 0x65cc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65cc:
    /* NOP */
    /* 30:65cc */     /* NOP */
    /* RST $38 */
    /* 30:65cd */     gb_push16(ctx, 0x65ce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65ce:
    /* LD H,B */
    /* 30:65ce */     ctx->h = ctx->b;
    /* SBC A,A */
    /* 30:65cf */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 30:65d0 */     /* NOP */
    /* RST $38 */
    /* 30:65d1 */     gb_push16(ctx, 0x65d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d2:
    /* JP NZ,$383d */
    /* 30:65d2 */     if (!ctx->f_z) {
        ctx->pc = 0x383d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65d5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_65d5; /* fallthrough */
loc_65d4:
    /* JR C,-57 */
    /* 30:65d4 */     if (ctx->f_c) {
        ctx->pc = 0x659d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_65d6; /* fallthrough */
loc_65d5:
    /* RST $00 */
    /* 30:65d5 */     gb_push16(ctx, 0x65d6);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65d6:
    /* RLCA */
    /* 30:65d6 */     gb_rlca(ctx);
    /* LD HL,SP+0 */
    /* 30:65d7 */     gb_ld_hl_sp_n(ctx, 0);
    /* RST $38 */
    /* 30:65d9 */     gb_push16(ctx, 0x65da);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65da:
    /* NOP */
    /* 30:65da */     /* NOP */
    /* RST $38 */
    /* 30:65db */     gb_push16(ctx, 0x65dc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65dc:
    /* NOP */
    /* 30:65dc */     /* NOP */
    /* RST $38 */
    /* 30:65dd */     gb_push16(ctx, 0x65de);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_65de:
    /* JR C,-57 */
    /* 30:65de */     if (ctx->f_c) {
        ctx->pc = 0x65a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x65e0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65e0:
    /* JR -32 */
    /* 30:65e0 */     gb_tick(ctx, 12);
    ctx->pc = 0x65c2; return;
loc_65ff:
    /* NOP */
    /* 30:65ff */     /* NOP */
    /* RST $38 */
    /* 30:6600 */     gb_push16(ctx, 0x6601);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6601:
    /* NOP */
    /* 30:6601 */     /* NOP */
    /* NOP */
    /* 30:6602 */     /* NOP */
    /* RST $38 */
    /* 30:6603 */     gb_push16(ctx, 0x6604);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6604:
    /* JR NC,-50 */
    /* 30:6604 */     if (!ctx->f_c) {
        ctx->pc = 0x65d4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6606;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6606:
    /* NOP */
    /* 30:6606 */     /* NOP */
    /* RST $38 */
    /* 30:6607 */     gb_push16(ctx, 0x6608);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6608:
    /* LD B,$f9 */
    /* 30:6608 */     ctx->b = 0xf9;
    /* NOP */
    /* 30:660a */     /* NOP */
    /* RST $38 */
    /* 30:660b */     gb_push16(ctx, 0x660c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660c:
    /* NOP */
    /* 30:660c */     /* NOP */
    /* RST $38 */
    /* 30:660d */     gb_push16(ctx, 0x660e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_660e:
    /* ADD A,B */
    /* 30:660e */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:660f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:6610 */     gb_push16(ctx, 0x6611);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6611:
    /* NOP */
    /* 30:6611 */     /* NOP */
    /* NOP */
    /* 30:6612 */     /* NOP */
    /* RST $38 */
    /* 30:6613 */     gb_push16(ctx, 0x6614);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6614:
    /* ADD A,D */
    /* 30:6614 */     gb_add8(ctx, ctx->d);
    /* LD A,H */
    /* 30:6615 */     ctx->a = ctx->h;
    /* JR -25 */
    /* 30:6616 */     gb_tick(ctx, 12);
    ctx->pc = 0x65ff; return;
}

/* Function at 30:6664 */
void func_30_6664(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x664a: goto loc_664a;
        case 0x664e: goto loc_664e;
        case 0x6650: goto loc_6650;
        case 0x6652: goto loc_6652;
        case 0x6654: goto loc_6654;
        case 0x665a: goto loc_665a;
        case 0x665c: goto loc_665c;
        case 0x665e: goto loc_665e;
        case 0x6660: goto loc_6660;
        case 0x6662: goto loc_6662;
        case 0x6664: goto loc_6664;
        default: break;
    }

loc_664a:
    /* LD HL,SP+7 */
    /* 30:664a */     gb_ld_hl_sp_n(ctx, 7);
    /* NOP */
    /* 30:664c */     /* NOP */
    /* RST $38 */
    /* 30:664d */     gb_push16(ctx, 0x664e);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_664e:
    /* NOP */
    /* 30:664e */     /* NOP */
    /* RST $38 */
    /* 30:664f */     gb_push16(ctx, 0x6650);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6650:
    /* NOP */
    /* 30:6650 */     /* NOP */
    /* RST $38 */
    /* 30:6651 */     gb_push16(ctx, 0x6652);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6652:
    /* NOP */
    /* 30:6652 */     /* NOP */
    /* RST $38 */
    /* 30:6653 */     gb_push16(ctx, 0x6654);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6654:
    /* LD B,$f9 */
    /* 30:6654 */     ctx->b = 0xf9;
    /* LDH A,($FF00+$0f) */
    /* 30:6656 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* CCF */
    /* 30:6658 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:6659 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x665a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_665a:
    /* NOP */
    /* 30:665a */     /* NOP */
    /* RST $38 */
    /* 30:665b */     gb_push16(ctx, 0x665c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_665c:
    /* NOP */
    /* 30:665c */     /* NOP */
    /* RST $38 */
    /* 30:665d */     gb_push16(ctx, 0x665e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_665e:
    /* NOP */
    /* 30:665e */     /* NOP */
    /* RST $38 */
    /* 30:665f */     gb_push16(ctx, 0x6660);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6660:
    /* NOP */
    /* 30:6660 */     /* NOP */
    /* RST $38 */
    /* 30:6661 */     gb_push16(ctx, 0x6662);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6662:
    /* NOP */
    /* 30:6662 */     /* NOP */
    /* RST $38 */
    /* 30:6663 */     gb_push16(ctx, 0x6664);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6664:
    /* INC C */
    /* 30:6664 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 30:6665 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),E */
    /* 30:6666 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,H */
    /* 30:6667 */     gb_adc8(ctx, ctx->h);
    /* JR -32 */
    /* 30:6668 */     gb_tick(ctx, 12);
    ctx->pc = 0x664a; return;
}

/* Function at 30:66dd */
void func_30_66dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66dd: goto loc_66dd;
        case 0x66e2: goto loc_66e2;
        case 0x66e6: goto loc_66e6;
        case 0x66e8: goto loc_66e8;
        case 0x66e9: goto loc_66e9;
        case 0x66eb: goto loc_66eb;
        case 0x66ec: goto loc_66ec;
        case 0x66ef: goto loc_66ef;
        case 0x66f2: goto loc_66f2;
        case 0x66f4: goto loc_66f4;
        case 0x66f6: goto loc_66f6;
        case 0x66f8: goto loc_66f8;
        case 0x6723: goto loc_6723;
        case 0x6727: goto loc_6727;
        case 0x672c: goto loc_672c;
        case 0x6737: goto loc_6737;
        case 0x6743: goto loc_6743;
        case 0x6744: goto loc_6744;
        case 0x6746: goto loc_6746;
        case 0x6748: goto loc_6748;
        case 0x6749: goto loc_6749;
        case 0x674e: goto loc_674e;
        case 0x6756: goto loc_6756;
        case 0x6759: goto loc_6759;
        case 0x6786: goto loc_6786;
        default: break;
    }

loc_66dd:
    /* LDH ($FF00+$0e),A */
    /* 30:66dd */     gb_write8(ctx, 0xff0e, ctx->a);
    /* POP AF */
    /* 30:66df */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 30:66e0 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:66e1 */     gb_push16(ctx, 0x66e2);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e2:
    /* LDH ($FF00+$ff),A */
    /* 30:66e2 */     gb_write8(ctx, 0xffff, ctx->a);
    /* NOP */
    /* 30:66e4 */     /* NOP */
    /* RST $38 */
    /* 30:66e5 */     gb_push16(ctx, 0x66e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e6:
    /* NOP */
    /* 30:66e6 */     /* NOP */
    /* RST $38 */
    /* 30:66e7 */     gb_push16(ctx, 0x66e8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e8:
    /* RST $00 */
    /* 30:66e8 */     gb_push16(ctx, 0x66e9);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66e9:
    /* JR C,56 */
    /* 30:66e9 */     if (ctx->f_c) {
        ctx->pc = 0x6723;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x66eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66eb:
    /* RST $00 */
    /* 30:66eb */     gb_push16(ctx, 0x66ec);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66ec:
    /* CALL NZ,$1738 */
    /* 30:66ec */     if (!ctx->f_z) {
        gb_push16(ctx, 0x66ef);
        ctx->pc = 0x1738;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_66ef:
    /* LDH ($FF00+$e0),A */
    /* 30:66ef */     gb_write8(ctx, 0xffe0, ctx->a);
    /* RST $38 */
    /* 30:66f1 */     gb_push16(ctx, 0x66f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f2:
    /* RRCA */
    /* 30:66f2 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:66f3 */     gb_push16(ctx, 0x66f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f4:
    /* NOP */
    /* 30:66f4 */     /* NOP */
    /* RST $38 */
    /* 30:66f5 */     gb_push16(ctx, 0x66f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f6:
    /* NOP */
    /* 30:66f6 */     /* NOP */
    /* RST $38 */
    /* 30:66f7 */     gb_push16(ctx, 0x66f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66f8:
    /* POP BC */
    /* 30:66f8 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$3c */
    /* 30:66f9 */     ctx->a = 0x3c;
    /* JP $1867 */
    /* 30:66fb */     gb_tick(ctx, 16);
    ctx->pc = 0x1867; return;
loc_6723:
    /* INC BC */
    /* 30:6723 */     ctx->bc++;
    /* DEC DE */
    /* 30:6724 */     ctx->de--;
    /* INC B */
    /* 30:6725 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 30:6726 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x6727;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6727:
    /* INC DE */
    /* 30:6727 */     ctx->de++;
    /* ADD HL,SP */
    /* 30:6728 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 30:6729 */     gb_rla(ctx);
    /* JR C,23 */
    /* 30:672a */     if (ctx->f_c) {
        ctx->pc = 0x6743;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x672c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_672c:
    /* ADD HL,HL */
    /* 30:672c */     gb_add16(ctx, ctx->hl);
    /* RLA */
    /* 30:672d */     gb_rla(ctx);
    /* JR 7 */
    /* 30:672e */     gb_tick(ctx, 12);
    ctx->pc = 0x6737; return;
loc_6737:
    /* RLCA */
    /* 30:6737 */     gb_rlca(ctx);
    /* JR 15 */
    /* 30:6738 */     gb_tick(ctx, 12);
    ctx->pc = 0x6749; return;
loc_6743:
    /* RET NZ */
    /* 30:6743 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6744;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6744:
    /* LD HL,SP+32 */
    /* 30:6744 */     gb_ld_hl_sp_n(ctx, 32);
    ctx->pc = 0x6746;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6746:
    /* INC A */
    /* 30:6746 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 30:6747 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6748;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6748:
    /* INC E */
    /* 30:6748 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6749;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6749:
    /* ADD SP,92 */
    /* 30:6749 */     gb_add_sp(ctx, 92);
    /* XOR B */
    /* 30:674b */     gb_xor8(ctx, ctx->b);
    /* INC (HL) */
    /* 30:674c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 30:674d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x674e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_674e:
    /* SBC A,B */
    /* 30:674e */     gb_sbc8(ctx, ctx->b);
    /* LDH ($FF00+$18),A */
    /* 30:674f */     gb_write8(ctx, 0xff18, ctx->a);
    /* LDH ($FF00+$14),A */
    /* 30:6751 */     gb_write8(ctx, 0xff14, ctx->a);
    /* ADD SP,36 */
    /* 30:6753 */     gb_add_sp(ctx, 36);
    /* RET C */
    /* 30:6755 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6756;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6756:
    /* CALL Z,$1830 */
    /* 30:6756 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6759);
        ctx->pc = 0x1830;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6759;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6759:
    /* LDH A,($FF00+$e8) */
    /* 30:6759 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH A,($FF00+$10) */
    /* 30:675b */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH ($FF00+$e0),A */
    /* 30:675d */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 30:675f */     /* NOP */
    /* RRCA */
    /* 30:6760 */     gb_rrca(ctx);
    /* NOP */
    /* 30:6761 */     /* NOP */
    /* LD (HL),$0f */
    /* 30:6762 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD H,B */
    /* 30:6764 */     ctx->h = ctx->b;
    /* CCF */
    /* 30:6765 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,B */
    /* 30:6766 */     ctx->d = ctx->b;
    /* CPL */
    /* 30:6767 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC SP */
    /* 30:6768 */     ctx->sp++;
    /* INC C */
    /* 30:6769 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 30:676a */     gb_rra(ctx);
    /* LD (BC),A */
    /* 30:676b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 30:676c */     gb_rra(ctx);
    /* LD A,(BC) */
    /* 30:676d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 30:676e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,$2e */
    /* 30:676f */     ctx->e = 0x2e;
    /* DEC E */
    /* 30:6771 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC D */
    /* 30:6772 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 30:6773 */     ctx->bc--;
    /* INC C */
    /* 30:6774 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 30:6775 */     ctx->bc++;
    /* INC D */
    /* 30:6776 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 30:6777 */     ctx->bc--;
    /* DEC DE */
    /* 30:6778 */     ctx->de--;
    /* INC B */
    /* 30:6779 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 30:677a */     gb_stop(ctx);
    /* LD ($0707),SP */
    /* 30:677c */     gb_write16(ctx, 0x0707, ctx->sp);
    /* NOP */
    /* 30:677f */     /* NOP */
    /* ADD A,B */
    /* 30:6780 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:6781 */     /* NOP */
    /* LD B,B */
    /* 30:6782 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 30:6783 */     gb_add8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 30:6784 */     if (!ctx->f_c) {
        ctx->pc = 0x6746;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6786;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_6786:
    /* LD ($04f0),SP */
    /* 30:6786 */     gb_write16(ctx, 0x04f0, ctx->sp);
    /* LD HL,SP+4 */
    /* 30:6789 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+8 */
    /* 30:678b */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$04) */
    /* 30:678d */     ctx->a = gb_read8(ctx, 0xff04);
    /* LD HL,SP+4 */
    /* 30:678f */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+2 */
    /* 30:6791 */     gb_ld_hl_sp_n(ctx, 2);
    ctx->pc = 0x6793;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6793 in bank 48 */
    return;
}

/* Function at 30:66fe */
void func_30_66fe(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66fe: goto loc_66fe;
        case 0x6701: goto loc_6701;
        case 0x670c: goto loc_670c;
        case 0x670e: goto loc_670e;
        case 0x6710: goto loc_6710;
        case 0x6714: goto loc_6714;
        case 0x6716: goto loc_6716;
        case 0x6718: goto loc_6718;
        case 0x671d: goto loc_671d;
        case 0x6723: goto loc_6723;
        case 0x6727: goto loc_6727;
        case 0x672b: goto loc_672b;
        case 0x672c: goto loc_672c;
        case 0x672f: goto loc_672f;
        case 0x6730: goto loc_6730;
        case 0x6733: goto loc_6733;
        case 0x6735: goto loc_6735;
        case 0x6737: goto loc_6737;
        case 0x6743: goto loc_6743;
        case 0x6744: goto loc_6744;
        case 0x6746: goto loc_6746;
        case 0x6748: goto loc_6748;
        case 0x6749: goto loc_6749;
        case 0x674e: goto loc_674e;
        case 0x6756: goto loc_6756;
        case 0x6759: goto loc_6759;
        case 0x6786: goto loc_6786;
        default: break;
    }

loc_66fe:
    /* CALL NZ,$0303 */
    /* 30:66fe */     if (!ctx->f_z) {
        gb_push16(ctx, 0x6701);
        ctx->pc = 0x303;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6701;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6701:
    /* NOP */
    /* 30:6701 */     /* NOP */
    /* INC B */
    /* 30:6702 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 30:6703 */     ctx->bc++;
    /* ADD HL,SP */
    /* 30:6704 */     gb_add16(ctx, ctx->sp);
    /* RLCA */
    /* 30:6705 */     gb_rlca(ctx);
    /* LD B,B */
    /* 30:6706 */     ctx->b = ctx->b;
    /* CCF */
    /* 30:6707 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD B,B */
    /* 30:6708 */     ctx->b = ctx->b;
    /* CCF */
    /* 30:6709 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR NZ,31 */
    /* 30:670a */     if (!ctx->f_z) {
        ctx->pc = 0x672b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x670c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_670c:
    /* JR NC,15 */
    /* 30:670c */     if (!ctx->f_c) {
        ctx->pc = 0x671d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x670e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_670e:
    /* JR NZ,31 */
    /* 30:670e */     if (!ctx->f_z) {
        ctx->pc = 0x672f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6710;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6710:
    /* STOP */
    /* 30:6710 */     gb_stop(ctx);
    /* JR NZ,31 */
    /* 30:6712 */     if (!ctx->f_z) {
        ctx->pc = 0x6733;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6714;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6714:
    /* JR NZ,31 */
    /* 30:6714 */     if (!ctx->f_z) {
        ctx->pc = 0x6735;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6716;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6716:
    /* JR NC,15 */
    /* 30:6716 */     if (!ctx->f_c) {
        ctx->pc = 0x6727;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6718;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6718:
    /* INC E */
    /* 30:6718 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC BC */
    /* 30:6719 */     ctx->bc++;
    /* INC DE */
    /* 30:671a */     ctx->de++;
    /* INC C */
    /* 30:671b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD ($0707),SP */
    /* 30:671c */     gb_write16(ctx, 0x0707, ctx->sp);
    /* NOP */
    /* 30:671f */     /* NOP */
    /* INC BC */
    /* 30:6720 */     ctx->bc++;
    /* NOP */
    /* 30:6721 */     /* NOP */
    /* RLCA */
    /* 30:6722 */     gb_rlca(ctx);
    ctx->pc = 0x6723;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    goto loc_6723; /* fallthrough */
loc_671d:
    /* RLCA */
    /* 30:671d */     gb_rlca(ctx);
    /* RLCA */
    /* 30:671e */     gb_rlca(ctx);
    /* NOP */
    /* 30:671f */     /* NOP */
    /* INC BC */
    /* 30:6720 */     ctx->bc++;
    /* NOP */
    /* 30:6721 */     /* NOP */
    /* RLCA */
    /* 30:6722 */     gb_rlca(ctx);
    ctx->pc = 0x6723;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6723:
    /* INC BC */
    /* 30:6723 */     ctx->bc++;
    /* DEC DE */
    /* 30:6724 */     ctx->de--;
    /* INC B */
    /* 30:6725 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC A */
    /* 30:6726 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x6727;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6727:
    /* INC DE */
    /* 30:6727 */     ctx->de++;
    /* ADD HL,SP */
    /* 30:6728 */     gb_add16(ctx, ctx->sp);
    /* RLA */
    /* 30:6729 */     gb_rla(ctx);
    /* JR C,23 */
    /* 30:672a */     if (ctx->f_c) {
        ctx->pc = 0x6743;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x672c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_672c; /* fallthrough */
loc_672b:
    /* RLA */
    /* 30:672b */     gb_rla(ctx);
    ctx->pc = 0x672c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_672c:
    /* ADD HL,HL */
    /* 30:672c */     gb_add16(ctx, ctx->hl);
    /* RLA */
    /* 30:672d */     gb_rla(ctx);
    /* JR 7 */
    /* 30:672e */     gb_tick(ctx, 12);
    ctx->pc = 0x6737; return;
loc_672f:
    /* RLCA */
    /* 30:672f */     gb_rlca(ctx);
    ctx->pc = 0x6730;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6730:
    /* INC D */
    /* 30:6730 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 30:6731 */     ctx->bc--;
    /* LD (HL+),A */
    /* 30:6732 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:6732 */     ctx->hl++;
    ctx->pc = 0x6733;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6733:
    /* DEC E */
    /* 30:6733 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD HL,$381e */
    /* 30:6734 */     ctx->hl = 0x381e;
    ctx->pc = 0x6737;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_6737; /* fallthrough */
loc_6735:
    /* LD E,$38 */
    /* 30:6735 */     ctx->e = 0x38;
    ctx->pc = 0x6737;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6737:
    /* RLCA */
    /* 30:6737 */     gb_rlca(ctx);
    /* JR 15 */
    /* 30:6738 */     gb_tick(ctx, 12);
    ctx->pc = 0x6749; return;
loc_6743:
    /* RET NZ */
    /* 30:6743 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6744;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6744:
    /* LD HL,SP+32 */
    /* 30:6744 */     gb_ld_hl_sp_n(ctx, 32);
    ctx->pc = 0x6746;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6746:
    /* INC A */
    /* 30:6746 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET Z */
    /* 30:6747 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6748;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6748:
    /* INC E */
    /* 30:6748 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6749;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6749:
    /* ADD SP,92 */
    /* 30:6749 */     gb_add_sp(ctx, 92);
    /* XOR B */
    /* 30:674b */     gb_xor8(ctx, ctx->b);
    /* INC (HL) */
    /* 30:674c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 30:674d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x674e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_674e:
    /* SBC A,B */
    /* 30:674e */     gb_sbc8(ctx, ctx->b);
    /* LDH ($FF00+$18),A */
    /* 30:674f */     gb_write8(ctx, 0xff18, ctx->a);
    /* LDH ($FF00+$14),A */
    /* 30:6751 */     gb_write8(ctx, 0xff14, ctx->a);
    /* ADD SP,36 */
    /* 30:6753 */     gb_add_sp(ctx, 36);
    /* RET C */
    /* 30:6755 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x6756;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6756:
    /* CALL Z,$1830 */
    /* 30:6756 */     if (ctx->f_z) {
        gb_push16(ctx, 0x6759);
        ctx->pc = 0x1830;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6759;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6759:
    /* LDH A,($FF00+$e8) */
    /* 30:6759 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH A,($FF00+$10) */
    /* 30:675b */     ctx->a = gb_read8(ctx, 0xff10);
    /* LDH ($FF00+$e0),A */
    /* 30:675d */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 30:675f */     /* NOP */
    /* RRCA */
    /* 30:6760 */     gb_rrca(ctx);
    /* NOP */
    /* 30:6761 */     /* NOP */
    /* LD (HL),$0f */
    /* 30:6762 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD H,B */
    /* 30:6764 */     ctx->h = ctx->b;
    /* CCF */
    /* 30:6765 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,B */
    /* 30:6766 */     ctx->d = ctx->b;
    /* CPL */
    /* 30:6767 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC SP */
    /* 30:6768 */     ctx->sp++;
    /* INC C */
    /* 30:6769 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RRA */
    /* 30:676a */     gb_rra(ctx);
    /* LD (BC),A */
    /* 30:676b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RRA */
    /* 30:676c */     gb_rra(ctx);
    /* LD A,(BC) */
    /* 30:676d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CCF */
    /* 30:676e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD E,$2e */
    /* 30:676f */     ctx->e = 0x2e;
    /* DEC E */
    /* 30:6771 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* INC D */
    /* 30:6772 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 30:6773 */     ctx->bc--;
    /* INC C */
    /* 30:6774 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 30:6775 */     ctx->bc++;
    /* INC D */
    /* 30:6776 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC BC */
    /* 30:6777 */     ctx->bc--;
    /* DEC DE */
    /* 30:6778 */     ctx->de--;
    /* INC B */
    /* 30:6779 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 30:677a */     gb_stop(ctx);
    /* LD ($0707),SP */
    /* 30:677c */     gb_write16(ctx, 0x0707, ctx->sp);
    /* NOP */
    /* 30:677f */     /* NOP */
    /* ADD A,B */
    /* 30:6780 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:6781 */     /* NOP */
    /* LD B,B */
    /* 30:6782 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 30:6783 */     gb_add8(ctx, ctx->b);
    /* JR NC,-64 */
    /* 30:6784 */     if (!ctx->f_c) {
        ctx->pc = 0x6746;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6786;
    gb_tick(ctx, 228);
    if (ctx->stopped) return;
loc_6786:
    /* LD ($04f0),SP */
    /* 30:6786 */     gb_write16(ctx, 0x04f0, ctx->sp);
    /* LD HL,SP+4 */
    /* 30:6789 */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+8 */
    /* 30:678b */     gb_ld_hl_sp_n(ctx, 8);
    /* LDH A,($FF00+$04) */
    /* 30:678d */     ctx->a = gb_read8(ctx, 0xff04);
    /* LD HL,SP+4 */
    /* 30:678f */     gb_ld_hl_sp_n(ctx, 4);
    /* LD HL,SP+2 */
    /* 30:6791 */     gb_ld_hl_sp_n(ctx, 2);
    ctx->pc = 0x6793;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6793 in bank 48 */
    return;
}

/* Function at 30:6a3f */
void func_30_6a3f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a3f: goto loc_6a3f;
        case 0x6a43: goto loc_6a43;
        case 0x6a45: goto loc_6a45;
        case 0x6a47: goto loc_6a47;
        case 0x6a51: goto loc_6a51;
        case 0x6a91: goto loc_6a91;
        case 0x6a93: goto loc_6a93;
        case 0x6a95: goto loc_6a95;
        case 0x6a97: goto loc_6a97;
        default: break;
    }

loc_6a3f:
    /* LD H,(HL) */
    /* 30:6a3f */     ctx->h = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6a40 */     /* NOP */
    /* NOP */
    /* 30:6a41 */     /* NOP */
    /* RST $38 */
    /* 30:6a42 */     gb_push16(ctx, 0x6a43);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a43:
    /* NOP */
    /* 30:6a43 */     /* NOP */
    /* RST $38 */
    /* 30:6a44 */     gb_push16(ctx, 0x6a45);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a45:
    /* LD A,(HL) */
    /* 30:6a45 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a46 */     gb_push16(ctx, 0x6a47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a47:
    /* LD H,B */
    /* 30:6a47 */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 30:6a48 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 30:6a4a */     ctx->a = gb_read8(ctx, 0xff60);
    /* CP $60 */
    /* 30:6a4c */     gb_cp8(ctx, 0x60);
    /* CP $7c */
    /* 30:6a4e */     gb_cp8(ctx, 0x7c);
    /* RST $38 */
    /* 30:6a50 */     gb_push16(ctx, 0x6a51);
    ctx->pc = 0x38;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a51:
    /* INC A */
    /* 30:6a51 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 30:6a52 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 60 */
    /* 30:6a53 */     gb_tick(ctx, 12);
    ctx->pc = 0x6a91; return;
loc_6a91:
    /* NOP */
    /* 30:6a91 */     /* NOP */
    /* RST $38 */
    /* 30:6a92 */     gb_push16(ctx, 0x6a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a93:
    /* NOP */
    /* 30:6a93 */     /* NOP */
    /* RST $38 */
    /* 30:6a94 */     gb_push16(ctx, 0x6a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a95:
    /* LD H,(HL) */
    /* 30:6a95 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6a96 */     gb_push16(ctx, 0x6a97);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6a97:
    /* LD H,(HL) */
    /* 30:6a97 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CP $6c */
    /* 30:6a98 */     gb_cp8(ctx, 0x6c);
    ctx->pc = 0x6a9a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6a9a in bank 48 */
    return;
}

/* Function at 30:6a72 */
void func_30_6a72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a72: goto loc_6a72;
        case 0x6ab5: goto loc_6ab5;
        case 0x6ab7: goto loc_6ab7;
        case 0x6ab9: goto loc_6ab9;
        case 0x6abb: goto loc_6abb;
        case 0x6abd: goto loc_6abd;
        case 0x6abf: goto loc_6abf;
        case 0x6ac2: goto loc_6ac2;
        case 0x6ac5: goto loc_6ac5;
        case 0x6ac7: goto loc_6ac7;
        case 0x6ac9: goto loc_6ac9;
        case 0x6acb: goto loc_6acb;
        case 0x6acd: goto loc_6acd;
        case 0x6ad3: goto loc_6ad3;
        case 0x6ad5: goto loc_6ad5;
        case 0x6ad7: goto loc_6ad7;
        case 0x6b15: goto loc_6b15;
        case 0x6b17: goto loc_6b17;
        case 0x6b19: goto loc_6b19;
        case 0x6b1b: goto loc_6b1b;
        case 0x6b21: goto loc_6b21;
        case 0x6b23: goto loc_6b23;
        case 0x6b25: goto loc_6b25;
        case 0x6b27: goto loc_6b27;
        case 0x6b29: goto loc_6b29;
        case 0x6b2b: goto loc_6b2b;
        case 0x6b31: goto loc_6b31;
        case 0x6b33: goto loc_6b33;
        case 0x6b35: goto loc_6b35;
        case 0x6b37: goto loc_6b37;
        case 0x6b39: goto loc_6b39;
        default: break;
    }

loc_6a72:
    /* LD A,(HL) */
    /* 30:6a72 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6a73 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6a74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6a75 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6a76 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 30:6a77 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ab5; return;
loc_6ab5:
    /* LD H,D */
    /* 30:6ab5 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 30:6ab6 */     gb_push16(ctx, 0x6ab7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ab7:
    /* LD H,D */
    /* 30:6ab7 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 30:6ab8 */     gb_push16(ctx, 0x6ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ab9:
    /* LD (HL),D */
    /* 30:6ab9 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 30:6aba */     gb_push16(ctx, 0x6abb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6abb:
    /* LD (HL),D */
    /* 30:6abb */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 30:6abc */     gb_push16(ctx, 0x6abd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6abd:
    /* LD A,D */
    /* 30:6abd */     ctx->a = ctx->d;
    /* RST $38 */
    /* 30:6abe */     gb_push16(ctx, 0x6abf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6abf:
    /* LD A,D */
    /* 30:6abf */     ctx->a = ctx->d;
    /* NOP */
    /* 30:6ac0 */     /* NOP */
    /* NOP */
    /* 30:6ac1 */     /* NOP */
    ctx->pc = 0x6ac2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6ac2:
    /* LD A,(HL) */
    /* 30:6ac2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6ac3 */     /* NOP */
    /* RST $38 */
    /* 30:6ac4 */     gb_push16(ctx, 0x6ac5);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ac5:
    /* INC A */
    /* 30:6ac5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6ac6 */     gb_push16(ctx, 0x6ac7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ac7:
    /* LD H,(HL) */
    /* 30:6ac7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6ac8 */     gb_push16(ctx, 0x6ac9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ac9:
    /* LD H,(HL) */
    /* 30:6ac9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6aca */     gb_push16(ctx, 0x6acb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6acb:
    /* LD H,(HL) */
    /* 30:6acb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6acc */     gb_push16(ctx, 0x6acd);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6acd:
    /* LD H,B */
    /* 30:6acd */     ctx->h = ctx->b;
    /* LD A,(HL) */
    /* 30:6ace */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6acf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6ad0 */     /* NOP */
    /* NOP */
    /* 30:6ad1 */     /* NOP */
    /* RST $38 */
    /* 30:6ad2 */     gb_push16(ctx, 0x6ad3);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ad3:
    /* NOP */
    /* 30:6ad3 */     /* NOP */
    /* RST $38 */
    /* 30:6ad4 */     gb_push16(ctx, 0x6ad5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ad5:
    /* LD A,(HL) */
    /* 30:6ad5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6ad6 */     gb_push16(ctx, 0x6ad7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ad7:
    /* JR 60 */
    /* 30:6ad7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6b15; return;
loc_6b15:
    /* LD H,(HL) */
    /* 30:6b15 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b16 */     gb_push16(ctx, 0x6b17);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b17:
    /* LD H,(HL) */
    /* 30:6b17 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b18 */     gb_push16(ctx, 0x6b19);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b19:
    /* LD H,(HL) */
    /* 30:6b19 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b1a */     gb_push16(ctx, 0x6b1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b1b:
    /* LD A,H */
    /* 30:6b1b */     ctx->a = ctx->h;
    /* CP $00 */
    /* 30:6b1c */     gb_cp8(ctx, 0x00);
    /* NOP */
    /* 30:6b1e */     /* NOP */
    /* NOP */
    /* 30:6b1f */     /* NOP */
    /* RST $38 */
    /* 30:6b20 */     gb_push16(ctx, 0x6b21);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b21:
    /* LD H,B */
    /* 30:6b21 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:6b22 */     gb_push16(ctx, 0x6b23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b23:
    /* LD L,(HL) */
    /* 30:6b23 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b24 */     gb_push16(ctx, 0x6b25);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b25:
    /* LD H,(HL) */
    /* 30:6b25 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b26 */     gb_push16(ctx, 0x6b27);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b27:
    /* LD H,(HL) */
    /* 30:6b27 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b28 */     gb_push16(ctx, 0x6b29);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b29:
    /* LD H,(HL) */
    /* 30:6b29 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b2a */     gb_push16(ctx, 0x6b2b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b2b:
    /* LD A,(HL-) */
    /* 30:6b2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6b2b */     ctx->hl--;
    /* LD A,(HL) */
    /* 30:6b2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6b2d */     /* NOP */
    /* NOP */
    /* 30:6b2e */     /* NOP */
    /* NOP */
    /* 30:6b2f */     /* NOP */
    /* RST $38 */
    /* 30:6b30 */     gb_push16(ctx, 0x6b31);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b31:
    /* LD H,(HL) */
    /* 30:6b31 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b32 */     gb_push16(ctx, 0x6b33);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b33:
    /* LD H,(HL) */
    /* 30:6b33 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b34 */     gb_push16(ctx, 0x6b35);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b35:
    /* LD H,(HL) */
    /* 30:6b35 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b36 */     gb_push16(ctx, 0x6b37);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b37:
    /* LD H,(HL) */
    /* 30:6b37 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6b38 */     gb_push16(ctx, 0x6b39);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6b39:
    /* LD H,H */
    /* 30:6b39 */     ctx->h = ctx->h;
    /* CP $78 */
    /* 30:6b3a */     gb_cp8(ctx, 0x78);
    ctx->pc = 0x6b3c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b3c in bank 48 */
    return;
}

/* Function at 30:6bc1 */
void func_30_6bc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bc1: goto loc_6bc1;
        case 0x6bc5: goto loc_6bc5;
        case 0x6bc7: goto loc_6bc7;
        case 0x6bc9: goto loc_6bc9;
        case 0x6bcb: goto loc_6bcb;
        case 0x6c0f: goto loc_6c0f;
        case 0x6c15: goto loc_6c15;
        case 0x6c17: goto loc_6c17;
        case 0x6c19: goto loc_6c19;
        case 0x6c1b: goto loc_6c1b;
        default: break;
    }

loc_6bc1:
    /* LD B,$ff */
    /* 30:6bc1 */     ctx->b = 0xff;
    /* LD H,(HL) */
    /* 30:6bc3 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6bc4 */     gb_push16(ctx, 0x6bc5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc5:
    /* LD H,(HL) */
    /* 30:6bc5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6bc6 */     gb_push16(ctx, 0x6bc7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc7:
    /* LD H,(HL) */
    /* 30:6bc7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6bc8 */     gb_push16(ctx, 0x6bc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bc9:
    /* LD H,(HL) */
    /* 30:6bc9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6bca */     gb_push16(ctx, 0x6bcb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bcb:
    /* INC A */
    /* 30:6bcb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 30:6bcc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6bcd */     /* NOP */
    /* NOP */
    /* 30:6bce */     /* NOP */
    /* NOP */
    /* 30:6bcf */     /* NOP */
    /* INC A */
    /* 30:6bd0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 30:6bd1 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c0f; return;
loc_6c0f:
    /* NOP */
    /* 30:6c0f */     /* NOP */
    /* INC A */
    /* 30:6c10 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6c11 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6c12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6c13 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6c14 */     gb_push16(ctx, 0x6c15);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c15:
    /* LD H,(HL) */
    /* 30:6c15 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c16 */     gb_push16(ctx, 0x6c17);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c17:
    /* LD H,B */
    /* 30:6c17 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:6c18 */     gb_push16(ctx, 0x6c19);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c19:
    /* LD H,B */
    /* 30:6c19 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:6c1a */     gb_push16(ctx, 0x6c1b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c1b:
    /* LD H,(HL) */
    /* 30:6c1b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 30:6c1c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6c1d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6c1e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6c1f */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:6c20 */     gb_ld_hl_sp_n(ctx, 0);
    ctx->pc = 0x6c22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6c22 in bank 48 */
    return;
}

/* Function at 30:6be9 */
void func_30_6be9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6be9: goto loc_6be9;
        case 0x6bf1: goto loc_6bf1;
        case 0x6bf3: goto loc_6bf3;
        case 0x6bf5: goto loc_6bf5;
        case 0x6bfb: goto loc_6bfb;
        case 0x6bff: goto loc_6bff;
        case 0x6c02: goto loc_6c02;
        case 0x6c83: goto loc_6c83;
        case 0x6c8b: goto loc_6c8b;
        case 0x6c8d: goto loc_6c8d;
        case 0x6c8f: goto loc_6c8f;
        default: break;
    }

loc_6be9:
    /* LD A,$7f */
    /* 30:6be9 */     ctx->a = 0x7f;
    /* INC D */
    /* 30:6beb */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,$00 */
    /* 30:6bec */     ctx->a = 0x00;
    /* NOP */
    /* 30:6bee */     /* NOP */
    /* NOP */
    /* 30:6bef */     /* NOP */
    /* RST $30 */
    /* 30:6bf0 */     gb_push16(ctx, 0x6bf1);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bf1:
    /* NOP */
    /* 30:6bf1 */     /* NOP */
    /* RST $38 */
    /* 30:6bf2 */     gb_push16(ctx, 0x6bf3);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bf3:
    /* LD H,D */
    /* 30:6bf3 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 30:6bf4 */     gb_push16(ctx, 0x6bf5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bf5:
    /* LD (HL),H */
    /* 30:6bf5 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CP $38 */
    /* 30:6bf6 */     gb_cp8(ctx, 0x38);
    /* LD A,A */
    /* 30:6bf8 */     ctx->a = ctx->a;
    /* INC E */
    /* 30:6bf9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RST $38 */
    /* 30:6bfa */     gb_push16(ctx, 0x6bfb);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bfb:
    /* LD L,$ff */
    /* 30:6bfb */     ctx->l = 0xff;
    /* LD B,(HL) */
    /* 30:6bfd */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RST $28 */
    /* 30:6bfe */     gb_push16(ctx, 0x6bff);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6bff:
    /* NOP */
    /* 30:6bff */     /* NOP */
    /* JR 0 */
    /* 30:6c00 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c02; return;
loc_6c02:
    /* INC A */
    /* 30:6c02 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 126 */
    /* 30:6c03 */     gb_tick(ctx, 12);
    ctx->pc = 0x6c83; return;
loc_6c83:
    /* LD H,B */
    /* 30:6c83 */     ctx->h = ctx->b;
    /* LDH A,($FF00+$60) */
    /* 30:6c84 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 30:6c86 */     ctx->a = gb_read8(ctx, 0xff60);
    /* LDH A,($FF00+$60) */
    /* 30:6c88 */     ctx->a = gb_read8(ctx, 0xff60);
    /* RST $38 */
    /* 30:6c8a */     gb_push16(ctx, 0x6c8b);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c8b:
    /* LD H,B */
    /* 30:6c8b */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:6c8c */     gb_push16(ctx, 0x6c8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c8d:
    /* LD A,(HL) */
    /* 30:6c8d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c8e */     gb_push16(ctx, 0x6c8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c8f:
    /* NOP */
    /* 30:6c8f */     /* NOP */
    ctx->pc = 0x6c90;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6c90 in bank 48 */
    return;
}

/* Function at 30:6c4d */
void func_30_6c4d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c4d: goto loc_6c4d;
        case 0x6c51: goto loc_6c51;
        case 0x6c53: goto loc_6c53;
        case 0x6c55: goto loc_6c55;
        case 0x6c57: goto loc_6c57;
        case 0x6c59: goto loc_6c59;
        case 0x6c5b: goto loc_6c5b;
        case 0x6c5d: goto loc_6c5d;
        case 0x6c5f: goto loc_6c5f;
        case 0x6ca3: goto loc_6ca3;
        case 0x6ca5: goto loc_6ca5;
        case 0x6ca7: goto loc_6ca7;
        case 0x6ca9: goto loc_6ca9;
        case 0x6cab: goto loc_6cab;
        case 0x6cad: goto loc_6cad;
        case 0x6cae: goto loc_6cae;
        case 0x6cb5: goto loc_6cb5;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cb9: goto loc_6cb9;
        case 0x6cbb: goto loc_6cbb;
        case 0x6ceb: goto loc_6ceb;
        case 0x6cee: goto loc_6cee;
        case 0x6cf4: goto loc_6cf4;
        case 0x6cf6: goto loc_6cf6;
        case 0x6cf8: goto loc_6cf8;
        default: break;
    }

loc_6c4d:
    /* LD A,$7e */
    /* 30:6c4d */     ctx->a = 0x7e;
    /* NOP */
    /* 30:6c4f */     /* NOP */
    /* RST $38 */
    /* 30:6c50 */     gb_push16(ctx, 0x6c51);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c51:
    /* NOP */
    /* 30:6c51 */     /* NOP */
    /* RST $38 */
    /* 30:6c52 */     gb_push16(ctx, 0x6c53);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c53:
    /* LD H,(HL) */
    /* 30:6c53 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c54 */     gb_push16(ctx, 0x6c55);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c55:
    /* LD H,(HL) */
    /* 30:6c55 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c56 */     gb_push16(ctx, 0x6c57);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c57:
    /* LD A,(HL) */
    /* 30:6c57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c58 */     gb_push16(ctx, 0x6c59);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c59:
    /* LD H,(HL) */
    /* 30:6c59 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c5a */     gb_push16(ctx, 0x6c5b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c5b:
    /* LD H,(HL) */
    /* 30:6c5b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c5c */     gb_push16(ctx, 0x6c5d);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c5d:
    /* LD H,(HL) */
    /* 30:6c5d */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6c5e */     gb_push16(ctx, 0x6c5f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6c5f:
    /* NOP */
    /* 30:6c5f */     /* NOP */
    /* LD A,(HL) */
    /* 30:6c60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6c61 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6c62 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6c63 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6c64 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 60 */
    /* 30:6c65 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ca3; return;
loc_6ca3:
    /* LD H,D */
    /* 30:6ca3 */     ctx->h = ctx->d;
    /* RST $38 */
    /* 30:6ca4 */     gb_push16(ctx, 0x6ca5);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ca5:
    /* LD (HL),D */
    /* 30:6ca5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* RST $38 */
    /* 30:6ca6 */     gb_push16(ctx, 0x6ca7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ca7:
    /* LD A,D */
    /* 30:6ca7 */     ctx->a = ctx->d;
    /* RST $38 */
    /* 30:6ca8 */     gb_push16(ctx, 0x6ca9);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6ca9:
    /* LD L,(HL) */
    /* 30:6ca9 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6caa */     gb_push16(ctx, 0x6cab);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cab:
    /* LD H,(HL) */
    /* 30:6cab */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $30 */
    /* 30:6cac */     gb_push16(ctx, 0x6cad);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cad:
    /* LD H,D */
    /* 30:6cad */     ctx->h = ctx->d;
    ctx->pc = 0x6cae;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6cae:
    /* DI */
    /* 30:6cae */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 30:6caf */     /* NOP */
    /* INC A */
    /* 30:6cb0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6cb1 */     /* NOP */
    /* LD A,(HL) */
    /* 30:6cb2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6cb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6cb4 */     gb_push16(ctx, 0x6cb5);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb5:
    /* LD H,(HL) */
    /* 30:6cb5 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6cb6 */     gb_push16(ctx, 0x6cb7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb7:
    /* LD H,(HL) */
    /* 30:6cb7 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6cb8 */     gb_push16(ctx, 0x6cb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cb9:
    /* LD H,(HL) */
    /* 30:6cb9 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6cba */     gb_push16(ctx, 0x6cbb);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6cbb:
    /* LD H,(HL) */
    /* 30:6cbb */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 30:6cbc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6cbd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6cbe */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6cbf */     /* NOP */
    /* NOP */
    /* 30:6cc0 */     /* NOP */
    /* NOP */
    /* 30:6cc1 */     /* NOP */
    /* NOP */
    /* 30:6cc2 */     /* NOP */
    /* NOP */
    /* 30:6cc3 */     /* NOP */
    /* NOP */
    /* 30:6cc4 */     /* NOP */
    /* NOP */
    /* 30:6cc5 */     /* NOP */
    /* NOP */
    /* 30:6cc6 */     /* NOP */
    /* NOP */
    /* 30:6cc7 */     /* NOP */
    /* NOP */
    /* 30:6cc8 */     /* NOP */
    /* NOP */
    /* 30:6cc9 */     /* NOP */
    /* LD BC,$0200 */
    /* 30:6cca */     ctx->bc = 0x0200;
    /* LD BC,$0205 */
    /* 30:6ccd */     ctx->bc = 0x0205;
    /* LD B,$00 */
    /* 30:6cd0 */     ctx->b = 0x00;
    /* INC B */
    /* 30:6cd2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:6cd3 */     /* NOP */
    /* INC B */
    /* 30:6cd4 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:6cd5 */     /* NOP */
    /* INC B */
    /* 30:6cd6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:6cd7 */     /* NOP */
    /* LD E,$00 */
    /* 30:6cd8 */     ctx->e = 0x00;
    /* LD (DE),A */
    /* 30:6cda */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 30:6cdb */     /* NOP */
    /* ADD HL,SP */
    /* 30:6cdc */     gb_add16(ctx, ctx->sp);
    /* STOP */
    /* 30:6cdd */     gb_stop(ctx);
    /* STOP */
    /* 30:6cdf */     gb_stop(ctx);
    /* NOP */
    /* 30:6ce1 */     /* NOP */
    /* NOP */
    /* 30:6ce2 */     /* NOP */
    /* NOP */
    /* 30:6ce3 */     /* NOP */
    /* NOP */
    /* 30:6ce4 */     /* NOP */
    /* NOP */
    /* 30:6ce5 */     /* NOP */
    /* NOP */
    /* 30:6ce6 */     /* NOP */
    /* NOP */
    /* 30:6ce7 */     /* NOP */
    /* NOP */
    /* 30:6ce8 */     /* NOP */
    /* NOP */
    /* 30:6ce9 */     /* NOP */
    /* RET NZ */
    /* 30:6cea */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ceb;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_6ceb:
    /* NOP */
    /* 30:6ceb */     /* NOP */
    /* JR NZ,-64 */
    /* 30:6cec */     if (!ctx->f_z) {
        ctx->pc = 0x6cae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cee;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6cee:
    /* SUB B */
    /* 30:6cee */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 30:6cef */     ctx->h = ctx->b;
    /* LD H,B */
    /* 30:6cf0 */     ctx->h = ctx->b;
    /* NOP */
    /* 30:6cf1 */     /* NOP */
    /* JR NZ,0 */
    /* 30:6cf2 */     if (!ctx->f_z) {
        ctx->pc = 0x6cf4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cf4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6cf4:
    /* JR NZ,0 */
    /* 30:6cf4 */     if (!ctx->f_z) {
        ctx->pc = 0x6cf6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cf6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cf6:
    /* JR NZ,0 */
    /* 30:6cf6 */     if (!ctx->f_z) {
        ctx->pc = 0x6cf8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cf8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6cf8:
    /* LD A,B */
    /* 30:6cf8 */     ctx->a = ctx->b;
    /* NOP */
    /* 30:6cf9 */     /* NOP */
    /* LD C,B */
    /* 30:6cfa */     ctx->c = ctx->b;
    /* NOP */
    /* 30:6cfb */     /* NOP */
    /* LD A,H */
    /* 30:6cfc */     ctx->a = ctx->h;
    /* LD ($08fc),SP */
    /* 30:6cfd */     gb_write16(ctx, 0x08fc, ctx->sp);
    ctx->pc = 0x6d00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6d00 in bank 48 */
    return;
}

/* Function at 30:6d25 */
void func_30_6d25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d25: goto loc_6d25;
        case 0x6d29: goto loc_6d29;
        case 0x6d31: goto loc_6d31;
        case 0x6d33: goto loc_6d33;
        case 0x6d35: goto loc_6d35;
        case 0x6d73: goto loc_6d73;
        case 0x6d75: goto loc_6d75;
        case 0x6d77: goto loc_6d77;
        case 0x6d78: goto loc_6d78;
        case 0x6d79: goto loc_6d79;
        case 0x6d7a: goto loc_6d7a;
        case 0x6d7b: goto loc_6d7b;
        case 0x6d7d: goto loc_6d7d;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d94: goto loc_6d94;
        case 0x6d97: goto loc_6d97;
        case 0x6d9a: goto loc_6d9a;
        case 0x6d9b: goto loc_6d9b;
        case 0x6dc6: goto loc_6dc6;
        case 0x6e43: goto loc_6e43;
        case 0x6e4d: goto loc_6e4d;
        case 0x6e4f: goto loc_6e4f;
        case 0x6e51: goto loc_6e51;
        case 0x6e53: goto loc_6e53;
        default: break;
    }

loc_6d25:
    /* LD H,B */
    /* 30:6d25 */     ctx->h = ctx->b;
    /* LD A,(HL) */
    /* 30:6d26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6d27 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RST $38 */
    /* 30:6d28 */     gb_push16(ctx, 0x6d29);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d29:
    /* LD B,$ff */
    /* 30:6d29 */     ctx->b = 0xff;
    /* LD H,(HL) */
    /* 30:6d2b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 30:6d2c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6d2d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6d2e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6d2f */     /* NOP */
    /* RST $38 */
    /* 30:6d30 */     gb_push16(ctx, 0x6d31);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d31:
    /* NOP */
    /* 30:6d31 */     /* NOP */
    /* RST $38 */
    /* 30:6d32 */     gb_push16(ctx, 0x6d33);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d33:
    /* LD A,(HL) */
    /* 30:6d33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d34 */     gb_push16(ctx, 0x6d35);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d35:
    /* JR 60 */
    /* 30:6d35 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d73; return;
loc_6d73:
    /* LD B,D */
    /* 30:6d73 */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6d74 */     gb_push16(ctx, 0x6d75);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d75:
    /* INC H */
    /* 30:6d75 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6d76 */     gb_push16(ctx, 0x6d77);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d77:
    /* JR -1 */
    /* 30:6d77 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d78; return;
loc_6d78:
    /* RST $38 */
    /* 30:6d78 */     gb_push16(ctx, 0x6d79);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d79:
    /* JR -1 */
    /* 30:6d79 */     gb_tick(ctx, 12);
    ctx->pc = 0x6d7a; return;
loc_6d7a:
    /* RST $38 */
    /* 30:6d7a */     gb_push16(ctx, 0x6d7b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7b:
    /* INC H */
    /* 30:6d7b */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 30:6d7c */     gb_push16(ctx, 0x6d7d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7d:
    /* LD B,D */
    /* 30:6d7d */     ctx->b = ctx->d;
    /* RST $38 */
    /* 30:6d7e */     gb_push16(ctx, 0x6d7f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d7f:
    /* NOP */
    /* 30:6d7f */     /* NOP */
    /* NOP */
    /* 30:6d80 */     /* NOP */
    /* NOP */
    /* 30:6d81 */     /* NOP */
    /* NOP */
    /* 30:6d82 */     /* NOP */
    /* NOP */
    /* 30:6d83 */     /* NOP */
    /* NOP */
    /* 30:6d84 */     /* NOP */
    /* NOP */
    /* 30:6d85 */     /* NOP */
    /* NOP */
    /* 30:6d86 */     /* NOP */
    /* NOP */
    /* 30:6d87 */     /* NOP */
    /* RRCA */
    /* 30:6d88 */     gb_rrca(ctx);
    /* RRCA */
    /* 30:6d89 */     gb_rrca(ctx);
    /* RLCA */
    /* 30:6d8a */     gb_rlca(ctx);
    /* RLCA */
    /* 30:6d8b */     gb_rlca(ctx);
    /* NOP */
    /* 30:6d8c */     /* NOP */
    /* NOP */
    /* 30:6d8d */     /* NOP */
    /* NOP */
    /* 30:6d8e */     /* NOP */
    /* INC BC */
    /* 30:6d8f */     ctx->bc++;
    /* NOP */
    /* 30:6d90 */     /* NOP */
    /* INC C */
    /* 30:6d91 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR C,3 */
    /* 30:6d92 */     if (ctx->f_c) {
        ctx->pc = 0x6d97;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d94;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6d94:
    /* LD A,H */
    /* 30:6d94 */     ctx->a = ctx->h;
    /* NOP */
    /* 30:6d95 */     /* NOP */
    /* LD A,A */
    /* 30:6d96 */     ctx->a = ctx->a;
    ctx->pc = 0x6d97;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d97:
    /* NOP */
    /* 30:6d97 */     /* NOP */
    /* JR NC,0 */
    /* 30:6d98 */     if (!ctx->f_c) {
        ctx->pc = 0x6d9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6d9a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6d9a:
    /* NOP */
    /* 30:6d9a */     /* NOP */
    ctx->pc = 0x6d9b;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6d9b:
    /* NOP */
    /* 30:6d9b */     /* NOP */
    /* NOP */
    /* 30:6d9c */     /* NOP */
    /* NOP */
    /* 30:6d9d */     /* NOP */
    /* NOP */
    /* 30:6d9e */     /* NOP */
    /* NOP */
    /* 30:6d9f */     /* NOP */
    /* NOP */
    /* 30:6da0 */     /* NOP */
    /* LD (BC),A */
    /* 30:6da1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:6da2 */     /* NOP */
    /* LD A,(DE) */
    /* 30:6da3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 30:6da4 */     /* NOP */
    /* LD A,(HL-) */
    /* 30:6da5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6da5 */     ctx->hl--;
    /* NOP */
    /* 30:6da6 */     /* NOP */
    /* LD H,H */
    /* 30:6da7 */     ctx->h = ctx->h;
    /* NOP */
    /* 30:6da8 */     /* NOP */
    /* SBC A,B */
    /* 30:6da9 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 30:6daa */     /* NOP */
    /* LD H,B */
    /* 30:6dab */     ctx->h = ctx->b;
    /* NOP */
    /* 30:6dac */     /* NOP */
    /* ADD A,B */
    /* 30:6dad */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 30:6dae */     ctx->b = ctx->b;
    /* LD B,B */
    /* 30:6daf */     ctx->b = ctx->b;
    /* NOP */
    /* 30:6db0 */     /* NOP */
    /* NOP */
    /* 30:6db1 */     /* NOP */
    /* NOP */
    /* 30:6db2 */     /* NOP */
    /* RRCA */
    /* 30:6db3 */     gb_rrca(ctx);
    /* NOP */
    /* 30:6db4 */     /* NOP */
    /* CP $00 */
    /* 30:6db5 */     gb_cp8(ctx, 0x00);
    /* LD A,B */
    /* 30:6db7 */     ctx->a = ctx->b;
    /* NOP */
    /* 30:6db8 */     /* NOP */
    /* NOP */
    /* 30:6db9 */     /* NOP */
    /* NOP */
    /* 30:6dba */     /* NOP */
    /* NOP */
    /* 30:6dbb */     /* NOP */
    /* NOP */
    /* 30:6dbc */     /* NOP */
    /* NOP */
    /* 30:6dbd */     /* NOP */
    /* NOP */
    /* 30:6dbe */     /* NOP */
    /* NOP */
    /* 30:6dbf */     /* NOP */
    /* NOP */
    /* 30:6dc0 */     /* NOP */
    /* NOP */
    /* 30:6dc1 */     /* NOP */
    /* NOP */
    /* 30:6dc2 */     /* NOP */
    /* NOP */
    /* 30:6dc3 */     /* NOP */
    /* NOP */
    /* 30:6dc4 */     /* NOP */
    /* NOP */
    /* 30:6dc5 */     /* NOP */
    ctx->pc = 0x6dc6;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_6dc6:
    /* INC BC */
    /* 30:6dc6 */     ctx->bc++;
    /* NOP */
    /* 30:6dc7 */     /* NOP */
    /* RRCA */
    /* 30:6dc8 */     gb_rrca(ctx);
    /* INC BC */
    /* 30:6dc9 */     ctx->bc++;
    /* RRA */
    /* 30:6dca */     gb_rra(ctx);
    /* RRCA */
    /* 30:6dcb */     gb_rrca(ctx);
    /* LD A,A */
    /* 30:6dcc */     ctx->a = ctx->a;
    /* RRA */
    /* 30:6dcd */     gb_rra(ctx);
    /* XOR $77 */
    /* 30:6dce */     gb_xor8(ctx, 0x77);
    /* LD A,L */
    /* 30:6dd0 */     ctx->a = ctx->l;
    /* LD B,$1d */
    /* 30:6dd1 */     ctx->b = 0x1d;
    /* LD C,$1a */
    /* 30:6dd3 */     ctx->c = 0x1a;
    /* INC C */
    /* 30:6dd5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 30:6dd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6dd6 */     ctx->hl--;
    /* INC E */
    /* 30:6dd7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 30:6dd8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 30:6dd9 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e43; return;
loc_6e43:
    /* INC C */
    /* 30:6e43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* XOR $c4 */
    /* 30:6e44 */     gb_xor8(ctx, 0xc4);
    /* XOR $04 */
    /* 30:6e46 */     gb_xor8(ctx, 0x04);
    /* LD A,$04 */
    /* 30:6e48 */     ctx->a = 0x04;
    /* LD A,D */
    /* 30:6e4a */     ctx->a = ctx->d;
    /* NOP */
    /* 30:6e4b */     /* NOP */
    /* RST $38 */
    /* 30:6e4c */     gb_push16(ctx, 0x6e4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4d:
    /* NOP */
    /* 30:6e4d */     /* NOP */
    /* RST $38 */
    /* 30:6e4e */     gb_push16(ctx, 0x6e4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4f:
    /* RLCA */
    /* 30:6e4f */     gb_rlca(ctx);
    /* RST $30 */
    /* 30:6e50 */     gb_push16(ctx, 0x6e51);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e51:
    /* NOP */
    /* 30:6e51 */     /* NOP */
    /* RST $38 */
    /* 30:6e52 */     gb_push16(ctx, 0x6e53);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e53:
    goto loc_6e53; /* fallthrough */
}

/* Function at 30:6d3e */
void func_30_6d3e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d3e: goto loc_6d3e;
        case 0x6d41: goto loc_6d41;
        case 0x6d43: goto loc_6d43;
        case 0x6d45: goto loc_6d45;
        case 0x6d47: goto loc_6d47;
        case 0x6d49: goto loc_6d49;
        case 0x6d4b: goto loc_6d4b;
        case 0x6d51: goto loc_6d51;
        case 0x6d53: goto loc_6d53;
        case 0x6d55: goto loc_6d55;
        case 0x6d57: goto loc_6d57;
        case 0x6d59: goto loc_6d59;
        case 0x6d9b: goto loc_6d9b;
        case 0x6dc6: goto loc_6dc6;
        case 0x6e43: goto loc_6e43;
        case 0x6e4d: goto loc_6e4d;
        case 0x6e4f: goto loc_6e4f;
        case 0x6e51: goto loc_6e51;
        case 0x6e53: goto loc_6e53;
        default: break;
    }

loc_6d3e:
    /* INC A */
    /* 30:6d3e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6d3f */     /* NOP */
    /* RST $20 */
    /* 30:6d40 */     gb_push16(ctx, 0x6d41);
    ctx->pc = 0x20;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d41:
    /* NOP */
    /* 30:6d41 */     /* NOP */
    /* RST $38 */
    /* 30:6d42 */     gb_push16(ctx, 0x6d43);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d43:
    /* LD H,(HL) */
    /* 30:6d43 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d44 */     gb_push16(ctx, 0x6d45);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d45:
    /* LD H,(HL) */
    /* 30:6d45 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d46 */     gb_push16(ctx, 0x6d47);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d47:
    /* LD H,(HL) */
    /* 30:6d47 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d48 */     gb_push16(ctx, 0x6d49);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d49:
    /* LD H,(HL) */
    /* 30:6d49 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d4a */     gb_push16(ctx, 0x6d4b);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d4b:
    /* LD H,(HL) */
    /* 30:6d4b */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 30:6d4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6d4d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 30:6d4e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 30:6d4f */     /* NOP */
    /* RST $38 */
    /* 30:6d50 */     gb_push16(ctx, 0x6d51);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d51:
    /* NOP */
    /* 30:6d51 */     /* NOP */
    /* RST $38 */
    /* 30:6d52 */     gb_push16(ctx, 0x6d53);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d53:
    /* LD H,(HL) */
    /* 30:6d53 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d54 */     gb_push16(ctx, 0x6d55);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d55:
    /* LD H,(HL) */
    /* 30:6d55 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d56 */     gb_push16(ctx, 0x6d57);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d57:
    /* LD H,(HL) */
    /* 30:6d57 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* RST $38 */
    /* 30:6d58 */     gb_push16(ctx, 0x6d59);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6d59:
    /* INC H */
    /* 30:6d59 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD A,(HL) */
    /* 30:6d5a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 30:6d5b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 30:6d5c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR 60 */
    /* 30:6d5d */     gb_tick(ctx, 12);
    ctx->pc = 0x6d9b; return;
loc_6d9b:
    /* NOP */
    /* 30:6d9b */     /* NOP */
    /* NOP */
    /* 30:6d9c */     /* NOP */
    /* NOP */
    /* 30:6d9d */     /* NOP */
    /* NOP */
    /* 30:6d9e */     /* NOP */
    /* NOP */
    /* 30:6d9f */     /* NOP */
    /* NOP */
    /* 30:6da0 */     /* NOP */
    /* LD (BC),A */
    /* 30:6da1 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:6da2 */     /* NOP */
    /* LD A,(DE) */
    /* 30:6da3 */     ctx->a = gb_read8(ctx, ctx->de);
    /* NOP */
    /* 30:6da4 */     /* NOP */
    /* LD A,(HL-) */
    /* 30:6da5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6da5 */     ctx->hl--;
    /* NOP */
    /* 30:6da6 */     /* NOP */
    /* LD H,H */
    /* 30:6da7 */     ctx->h = ctx->h;
    /* NOP */
    /* 30:6da8 */     /* NOP */
    /* SBC A,B */
    /* 30:6da9 */     gb_sbc8(ctx, ctx->b);
    /* NOP */
    /* 30:6daa */     /* NOP */
    /* LD H,B */
    /* 30:6dab */     ctx->h = ctx->b;
    /* NOP */
    /* 30:6dac */     /* NOP */
    /* ADD A,B */
    /* 30:6dad */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 30:6dae */     ctx->b = ctx->b;
    /* LD B,B */
    /* 30:6daf */     ctx->b = ctx->b;
    /* NOP */
    /* 30:6db0 */     /* NOP */
    /* NOP */
    /* 30:6db1 */     /* NOP */
    /* NOP */
    /* 30:6db2 */     /* NOP */
    /* RRCA */
    /* 30:6db3 */     gb_rrca(ctx);
    /* NOP */
    /* 30:6db4 */     /* NOP */
    /* CP $00 */
    /* 30:6db5 */     gb_cp8(ctx, 0x00);
    /* LD A,B */
    /* 30:6db7 */     ctx->a = ctx->b;
    /* NOP */
    /* 30:6db8 */     /* NOP */
    /* NOP */
    /* 30:6db9 */     /* NOP */
    /* NOP */
    /* 30:6dba */     /* NOP */
    /* NOP */
    /* 30:6dbb */     /* NOP */
    /* NOP */
    /* 30:6dbc */     /* NOP */
    /* NOP */
    /* 30:6dbd */     /* NOP */
    /* NOP */
    /* 30:6dbe */     /* NOP */
    /* NOP */
    /* 30:6dbf */     /* NOP */
    /* NOP */
    /* 30:6dc0 */     /* NOP */
    /* NOP */
    /* 30:6dc1 */     /* NOP */
    /* NOP */
    /* 30:6dc2 */     /* NOP */
    /* NOP */
    /* 30:6dc3 */     /* NOP */
    /* NOP */
    /* 30:6dc4 */     /* NOP */
    /* NOP */
    /* 30:6dc5 */     /* NOP */
    ctx->pc = 0x6dc6;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_6dc6:
    /* INC BC */
    /* 30:6dc6 */     ctx->bc++;
    /* NOP */
    /* 30:6dc7 */     /* NOP */
    /* RRCA */
    /* 30:6dc8 */     gb_rrca(ctx);
    /* INC BC */
    /* 30:6dc9 */     ctx->bc++;
    /* RRA */
    /* 30:6dca */     gb_rra(ctx);
    /* RRCA */
    /* 30:6dcb */     gb_rrca(ctx);
    /* LD A,A */
    /* 30:6dcc */     ctx->a = ctx->a;
    /* RRA */
    /* 30:6dcd */     gb_rra(ctx);
    /* XOR $77 */
    /* 30:6dce */     gb_xor8(ctx, 0x77);
    /* LD A,L */
    /* 30:6dd0 */     ctx->a = ctx->l;
    /* LD B,$1d */
    /* 30:6dd1 */     ctx->b = 0x1d;
    /* LD C,$1a */
    /* 30:6dd3 */     ctx->c = 0x1a;
    /* INC C */
    /* 30:6dd5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 30:6dd6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6dd6 */     ctx->hl--;
    /* INC E */
    /* 30:6dd7 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 30:6dd8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 104 */
    /* 30:6dd9 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e43; return;
loc_6e43:
    /* INC C */
    /* 30:6e43 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* XOR $c4 */
    /* 30:6e44 */     gb_xor8(ctx, 0xc4);
    /* XOR $04 */
    /* 30:6e46 */     gb_xor8(ctx, 0x04);
    /* LD A,$04 */
    /* 30:6e48 */     ctx->a = 0x04;
    /* LD A,D */
    /* 30:6e4a */     ctx->a = ctx->d;
    /* NOP */
    /* 30:6e4b */     /* NOP */
    /* RST $38 */
    /* 30:6e4c */     gb_push16(ctx, 0x6e4d);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4d:
    /* NOP */
    /* 30:6e4d */     /* NOP */
    /* RST $38 */
    /* 30:6e4e */     gb_push16(ctx, 0x6e4f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e4f:
    /* RLCA */
    /* 30:6e4f */     gb_rlca(ctx);
    /* RST $30 */
    /* 30:6e50 */     gb_push16(ctx, 0x6e51);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e51:
    /* NOP */
    /* 30:6e51 */     /* NOP */
    /* RST $38 */
    /* 30:6e52 */     gb_push16(ctx, 0x6e53);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e53:
    goto loc_6e53; /* fallthrough */
}

/* Function at 30:6ded */
void func_30_6ded(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ded: goto loc_6ded;
        case 0x6e0d: goto loc_6e0d;
        case 0x6e0f: goto loc_6e0f;
        default: break;
    }

loc_6ded:
    /* LD B,A */
    /* 30:6ded */     ctx->b = ctx->a;
    /* LD E,L */
    /* 30:6dee */     ctx->e = ctx->l;
    /* LD C,$1e */
    /* 30:6def */     ctx->c = 0x1e;
    /* INC C */
    /* 30:6df1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,(HL-) */
    /* 30:6df2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6df2 */     ctx->hl--;
    /* INC E */
    /* 30:6df3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL-) */
    /* 30:6df4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:6df4 */     ctx->hl--;
    /* INC E */
    /* 30:6df5 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* INC (HL) */
    /* 30:6df6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 20 */
    /* 30:6df7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6e0d; return;
loc_6e0d:
    /* LD (BC),A */
    /* 30:6e0d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:6e0e */     gb_push16(ctx, 0x6e0f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6e0f:
    /* LD A,D */
    /* 30:6e0f */     ctx->a = ctx->d;
    ctx->pc = 0x6e10;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6e10 in bank 48 */
    return;
}

/* Function at 30:6f58 */
void func_30_6f58(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f58: goto loc_6f58;
        case 0x6f5e: goto loc_6f5e;
        case 0x6f6d: goto loc_6f6d;
        case 0x6f73: goto loc_6f73;
        case 0x6f77: goto loc_6f77;
        default: break;
    }

loc_6f58:
    /* ADD A,E */
    /* 30:6f58 */     gb_add8(ctx, ctx->e);
    /* NOP */
    /* 30:6f59 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:6f5a */     gb_write8(ctx, 0xff00, ctx->a);
    /* JR 0 */
    /* 30:6f5c */     gb_tick(ctx, 12);
    ctx->pc = 0x6f5e; return;
loc_6f5e:
    /* LD B,B */
    /* 30:6f5e */     ctx->b = ctx->b;
    /* NOP */
    /* 30:6f5f */     /* NOP */
    /* NOP */
    /* 30:6f60 */     /* NOP */
    /* NOP */
    /* 30:6f61 */     /* NOP */
    /* NOP */
    /* 30:6f62 */     /* NOP */
    /* NOP */
    /* 30:6f63 */     /* NOP */
    /* NOP */
    /* 30:6f64 */     /* NOP */
    /* NOP */
    /* 30:6f65 */     /* NOP */
    /* NOP */
    /* 30:6f66 */     /* NOP */
    /* NOP */
    /* 30:6f67 */     /* NOP */
    /* NOP */
    /* 30:6f68 */     /* NOP */
    /* NOP */
    /* 30:6f69 */     /* NOP */
    /* INC E */
    /* 30:6f6a */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:6f6b */     /* NOP */
    /* RST $28 */
    /* 30:6f6c */     gb_push16(ctx, 0x6f6d);
    ctx->pc = 0x28;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f6d:
    /* STOP */
    /* 30:6f6d */     gb_stop(ctx);
    /* SUB $df */
    /* 30:6f6f */     gb_sub8(ctx, 0xdf);
    /* NOP */
    /* 30:6f71 */     /* NOP */
    /* RST $38 */
    /* 30:6f72 */     gb_push16(ctx, 0x6f73);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f73:
    /* XOR (HL) */
    /* 30:6f73 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,C */
    /* 30:6f74 */     ctx->d = ctx->c;
    /* XOR (HL) */
    /* 30:6f75 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 30:6f76 */     gb_push16(ctx, 0x6f77);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6f77:
    /* NOP */
    /* 30:6f77 */     /* NOP */
    /* LD HL,SP+0 */
    /* 30:6f78 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,(HL) */
    /* 30:6f7a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 30:6f7b */     /* NOP */
    /* INC B */
    /* 30:6f7c */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 30:6f7d */     /* NOP */
    /* ADD A,B */
    /* 30:6f7e */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:6f7f */     /* NOP */
    /* NOP */
    /* 30:6f80 */     /* NOP */
    /* NOP */
    /* 30:6f81 */     /* NOP */
    /* NOP */
    /* 30:6f82 */     /* NOP */
    /* NOP */
    /* 30:6f83 */     /* NOP */
    /* NOP */
    /* 30:6f84 */     /* NOP */
    /* NOP */
    /* 30:6f85 */     /* NOP */
    /* NOP */
    /* 30:6f86 */     /* NOP */
    /* NOP */
    /* 30:6f87 */     /* NOP */
    /* NOP */
    /* 30:6f88 */     /* NOP */
    /* NOP */
    /* 30:6f89 */     /* NOP */
    /* LD (BC),A */
    /* 30:6f8a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 30:6f8b */     /* NOP */
    ctx->pc = 0x6f8c;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6f8c in bank 48 */
    return;
}

/* Function at 30:7018 */
void func_30_7018(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7018: goto loc_7018;
        case 0x7019: goto loc_7019;
        case 0x701b: goto loc_701b;
        case 0x7021: goto loc_7021;
        case 0x7022: goto loc_7022;
        case 0x7025: goto loc_7025;
        case 0x702f: goto loc_702f;
        case 0x7031: goto loc_7031;
        case 0x7032: goto loc_7032;
        case 0x7034: goto loc_7034;
        default: break;
    }

loc_7018:
    /* RET NZ */
    /* 30:7018 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7019;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7019:
    /* NOP */
    /* 30:7019 */     /* NOP */
    /* RST $38 */
    /* 30:701a */     gb_push16(ctx, 0x701b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_701b:
    /* NOP */
    /* 30:701b */     /* NOP */
    /* LD SP,HL */
    /* 30:701c */     ctx->sp = ctx->hl;
    /* LD B,$fa */
    /* 30:701d */     ctx->b = 0xfa;
    /* INC B */
    /* 30:701f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:7020 */     gb_push16(ctx, 0x7021);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7021:
    /* RST $38 */
    /* 30:7021 */     gb_push16(ctx, 0x7022);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7022:
    /* JP NZ,$25ff */
    /* 30:7022 */     if (!ctx->f_z) {
        ctx->pc = 0x25ff;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7025;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7025:
    /* LD D,B */
    /* 30:7025 */     ctx->d = ctx->b;
    /* LD BC,$4f20 */
    /* 30:7026 */     ctx->bc = 0x4f20;
    /* NOP */
    /* 30:7029 */     /* NOP */
    /* CP $01 */
    /* 30:702a */     gb_cp8(ctx, 0x01);
    /* EI */
    /* 30:702c */     ctx->ime_pending = 1;
    /* INC B */
    /* 30:702d */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $28 */
    /* 30:702e */     gb_push16(ctx, 0x702f);
    ctx->pc = 0x28;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_702f:
    /* NOP */
    /* 30:702f */     /* NOP */
    /* RST $38 */
    /* 30:7030 */     gb_push16(ctx, 0x7031);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7031:
    /* RST $38 */
    /* 30:7031 */     gb_push16(ctx, 0x7032);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7032:
    /* RRCA */
    /* 30:7032 */     gb_rrca(ctx);
    /* RST $38 */
    /* 30:7033 */     gb_push16(ctx, 0x7034);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7034:
    /* OR L */
    /* 30:7034 */     gb_or8(ctx, ctx->l);
    /* RRCA */
    /* 30:7035 */     gb_rrca(ctx);
    /* SBC A,E */
    /* 30:7036 */     gb_sbc8(ctx, ctx->e);
    /* RLCA */
    /* 30:7037 */     gb_rlca(ctx);
    /* EI */
    /* 30:7038 */     ctx->ime_pending = 1;
    /* RLCA */
    /* 30:7039 */     gb_rlca(ctx);
    /* JP HL */
    /* 30:703a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 30:70ac */
void func_30_70ac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70ac: goto loc_70ac;
        case 0x70b2: goto loc_70b2;
        case 0x70b4: goto loc_70b4;
        case 0x70b6: goto loc_70b6;
        case 0x70b7: goto loc_70b7;
        case 0x70b8: goto loc_70b8;
        default: break;
    }

loc_70ac:
    /* RRA */
    /* 30:70ac */     gb_rra(ctx);
    /* LDH ($FF00+$1f),A */
    /* 30:70ad */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 30:70af */     gb_write8(ctx, 0xff00, ctx->a);
    /* RST $38 */
    /* 30:70b1 */     gb_push16(ctx, 0x70b2);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70b2:
    /* NOP */
    /* 30:70b2 */     /* NOP */
    /* RST $38 */
    /* 30:70b3 */     gb_push16(ctx, 0x70b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70b4:
    /* NOP */
    /* 30:70b4 */     /* NOP */
    /* RST $38 */
    /* 30:70b5 */     gb_push16(ctx, 0x70b6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70b6:
    /* JR -1 */
    /* 30:70b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x70b7; return;
loc_70b7:
    /* RST $38 */
    /* 30:70b7 */     gb_push16(ctx, 0x70b8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70b8:
    /* LD (HL+),A */
    /* 30:70b8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:70b8 */     ctx->hl++;
    ctx->pc = 0x70b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x70b9 in bank 48 */
    return;
}

/* Function at 30:70ce */
void func_30_70ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70ce: goto loc_70ce;
        case 0x70d2: goto loc_70d2;
        case 0x70d6: goto loc_70d6;
        default: break;
    }

loc_70ce:
    /* LDH A,($FF00+$0f) */
    /* 30:70ce */     ctx->a = gb_read8(ctx, 0xff0f);
    /* NOP */
    /* 30:70d0 */     /* NOP */
    /* RST $38 */
    /* 30:70d1 */     gb_push16(ctx, 0x70d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d2:
    /* LD BC,$81ff */
    /* 30:70d2 */     ctx->bc = 0x81ff;
    /* RST $38 */
    /* 30:70d5 */     gb_push16(ctx, 0x70d6);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70d6:
    /* LDH ($FF00+$ff),A */
    /* 30:70d6 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 30:70d8 */     ctx->a = gb_read8(ctx, 0xffff);
    /* DI */
    /* 30:70da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x70db;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x70db in bank 48 */
    return;
}

/* Function at 30:70dc */
void func_30_70dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70dc: goto loc_70dc;
        case 0x70df: goto loc_70df;
        case 0x70e3: goto loc_70e3;
        case 0x70e4: goto loc_70e4;
        case 0x70e5: goto loc_70e5;
        case 0x70e6: goto loc_70e6;
        case 0x70e9: goto loc_70e9;
        case 0x70ea: goto loc_70ea;
        case 0x70ef: goto loc_70ef;
        case 0x70f1: goto loc_70f1;
        case 0x70f2: goto loc_70f2;
        case 0x70f4: goto loc_70f4;
        case 0x70f6: goto loc_70f6;
        case 0x70f7: goto loc_70f7;
        case 0x70f8: goto loc_70f8;
        case 0x70f9: goto loc_70f9;
        case 0x70fa: goto loc_70fa;
        case 0x7121: goto loc_7121;
        case 0x7123: goto loc_7123;
        default: break;
    }

loc_70dc:
    /* SBC A,A */
    /* 30:70dc */     gb_sbc8(ctx, ctx->a);
    /* LD H,B */
    /* 30:70dd */     ctx->h = ctx->b;
    /* RST $38 */
    /* 30:70de */     gb_push16(ctx, 0x70df);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70df:
    /* NOP */
    /* 30:70df */     /* NOP */
    /* ADD A,$ff */
    /* 30:70e0 */     gb_add8(ctx, 0xff);
    /* RST $28 */
    /* 30:70e2 */     gb_push16(ctx, 0x70e3);
    ctx->pc = 0x28;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e3:
    /* RST $38 */
    /* 30:70e3 */     gb_push16(ctx, 0x70e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e4:
    /* RST $28 */
    /* 30:70e4 */     gb_push16(ctx, 0x70e5);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e5:
    /* RST $38 */
    /* 30:70e5 */     gb_push16(ctx, 0x70e6);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70e6:
    /* ADD A,$ff */
    /* 30:70e6 */     gb_add8(ctx, 0xff);
    /* JR NC,-1 */
    /* 30:70e8 */     if (!ctx->f_c) {
        ctx->pc = 0x70e9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70ea;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    goto loc_70ea; /* fallthrough */
loc_70e9:
    /* RST $38 */
    /* 30:70e9 */     gb_push16(ctx, 0x70ea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70ea:
    /* ADD A,(HL) */
    /* 30:70ea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 30:70eb */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 30:70ec */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 30:70ed */     ctx->a = ctx->c;
    /* RST $08 */
    /* 30:70ee */     gb_push16(ctx, 0x70ef);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70ef:
    /* JR NC,48 */
    /* 30:70ef */     if (!ctx->f_c) {
        ctx->pc = 0x7121;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70f1:
    /* RST $38 */
    /* 30:70f1 */     gb_push16(ctx, 0x70f2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f2:
    /* LD A,B */
    /* 30:70f2 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 30:70f3 */     gb_push16(ctx, 0x70f4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f4:
    /* LD A,B */
    /* 30:70f4 */     ctx->a = ctx->b;
    /* RST $38 */
    /* 30:70f5 */     gb_push16(ctx, 0x70f6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f6:
    /* JR NC,-1 */
    /* 30:70f6 */     if (!ctx->f_c) {
        ctx->pc = 0x70f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x70f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_70f8; /* fallthrough */
loc_70f7:
    /* RST $38 */
    /* 30:70f7 */     gb_push16(ctx, 0x70f8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70f8:
    /* RET NZ */
    /* 30:70f8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x70f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_70f9:
    /* RST $38 */
    /* 30:70f9 */     gb_push16(ctx, 0x70fa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_70fa:
    /* JR -25 */
    /* 30:70fa */     gb_tick(ctx, 12);
    ctx->pc = 0x70e3; return;
loc_7121:
    /* NOP */
    /* 30:7121 */     /* NOP */
    /* RST $30 */
    /* 30:7122 */     gb_push16(ctx, 0x7123);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7123:
    /* LD ($00ff),SP */
    /* 30:7123 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* OR A */
    /* 30:7126 */     gb_or8(ctx, ctx->a);
    /* LD A,B */
    /* 30:7127 */     ctx->a = ctx->b;
    /* LD D,E */
    /* 30:7128 */     ctx->d = ctx->e;
    ctx->pc = 0x7129;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7129 in bank 48 */
    return;
}

/* Function at 30:712a */
void func_30_712a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x712a: goto loc_712a;
        case 0x712f: goto loc_712f;
        case 0x7130: goto loc_7130;
        default: break;
    }

loc_712a:
    /* LD A,H */
    /* 30:712a */     ctx->a = ctx->h;
    /* ADD A,A */
    /* 30:712b */     gb_add8(ctx, ctx->a);
    /* LD (HL),$ff */
    /* 30:712c */     gb_write8(ctx, ctx->hl, 0xff);
    /* RST $38 */
    /* 30:712e */     gb_push16(ctx, 0x712f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_712f:
    /* RST $38 */
    /* 30:712f */     gb_push16(ctx, 0x7130);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7130:
    /* PUSH BC */
    /* 30:7130 */     gb_push16(ctx, ctx->bc);
    /* INC HL */
    /* 30:7131 */     ctx->hl++;
    /* JP HL */
    /* 30:7132 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
}

/* Function at 30:7148 */
void func_30_7148(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7148: goto loc_7148;
        case 0x714c: goto loc_714c;
        case 0x714d: goto loc_714d;
        case 0x714f: goto loc_714f;
        case 0x7152: goto loc_7152;
        case 0x7154: goto loc_7154;
        case 0x7155: goto loc_7155;
        case 0x7156: goto loc_7156;
        default: break;
    }

loc_7148:
    /* RLCA */
    /* 30:7148 */     gb_rlca(ctx);
    /* LD HL,SP+63 */
    /* 30:7149 */     gb_ld_hl_sp_n(ctx, 63);
    /* RET NZ */
    /* 30:714b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x714c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_714c:
    /* RST $38 */
    /* 30:714c */     gb_push16(ctx, 0x714d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714d:
    /* NOP */
    /* 30:714d */     /* NOP */
    /* RST $38 */
    /* 30:714e */     gb_push16(ctx, 0x714f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_714f:
    /* NOP */
    /* 30:714f */     /* NOP */
    /* NOP */
    /* 30:7150 */     /* NOP */
    /* RST $38 */
    /* 30:7151 */     gb_push16(ctx, 0x7152);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7152:
    /* NOP */
    /* 30:7152 */     /* NOP */
    /* RST $38 */
    /* 30:7153 */     gb_push16(ctx, 0x7154);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7154:
    /* JR -1 */
    /* 30:7154 */     gb_tick(ctx, 12);
    ctx->pc = 0x7155; return;
loc_7155:
    /* RST $38 */
    /* 30:7155 */     gb_push16(ctx, 0x7156);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7156:
    /* JR -9 */
    /* 30:7156 */     gb_tick(ctx, 12);
    ctx->pc = 0x714f; return;
}

/* Function at 30:71a9 */
void func_30_71a9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7142: goto loc_7142;
        case 0x7143: goto loc_7143;
        case 0x7144: goto loc_7144;
        case 0x7146: goto loc_7146;
        case 0x71a9: goto loc_71a9;
        case 0x71b0: goto loc_71b0;
        case 0x71b1: goto loc_71b1;
        default: break;
    }

loc_7142:
    /* RET Z */
    /* 30:7142 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7143;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7143:
    /* RST $30 */
    /* 30:7143 */     gb_push16(ctx, 0x7144);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7144:
    /* SBC A,B */
    /* 30:7144 */     gb_sbc8(ctx, ctx->b);
    /* RST $20 */
    /* 30:7145 */     gb_push16(ctx, 0x7146);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7146:
    /* LD (HL+),A */
    /* 30:7146 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:7146 */     ctx->hl++;
    ctx->pc = 0x7147;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7147 in bank 48 */
    return;
loc_71a9:
    /* INC E */
    /* 30:71a9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:71aa */     /* NOP */
    /* INC E */
    /* 30:71ab */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:71ac */     /* NOP */
    /* INC E */
    /* 30:71ad */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 30:71ae */     /* NOP */
    /* RST $38 */
    /* 30:71af */     gb_push16(ctx, 0x71b0);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b0:
    /* RST $20 */
    /* 30:71b0 */     gb_push16(ctx, 0x71b1);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_71b1:
    /* JR -113 */
    /* 30:71b1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7142; return;
}

/* Function at 30:721d */
void func_30_721d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x721d: goto loc_721d;
        case 0x7223: goto loc_7223;
        case 0x7227: goto loc_7227;
        case 0x724d: goto loc_724d;
        case 0x724f: goto loc_724f;
        case 0x7252: goto loc_7252;
        case 0x7254: goto loc_7254;
        case 0x7256: goto loc_7256;
        case 0x725d: goto loc_725d;
        case 0x725f: goto loc_725f;
        case 0x7266: goto loc_7266;
        default: break;
    }

loc_721d:
    /* LD (HL+),A */
    /* 30:721d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 30:721d */     ctx->hl++;
    /* POP HL */
    /* 30:721e */     ctx->hl = gb_pop16(ctx);
    /* LD E,$ff */
    /* 30:721f */     ctx->e = 0xff;
    /* NOP */
    /* 30:7221 */     /* NOP */
    /* RST $38 */
    /* 30:7222 */     gb_push16(ctx, 0x7223);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7223:
    /* NOP */
    /* 30:7223 */     /* NOP */
    /* ADC A,A */
    /* 30:7224 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 30:7225 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $20 */
    /* 30:7226 */     gb_push16(ctx, 0x7227);
    ctx->pc = 0x20;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7227:
    /* JR 36 */
    /* 30:7227 */     gb_tick(ctx, 12);
    ctx->pc = 0x724d; return;
loc_724d:
    /* NOP */
    /* 30:724d */     /* NOP */
    /* RST $38 */
    /* 30:724e */     gb_push16(ctx, 0x724f);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_724f:
    /* NOP */
    /* 30:724f */     /* NOP */
    /* CPL */
    /* 30:7250 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 30:7251 */     gb_push16(ctx, 0x7252);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7252:
    /* CPL */
    /* 30:7252 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* RST $38 */
    /* 30:7253 */     gb_push16(ctx, 0x7254);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7254:
    /* DEC SP */
    /* 30:7254 */     ctx->sp--;
    /* RST $38 */
    /* 30:7255 */     gb_push16(ctx, 0x7256);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7256:
    /* SCF */
    /* 30:7256 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* EI */
    /* 30:7257 */     ctx->ime_pending = 1;
    /* SUB E */
    /* 30:7258 */     gb_sub8(ctx, ctx->e);
    /* CCF */
    /* 30:7259 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 30:725a */     ctx->de--;
    /* CCF */
    /* 30:725b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $28 */
    /* 30:725c */     gb_push16(ctx, 0x725d);
    ctx->pc = 0x28;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725d:
    /* RRA */
    /* 30:725d */     gb_rra(ctx);
    /* RST $20 */
    /* 30:725e */     gb_push16(ctx, 0x725f);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_725f:
    /* RRA */
    /* 30:725f */     gb_rra(ctx);
    /* LDH A,($FF00+$ff) */
    /* 30:7260 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7262 */     ctx->a = gb_read8(ctx, 0xffff);
    /* POP AF */
    /* 30:7264 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RST $38 */
    /* 30:7265 */     gb_push16(ctx, 0x7266);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7266:
    goto loc_7266; /* fallthrough */
}

/* Function at 30:7379 */
void func_30_7379(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72b4: goto loc_72b4;
        case 0x72b5: goto loc_72b5;
        case 0x72b7: goto loc_72b7;
        case 0x72b9: goto loc_72b9;
        case 0x72bf: goto loc_72bf;
        case 0x72c1: goto loc_72c1;
        case 0x72ca: goto loc_72ca;
        case 0x72e0: goto loc_72e0;
        case 0x72e6: goto loc_72e6;
        case 0x72ec: goto loc_72ec;
        case 0x72ee: goto loc_72ee;
        case 0x72f2: goto loc_72f2;
        case 0x7300: goto loc_7300;
        case 0x7307: goto loc_7307;
        case 0x730f: goto loc_730f;
        case 0x731a: goto loc_731a;
        case 0x732b: goto loc_732b;
        case 0x732c: goto loc_732c;
        case 0x732d: goto loc_732d;
        case 0x732e: goto loc_732e;
        case 0x7336: goto loc_7336;
        case 0x7338: goto loc_7338;
        case 0x7347: goto loc_7347;
        case 0x734c: goto loc_734c;
        case 0x734e: goto loc_734e;
        case 0x7357: goto loc_7357;
        case 0x735b: goto loc_735b;
        case 0x735f: goto loc_735f;
        case 0x7361: goto loc_7361;
        case 0x7363: goto loc_7363;
        case 0x736a: goto loc_736a;
        case 0x736b: goto loc_736b;
        case 0x7371: goto loc_7371;
        case 0x7373: goto loc_7373;
        case 0x7379: goto loc_7379;
        case 0x737d: goto loc_737d;
        case 0x7381: goto loc_7381;
        case 0x7383: goto loc_7383;
        default: break;
    }

loc_72b4:
    /* RET NZ */
    /* 30:72b4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72b5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72b5:
    /* CCF */
    /* 30:72b5 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:72b6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72b7:
    /* CCF */
    /* 30:72b7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,B */
    /* 30:72b8 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x72b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72b9:
    /* LD A,A */
    /* 30:72b9 */     ctx->a = ctx->a;
    /* ADD A,H */
    /* 30:72ba */     gb_add8(ctx, ctx->h);
    /* LD A,E */
    /* 30:72bb */     ctx->a = ctx->e;
    /* ADD A,(HL) */
    /* 30:72bc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 30:72bd */     ctx->a = ctx->c;
    /* RST $08 */
    /* 30:72be */     gb_push16(ctx, 0x72bf);
    ctx->pc = 0x08;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72bf:
    /* JR NC,31 */
    /* 30:72bf */     if (!ctx->f_c) {
        ctx->pc = 0x72e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72c1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72c1:
    /* LDH ($FF00+$0f),A */
    /* 30:72c1 */     gb_write8(ctx, 0xff0f, ctx->a);
    /* LDH A,($FF00+$1f) */
    /* 30:72c3 */     ctx->a = gb_read8(ctx, 0xff1f);
    /* LDH ($FF00+$7f),A */
    /* 30:72c5 */     gb_write8(ctx, 0xff7f, ctx->a);
    /* ADD A,B */
    /* 30:72c7 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 30:72c8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:72c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72ca;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_72ca:
    /* RRA */
    /* 30:72ca */     gb_rra(ctx);
    /* LDH ($FF00+$1f),A */
    /* 30:72cb */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$1f),A */
    /* 30:72cd */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$f3),A */
    /* 30:72cf */     gb_write8(ctx, 0xfff3, ctx->a);
    /* RRCA */
    /* 30:72d1 */     gb_rrca(ctx);
    /* DI */
    /* 30:72d2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 30:72d3 */     gb_rrca(ctx);
    /* DI */
    /* 30:72d4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 30:72d5 */     gb_rrca(ctx);
    ctx->pc = 0x72d6;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72d6 in bank 48 */
    return;
loc_72e0:
    /* LD B,$f8 */
    /* 30:72e0 */     ctx->b = 0xf8;
    /* LD A,$c0 */
    /* 30:72e2 */     ctx->a = 0xc0;
    /* CCF */
    /* 30:72e4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:72e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x72e6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_72e6:
    /* LD A,A */
    /* 30:72e6 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:72e7 */     gb_add8(ctx, ctx->b);
    /* LD A,B */
    /* 30:72e8 */     ctx->a = ctx->b;
    /* ADD A,A */
    /* 30:72e9 */     gb_add8(ctx, ctx->a);
    /* JR NC,-56 */
    /* 30:72ea */     if (!ctx->f_c) {
        ctx->pc = 0x72b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72ec;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72ec:
    /* JR NC,-53 */
    /* 30:72ec */     if (!ctx->f_c) {
        ctx->pc = 0x72b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x72ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_72ee:
    /* INC SP */
    /* 30:72ee */     ctx->sp++;
    /* CALL Z,$1c00 */
    /* 30:72ef */     if (ctx->f_z) {
        gb_push16(ctx, 0x72f2);
        ctx->pc = 0x1c00;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x72f2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72f2:
    /* NOP */
    /* 30:72f2 */     /* NOP */
    /* ADD A,B */
    /* 30:72f3 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:72f4 */     /* NOP */
    /* LD H,E */
    /* 30:72f5 */     ctx->h = ctx->e;
    /* ADD A,B */
    /* 30:72f6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:72f7 */     /* NOP */
    /* NOP */
    /* 30:72f8 */     /* NOP */
    ctx->pc = 0x72f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x72f9 in bank 48 */
    return;
loc_7300:
    /* LD SP,$3f0e */
    /* 30:7300 */     ctx->sp = 0x3f0e;
    /* ADD A,B */
    /* 30:7303 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:7304 */     ctx->a = ctx->a;
    /* NOP */
    /* 30:7305 */     /* NOP */
    /* RST $38 */
    /* 30:7306 */     gb_push16(ctx, 0x7307);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7307:
    /* NOP */
    /* 30:7307 */     /* NOP */
    /* RRCA */
    /* 30:7308 */     gb_rrca(ctx);
    /* LDH A,($FF00+$07) */
    /* 30:7309 */     ctx->a = gb_read8(ctx, 0xff07);
    /* LD ($e807),SP */
    /* 30:730b */     gb_write16(ctx, 0xe807, ctx->sp);
    /* RST $20 */
    /* 30:730e */     gb_push16(ctx, 0x730f);
    ctx->pc = 0x20;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_730f:
    /* JR -49 */
    /* 30:730f */     gb_tick(ctx, 12);
    ctx->pc = 0x72e0; return;
loc_731a:
    /* DI */
    /* 30:731a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 30:731b */     gb_rrca(ctx);
    /* DI */
    /* 30:731c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 30:731d */     gb_rrca(ctx);
    /* DI */
    /* 30:731e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RRCA */
    /* 30:731f */     gb_rrca(ctx);
    /* LDH ($FF00+$ff),A */
    /* 30:7320 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 30:7322 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 30:7324 */     gb_write8(ctx, 0xffff, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 30:7326 */     gb_write8(ctx, 0xffff, ctx->a);
    /* AND $ff */
    /* 30:7328 */     gb_and8(ctx, 0xff);
    /* RST $28 */
    /* 30:732a */     gb_push16(ctx, 0x732b);
    ctx->pc = 0x28;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_732b:
    /* RST $38 */
    /* 30:732b */     gb_push16(ctx, 0x732c);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_732c:
    /* RST $28 */
    /* 30:732c */     gb_push16(ctx, 0x732d);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_732d:
    /* RST $38 */
    /* 30:732d */     gb_push16(ctx, 0x732e);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_732e:
    /* AND $ff */
    /* 30:732e */     gb_and8(ctx, 0xff);
    /* RRA */
    /* 30:7330 */     gb_rra(ctx);
    /* LDH ($FF00+$1f),A */
    /* 30:7331 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LDH ($FF00+$3f),A */
    /* 30:7333 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* RET NZ */
    /* 30:7335 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7336;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7336:
    /* CCF */
    /* 30:7336 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:7337 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7338;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7338:
    /* LD C,$f1 */
    /* 30:7338 */     ctx->c = 0xf1;
    /* LD B,H */
    /* 30:733a */     ctx->b = ctx->h;
    /* EI */
    /* 30:733b */     ctx->ime_pending = 1;
    /* LD B,H */
    /* 30:733c */     ctx->b = ctx->h;
    /* EI */
    /* 30:733d */     ctx->ime_pending = 1;
    /* LD C,$f1 */
    /* 30:733e */     ctx->c = 0xf1;
    /* ADD A,B */
    /* 30:7340 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:7341 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:7342 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:7343 */     ctx->a = ctx->a;
    /* SUB H */
    /* 30:7344 */     gb_sub8(ctx, ctx->h);
    /* LD L,E */
    /* 30:7345 */     ctx->l = ctx->e;
    /* RST $38 */
    /* 30:7346 */     gb_push16(ctx, 0x7347);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7347:
    /* NOP */
    /* 30:7347 */     /* NOP */
    /* LD A,A */
    /* 30:7348 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:7349 */     gb_add8(ctx, ctx->b);
    /* CCF */
    /* 30:734a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:734b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x734c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_734c:
    /* CCF */
    /* 30:734c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:734d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x734e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_734e:
    /* LD A,A */
    /* 30:734e */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:734f */     gb_add8(ctx, ctx->b);
    /* CP A */
    /* 30:7350 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 30:7351 */     ctx->b = ctx->b;
    /* LD E,A */
    /* 30:7352 */     ctx->e = ctx->a;
    /* ADD A,B */
    /* 30:7353 */     gb_add8(ctx, ctx->b);
    /* LD E,B */
    /* 30:7354 */     ctx->e = ctx->b;
    /* ADD A,A */
    /* 30:7355 */     gb_add8(ctx, ctx->a);
    /* RET NC */
    /* 30:7356 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7357;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7357:
    /* RRCA */
    /* 30:7357 */     gb_rrca(ctx);
    /* DI */
    /* 30:7358 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 30:7359 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $30 */
    /* 30:735a */     gb_push16(ctx, 0x735b);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735b:
    /* LD ($08f7),SP */
    /* 30:735b */     gb_write16(ctx, 0x08f7, ctx->sp);
    /* RST $38 */
    /* 30:735e */     gb_push16(ctx, 0x735f);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_735f:
    /* NOP */
    /* 30:735f */     /* NOP */
    /* RST $08 */
    /* 30:7360 */     gb_push16(ctx, 0x7361);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7361:
    /* JR NC,-99 */
    /* 30:7361 */     if (!ctx->f_c) {
        ctx->pc = 0x7300;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7363;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7363:
    /* LD H,D */
    /* 30:7363 */     ctx->h = ctx->d;
    /* LD E,$e1 */
    /* 30:7364 */     ctx->e = 0xe1;
    /* CP A */
    /* 30:7366 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 30:7367 */     ctx->b = ctx->b;
    /* CP $00 */
    /* 30:7368 */     gb_cp8(ctx, 0x00);
    ctx->pc = 0x736a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_736a:
    /* RST $38 */
    /* 30:736a */     gb_push16(ctx, 0x736b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_736b:
    /* NOP */
    /* 30:736b */     /* NOP */
    /* ADC A,L */
    /* 30:736c */     gb_adc8(ctx, ctx->l);
    /* NOP */
    /* 30:736d */     /* NOP */
    /* LD (HL),E */
    /* 30:736e */     gb_write8(ctx, ctx->hl, ctx->e);
    /* NOP */
    /* 30:736f */     /* NOP */
    /* RST $38 */
    /* 30:7370 */     gb_push16(ctx, 0x7371);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7371:
    /* NOP */
    /* 30:7371 */     /* NOP */
    /* RST $38 */
    /* 30:7372 */     gb_push16(ctx, 0x7373);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7373:
    /* NOP */
    /* 30:7373 */     /* NOP */
    /* LD B,$79 */
    /* 30:7374 */     ctx->b = 0x79;
    /* PUSH BC */
    /* 30:7376 */     gb_push16(ctx, ctx->bc);
    /* LD A,(HL-) */
    /* 30:7377 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 30:7377 */     ctx->hl--;
    ctx->pc = 0x7378;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7378 in bank 48 */
    return;
loc_7379:
    /* LD ($13e8),SP */
    /* 30:7379 */     gb_write16(ctx, 0x13e8, ctx->sp);
    /* RET Z */
    /* 30:737c */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x737d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_737d:
    /* INC SP */
    /* 30:737d */     ctx->sp++;
    /* AND A */
    /* 30:737e */     gb_and8(ctx, ctx->a);
    /* LD B,B */
    /* 30:737f */     ctx->b = ctx->b;
    /* RST $10 */
    /* 30:7380 */     gb_push16(ctx, 0x7381);
    ctx->pc = 0x10;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7381:
    /* JR NZ,-25 */
    /* 30:7381 */     if (!ctx->f_z) {
        ctx->pc = 0x736a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7383;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7383:
    /* JR -107 */
    /* 30:7383 */     gb_tick(ctx, 12);
    ctx->pc = 0x731a; return;
}

/* Function at 30:74b0 */
void func_30_74b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x748d: goto loc_748d;
        case 0x7490: goto loc_7490;
        case 0x74b0: goto loc_74b0;
        case 0x74b8: goto loc_74b8;
        case 0x74ba: goto loc_74ba;
        case 0x74c0: goto loc_74c0;
        case 0x74c1: goto loc_74c1;
        case 0x74c6: goto loc_74c6;
        case 0x74cf: goto loc_74cf;
        case 0x74d1: goto loc_74d1;
        default: break;
    }

loc_748d:
    /* LD A,A */
    /* 30:748d */     ctx->a = ctx->a;
    /* NOP */
    /* 30:748e */     /* NOP */
    /* RST $38 */
    /* 30:748f */     gb_push16(ctx, 0x7490);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7490:
    goto loc_7490; /* fallthrough */
loc_74b0:
    /* CP C */
    /* 30:74b0 */     gb_cp8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 30:74b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC SP */
    /* 30:74b2 */     ctx->sp--;
    /* AND $23 */
    /* 30:74b3 */     gb_and8(ctx, 0x23);
    /* CALL C,$70ce */
    /* 30:74b5 */     if (ctx->f_c) {
        gb_push16(ctx, 0x74b8);
        ctx->pc = 0x70ce;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_74b8:
    /* INC A */
    /* 30:74b8 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* RET NZ */
    /* 30:74b9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74ba;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_74ba:
    /* LDH ($FF00+$01),A */
    /* 30:74ba */     gb_write8(ctx, 0xff01, ctx->a);
    /* LDH ($FF00+$1f),A */
    /* 30:74bc */     gb_write8(ctx, 0xff1f, ctx->a);
    /* NOP */
    /* 30:74be */     /* NOP */
    /* RST $38 */
    /* 30:74bf */     gb_push16(ctx, 0x74c0);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74c0:
    /* RST $38 */
    /* 30:74c0 */     gb_push16(ctx, 0x74c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74c1:
    /* NOP */
    /* 30:74c1 */     /* NOP */
    /* INC B */
    /* 30:74c2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* EI */
    /* 30:74c3 */     ctx->ime_pending = 1;
    /* JR C,-57 */
    /* 30:74c4 */     if (ctx->f_c) {
        ctx->pc = 0x748d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x74c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_74c6:
    /* POP BC */
    /* 30:74c6 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$07 */
    /* 30:74c7 */     ctx->a = 0x07;
    /* LD HL,SP+126 */
    /* 30:74c9 */     gb_ld_hl_sp_n(ctx, 126);
    /* ADD A,C */
    /* 30:74cb */     gb_add8(ctx, ctx->c);
    /* LD HL,SP+7 */
    /* 30:74cc */     gb_ld_hl_sp_n(ctx, 7);
    /* RET NZ */
    /* 30:74ce */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x74cf;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_74cf:
    /* CCF */
    /* 30:74cf */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:74d0 */     gb_push16(ctx, 0x74d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_74d1:
    /* NOP */
    /* 30:74d1 */     /* NOP */
    /* LD A,A */
    /* 30:74d2 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 30:74d3 */     gb_add8(ctx, ctx->b);
    /* POP AF */
    /* 30:74d4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD C,$f3 */
    /* 30:74d5 */     ctx->c = 0xf3;
    /* INC C */
    /* 30:74d7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR (HL) */
    /* 30:74d8 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,C */
    /* 30:74d9 */     ctx->c = ctx->c;
    /* INC A */
    /* 30:74da */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 30:74db */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 30:7579 */
void func_30_7579(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x754b: goto loc_754b;
        case 0x7552: goto loc_7552;
        case 0x7554: goto loc_7554;
        case 0x7556: goto loc_7556;
        case 0x7558: goto loc_7558;
        case 0x7562: goto loc_7562;
        case 0x7564: goto loc_7564;
        case 0x7566: goto loc_7566;
        case 0x7568: goto loc_7568;
        case 0x756c: goto loc_756c;
        case 0x756e: goto loc_756e;
        case 0x7570: goto loc_7570;
        case 0x7572: goto loc_7572;
        case 0x7579: goto loc_7579;
        case 0x757a: goto loc_757a;
        case 0x757c: goto loc_757c;
        case 0x757e: goto loc_757e;
        case 0x7580: goto loc_7580;
        case 0x7582: goto loc_7582;
        case 0x7584: goto loc_7584;
        case 0x7588: goto loc_7588;
        case 0x758c: goto loc_758c;
        case 0x758e: goto loc_758e;
        case 0x7594: goto loc_7594;
        default: break;
    }

loc_754b:
    /* RLCA */
    /* 30:754b */     gb_rlca(ctx);
    /* LDH ($FF00+$01),A */
    /* 30:754c */     gb_write8(ctx, 0xff01, ctx->a);
    /* DI */
    /* 30:754e */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* NOP */
    /* 30:754f */     /* NOP */
    /* NOP */
    /* 30:7550 */     /* NOP */
    /* RST $38 */
    /* 30:7551 */     gb_push16(ctx, 0x7552);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7552:
    /* NOP */
    /* 30:7552 */     /* NOP */
    /* RST $38 */
    /* 30:7553 */     gb_push16(ctx, 0x7554);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7554:
    /* NOP */
    /* 30:7554 */     /* NOP */
    /* RST $38 */
    /* 30:7555 */     gb_push16(ctx, 0x7556);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7556:
    /* NOP */
    /* 30:7556 */     /* NOP */
    /* RST $38 */
    /* 30:7557 */     gb_push16(ctx, 0x7558);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7558:
    /* NOP */
    /* 30:7558 */     /* NOP */
    /* POP AF */
    /* 30:7559 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* NOP */
    /* 30:755a */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 30:755b */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$80),A */
    /* 30:755d */     gb_write8(ctx, 0xff80, ctx->a);
    /* LD H,B */
    /* 30:755f */     ctx->h = ctx->b;
    /* NOP */
    /* 30:7560 */     /* NOP */
    /* RST $38 */
    /* 30:7561 */     gb_push16(ctx, 0x7562);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7562:
    /* NOP */
    /* 30:7562 */     /* NOP */
    /* RST $38 */
    /* 30:7563 */     gb_push16(ctx, 0x7564);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7564:
    /* NOP */
    /* 30:7564 */     /* NOP */
    /* RST $38 */
    /* 30:7565 */     gb_push16(ctx, 0x7566);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7566:
    /* NOP */
    /* 30:7566 */     /* NOP */
    /* RST $38 */
    /* 30:7567 */     gb_push16(ctx, 0x7568);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7568:
    /* STOP */
    /* 30:7568 */     gb_stop(ctx);
    /* NOP */
    /* 30:756a */     /* NOP */
    /* RST $30 */
    /* 30:756b */     gb_push16(ctx, 0x756c);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756c:
    /* NOP */
    /* 30:756c */     /* NOP */
    /* RST $38 */
    /* 30:756d */     gb_push16(ctx, 0x756e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_756e:
    /* NOP */
    /* 30:756e */     /* NOP */
    /* RST $38 */
    /* 30:756f */     gb_push16(ctx, 0x7570);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7570:
    /* NOP */
    /* 30:7570 */     /* NOP */
    /* RST $38 */
    /* 30:7571 */     gb_push16(ctx, 0x7572);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7572:
    /* LD ($24ff),SP */
    /* 30:7572 */     gb_write16(ctx, 0x24ff, ctx->sp);
    /* EI */
    /* 30:7575 */     ctx->ime_pending = 1;
    /* LD B,H */
    /* 30:7576 */     ctx->b = ctx->h;
    /* EI */
    /* 30:7577 */     ctx->ime_pending = 1;
    /* NOP */
    /* 30:7578 */     /* NOP */
    ctx->pc = 0x7579;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7579:
    /* RST $30 */
    /* 30:7579 */     gb_push16(ctx, 0x757a);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757a:
    /* JR NC,-49 */
    /* 30:757a */     if (!ctx->f_c) {
        ctx->pc = 0x754b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x757c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_757c:
    /* NOP */
    /* 30:757c */     /* NOP */
    /* RST $38 */
    /* 30:757d */     gb_push16(ctx, 0x757e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_757e:
    /* NOP */
    /* 30:757e */     /* NOP */
    /* RST $38 */
    /* 30:757f */     gb_push16(ctx, 0x7580);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7580:
    /* NOP */
    /* 30:7580 */     /* NOP */
    /* RST $38 */
    /* 30:7581 */     gb_push16(ctx, 0x7582);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7582:
    /* NOP */
    /* 30:7582 */     /* NOP */
    /* RST $38 */
    /* 30:7583 */     gb_push16(ctx, 0x7584);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7584:
    /* LD ($00ff),SP */
    /* 30:7584 */     gb_write16(ctx, 0x00ff, ctx->sp);
    /* RST $38 */
    /* 30:7587 */     gb_push16(ctx, 0x7588);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7588:
    /* LD BC,$06ff */
    /* 30:7588 */     ctx->bc = 0x06ff;
    /* RST $38 */
    /* 30:758b */     gb_push16(ctx, 0x758c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_758c:
    /* INC C */
    /* 30:758c */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RST $38 */
    /* 30:758d */     gb_push16(ctx, 0x758e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_758e:
    /* LD ($33ff),SP */
    /* 30:758e */     gb_write16(ctx, 0x33ff, ctx->sp);
    /* CALL Z,$c936 */
    /* 30:7591 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7594);
        ctx->pc = 0xc936;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7594;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7594:
    /* DEC A */
    /* 30:7594 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $c73a */
    /* 30:7595 */     gb_tick(ctx, 16);
    ctx->pc = 0xc73a; return;
}

/* Function at 30:7656 */
void func_30_7656(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7639: goto loc_7639;
        case 0x763a: goto loc_763a;
        case 0x7640: goto loc_7640;
        case 0x7642: goto loc_7642;
        case 0x7644: goto loc_7644;
        case 0x7646: goto loc_7646;
        case 0x7648: goto loc_7648;
        case 0x764c: goto loc_764c;
        case 0x764d: goto loc_764d;
        case 0x7650: goto loc_7650;
        case 0x7652: goto loc_7652;
        case 0x7656: goto loc_7656;
        case 0x7658: goto loc_7658;
        case 0x765a: goto loc_765a;
        case 0x765c: goto loc_765c;
        case 0x7660: goto loc_7660;
        default: break;
    }

loc_7639:
    /* RST $38 */
    /* 30:7639 */     gb_push16(ctx, 0x763a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763a:
    /* ADD A,B */
    /* 30:763a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:763b */     ctx->a = ctx->a;
    /* LDH A,($FF00+$0f) */
    /* 30:763c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* CCF */
    /* 30:763e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:763f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* NOP */
    /* 30:7640 */     /* NOP */
    /* RST $38 */
    /* 30:7641 */     gb_push16(ctx, 0x7642);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7642:
    /* NOP */
    /* 30:7642 */     /* NOP */
    /* RST $38 */
    /* 30:7643 */     gb_push16(ctx, 0x7644);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7644:
    /* NOP */
    /* 30:7644 */     /* NOP */
    /* RST $38 */
    /* 30:7645 */     gb_push16(ctx, 0x7646);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7646:
    /* NOP */
    /* 30:7646 */     /* NOP */
    /* RST $38 */
    /* 30:7647 */     gb_push16(ctx, 0x7648);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7648:
    /* RRCA */
    /* 30:7648 */     gb_rrca(ctx);
    /* LDH A,($FF00+$3f) */
    /* 30:7649 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* RET NZ */
    /* 30:764b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x764c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_764c:
    /* RET NZ */
    /* 30:764c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x764d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_764d:
    /* CCF */
    /* 30:764d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:764e */     /* NOP */
    /* RST $38 */
    /* 30:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* LD (BC),A */
    /* 30:7650 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:7651 */     gb_push16(ctx, 0x7652);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7652:
    /* ADD HL,BC */
    /* 30:7652 */     gb_add16(ctx, ctx->bc);
    /* CP $15 */
    /* 30:7653 */     gb_cp8(ctx, 0x15);
    /* LD A,($f748) */
    /* 30:7655 */     ctx->a = gb_read8(ctx, 0xf748);
    ctx->pc = 0x7658;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_7658; /* fallthrough */
loc_7656:
    /* LD C,B */
    /* 30:7656 */     ctx->c = ctx->b;
    /* RST $30 */
    /* 30:7657 */     gb_push16(ctx, 0x7658);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7658:
    /* JR NZ,-33 */
    /* 30:7658 */     if (!ctx->f_z) {
        ctx->pc = 0x7639;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x765a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_765a:
    /* ADD A,B */
    /* 30:765a */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:765b */     gb_push16(ctx, 0x765c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_765c:
    /* LD (HL),B */
    /* 30:765c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 30:765d */     gb_adc8(ctx, ctx->a);
    /* CCF */
    /* 30:765e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:765f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7660;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7660:
    /* LD E,$c1 */
    /* 30:7660 */     ctx->e = 0xc1;
    /* DI */
    /* 30:7662 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 30:7663 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR E */
    /* 30:7664 */     gb_or8(ctx, ctx->e);
    /* LD C,H */
    /* 30:7665 */     ctx->c = ctx->h;
    /* LD (HL),$c9 */
    /* 30:7666 */     gb_write8(ctx, ctx->hl, 0xc9);
    /* INC A */
    /* 30:7668 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 30:7669 */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
}

/* Function at 30:7671 */
void func_30_7671(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x613c: goto loc_613c;
        case 0x6141: goto loc_6141;
        case 0x6146: goto loc_6146;
        case 0x7671: goto loc_7671;
        case 0x7672: goto loc_7672;
        default: break;
    }

loc_613c:
    /* NOP */
    /* 30:613c */     /* NOP */
    /* NOP */
    /* 30:613d */     /* NOP */
    /* LD B,B */
    /* 30:613e */     ctx->b = ctx->b;
    /* NOP */
    /* 30:613f */     /* NOP */
    /* RST $28 */
    /* 30:6140 */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x28;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6141:
    /* LD E,H */
    /* 30:6141 */     ctx->e = ctx->h;
    /* SUB H */
    /* 30:6142 */     gb_sub8(ctx, ctx->h);
    /* EI */
    /* 30:6143 */     ctx->ime_pending = 1;
    /* AND E */
    /* 30:6144 */     gb_and8(ctx, ctx->e);
    /* RST $38 */
    /* 30:6145 */     gb_push16(ctx, 0x6146);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6146:
    /* CP $ff */
    /* 30:6146 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x6148;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6148 in bank 48 */
    return;
loc_7671:
    /* RST $20 */
    /* 30:7671 */     gb_push16(ctx, 0x7672);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7672:
    /* INC C */
    /* 30:7672 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DI */
    /* 30:7673 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD A,(HL) */
    /* 30:7674 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,C */
    /* 30:7675 */     ctx->a = ctx->c;
    /* JP $613c */
    /* 30:7676 */     gb_tick(ctx, 16);
    ctx->pc = 0x613c; return;
}

/* Function at 30:76b0 */
void func_30_76b0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7639: goto loc_7639;
        case 0x763a: goto loc_763a;
        case 0x7640: goto loc_7640;
        case 0x7642: goto loc_7642;
        case 0x7644: goto loc_7644;
        case 0x7646: goto loc_7646;
        case 0x7648: goto loc_7648;
        case 0x764c: goto loc_764c;
        case 0x764d: goto loc_764d;
        case 0x7650: goto loc_7650;
        case 0x7652: goto loc_7652;
        case 0x7658: goto loc_7658;
        case 0x765a: goto loc_765a;
        case 0x765c: goto loc_765c;
        case 0x7660: goto loc_7660;
        case 0x769d: goto loc_769d;
        case 0x76a2: goto loc_76a2;
        case 0x76a4: goto loc_76a4;
        case 0x76ab: goto loc_76ab;
        case 0x76ad: goto loc_76ad;
        case 0x76b0: goto loc_76b0;
        case 0x76b4: goto loc_76b4;
        default: break;
    }

loc_7639:
    /* RST $38 */
    /* 30:7639 */     gb_push16(ctx, 0x763a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_763a:
    /* ADD A,B */
    /* 30:763a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 30:763b */     ctx->a = ctx->a;
    /* LDH A,($FF00+$0f) */
    /* 30:763c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* CCF */
    /* 30:763e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:763f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7640;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7640:
    /* NOP */
    /* 30:7640 */     /* NOP */
    /* RST $38 */
    /* 30:7641 */     gb_push16(ctx, 0x7642);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7642:
    /* NOP */
    /* 30:7642 */     /* NOP */
    /* RST $38 */
    /* 30:7643 */     gb_push16(ctx, 0x7644);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7644:
    /* NOP */
    /* 30:7644 */     /* NOP */
    /* RST $38 */
    /* 30:7645 */     gb_push16(ctx, 0x7646);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7646:
    /* NOP */
    /* 30:7646 */     /* NOP */
    /* RST $38 */
    /* 30:7647 */     gb_push16(ctx, 0x7648);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7648:
    /* RRCA */
    /* 30:7648 */     gb_rrca(ctx);
    /* LDH A,($FF00+$3f) */
    /* 30:7649 */     ctx->a = gb_read8(ctx, 0xff3f);
    /* RET NZ */
    /* 30:764b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x764c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_764c:
    /* RET NZ */
    /* 30:764c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x764d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_764d:
    /* CCF */
    /* 30:764d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 30:764e */     /* NOP */
    /* RST $38 */
    /* 30:764f */     gb_push16(ctx, 0x7650);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7650:
    /* LD (BC),A */
    /* 30:7650 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $38 */
    /* 30:7651 */     gb_push16(ctx, 0x7652);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7652:
    /* ADD HL,BC */
    /* 30:7652 */     gb_add16(ctx, ctx->bc);
    /* CP $15 */
    /* 30:7653 */     gb_cp8(ctx, 0x15);
    /* LD A,($f748) */
    /* 30:7655 */     ctx->a = gb_read8(ctx, 0xf748);
    ctx->pc = 0x7658;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7658:
    /* JR NZ,-33 */
    /* 30:7658 */     if (!ctx->f_z) {
        ctx->pc = 0x7639;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x765a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_765a:
    /* ADD A,B */
    /* 30:765a */     gb_add8(ctx, ctx->b);
    /* RST $38 */
    /* 30:765b */     gb_push16(ctx, 0x765c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_765c:
    /* LD (HL),B */
    /* 30:765c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 30:765d */     gb_adc8(ctx, ctx->a);
    /* CCF */
    /* 30:765e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:765f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7660;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7660:
    /* LD E,$c1 */
    /* 30:7660 */     ctx->e = 0xc1;
    /* DI */
    /* 30:7662 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* INC C */
    /* 30:7663 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* OR E */
    /* 30:7664 */     gb_or8(ctx, ctx->e);
    /* LD C,H */
    /* 30:7665 */     ctx->c = ctx->h;
    /* LD (HL),$c9 */
    /* 30:7666 */     gb_write8(ctx, ctx->hl, 0xc9);
    /* INC A */
    /* 30:7668 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JP $c738 */
    /* 30:7669 */     gb_tick(ctx, 16);
    ctx->pc = 0xc738; return;
loc_769d:
    /* LD A,$e0 */
    /* 30:769d */     ctx->a = 0xe0;
    /* RRA */
    /* 30:769f */     gb_rra(ctx);
    /* CCF */
    /* 30:76a0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:76a1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x76a2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76a2:
    /* CCF */
    /* 30:76a2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RET NZ */
    /* 30:76a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x76a4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_76a4:
    /* RRA */
    /* 30:76a4 */     gb_rra(ctx);
    /* LDH ($FF00+$1f),A */
    /* 30:76a5 */     gb_write8(ctx, 0xff1f, ctx->a);
    /* LD H,B */
    /* 30:76a7 */     ctx->h = ctx->b;
    /* ADC A,A */
    /* 30:76a8 */     gb_adc8(ctx, ctx->a);
    /* JR NC,-113 */
    /* 30:76a9 */     if (!ctx->f_c) {
        ctx->pc = 0x763a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76ab;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76ab:
    /* JR NC,7 */
    /* 30:76ab */     if (!ctx->f_c) {
        ctx->pc = 0x76b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x76ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76ad:
    /* LD A,B */
    /* 30:76ad */     ctx->a = ctx->b;
    /* INC BC */
    /* 30:76ae */     ctx->bc++;
    ctx->pc = 0x76af;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x76af in bank 48 */
    return;
loc_76b0:
    /* LD H,C */
    /* 30:76b0 */     ctx->h = ctx->c;
    /* CP $00 */
    /* 30:76b1 */     gb_cp8(ctx, 0x00);
    /* RST $38 */
    /* 30:76b3 */     gb_push16(ctx, 0x76b4);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_76b4:
    /* JR -25 */
    /* 30:76b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x769d; return;
}

/* Function at 30:7777 */
void func_30_7777(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7777: goto loc_7777;
        case 0x7782: goto loc_7782;
        case 0x7783: goto loc_7783;
        case 0x7784: goto loc_7784;
        case 0x7786: goto loc_7786;
        case 0x7788: goto loc_7788;
        case 0x778c: goto loc_778c;
        default: break;
    }

loc_7777:
    /* INC BC */
    /* 30:7777 */     ctx->bc++;
    /* LD SP,HL */
    /* 30:7778 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 30:7779 */     gb_rlca(ctx);
    /* POP AF */
    /* 30:777a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RRCA */
    /* 30:777b */     gb_rrca(ctx);
    /* LDH A,($FF00+$0f) */
    /* 30:777c */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LD SP,HL */
    /* 30:777e */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 30:777f */     gb_rlca(ctx);
    /* LD (HL),A */
    /* 30:7780 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RST $38 */
    /* 30:7781 */     gb_push16(ctx, 0x7782);
    ctx->pc = 0x38;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7782:
    /* RST $38 */
    /* 30:7782 */     gb_push16(ctx, 0x7783);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7783:
    /* RST $38 */
    /* 30:7783 */     gb_push16(ctx, 0x7784);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7784:
    /* DI */
    /* 30:7784 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $38 */
    /* 30:7785 */     gb_push16(ctx, 0x7786);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7786:
    /* DEC SP */
    /* 30:7786 */     ctx->sp--;
    /* RST $38 */
    /* 30:7787 */     gb_push16(ctx, 0x7788);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7788:
    /* LD E,A */
    /* 30:7788 */     ctx->e = ctx->a;
    /* CP A */
    /* 30:7789 */     gb_cp8(ctx, ctx->a);
    /* LD H,A */
    /* 30:778a */     ctx->h = ctx->a;
    /* RST $38 */
    /* 30:778b */     gb_push16(ctx, 0x778c);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_778c:
    /* JP $1bff */
    /* 30:778c */     gb_tick(ctx, 16);
    ctx->pc = 0x1bff; return;
}

/* Function at 30:7aa0 */
void func_30_7aa0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aa0: goto loc_7aa0;
        case 0x7aa1: goto loc_7aa1;
        case 0x7aa3: goto loc_7aa3;
        default: break;
    }

loc_7aa0:
    /* RST $18 */
    /* 30:7aa0 */     gb_push16(ctx, 0x7aa1);
    ctx->pc = 0x18;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa1:
    /* SBC A,A */
    /* 30:7aa1 */     gb_sbc8(ctx, ctx->a);
    /* RST $08 */
    /* 30:7aa2 */     gb_push16(ctx, 0x7aa3);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7aa3:
    /* ADC A,A */
    /* 30:7aa3 */     gb_adc8(ctx, ctx->a);
    /* JP $c783 */
    /* 30:7aa4 */     gb_tick(ctx, 16);
    ctx->pc = 0xc783; return;
}

/* Function at 30:7aab */
void func_30_7aab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7aab: goto loc_7aab;
        case 0x7aad: goto loc_7aad;
        case 0x7aaf: goto loc_7aaf;
        default: break;
    }

loc_7aab:
    /* CP A */
    /* 30:7aab */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 30:7aac */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7aad;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7aad:
    /* CP A */
    /* 30:7aad */     gb_cp8(ctx, ctx->a);
    /* RET NZ */
    /* 30:7aae */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7aaf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7aaf:
    /* CP A */
    /* 30:7aaf */     gb_cp8(ctx, ctx->a);
    /* LDH A,($FF00+$ff) */
    /* 30:7ab0 */     ctx->a = gb_read8(ctx, 0xffff);
    /* JP HL */
    /* 30:7ab2 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    return;
}

/* Function at 30:7ad5 */
void func_30_7ad5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ad5: goto loc_7ad5;
        case 0x7ad6: goto loc_7ad6;
        case 0x7ae3: goto loc_7ae3;
        default: break;
    }

loc_7ad5:
    /* RET C */
    /* 30:7ad5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x7ad6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ad6:
    /* NOP */
    /* 30:7ad6 */     /* NOP */
    /* ADD A,B */
    /* 30:7ad7 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:7ad8 */     /* NOP */
    /* NOP */
    /* 30:7ad9 */     /* NOP */
    /* ADD HL,BC */
    /* 30:7ada */     gb_add16(ctx, ctx->bc);
    /* NOP */
    /* 30:7adb */     /* NOP */
    /* LD E,$80 */
    /* 30:7adc */     ctx->e = 0x80;
    /* LD A,$c0 */
    /* 30:7ade */     ctx->a = 0xc0;
    /* AND E */
    /* 30:7ae0 */     gb_and8(ctx, ctx->e);
    /* INC D */
    /* 30:7ae1 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* DEC B */
    /* 30:7ae2 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7ae3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7ae3:
    /* LD C,$0b */
    /* 30:7ae3 */     ctx->c = 0x0b;
    /* DEC C */
    /* 30:7ae5 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 30:7ae6 */     gb_rra(ctx);
    /* LD E,$35 */
    /* 30:7ae7 */     ctx->e = 0x35;
    /* LD (HL),$03 */
    /* 30:7ae9 */     gb_write8(ctx, ctx->hl, 0x03);
    /* INC C */
    /* 30:7aeb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$030e */
    /* 30:7aec */     ctx->bc = 0x030e;
    /* INC E */
    /* 30:7aef */     ctx->e = gb_inc8(ctx, ctx->e);
    /* EI */
    /* 30:7af0 */     ctx->ime_pending = 1;
    /* JR -16 */
    /* 30:7af1 */     gb_tick(ctx, 12);
    ctx->pc = 0x7ae3; return;
}

/* Function at 30:7afb */
void func_30_7afb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7afb: goto loc_7afb;
        case 0x7b04: goto loc_7b04;
        default: break;
    }

loc_7afb:
    /* INC BC */
    /* 30:7afb */     ctx->bc++;
    /* LD HL,SP+7 */
    /* 30:7afc */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+7 */
    /* 30:7afe */     gb_ld_hl_sp_n(ctx, 7);
    /* LD E,L */
    /* 30:7b00 */     ctx->e = ctx->l;
    /* BIT 3,L */
    /* 30:7b01 */     gb_bit(ctx, 3, ctx->l);
    /* RST $18 */
    /* 30:7b03 */     gb_push16(ctx, 0x7b04);
    ctx->pc = 0x18;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7b04:
    /* LD E,L */
    /* 30:7b04 */     ctx->e = ctx->l;
    /* BIT 3,L */
    /* 30:7b05 */     gb_bit(ctx, 3, ctx->l);
    /* JP $c35d */
    /* 30:7b07 */     gb_tick(ctx, 16);
    ctx->pc = 0xc35d; return;
}

/* Function at 30:7bad */
void func_30_7bad(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bad: goto loc_7bad;
        case 0x7bae: goto loc_7bae;
        case 0x7bb0: goto loc_7bb0;
        case 0x7bb1: goto loc_7bb1;
        case 0x7bb9: goto loc_7bb9;
        default: break;
    }

loc_7bad:
    /* RET NZ */
    /* 30:7bad */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7bae;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bae:
    /* LD A,A */
    /* 30:7bae */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:7baf */     gb_push16(ctx, 0x7bb0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bb0:
    /* RET Z */
    /* 30:7bb0 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7bb1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7bb1:
    /* LD C,E */
    /* 30:7bb1 */     ctx->c = ctx->e;
    /* LDH A,($FF00+$f7) */
    /* 30:7bb2 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LDH A,($FF00+$f7) */
    /* 30:7bb4 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LDH ($FF00+$e7),A */
    /* 30:7bb6 */     gb_write8(ctx, 0xffe7, ctx->a);
    /* RET NZ */
    /* 30:7bb8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7bb9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7bb9:
    /* JP $03fe */
    /* 30:7bb9 */     gb_tick(ctx, 16);
    ctx->pc = 0x03fe; return;
}

/* Function at 30:7bc3 */
void func_30_7bc3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bc3: goto loc_7bc3;
        case 0x7bc4: goto loc_7bc4;
        case 0x7bce: goto loc_7bce;
        case 0x7bcf: goto loc_7bcf;
        case 0x7bd0: goto loc_7bd0;
        case 0x7bdb: goto loc_7bdb;
        case 0x7bdc: goto loc_7bdc;
        case 0x7bdd: goto loc_7bdd;
        case 0x7bdf: goto loc_7bdf;
        case 0x7be0: goto loc_7be0;
        default: break;
    }

loc_7bc3:
    /* RST $20 */
    /* 30:7bc3 */     gb_push16(ctx, 0x7bc4);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bc4:
    /* RLCA */
    /* 30:7bc4 */     gb_rlca(ctx);
    /* LD HL,SP+15 */
    /* 30:7bc5 */     gb_ld_hl_sp_n(ctx, 15);
    /* LDH A,($FF00+$0f) */
    /* 30:7bc7 */     ctx->a = gb_read8(ctx, 0xff0f);
    /* LDH ($FF00+$3f),A */
    /* 30:7bc9 */     gb_write8(ctx, 0xff3f, ctx->a);
    /* LDH ($FF00+$ff),A */
    /* 30:7bcb */     gb_write8(ctx, 0xffff, ctx->a);
    /* RET NZ */
    /* 30:7bcd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7bce;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7bce:
    /* RST $38 */
    /* 30:7bce */     gb_push16(ctx, 0x7bcf);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bcf:
    /* RST $38 */
    /* 30:7bcf */     gb_push16(ctx, 0x7bd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bd0:
    /* LD C,$f1 */
    /* 30:7bd0 */     ctx->c = 0xf1;
    /* LD C,$f9 */
    /* 30:7bd2 */     ctx->c = 0xf9;
    /* RLCA */
    /* 30:7bd4 */     gb_rlca(ctx);
    /* OR $80 */
    /* 30:7bd5 */     gb_or8(ctx, 0x80);
    /* LD H,B */
    /* 30:7bd7 */     ctx->h = ctx->b;
    /* ADD A,B */
    /* 30:7bd8 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 30:7bd9 */     /* NOP */
    /* RST $20 */
    /* 30:7bda */     gb_push16(ctx, 0x7bdb);
    ctx->pc = 0x20;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bdb:
    /* JR -1 */
    /* 30:7bdb */     gb_tick(ctx, 12);
    ctx->pc = 0x7bdc; return;
loc_7bdc:
    /* RST $38 */
    /* 30:7bdc */     gb_push16(ctx, 0x7bdd);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bdd:
    /* NOP */
    /* 30:7bdd */     /* NOP */
    /* RST $38 */
    /* 30:7bde */     gb_push16(ctx, 0x7bdf);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bdf:
    /* RST $38 */
    /* 30:7bdf */     gb_push16(ctx, 0x7be0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7be0:
    /* LD BC,$033e */
    /* 30:7be0 */     ctx->bc = 0x033e;
    ctx->pc = 0x7be3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7be3 in bank 48 */
    return;
}

/* Function at 30:7be4 */
void func_30_7be4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7be4: goto loc_7be4;
        case 0x7bef: goto loc_7bef;
        case 0x7bf0: goto loc_7bf0;
        case 0x7bfb: goto loc_7bfb;
        case 0x7bfd: goto loc_7bfd;
        case 0x7bff: goto loc_7bff;
        case 0x7c00: goto loc_7c00;
        case 0x7c0a: goto loc_7c0a;
        default: break;
    }

loc_7be4:
    /* RLCA */
    /* 30:7be4 */     gb_rlca(ctx);
    /* LD HL,SP+3 */
    /* 30:7be5 */     gb_ld_hl_sp_n(ctx, 3);
    /* LD (HL),B */
    /* 30:7be7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 30:7be8 */     ctx->bc++;
    /* NOP */
    /* 30:7be9 */     /* NOP */
    /* RRCA */
    /* 30:7bea */     gb_rrca(ctx);
    /* LDH A,($FF00+$ff) */
    /* 30:7beb */     ctx->a = gb_read8(ctx, 0xffff);
    /* NOP */
    /* 30:7bed */     /* NOP */
    /* RST $38 */
    /* 30:7bee */     gb_push16(ctx, 0x7bef);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bef:
    /* RST $38 */
    /* 30:7bef */     gb_push16(ctx, 0x7bf0);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bf0:
    /* LD HL,SP+7 */
    /* 30:7bf0 */     gb_ld_hl_sp_n(ctx, 7);
    /* LD HL,SP+3 */
    /* 30:7bf2 */     gb_ld_hl_sp_n(ctx, 3);
    /* LDH A,(C) */
    /* 30:7bf4 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD BC,$c031 */
    /* 30:7bf5 */     ctx->bc = 0xc031;
    /* LDH ($FF00+$00),A */
    /* 30:7bf8 */     gb_write8(ctx, 0xff00, ctx->a);
    /* RST $38 */
    /* 30:7bfa */     gb_push16(ctx, 0x7bfb);
    ctx->pc = 0x38;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bfb:
    /* NOP */
    /* 30:7bfb */     /* NOP */
    /* RST $38 */
    /* 30:7bfc */     gb_push16(ctx, 0x7bfd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bfd:
    /* NOP */
    /* 30:7bfd */     /* NOP */
    /* RST $38 */
    /* 30:7bfe */     gb_push16(ctx, 0x7bff);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bff:
    /* RST $38 */
    /* 30:7bff */     gb_push16(ctx, 0x7c00);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c00:
    /* CP D */
    /* 30:7c00 */     gb_cp8(ctx, ctx->d);
    /* SUB A */
    /* 30:7c01 */     gb_sub8(ctx, ctx->a);
    /* CP D */
    /* 30:7c02 */     gb_cp8(ctx, ctx->d);
    /* CP A */
    /* 30:7c03 */     gb_cp8(ctx, ctx->a);
    /* CP D */
    /* 30:7c04 */     gb_cp8(ctx, ctx->d);
    /* SUB A */
    /* 30:7c05 */     gb_sub8(ctx, ctx->a);
    /* CP D */
    /* 30:7c06 */     gb_cp8(ctx, ctx->d);
    /* ADD A,A */
    /* 30:7c07 */     gb_add8(ctx, ctx->a);
    /* CP D */
    /* 30:7c08 */     gb_cp8(ctx, ctx->d);
    /* RST $00 */
    /* 30:7c09 */     gb_push16(ctx, 0x7c0a);
    ctx->pc = 0x00;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7c0a:
    /* OR D */
    /* 30:7c0a */     gb_or8(ctx, ctx->d);
    /* ADC A,A */
    /* 30:7c0b */     gb_adc8(ctx, ctx->a);
    /* CP D */
    /* 30:7c0c */     gb_cp8(ctx, ctx->d);
    /* ADD A,A */
    /* 30:7c0d */     gb_add8(ctx, ctx->a);
    /* CP D */
    /* 30:7c0e */     gb_cp8(ctx, ctx->d);
    /* ADD A,A */
    /* 30:7c0f */     gb_add8(ctx, ctx->a);
    /* LD H,C */
    /* 30:7c10 */     ctx->h = ctx->c;
    /* LD H,B */
    /* 30:7c11 */     ctx->h = ctx->b;
    /* JP $cff0 */
    /* 30:7c12 */     gb_tick(ctx, 16);
    ctx->pc = 0xcff0; return;
}

/* Function at 30:7ccd */
void func_30_7ccd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ccd: goto loc_7ccd;
        case 0x7cd7: goto loc_7cd7;
        case 0x7cdb: goto loc_7cdb;
        case 0x7ce2: goto loc_7ce2;
        case 0x7cf0: goto loc_7cf0;
        case 0x7cfa: goto loc_7cfa;
        case 0x7d01: goto loc_7d01;
        case 0x7d03: goto loc_7d03;
        case 0x7d05: goto loc_7d05;
        default: break;
    }

loc_7ccd:
    /* LD B,$fd */
    /* 30:7ccd */     ctx->b = 0xfd;
    /* ADC A,(HL) */
    /* 30:7ccf */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* RLCA */
    /* 30:7cd0 */     gb_rlca(ctx);
    /* POP AF */
    /* 30:7cd1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* RLA */
    /* 30:7cd2 */     gb_rla(ctx);
    /* POP HL */
    /* 30:7cd3 */     ctx->hl = gb_pop16(ctx);
    /* DAA */
    /* 30:7cd4 */     gb_daa(ctx);
    /* POP DE */
    /* 30:7cd5 */     ctx->de = gb_pop16(ctx);
    /* RST $38 */
    /* 30:7cd6 */     gb_push16(ctx, 0x7cd7);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cd7:
    /* LD BC,$01f7 */
    /* 30:7cd7 */     ctx->bc = 0x01f7;
    /* RST $30 */
    /* 30:7cda */     gb_push16(ctx, 0x7cdb);
    ctx->pc = 0x30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cdb:
    /* LD BC,$05fb */
    /* 30:7cdb */     ctx->bc = 0x05fb;
    /* ADD A,A */
    /* 30:7cde */     gb_add8(ctx, ctx->a);
    /* LD A,C */
    /* 30:7cdf */     ctx->a = ctx->c;
    /* INC B */
    /* 30:7ce0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:7ce1 */     gb_push16(ctx, 0x7ce2);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ce2:
    /* LD B,$fd */
    /* 30:7ce2 */     ctx->b = 0xfd;
    /* LD B,$fd */
    /* 30:7ce4 */     ctx->b = 0xfd;
    /* LD B,$fd */
    /* 30:7ce6 */     ctx->b = 0xfd;
    /* LD B,$fd */
    /* 30:7ce8 */     ctx->b = 0xfd;
    /* LD B,$fd */
    /* 30:7cea */     ctx->b = 0xfd;
    /* LD B,$fd */
    /* 30:7cec */     ctx->b = 0xfd;
    /* INC B */
    /* 30:7cee */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RST $38 */
    /* 30:7cef */     gb_push16(ctx, 0x7cf0);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cf0:
    /* LDH A,($FF00+$ff) */
    /* 30:7cf0 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7cf2 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7cf4 */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7cf6 */     ctx->a = gb_read8(ctx, 0xffff);
    /* OR B */
    /* 30:7cf8 */     gb_or8(ctx, ctx->b);
    /* RST $38 */
    /* 30:7cf9 */     gb_push16(ctx, 0x7cfa);
    ctx->pc = 0x38;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7cfa:
    /* LDH A,($FF00+$ff) */
    /* 30:7cfa */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7cfc */     ctx->a = gb_read8(ctx, 0xffff);
    /* LDH A,($FF00+$ff) */
    /* 30:7cfe */     ctx->a = gb_read8(ctx, 0xffff);
    /* RET NZ */
    /* 30:7d00 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7d01:
    /* ADD A,B */
    /* 30:7d01 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 30:7d02 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d03:
    /* ADD A,B */
    /* 30:7d03 */     gb_add8(ctx, ctx->b);
    /* RET NZ */
    /* 30:7d04 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d05;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7d05:
    /* ADD A,C */
    /* 30:7d05 */     gb_add8(ctx, ctx->c);
    /* JP $c383 */
    /* 30:7d06 */     gb_tick(ctx, 16);
    ctx->pc = 0xc383; return;
}

/* Function at 30:7d78 */
void func_30_7d78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d78: goto loc_7d78;
        case 0x7d8d: goto loc_7d8d;
        case 0x7d8e: goto loc_7d8e;
        case 0x7d8f: goto loc_7d8f;
        default: break;
    }

loc_7d78:
    /* PUSH HL */
    /* 30:7d78 */     gb_push16(ctx, ctx->hl);
    /* CP $e5 */
    /* 30:7d79 */     gb_cp8(ctx, 0xe5);
    /* CP $c4 */
    /* 30:7d7b */     gb_cp8(ctx, 0xc4);
    /* CP $cd */
    /* 30:7d7d */     gb_cp8(ctx, 0xcd);
    /* CP $e7 */
    /* 30:7d7f */     gb_cp8(ctx, 0xe7);
    /* DEC B */
    /* 30:7d81 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,$81 */
    /* 30:7d82 */     ctx->a = 0x81;
    /* CP $03 */
    /* 30:7d84 */     gb_cp8(ctx, 0x03);
    /* CP $07 */
    /* 30:7d86 */     gb_cp8(ctx, 0x07);
    /* CP A */
    /* 30:7d88 */     gb_cp8(ctx, ctx->a);
    /* RLCA */
    /* 30:7d89 */     gb_rlca(ctx);
    /* HALT */
    /* 30:7d8a */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7d8b;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7d8b;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC BC */
    /* 30:7d8b */     ctx->bc--;
    /* RST $20 */
    /* 30:7d8c */     gb_push16(ctx, 0x7d8d);
    ctx->pc = 0x20;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d8d:
    /* JR -1 */
    /* 30:7d8d */     gb_tick(ctx, 12);
    ctx->pc = 0x7d8e; return;
loc_7d8e:
    /* RST $38 */
    /* 30:7d8e */     gb_push16(ctx, 0x7d8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7d8f:
    /* INC C */
    /* 30:7d8f */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$03ff */
    /* 30:7d90 */     ctx->bc = 0x03ff;
    ctx->pc = 0x7d93;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7d93 in bank 48 */
    return;
}

/* Function at 30:7e16 */
void func_30_7e16(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e16: goto loc_7e16;
        case 0x7e18: goto loc_7e18;
        case 0x7e1a: goto loc_7e1a;
        case 0x7e1c: goto loc_7e1c;
        case 0x7e1e: goto loc_7e1e;
        case 0x7e20: goto loc_7e20;
        case 0x7e21: goto loc_7e21;
        case 0x7e23: goto loc_7e23;
        case 0x7e2b: goto loc_7e2b;
        case 0x7e2c: goto loc_7e2c;
        case 0x7e30: goto loc_7e30;
        case 0x7e31: goto loc_7e31;
        case 0x7e32: goto loc_7e32;
        case 0x7e33: goto loc_7e33;
        case 0x7e34: goto loc_7e34;
        case 0x7e35: goto loc_7e35;
        case 0x7e36: goto loc_7e36;
        case 0x7e37: goto loc_7e37;
        case 0x7e38: goto loc_7e38;
        case 0x7e39: goto loc_7e39;
        case 0x7e3a: goto loc_7e3a;
        case 0x7e3b: goto loc_7e3b;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e41: goto loc_7e41;
        case 0x7e42: goto loc_7e42;
        default: break;
    }

loc_7e16:
    /* LD A,A */
    /* 30:7e16 */     ctx->a = ctx->a;
    /* RST $30 */
    /* 30:7e17 */     gb_push16(ctx, 0x7e18);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e18:
    /* LD A,A */
    /* 30:7e18 */     ctx->a = ctx->a;
    /* RST $18 */
    /* 30:7e19 */     gb_push16(ctx, 0x7e1a);
    ctx->pc = 0x18;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1a:
    /* CCF */
    /* 30:7e1a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:7e1b */     gb_push16(ctx, 0x7e1c);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1c:
    /* CCF */
    /* 30:7e1c */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:7e1d */     gb_push16(ctx, 0x7e1e);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e1e:
    /* LD A,A */
    /* 30:7e1e */     ctx->a = ctx->a;
    /* RST $38 */
    /* 30:7e1f */     gb_push16(ctx, 0x7e20);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e20:
    /* RST $38 */
    /* 30:7e20 */     gb_push16(ctx, 0x7e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e21:
    /* DAA */
    /* 30:7e21 */     gb_daa(ctx);
    /* RST $38 */
    /* 30:7e22 */     gb_push16(ctx, 0x7e23);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e23:
    /* INC BC */
    /* 30:7e23 */     ctx->bc++;
    /* POP BC */
    /* 30:7e24 */     ctx->bc = gb_pop16(ctx);
    /* LD B,C */
    /* 30:7e25 */     ctx->b = ctx->c;
    /* POP BC */
    /* 30:7e26 */     ctx->bc = gb_pop16(ctx);
    /* ADD A,B */
    /* 30:7e27 */     gb_add8(ctx, ctx->b);
    /* JP NZ,$c281 */
    /* 30:7e28 */     if (!ctx->f_z) {
        ctx->pc = 0xc281;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7e2b:
    /* RET NZ */
    /* 30:7e2b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e2c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e2c:
    /* POP AF */
    /* 30:7e2c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,B */
    /* 30:7e2d */     gb_add8(ctx, ctx->b);
    /* OR C */
    /* 30:7e2e */     gb_or8(ctx, ctx->c);
    /* RET NZ */
    /* 30:7e2f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7e30:
    /* RST $38 */
    /* 30:7e30 */     gb_push16(ctx, 0x7e31);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e31:
    /* RST $38 */
    /* 30:7e31 */     gb_push16(ctx, 0x7e32);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e32:
    /* RST $38 */
    /* 30:7e32 */     gb_push16(ctx, 0x7e33);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e33:
    /* RST $38 */
    /* 30:7e33 */     gb_push16(ctx, 0x7e34);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e34:
    /* RST $38 */
    /* 30:7e34 */     gb_push16(ctx, 0x7e35);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e35:
    /* RST $38 */
    /* 30:7e35 */     gb_push16(ctx, 0x7e36);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e36:
    /* RST $38 */
    /* 30:7e36 */     gb_push16(ctx, 0x7e37);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e37:
    /* RST $38 */
    /* 30:7e37 */     gb_push16(ctx, 0x7e38);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e38:
    /* RST $38 */
    /* 30:7e38 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e39:
    /* RST $38 */
    /* 30:7e39 */     gb_push16(ctx, 0x7e3a);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3a:
    /* RST $38 */
    /* 30:7e3a */     gb_push16(ctx, 0x7e3b);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e3b:
    /* LD A,A */
    /* 30:7e3b */     ctx->a = ctx->a;
    /* LDH A,($FF00+$3f) */
    /* 30:7e3c */     ctx->a = gb_read8(ctx, 0xff3f);
    /* RET NZ */
    /* 30:7e3e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e3f:
    /* CCF */
    /* 30:7e3f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 30:7e40 */     gb_push16(ctx, 0x7e41);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e41:
    /* RST $38 */
    /* 30:7e41 */     gb_push16(ctx, 0x7e42);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7e42:
    /* CPL */
    /* 30:7e42 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* NOP */
    /* 30:7e43 */     /* NOP */
    /* RETI */
    /* 30:7e44 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7e45 in bank 48 */
    return;
}

/* Function at 30:7e74 */
void func_30_7e74(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e74: goto loc_7e74;
        case 0x7e77: goto loc_7e77;
        default: break;
    }

loc_7e74:
    /* LDH A,($FF00+$fc) */
    /* 30:7e74 */     ctx->a = gb_read8(ctx, 0xfffc);
    /* RET NZ */
    /* 30:7e76 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e77;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7e77:
    /* LD SP,HL */
    /* 30:7e77 */     ctx->sp = ctx->hl;
    /* ADD SP,-47 */
    /* 30:7e78 */     gb_add_sp(ctx, -47);
    /* LD HL,SP+-127 */
    /* 30:7e7a */     gb_ld_hl_sp_n(ctx, -127);
    /* RETI */
    /* 30:7e7c */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
    /* warning: fallthrough to unanalyzed code at 0x7e7d in bank 48 */
    return;
}

/* Function at 30b4 */
void func_30b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x30a0: goto loc_30a0;
        case 0x30a8: goto loc_30a8;
        case 0x30ab: goto loc_30ab;
        case 0x30ad: goto loc_30ad;
        case 0x30b3: goto loc_30b3;
        case 0x30b4: goto loc_30b4;
        case 0x30b6: goto loc_30b6;
        case 0x30b7: goto loc_30b7;
        case 0x30b8: goto loc_30b8;
        case 0x30bb: goto loc_30bb;
        case 0x30c0: goto loc_30c0;
        case 0x30c6: goto loc_30c6;
        case 0x30cc: goto loc_30cc;
        case 0x30cd: goto loc_30cd;
        case 0x30cf: goto loc_30cf;
        case 0x30d0: goto loc_30d0;
        case 0x30d6: goto loc_30d6;
        case 0x30d7: goto loc_30d7;
        case 0x30e0: goto loc_30e0;
        case 0x30e3: goto loc_30e3;
        default: break;
    }

loc_30a0:
    /* PUSH DE */
    /* 30a0 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 30a1 */     gb_push16(ctx, ctx->hl);
    /* PUSH BC */
    /* 30a2 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$fe) */
    /* 30a3 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30a5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 30a6 */     if (!ctx->f_z) {
        ctx->pc = 0x30ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30a8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_30a8:
    /* CALL $2fc4 */
    /* 30a8 */     gb_push16(ctx, 0x30ab);
    ctx->pc = 0x2fc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30ab:
    /* JR 14 */
    /* 30ab */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30ad:
    /* LD A,($dba5) */
    /* 30ad */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 30b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 30b1 */     if (ctx->f_z) {
        ctx->pc = 0x30b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x30b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_30b3:
    /* CALL $300f */
    /* 30b3 */     gb_push16(ctx, 0x30b6);
    ctx->pc = 0x300f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_30b6; /* fallthrough */
loc_30b4:
    /* RRCA */
    /* 30b4 */     gb_rrca(ctx);
    /* JR NC,24 */
    /* 30b5 */     if (!ctx->f_c) {
        ctx->pc = 0x30cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x30b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_30b7; /* fallthrough */
loc_30b6:
    /* JR 3 */
    /* 30b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30b7:
    /* INC BC */
    /* 30b7 */     ctx->bc++;
    ctx->pc = 0x30b8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_30b8:
    /* CALL $3005 */
    /* 30b8 */     gb_push16(ctx, 0x30bb);
    ctx->pc = 0x3005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30bb:
    /* POP BC */
    /* 30bb */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 30bc */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 30bd */     ctx->de = gb_pop16(ctx);
    /* INC HL */
    /* 30be */     ctx->hl++;
    /* LD A,L */
    /* 30bf */     ctx->a = ctx->l;
    ctx->pc = 0x30c0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_30c0:
    /* AND $0f */
    /* 30c0 */     gb_and8(ctx, 0x0f);
    /* CP $0b */
    /* 30c2 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,6 */
    /* 30c4 */     if (!ctx->f_z) {
        ctx->pc = 0x30cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30c6:
    /* LD A,L */
    /* 30c6 */     ctx->a = ctx->l;
    /* AND $f0 */
    /* 30c7 */     gb_and8(ctx, 0xf0);
    /* ADD A,$11 */
    /* 30c9 */     gb_add8(ctx, 0x11);
    /* LD L,A */
    /* 30cb */     ctx->l = ctx->a;
    ctx->pc = 0x30cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30cc:
    /* LD A,E */
    /* 30cc */     ctx->a = ctx->e;
    ctx->pc = 0x30cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30cd:
    /* ADD A,$02 */
    /* 30cd */     gb_add8(ctx, 0x02);
    ctx->pc = 0x30cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_30cf:
    /* LD E,A */
    /* 30cf */     ctx->e = ctx->a;
    ctx->pc = 0x30d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d0:
    /* AND $1f */
    /* 30d0 */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 30d2 */     gb_cp8(ctx, 0x14);
    /* JR NZ,10 */
    /* 30d4 */     if (!ctx->f_z) {
        ctx->pc = 0x30e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30d6:
    /* LD A,E */
    /* 30d6 */     ctx->a = ctx->e;
    ctx->pc = 0x30d7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d7:
    /* AND $e0 */
    /* 30d7 */     gb_and8(ctx, 0xe0);
    /* ADD A,$40 */
    /* 30d9 */     gb_add8(ctx, 0x40);
    /* LD E,A */
    /* 30db */     ctx->e = ctx->a;
    /* LD A,D */
    /* 30dc */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 30dd */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 30df */     ctx->d = ctx->a;
    ctx->pc = 0x30e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_30e0:
    /* DEC C */
    /* 30e0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-67 */
    /* 30e1 */     if (!ctx->f_z) {
        ctx->pc = 0x30a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_30e3:
    /* LD A,$01 */
    /* 30e3 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 30e5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $6ead */
    /* 30e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ead; return;
}

/* Function at 30d3 */
void func_30d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x30a0: goto loc_30a0;
        case 0x30a8: goto loc_30a8;
        case 0x30ab: goto loc_30ab;
        case 0x30ad: goto loc_30ad;
        case 0x30b3: goto loc_30b3;
        case 0x30b6: goto loc_30b6;
        case 0x30b8: goto loc_30b8;
        case 0x30bb: goto loc_30bb;
        case 0x30c0: goto loc_30c0;
        case 0x30c6: goto loc_30c6;
        case 0x30cc: goto loc_30cc;
        case 0x30cd: goto loc_30cd;
        case 0x30cf: goto loc_30cf;
        case 0x30d0: goto loc_30d0;
        case 0x30d3: goto loc_30d3;
        case 0x30d6: goto loc_30d6;
        case 0x30d7: goto loc_30d7;
        case 0x30e0: goto loc_30e0;
        case 0x30e3: goto loc_30e3;
        default: break;
    }

loc_30a0:
    /* PUSH DE */
    /* 30a0 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 30a1 */     gb_push16(ctx, ctx->hl);
    /* PUSH BC */
    /* 30a2 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$fe) */
    /* 30a3 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30a5 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 30a6 */     if (!ctx->f_z) {
        ctx->pc = 0x30ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30a8;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_30a8:
    /* CALL $2fc4 */
    /* 30a8 */     gb_push16(ctx, 0x30ab);
    ctx->pc = 0x2fc4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30ab:
    /* JR 14 */
    /* 30ab */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30ad:
    /* LD A,($dba5) */
    /* 30ad */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 30b0 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 30b1 */     if (ctx->f_z) {
        ctx->pc = 0x30b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x30b3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_30b3:
    /* CALL $300f */
    /* 30b3 */     gb_push16(ctx, 0x30b6);
    ctx->pc = 0x300f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30b6:
    /* JR 3 */
    /* 30b6 */     gb_tick(ctx, 12);
    ctx->pc = 0x30bb; return;
loc_30b8:
    /* CALL $3005 */
    /* 30b8 */     gb_push16(ctx, 0x30bb);
    ctx->pc = 0x3005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_30bb:
    /* POP BC */
    /* 30bb */     ctx->bc = gb_pop16(ctx);
    /* POP HL */
    /* 30bc */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 30bd */     ctx->de = gb_pop16(ctx);
    /* INC HL */
    /* 30be */     ctx->hl++;
    /* LD A,L */
    /* 30bf */     ctx->a = ctx->l;
    ctx->pc = 0x30c0;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_30c0:
    /* AND $0f */
    /* 30c0 */     gb_and8(ctx, 0x0f);
    /* CP $0b */
    /* 30c2 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,6 */
    /* 30c4 */     if (!ctx->f_z) {
        ctx->pc = 0x30cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30c6:
    /* LD A,L */
    /* 30c6 */     ctx->a = ctx->l;
    /* AND $f0 */
    /* 30c7 */     gb_and8(ctx, 0xf0);
    /* ADD A,$11 */
    /* 30c9 */     gb_add8(ctx, 0x11);
    /* LD L,A */
    /* 30cb */     ctx->l = ctx->a;
    ctx->pc = 0x30cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30cc:
    /* LD A,E */
    /* 30cc */     ctx->a = ctx->e;
    ctx->pc = 0x30cd;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30cd:
    /* ADD A,$02 */
    /* 30cd */     gb_add8(ctx, 0x02);
    ctx->pc = 0x30cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_30cf:
    /* LD E,A */
    /* 30cf */     ctx->e = ctx->a;
    ctx->pc = 0x30d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d0:
    /* AND $1f */
    /* 30d0 */     gb_and8(ctx, 0x1f);
    /* CP $14 */
    /* 30d2 */     gb_cp8(ctx, 0x14);
    /* JR NZ,10 */
    /* 30d4 */     if (!ctx->f_z) {
        ctx->pc = 0x30e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30d6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    goto loc_30d6; /* fallthrough */
loc_30d3:
    /* INC D */
    /* 30d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* JR NZ,10 */
    /* 30d4 */     if (!ctx->f_z) {
        ctx->pc = 0x30e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_30d6:
    /* LD A,E */
    /* 30d6 */     ctx->a = ctx->e;
    ctx->pc = 0x30d7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30d7:
    /* AND $e0 */
    /* 30d7 */     gb_and8(ctx, 0xe0);
    /* ADD A,$40 */
    /* 30d9 */     gb_add8(ctx, 0x40);
    /* LD E,A */
    /* 30db */     ctx->e = ctx->a;
    /* LD A,D */
    /* 30dc */     ctx->a = ctx->d;
    /* ADC A,$00 */
    /* 30dd */     gb_adc8(ctx, 0x00);
    /* LD D,A */
    /* 30df */     ctx->d = ctx->a;
    ctx->pc = 0x30e0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_30e0:
    /* DEC C */
    /* 30e0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-67 */
    /* 30e1 */     if (!ctx->f_z) {
        ctx->pc = 0x30a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x30e3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_30e3:
    /* LD A,$01 */
    /* 30e3 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 30e5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* JP $6ead */
    /* 30e8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6ead; return;
}

/* Function at 30e6 */
void func_30e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x30e6: goto loc_30e6;
        case 0x30eb: goto loc_30eb;
        case 0x30fb: goto loc_30fb;
        case 0x3100: goto loc_3100;
        case 0x3108: goto loc_3108;
        case 0x3110: goto loc_3110;
        case 0x311b: goto loc_311b;
        case 0x3125: goto loc_3125;
        case 0x3129: goto loc_3129;
        case 0x3131: goto loc_3131;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_30e6:
    /* NOP */
    /* 30e6 */     /* NOP */
    /* LD HL,$adc3 */
    /* 30e7 */     ctx->hl = 0xadc3;
    /* LD L,(HL) */
    /* 30ea */     ctx->l = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x30eb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_30eb:
    /* LD A,$01 */
    /* 30eb */     ctx->a = 0x01;
    /* LDH ($FF00+$ff),A */
    /* 30ed */     gb_write8(ctx, 0xffff, ctx->a);
    /* LD HL,$d47f */
    /* 30ef */     ctx->hl = 0xd47f;
    /* INC (HL) */
    /* 30f2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$20 */
    /* 30f3 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 30f5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4caf */
    /* 30f8 */     gb_push16(ctx, 0x30fb);
    ctx->pc = 0x4caf;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_30fb:
    /* LDH A,($FF00+$fe) */
    /* 30fb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30fd */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 30fe */     if (ctx->f_z) {
        ctx->pc = 0x3110;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3100;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3100:
    /* LD A,$21 */
    /* 3100 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3102 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $40b3 */
    /* 3105 */     gb_push16(ctx, 0x3108);
    ctx->pc = 0x40b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3108:
    /* LD A,$20 */
    /* 3108 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 310a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6db7 */
    /* 310d */     gb_push16(ctx, 0x3110);
    ctx->pc = 0x6db7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3110:
    /* LD A,$09 */
    /* 3110 */     ctx->a = 0x09;
    /* LD ($2100),A */
    /* 3112 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($dba5) */
    /* 3115 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3118 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 3119 */     if (ctx->f_z) {
        ctx->pc = 0x3131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x311b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_311b:
    /* LD A,$14 */
    /* 311b */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 311d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3120 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $5894 */
    /* 3122 */     gb_push16(ctx, 0x3125);
    ctx->pc = 0x5894;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_3125:
    /* LD E,A */
    /* 3125 */     ctx->e = ctx->a;
    /* LD HL,$dbb5 */
    /* 3126 */     ctx->hl = 0xdbb5;
    ctx->pc = 0x3129;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3129:
    /* XOR A */
    /* 3129 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 312a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 312a */     ctx->hl++;
    /* INC E */
    /* 312b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 312c */     ctx->a = ctx->e;
    /* CP $11 */
    /* 312d */     gb_cp8(ctx, 0x11);
    /* JR NZ,-8 */
    /* 312f */     if (!ctx->f_z) {
        ctx->pc = 0x3129;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3131;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3131:
    /* LDH A,($FF00+$f6) */
    /* 3131 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3133 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3134 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 30ec */
void func_30ec(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x30ec: goto loc_30ec;
        case 0x30fb: goto loc_30fb;
        case 0x3100: goto loc_3100;
        case 0x3108: goto loc_3108;
        case 0x3110: goto loc_3110;
        case 0x311b: goto loc_311b;
        case 0x3125: goto loc_3125;
        case 0x3129: goto loc_3129;
        case 0x3131: goto loc_3131;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_30ec:
    /* LD BC,$ffe0 */
    /* 30ec */     ctx->bc = 0xffe0;
    /* LD HL,$d47f */
    /* 30ef */     ctx->hl = 0xd47f;
    /* INC (HL) */
    /* 30f2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$20 */
    /* 30f3 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 30f5 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $4caf */
    /* 30f8 */     gb_push16(ctx, 0x30fb);
    ctx->pc = 0x4caf;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_30fb:
    /* LDH A,($FF00+$fe) */
    /* 30fb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30fd */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 30fe */     if (ctx->f_z) {
        ctx->pc = 0x3110;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3100;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3100:
    /* LD A,$21 */
    /* 3100 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3102 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $40b3 */
    /* 3105 */     gb_push16(ctx, 0x3108);
    ctx->pc = 0x40b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3108:
    /* LD A,$20 */
    /* 3108 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 310a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6db7 */
    /* 310d */     gb_push16(ctx, 0x3110);
    ctx->pc = 0x6db7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3110:
    /* LD A,$09 */
    /* 3110 */     ctx->a = 0x09;
    /* LD ($2100),A */
    /* 3112 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($dba5) */
    /* 3115 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3118 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 3119 */     if (ctx->f_z) {
        ctx->pc = 0x3131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x311b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_311b:
    /* LD A,$14 */
    /* 311b */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 311d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3120 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $5894 */
    /* 3122 */     gb_push16(ctx, 0x3125);
    ctx->pc = 0x5894;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_3125:
    /* LD E,A */
    /* 3125 */     ctx->e = ctx->a;
    /* LD HL,$dbb5 */
    /* 3126 */     ctx->hl = 0xdbb5;
    ctx->pc = 0x3129;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3129:
    /* XOR A */
    /* 3129 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 312a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 312a */     ctx->hl++;
    /* INC E */
    /* 312b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 312c */     ctx->a = ctx->e;
    /* CP $11 */
    /* 312d */     gb_cp8(ctx, 0x11);
    /* JR NZ,-8 */
    /* 312f */     if (!ctx->f_z) {
        ctx->pc = 0x3129;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3131;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3131:
    /* LDH A,($FF00+$f6) */
    /* 3131 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3133 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3134 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 30fa */
void func_30fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x30fa: goto loc_30fa;
        case 0x30fb: goto loc_30fb;
        case 0x3100: goto loc_3100;
        case 0x3108: goto loc_3108;
        case 0x3110: goto loc_3110;
        case 0x311b: goto loc_311b;
        case 0x3125: goto loc_3125;
        case 0x3129: goto loc_3129;
        case 0x3131: goto loc_3131;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_30fa:
    /* LD C,H */
    /* 30fa */     ctx->c = ctx->h;
    ctx->pc = 0x30fb;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_30fb:
    /* LDH A,($FF00+$fe) */
    /* 30fb */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 30fd */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 30fe */     if (ctx->f_z) {
        ctx->pc = 0x3110;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3100;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3100:
    /* LD A,$21 */
    /* 3100 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3102 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $40b3 */
    /* 3105 */     gb_push16(ctx, 0x3108);
    ctx->pc = 0x40b3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3108:
    /* LD A,$20 */
    /* 3108 */     ctx->a = 0x20;
    /* LD ($2100),A */
    /* 310a */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6db7 */
    /* 310d */     gb_push16(ctx, 0x3110);
    ctx->pc = 0x6db7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3110:
    /* LD A,$09 */
    /* 3110 */     ctx->a = 0x09;
    /* LD ($2100),A */
    /* 3112 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($dba5) */
    /* 3115 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3118 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 3119 */     if (ctx->f_z) {
        ctx->pc = 0x3131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x311b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_311b:
    /* LD A,$14 */
    /* 311b */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 311d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3120 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $5894 */
    /* 3122 */     gb_push16(ctx, 0x3125);
    ctx->pc = 0x5894;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_3125:
    /* LD E,A */
    /* 3125 */     ctx->e = ctx->a;
    /* LD HL,$dbb5 */
    /* 3126 */     ctx->hl = 0xdbb5;
    ctx->pc = 0x3129;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3129:
    /* XOR A */
    /* 3129 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 312a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 312a */     ctx->hl++;
    /* INC E */
    /* 312b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 312c */     ctx->a = ctx->e;
    /* CP $11 */
    /* 312d */     gb_cp8(ctx, 0x11);
    /* JR NZ,-8 */
    /* 312f */     if (!ctx->f_z) {
        ctx->pc = 0x3129;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3131;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3131:
    /* LDH A,($FF00+$f6) */
    /* 3131 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3133 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3134 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 310f */
void func_310f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x310f: goto loc_310f;
        case 0x3110: goto loc_3110;
        case 0x311b: goto loc_311b;
        case 0x3125: goto loc_3125;
        case 0x3129: goto loc_3129;
        case 0x3131: goto loc_3131;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_310f:
    /* LD L,L */
    /* 310f */     ctx->l = ctx->l;
    ctx->pc = 0x3110;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_3110:
    /* LD A,$09 */
    /* 3110 */     ctx->a = 0x09;
    /* LD ($2100),A */
    /* 3112 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LD A,($dba5) */
    /* 3115 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3118 */     gb_and8(ctx, ctx->a);
    /* JR Z,22 */
    /* 3119 */     if (ctx->f_z) {
        ctx->pc = 0x3131;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x311b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_311b:
    /* LD A,$14 */
    /* 311b */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 311d */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3120 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $5894 */
    /* 3122 */     gb_push16(ctx, 0x3125);
    ctx->pc = 0x5894;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_3125:
    /* LD E,A */
    /* 3125 */     ctx->e = ctx->a;
    /* LD HL,$dbb5 */
    /* 3126 */     ctx->hl = 0xdbb5;
    ctx->pc = 0x3129;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3129:
    /* XOR A */
    /* 3129 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 312a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 312a */     ctx->hl++;
    /* INC E */
    /* 312b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 312c */     ctx->a = ctx->e;
    /* CP $11 */
    /* 312d */     gb_cp8(ctx, 0x11);
    /* JR NZ,-8 */
    /* 312f */     if (!ctx->f_z) {
        ctx->pc = 0x3129;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3131;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3131:
    /* LDH A,($FF00+$f6) */
    /* 3131 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3133 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3134 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3121 */
void func_3121(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3121: goto loc_3121;
        case 0x3125: goto loc_3125;
        case 0x3129: goto loc_3129;
        case 0x3131: goto loc_3131;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_3121:
    /* ADD SP,-51 */
    /* 3121 */     gb_add_sp(ctx, -51);
    /* SUB H */
    /* 3123 */     gb_sub8(ctx, ctx->h);
    /* LD E,B */
    /* 3124 */     ctx->e = ctx->b;
    ctx->pc = 0x3125;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3125:
    /* LD E,A */
    /* 3125 */     ctx->e = ctx->a;
    /* LD HL,$dbb5 */
    /* 3126 */     ctx->hl = 0xdbb5;
    ctx->pc = 0x3129;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3129:
    /* XOR A */
    /* 3129 */     gb_xor8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 312a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 312a */     ctx->hl++;
    /* INC E */
    /* 312b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 312c */     ctx->a = ctx->e;
    /* CP $11 */
    /* 312d */     gb_cp8(ctx, 0x11);
    /* JR NZ,-8 */
    /* 312f */     if (!ctx->f_z) {
        ctx->pc = 0x3129;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3131;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_3131:
    /* LDH A,($FF00+$f6) */
    /* 3131 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 3133 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 3134 */     ctx->d = 0x00;
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3135 */
void func_3135(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3135: goto loc_3135;
        case 0x313f: goto loc_313f;
        case 0x3148: goto loc_3148;
        case 0x314d: goto loc_314d;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_3135:
    /* NOP */
    /* 3135 */     /* NOP */
    /* LD HL,$d800 */
    /* 3136 */     ctx->hl = 0xd800;
    /* LD A,($dba5) */
    /* 3139 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 313c */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 313d */     if (ctx->f_z) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x313f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_313f:
    /* LD HL,$d900 */
    /* 313f */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f7) */
    /* 3142 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 3144 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 3146 */     if (!ctx->f_z) {
        ctx->pc = 0x314d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3148;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_3148:
    /* LD HL,$dde0 */
    /* 3148 */     ctx->hl = 0xdde0;
    /* JR 11 */
    /* 314b */     gb_tick(ctx, 12);
    ctx->pc = 0x3158; return;
loc_314d:
    /* CP $1a */
    /* 314d */     gb_cp8(ctx, 0x1a);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 314e */
void func_314e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x314e: goto loc_314e;
        case 0x3151: goto loc_3151;
        case 0x3155: goto loc_3155;
        case 0x3158: goto loc_3158;
        case 0x315f: goto loc_315f;
        case 0x3162: goto loc_3162;
        case 0x316d: goto loc_316d;
        case 0x3173: goto loc_3173;
        case 0x3180: goto loc_3180;
        case 0x3186: goto loc_3186;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x31b6: goto loc_31b6;
        case 0x31bc: goto loc_31bc;
        case 0x31c3: goto loc_31c3;
        case 0x31c8: goto loc_31c8;
        case 0x31cc: goto loc_31cc;
        case 0x31cf: goto loc_31cf;
        case 0x31d3: goto loc_31d3;
        case 0x31d8: goto loc_31d8;
        case 0x31dc: goto loc_31dc;
        case 0x31e3: goto loc_31e3;
        case 0x31e8: goto loc_31e8;
        case 0x31ec: goto loc_31ec;
        case 0x31f3: goto loc_31f3;
        case 0x31f8: goto loc_31f8;
        case 0x31fc: goto loc_31fc;
        case 0x3203: goto loc_3203;
        case 0x3208: goto loc_3208;
        case 0x320c: goto loc_320c;
        case 0x3213: goto loc_3213;
        case 0x3218: goto loc_3218;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_314e:
    /* LD A,(DE) */
    /* 314e */     ctx->a = gb_read8(ctx, ctx->de);
    /* JR NC,7 */
    /* 314f */     if (!ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x3151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3151:
    /* CP $06 */
    /* 3151 */     gb_cp8(ctx, 0x06);
    /* JR C,3 */
    /* 3153 */     if (ctx->f_c) {
        ctx->pc = 0x3158;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x3155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3155:
    /* LD HL,$da00 */
    /* 3155 */     ctx->hl = 0xda00;
    ctx->pc = 0x3158;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3158:
    /* ADD HL,DE */
    /* 3158 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$f9) */
    /* 3159 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 315b */     gb_and8(ctx, ctx->a);
    /* LD A,(HL) */
    /* 315c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JR NZ,3 */
    /* 315d */     if (!ctx->f_z) {
        ctx->pc = 0x3162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x315f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_315f:
    /* OR $80 */
    /* 315f */     gb_or8(ctx, 0x80);
    /* LD (HL),A */
    /* 3161 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x3162;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_3162:
    /* LDH ($FF00+$f8),A */
    /* 3162 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 3164 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 3166 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 3167 */     ctx->b = 0x00;
    /* SLA r */
    /* 3169 */     ctx->c = gb_sla(ctx, ctx->c);
    /* RL r */
    /* 316b */     ctx->b = gb_rl(ctx, ctx->b);
    ctx->pc = 0x316d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_316d:
    /* LD A,($dba5) */
    /* 316d */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3170 */     gb_and8(ctx, ctx->a);
    /* JR Z,67 */
    /* 3171 */     if (ctx->f_z) {
        ctx->pc = 0x31b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3173:
    /* LD A,$0a */
    /* 3173 */     ctx->a = 0x0a;
    /* LD ($2100),A */
    /* 3175 */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 3178 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 317a */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 317c */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 317e */     if (!ctx->f_z) {
        ctx->pc = 0x3186;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3180;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_3180:
    /* LD HL,$7b77 */
    /* 3180 */     ctx->hl = 0x7b77;
    /* JP $321b */
    /* 3183 */     gb_tick(ctx, 16);
    ctx->pc = 0x321b; return;
loc_3186:
    /* CP $1f */
    /* 3186 */     gb_cp8(ctx, 0x1f);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_31b6:
    /* LDH A,($FF00+$f6) */
    /* 31b6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 31b8 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,12 */
    /* 31ba */     if (!ctx->f_z) {
        ctx->pc = 0x31c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_31bc:
    /* LD A,($d80e) */
    /* 31bc */     ctx->a = gb_read8(ctx, 0xd80e);
    /* AND $10 */
    /* 31bf */     gb_and8(ctx, 0x10);
    /* JR Z,85 */
    /* 31c1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31c3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31c3:
    /* LD BC,$47ec */
    /* 31c3 */     ctx->bc = 0x47ec;
    /* JR 94 */
    /* 31c6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31c8:
    /* CP $8c */
    /* 31c8 */     gb_cp8(ctx, 0x8c);
    /* JR NZ,12 */
    /* 31ca */     if (!ctx->f_z) {
        ctx->pc = 0x31d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cc:
    /* LD A,($d88c) */
    /* 31cc */     ctx->a = gb_read8(ctx, 0xd88c);
    ctx->pc = 0x31cf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31cf:
    /* AND $10 */
    /* 31cf */     gb_and8(ctx, 0x10);
    /* JR Z,69 */
    /* 31d1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31d3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31d3:
    /* LD BC,$434e */
    /* 31d3 */     ctx->bc = 0x434e;
    /* JR 78 */
    /* 31d6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31d8:
    /* CP $79 */
    /* 31d8 */     gb_cp8(ctx, 0x79);
    /* JR NZ,12 */
    /* 31da */     if (!ctx->f_z) {
        ctx->pc = 0x31e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31dc:
    /* LD A,($d879) */
    /* 31dc */     ctx->a = gb_read8(ctx, 0xd879);
    /* AND $10 */
    /* 31df */     gb_and8(ctx, 0x10);
    /* JR Z,53 */
    /* 31e1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31e3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31e3:
    /* LD BC,$6513 */
    /* 31e3 */     ctx->bc = 0x6513;
    /* JR 62 */
    /* 31e6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31e8:
    /* CP $06 */
    /* 31e8 */     gb_cp8(ctx, 0x06);
    /* JR NZ,12 */
    /* 31ea */     if (!ctx->f_z) {
        ctx->pc = 0x31f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31ec;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31ec:
    /* LD A,($d806) */
    /* 31ec */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 31ef */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 31f1 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x31f3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31f3:
    /* LD BC,$4496 */
    /* 31f3 */     ctx->bc = 0x4496;
    /* JR 46 */
    /* 31f6 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_31f8:
    /* CP $1b */
    /* 31f8 */     gb_cp8(ctx, 0x1b);
    /* JR NZ,12 */
    /* 31fa */     if (!ctx->f_z) {
        ctx->pc = 0x3208;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x31fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31fc:
    /* LD A,($d82b) */
    /* 31fc */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 31ff */     gb_and8(ctx, 0x10);
    /* JR Z,21 */
    /* 3201 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3203;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3203:
    /* LD BC,$4c0f */
    /* 3203 */     ctx->bc = 0x4c0f;
    /* JR 30 */
    /* 3206 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3208:
    /* CP $2b */
    /* 3208 */     gb_cp8(ctx, 0x2b);
    /* JR NZ,12 */
    /* 320a */     if (!ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x320c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_320c:
    /* LD A,($d82b) */
    /* 320c */     ctx->a = gb_read8(ctx, 0xd82b);
    /* AND $10 */
    /* 320f */     gb_and8(ctx, 0x10);
    /* JR Z,5 */
    /* 3211 */     if (ctx->f_z) {
        ctx->pc = 0x3218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3213;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3213:
    /* LD BC,$509a */
    /* 3213 */     ctx->bc = 0x509a;
    /* JR 14 */
    /* 3216 */     gb_tick(ctx, 12);
    ctx->pc = 0x3226; return;
loc_3218:
    /* LD HL,$4000 */
    /* 3218 */     ctx->hl = 0x4000;
    ctx->pc = 0x321b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 3187 */
void func_3187(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x3187: goto loc_3187;
        case 0x318a: goto loc_318a;
        case 0x3190: goto loc_3190;
        case 0x3197: goto loc_3197;
        case 0x319d: goto loc_319d;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_3187:
    /* RRA */
    /* 3187 */     gb_rra(ctx);
    /* JR NZ,19 */
    /* 3188 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x318a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_318a:
    /* LDH A,($FF00+$f6) */
    /* 318a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f5 */
    /* 318c */     gb_cp8(ctx, 0xf5);
    /* JR NZ,13 */
    /* 318e */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3190;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3190:
    /* LD A,($db0e) */
    /* 3190 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0e */
    /* 3193 */     gb_cp8(ctx, 0x0e);
    /* JR NZ,6 */
    /* 3195 */     if (!ctx->f_z) {
        ctx->pc = 0x319d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3197;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3197:
    /* LD BC,$7855 */
    /* 3197 */     ctx->bc = 0x7855;
    /* JP $3231 */
    /* 319a */     gb_tick(ctx, 16);
    ctx->pc = 0x3231; return;
loc_319d:
    /* LD HL,$4000 */
    /* 319d */     ctx->hl = 0x4000;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 319f */
void func_319f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x319f: goto loc_319f;
        case 0x31a6: goto loc_31a6;
        case 0x31aa: goto loc_31aa;
        case 0x321b: goto loc_321b;
        case 0x3220: goto loc_3220;
        case 0x3226: goto loc_3226;
        case 0x3228: goto loc_3228;
        case 0x322c: goto loc_322c;
        case 0x3231: goto loc_3231;
        case 0x3236: goto loc_3236;
        case 0x323f: goto loc_323f;
        case 0x3240: goto loc_3240;
        case 0x3245: goto loc_3245;
        case 0x324d: goto loc_324d;
        case 0x324f: goto loc_324f;
        case 0x3253: goto loc_3253;
        case 0x325b: goto loc_325b;
        case 0x3267: goto loc_3267;
        case 0x327b: goto loc_327b;
        case 0x3280: goto loc_3280;
        case 0x3283: goto loc_3283;
        case 0x3285: goto loc_3285;
        case 0x328d: goto loc_328d;
        case 0x3295: goto loc_3295;
        case 0x329d: goto loc_329d;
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
loc_319f:
    /* LD B,B */
    /* 319f */     ctx->b = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 31a0 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 31a2 */     gb_cp8(ctx, 0x1a);
    /* JR NC,117 */
    /* 31a4 */     if (!ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x31a6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_31a6:
    /* CP $06 */
    /* 31a6 */     gb_cp8(ctx, 0x06);
    /* JR C,113 */
    /* 31a8 */     if (ctx->f_c) {
        ctx->pc = 0x321b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x31aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_31aa:
    /* LD A,$0b */
    /* 31aa */     ctx->a = 0x0b;
    /* LD ($2100),A */
    /* 31ac */     gb_write8(ctx, 0x2100, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 31af */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD HL,$4000 */
    /* 31b1 */     ctx->hl = 0x4000;
    /* JR 101 */
    /* 31b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x321b; return;
loc_321b:
    /* ADD HL,BC */
    /* 321b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 321c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 321c */     ctx->hl++;
    /* LD C,A */
    /* 321d */     ctx->c = ctx->a;
    /* LD A,(HL) */
    /* 321e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,A */
    /* 321f */     ctx->b = ctx->a;
    ctx->pc = 0x3220;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_3220:
    /* LD A,($dba5) */
    /* 3220 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 3223 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 3224 */     if (!ctx->f_z) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x3226;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_3226:
    /* LDH A,($FF00+$f6) */
    /* 3226 */     ctx->a = gb_read8(ctx, 0xfff6);
    ctx->pc = 0x3228;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_3228:
    /* CP $80 */
    /* 3228 */     gb_cp8(ctx, 0x80);
    /* JR C,5 */
    /* 322a */     if (ctx->f_c) {
        ctx->pc = 0x3231;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x322c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_322c:
    /* LD A,$1a */
    /* 322c */     ctx->a = 0x1a;
    /* LD ($2100),A */
    /* 322e */     gb_write8(ctx, 0x2100, ctx->a);
    ctx->pc = 0x3231;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3231:
    /* LD A,(BC) */
    /* 3231 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 3232 */     gb_cp8(ctx, 0xfe);
    /* JR Z,79 */
    /* 3234 */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3236:
    /* LDH ($FF00+$a4),A */
    /* 3236 */     gb_write8(ctx, 0xffa4, ctx->a);
    /* INC BC */
    /* 3238 */     ctx->bc++;
    /* LD A,($dba5) */
    /* 3239 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 323c */     gb_and8(ctx, ctx->a);
    /* JR Z,16 */
    /* 323d */     if (ctx->f_z) {
        ctx->pc = 0x324f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x323f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_323f:
    /* LD A,(BC) */
    /* 323f */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x3240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_3240:
    /* AND $0f */
    /* 3240 */     gb_and8(ctx, 0x0f);
    /* CALL $37de */
    /* 3242 */     gb_push16(ctx, 0x3245);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3245:
    /* LD A,(BC) */
    /* 3245 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SWAP r */
    /* 3246 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 3248 */     gb_and8(ctx, 0x0f);
    /* CALL $38e1 */
    /* 324a */     gb_push16(ctx, 0x324d);
    ctx->pc = 0x38e1;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_324d:
    /* JR 4 */
    /* 324d */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_324f:
    /* LD A,(BC) */
    /* 324f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CALL $37de */
    /* 3250 */     gb_push16(ctx, 0x3253);
    ctx->pc = 0x37de;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_3253:
    /* INC BC */
    /* 3253 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3254 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $fc */
    /* 3255 */     gb_and8(ctx, 0xfc);
    /* CP $e0 */
    /* 3257 */     gb_cp8(ctx, 0xe0);
    /* JR NZ,32 */
    /* 3259 */     if (!ctx->f_z) {
        ctx->pc = 0x327b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x325b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_325b:
    /* LDH A,($FF00+$e6) */
    /* 325b */     ctx->a = gb_read8(ctx, 0xffe6);
    /* LD E,A */
    /* 325d */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 325e */     ctx->d = 0x00;
    /* LD HL,$d401 */
    /* 3260 */     ctx->hl = 0xd401;
    /* ADD HL,DE */
    /* 3263 */     gb_add16(ctx, ctx->de);
    /* LD A,(BC) */
    /* 3264 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* AND $03 */
    /* 3265 */     gb_and8(ctx, 0x03);
    ctx->pc = 0x3267;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_3267:
    /* LD (HL+),A */
    /* 3267 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3267 */     ctx->hl++;
    /* INC BC */
    /* 3268 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3269 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326a */     ctx->hl++;
    /* INC BC */
    /* 326b */     ctx->bc++;
    /* LD A,(BC) */
    /* 326c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 326d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 326d */     ctx->hl++;
    /* INC BC */
    /* 326e */     ctx->bc++;
    /* LD A,(BC) */
    /* 326f */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3270 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3270 */     ctx->hl++;
    /* INC BC */
    /* 3271 */     ctx->bc++;
    /* LD A,(BC) */
    /* 3272 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD (HL+),A */
    /* 3273 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 3273 */     ctx->hl++;
    /* LD A,E */
    /* 3274 */     ctx->a = ctx->e;
    /* ADD A,$05 */
    /* 3275 */     gb_add8(ctx, 0x05);
    /* LDH ($FF00+$e6),A */
    /* 3277 */     gb_write8(ctx, 0xffe6, ctx->a);
    /* JR -40 */
    /* 3279 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_327b:
    /* LD A,(BC) */
    /* 327b */     ctx->a = gb_read8(ctx, ctx->bc);
    /* CP $fe */
    /* 327c */     gb_cp8(ctx, 0xfe);
    /* JR Z,5 */
    /* 327e */     if (ctx->f_z) {
        ctx->pc = 0x3285;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x3280;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_3280:
    /* CALL $32a0 */
    /* 3280 */     gb_push16(ctx, 0x3283);
    ctx->pc = 0x32a0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_3283:
    /* JR -50 */
    /* 3283 */     gb_tick(ctx, 12);
    ctx->pc = 0x3253; return;
loc_3285:
    /* LD A,$01 */
    /* 3285 */     ctx->a = 0x01;
    /* LD ($2100),A */
    /* 3287 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d91 */
    /* 328a */     gb_push16(ctx, 0x328d);
    ctx->pc = 0x6d91;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_328d:
    /* LD A,$36 */
    /* 328d */     ctx->a = 0x36;
    /* LD ($2100),A */
    /* 328f */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $6d64 */
    /* 3292 */     gb_push16(ctx, 0x3295);
    ctx->pc = 0x6d64;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_3295:
    /* LD A,$21 */
    /* 3295 */     ctx->a = 0x21;
    /* LD ($2100),A */
    /* 3297 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $53f3 */
    /* 329a */     gb_push16(ctx, 0x329d);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_329d:
    /* JP $0818 */
    /* 329d */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 31:403a */
void func_31_403a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x403a: goto loc_403a;
        case 0x403b: goto loc_403b;
        case 0x403d: goto loc_403d;
        case 0x403e: goto loc_403e;
        case 0x4040: goto loc_4040;
        default: break;
    }

loc_403a:
    /* RST $30 */
    /* 31:403a */     gb_push16(ctx, 0x403b);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_403b:
    /* EI */
    /* 31:403b */     ctx->ime_pending = 1;
    /* RST $38 */
    /* 31:403c */     gb_push16(ctx, 0x403d);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_403d:
    /* RST $30 */
    /* 31:403d */     gb_push16(ctx, 0x403e);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_403e:
    /* LD L,(HL) */
    /* 31:403e */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RST $30 */
    /* 31:403f */     gb_push16(ctx, 0x4040);
    ctx->pc = 0x30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4040:
    /* LD D,D */
    /* 31:4040 */     ctx->d = ctx->d;
    /* DEC A */
    /* 31:4041 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD L,(HL) */
    /* 31:4042 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD SP,$6cd3 */
    /* 31:4043 */     ctx->sp = 0x6cd3;
    /* POP HL */
    /* 31:4046 */     ctx->hl = gb_pop16(ctx);
    /* LD E,(HL) */
    /* 31:4047 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 31:4048 */     gb_ret(ctx);
    gb_tick(ctx, 64);
    return;
}

/* Function at 31:40bf */
void func_31_40bf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40bf: goto loc_40bf;
        case 0x40c5: goto loc_40c5;
        default: break;
    }

loc_40bf:
    /* LD (BC),A */
    /* 31:40bf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 31:40c0 */     ctx->a = ctx->a;
    /* LD ($0e7d),SP */
    /* 31:40c1 */     gb_write16(ctx, 0x0e7d, ctx->sp);
    /* RST $10 */
    /* 31:40c4 */     gb_push16(ctx, 0x40c5);
    ctx->pc = 0x10;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_40c5:
    /* LD L,A */
    /* 31:40c5 */     ctx->l = ctx->a;
    /* RETI */
    /* 31:40c6 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x40c7 in bank 49 */
    return;
}

/* Function at 31:412f */
void func_31_412f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x412f: goto loc_412f;
        case 0x4133: goto loc_4133;
        case 0x7789: goto loc_7789;
        case 0x77c8: goto loc_77c8;
        case 0x77c9: goto loc_77c9;
        case 0x77cd: goto loc_77cd;
        default: break;
    }

loc_412f:
    /* RRA */
    /* 31:412f */     gb_rra(ctx);
    /* JP NC,$ba2f */
    /* 31:4130 */     if (!ctx->f_c) {
        ctx->pc = 0xba2f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4133;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4133:
    /* LD (HL),A */
    /* 31:4133 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP (HL) */
    /* 31:4134 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,E */
    /* 31:4135 */     ctx->a = ctx->e;
    /* CP H */
    /* 31:4136 */     gb_cp8(ctx, ctx->h);
    /* LD H,E */
    /* 31:4137 */     ctx->h = ctx->e;
    /* SUB L */
    /* 31:4138 */     gb_sub8(ctx, ctx->l);
    /* LD L,D */
    /* 31:4139 */     ctx->l = ctx->d;
    /* LD E,A */
    /* 31:413a */     ctx->e = ctx->a;
    /* AND C */
    /* 31:413b */     gb_and8(ctx, ctx->c);
    /* DEC A */
    /* 31:413c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $7789 */
    /* 31:413d */     gb_tick(ctx, 16);
    ctx->pc = 0x7789; return;
loc_7789:
    /* INC B */
    /* 31:7789 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC E */
    /* 31:778a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$1a */
    /* 31:778b */     ctx->c = 0x1a;
    /* RLCA */
    /* 31:778d */     gb_rlca(ctx);
    /* DEC B */
    /* 31:778e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 31:778f */     ctx->bc++;
    /* LD (BC),A */
    /* 31:7790 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 31:7791 */     ctx->bc = 0x0001;
    /* NOP */
    /* 31:7794 */     /* NOP */
    /* NOP */
    /* 31:7795 */     /* NOP */
    /* NOP */
    /* 31:7796 */     /* NOP */
    /* NOP */
    /* 31:7797 */     /* NOP */
    /* NOP */
    /* 31:7798 */     /* NOP */
    /* NOP */
    /* 31:7799 */     /* NOP */
    /* NOP */
    /* 31:779a */     /* NOP */
    /* NOP */
    /* 31:779b */     /* NOP */
    /* NOP */
    /* 31:779c */     /* NOP */
    /* NOP */
    /* 31:779d */     /* NOP */
    /* NOP */
    /* 31:779e */     /* NOP */
    /* NOP */
    /* 31:779f */     /* NOP */
    /* INC BC */
    /* 31:77a0 */     ctx->bc++;
    /* NOP */
    /* 31:77a1 */     /* NOP */
    /* RLCA */
    /* 31:77a2 */     gb_rlca(ctx);
    /* INC BC */
    /* 31:77a3 */     ctx->bc++;
    /* RRCA */
    /* 31:77a4 */     gb_rrca(ctx);
    /* RLCA */
    /* 31:77a5 */     gb_rlca(ctx);
    /* RRCA */
    /* 31:77a6 */     gb_rrca(ctx);
    /* INC B */
    /* 31:77a7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,A */
    /* 31:77a8 */     ctx->a = ctx->a;
    /* DEC B */
    /* 31:77a9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,E */
    /* 31:77aa */     ctx->a = ctx->e;
    /* SCF */
    /* 31:77ab */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 31:77ac */     ctx->a = ctx->a;
    /* LD SP,$1d3f */
    /* 31:77ad */     ctx->sp = 0x1d3f;
    /* LD E,A */
    /* 31:77b0 */     ctx->e = ctx->a;
    /* INC L */
    /* 31:77b1 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,H */
    /* 31:77b2 */     ctx->a = ctx->h;
    /* INC BC */
    /* 31:77b3 */     ctx->bc++;
    /* LD A,E */
    /* 31:77b4 */     ctx->a = ctx->e;
    /* INC (HL) */
    /* 31:77b5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,H */
    /* 31:77b6 */     ctx->a = ctx->h;
    /* INC SP */
    /* 31:77b7 */     ctx->sp++;
    /* CCF */
    /* 31:77b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:77b9 */     /* NOP */
    /* RRCA */
    /* 31:77ba */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 31:77bb */     ctx->b = 0x1f;
    /* LD C,$1f */
    /* 31:77bd */     ctx->c = 0x1f;
    /* NOP */
    /* 31:77bf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 31:77c0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+-16 */
    /* 31:77c2 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD A,H */
    /* 31:77c4 */     ctx->a = ctx->h;
    /* LD HL,SP+60 */
    /* 31:77c5 */     gb_ld_hl_sp_n(ctx, 60);
    /* RET Z */
    /* 31:77c7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x77c8;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_77c8:
    /* RST $38 */
    /* 31:77c8 */     gb_push16(ctx, 0x77c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c9:
    /* ADD SP,-9 */
    /* 31:77c9 */     gb_add_sp(ctx, -9);
    /* LD A,(HL-) */
    /* 31:77cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 31:77cb */     ctx->hl--;
    /* RST $38 */
    /* 31:77cc */     gb_push16(ctx, 0x77cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77cd:
    /* AND $fe */
    /* 31:77cd */     gb_and8(ctx, 0xfe);
    /* INC L */
    /* 31:77cf */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x77d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77d0 in bank 49 */
    return;
}

/* Function at 31:418f */
void func_31_418f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x418f: goto loc_418f;
        case 0x4195: goto loc_4195;
        case 0x7789: goto loc_7789;
        case 0x77c8: goto loc_77c8;
        case 0x77c9: goto loc_77c9;
        case 0x77cd: goto loc_77cd;
        default: break;
    }

loc_418f:
    /* RRA */
    /* 31:418f */     gb_rra(ctx);
    /* LD (HL),D */
    /* 31:4190 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* ADC A,A */
    /* 31:4191 */     gb_adc8(ctx, ctx->a);
    /* JP C,$ce27 */
    /* 31:4192 */     if (ctx->f_c) {
        ctx->pc = 0xce27;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4195;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4195:
    /* INC SP */
    /* 31:4195 */     ctx->sp++;
    /* AND H */
    /* 31:4196 */     gb_and8(ctx, ctx->h);
    /* LD E,E */
    /* 31:4197 */     ctx->e = ctx->e;
    /* SUB L */
    /* 31:4198 */     gb_sub8(ctx, ctx->l);
    /* LD L,D */
    /* 31:4199 */     ctx->l = ctx->d;
    /* LD C,A */
    /* 31:419a */     ctx->c = ctx->a;
    /* OR C */
    /* 31:419b */     gb_or8(ctx, ctx->c);
    /* DEC A */
    /* 31:419c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP $7789 */
    /* 31:419d */     gb_tick(ctx, 16);
    ctx->pc = 0x7789; return;
loc_7789:
    /* INC B */
    /* 31:7789 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC E */
    /* 31:778a */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD C,$1a */
    /* 31:778b */     ctx->c = 0x1a;
    /* RLCA */
    /* 31:778d */     gb_rlca(ctx);
    /* DEC B */
    /* 31:778e */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC BC */
    /* 31:778f */     ctx->bc++;
    /* LD (BC),A */
    /* 31:7790 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0001 */
    /* 31:7791 */     ctx->bc = 0x0001;
    /* NOP */
    /* 31:7794 */     /* NOP */
    /* NOP */
    /* 31:7795 */     /* NOP */
    /* NOP */
    /* 31:7796 */     /* NOP */
    /* NOP */
    /* 31:7797 */     /* NOP */
    /* NOP */
    /* 31:7798 */     /* NOP */
    /* NOP */
    /* 31:7799 */     /* NOP */
    /* NOP */
    /* 31:779a */     /* NOP */
    /* NOP */
    /* 31:779b */     /* NOP */
    /* NOP */
    /* 31:779c */     /* NOP */
    /* NOP */
    /* 31:779d */     /* NOP */
    /* NOP */
    /* 31:779e */     /* NOP */
    /* NOP */
    /* 31:779f */     /* NOP */
    /* INC BC */
    /* 31:77a0 */     ctx->bc++;
    /* NOP */
    /* 31:77a1 */     /* NOP */
    /* RLCA */
    /* 31:77a2 */     gb_rlca(ctx);
    /* INC BC */
    /* 31:77a3 */     ctx->bc++;
    /* RRCA */
    /* 31:77a4 */     gb_rrca(ctx);
    /* RLCA */
    /* 31:77a5 */     gb_rlca(ctx);
    /* RRCA */
    /* 31:77a6 */     gb_rrca(ctx);
    /* INC B */
    /* 31:77a7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,A */
    /* 31:77a8 */     ctx->a = ctx->a;
    /* DEC B */
    /* 31:77a9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,E */
    /* 31:77aa */     ctx->a = ctx->e;
    /* SCF */
    /* 31:77ab */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 31:77ac */     ctx->a = ctx->a;
    /* LD SP,$1d3f */
    /* 31:77ad */     ctx->sp = 0x1d3f;
    /* LD E,A */
    /* 31:77b0 */     ctx->e = ctx->a;
    /* INC L */
    /* 31:77b1 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD A,H */
    /* 31:77b2 */     ctx->a = ctx->h;
    /* INC BC */
    /* 31:77b3 */     ctx->bc++;
    /* LD A,E */
    /* 31:77b4 */     ctx->a = ctx->e;
    /* INC (HL) */
    /* 31:77b5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,H */
    /* 31:77b6 */     ctx->a = ctx->h;
    /* INC SP */
    /* 31:77b7 */     ctx->sp++;
    /* CCF */
    /* 31:77b8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:77b9 */     /* NOP */
    /* RRCA */
    /* 31:77ba */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 31:77bb */     ctx->b = 0x1f;
    /* LD C,$1f */
    /* 31:77bd */     ctx->c = 0x1f;
    /* NOP */
    /* 31:77bf */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 31:77c0 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD HL,SP+-16 */
    /* 31:77c2 */     gb_ld_hl_sp_n(ctx, -16);
    /* LD A,H */
    /* 31:77c4 */     ctx->a = ctx->h;
    /* LD HL,SP+60 */
    /* 31:77c5 */     gb_ld_hl_sp_n(ctx, 60);
    /* RET Z */
    /* 31:77c7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x77c8;
    gb_tick(ctx, 300);
    if (ctx->stopped) return;
loc_77c8:
    /* RST $38 */
    /* 31:77c8 */     gb_push16(ctx, 0x77c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77c9:
    /* ADD SP,-9 */
    /* 31:77c9 */     gb_add_sp(ctx, -9);
    /* LD A,(HL-) */
    /* 31:77cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 31:77cb */     ctx->hl--;
    /* RST $38 */
    /* 31:77cc */     gb_push16(ctx, 0x77cd);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_77cd:
    /* AND $fe */
    /* 31:77cd */     gb_and8(ctx, 0xfe);
    /* INC L */
    /* 31:77cf */     ctx->l = gb_inc8(ctx, ctx->l);
    ctx->pc = 0x77d0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x77d0 in bank 49 */
    return;
}

/* Function at 31:423c */
void func_31_423c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x423c: goto loc_423c;
        case 0x423e: goto loc_423e;
        case 0x4242: goto loc_4242;
        case 0x4251: goto loc_4251;
        case 0x4253: goto loc_4253;
        case 0x4255: goto loc_4255;
        case 0x4257: goto loc_4257;
        default: break;
    }

loc_423c:
    /* XOR B */
    /* 31:423c */     gb_xor8(ctx, ctx->b);
    /* RET NC */
    /* 31:423d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x423e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_423e:
    /* LD HL,SP+0 */
    /* 31:423e */     gb_ld_hl_sp_n(ctx, 0);
    /* JR C,0 */
    /* 31:4240 */     if (ctx->f_c) {
        ctx->pc = 0x4242;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4242:
    /* CPL */
    /* 31:4242 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:4243 */     gb_stop(ctx);
    /* NOP */
    /* 31:4245 */     /* NOP */
    /* CCF */
    /* 31:4246 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:4247 */     /* NOP */
    /* LD A,A */
    /* 31:4248 */     ctx->a = ctx->a;
    /* LD B,$7f */
    /* 31:4249 */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 31:424b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 31:424c */     ctx->a = ctx->a;
    /* INC C */
    /* 31:424d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* XOR A */
    /* 31:424e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:424f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $20 */
    /* 31:4250 */     gb_push16(ctx, 0x4251);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4251:
    /* LD A,B */
    /* 31:4251 */     ctx->a = ctx->b;
    /* RST $30 */
    /* 31:4252 */     gb_push16(ctx, 0x4253);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4253:
    /* LD L,B */
    /* 31:4253 */     ctx->l = ctx->b;
    /* RST $00 */
    /* 31:4254 */     gb_push16(ctx, 0x4255);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4255:
    /* LD A,B */
    /* 31:4255 */     ctx->a = ctx->b;
    /* RST $08 */
    /* 31:4256 */     gb_push16(ctx, 0x4257);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4257:
    /* LD (HL),B */
    /* 31:4257 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 31:4258 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:4259 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB E */
    /* 31:425a */     gb_sub8(ctx, ctx->e);
    /* LD H,C */
    /* 31:425b */     ctx->h = ctx->c;
    /* LD H,A */
    /* 31:425c */     ctx->h = ctx->a;
    /* LD (BC),A */
    /* 31:425d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 31:425e */     gb_rlca(ctx);
    /* NOP */
    /* 31:425f */     /* NOP */
    /* RRCA */
    /* 31:4260 */     gb_rrca(ctx);
    /* NOP */
    /* 31:4261 */     /* NOP */
    /* RLA */
    /* 31:4262 */     gb_rla(ctx);
    /* LD ($10ae),SP */
    /* 31:4263 */     gb_write16(ctx, 0x10ae, ctx->sp);
    ctx->pc = 0x4266;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4266 in bank 49 */
    return;
}

/* Function at 31:4276 */
void func_31_4276(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4276: goto loc_4276;
        case 0x427b: goto loc_427b;
        case 0x427e: goto loc_427e;
        case 0x4289: goto loc_4289;
        case 0x428b: goto loc_428b;
        case 0x4292: goto loc_4292;
        case 0x42a9: goto loc_42a9;
        case 0x42ab: goto loc_42ab;
        case 0x42b0: goto loc_42b0;
        case 0x42b5: goto loc_42b5;
        case 0x42c5: goto loc_42c5;
        case 0x42c7: goto loc_42c7;
        case 0x42d4: goto loc_42d4;
        case 0x42d8: goto loc_42d8;
        case 0x42e3: goto loc_42e3;
        case 0x42e5: goto loc_42e5;
        case 0x42e6: goto loc_42e6;
        case 0x42e7: goto loc_42e7;
        case 0x42ef: goto loc_42ef;
        case 0x42f2: goto loc_42f2;
        default: break;
    }

loc_4276:
    /* CP $00 */
    /* 31:4276 */     gb_cp8(ctx, 0x00);
    /* CALL C,$c820 */
    /* 31:4278 */     if (ctx->f_c) {
        gb_push16(ctx, 0x427b);
        ctx->pc = 0xc820;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x427b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_427b:
    /* LD (HL),B */
    /* 31:427b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR B */
    /* 31:427c */     gb_xor8(ctx, ctx->b);
    /* RET NC */
    /* 31:427d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x427e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_427e:
    /* LD HL,SP+0 */
    /* 31:427e */     gb_ld_hl_sp_n(ctx, 0);
    /* RLCA */
    /* 31:4280 */     gb_rlca(ctx);
    /* NOP */
    /* 31:4281 */     /* NOP */
    /* RRCA */
    /* 31:4282 */     gb_rrca(ctx);
    /* RLCA */
    /* 31:4283 */     gb_rlca(ctx);
    /* CCF */
    /* 31:4284 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC C */
    /* 31:4285 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,H */
    /* 31:4286 */     ctx->a = ctx->h;
    /* DEC HL */
    /* 31:4287 */     ctx->hl--;
    /* RST $38 */
    /* 31:4288 */     gb_push16(ctx, 0x4289);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4289:
    /* LD L,B */
    /* 31:4289 */     ctx->l = ctx->b;
    /* RST $38 */
    /* 31:428a */     gb_push16(ctx, 0x428b);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_428b:
    /* LD C,A */
    /* 31:428b */     ctx->c = ctx->a;
    /* LD A,A */
    /* 31:428c */     ctx->a = ctx->a;
    /* STOP */
    /* 31:428d */     gb_stop(ctx);
    /* DEC D */
    /* 31:428f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,23 */
    /* 31:4290 */     if (ctx->f_c) {
        ctx->pc = 0x42a9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4292;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4292:
    /* CCF */
    /* 31:4292 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 31:4293 */     gb_tick(ctx, 12);
    ctx->pc = 0x42d4; return;
loc_42a9:
    /* LD A,H */
    /* 31:42a9 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 31:42aa */     gb_push16(ctx, 0x42ab);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42ab:
    /* SBC A,$fe */
    /* 31:42ab */     gb_sbc8(ctx, 0xfe);
    /* STOP */
    /* 31:42ad */     gb_stop(ctx);
    /* RET NC */
    /* 31:42af */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x42b0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42b0:
    /* LD A,H */
    /* 31:42b0 */     ctx->a = ctx->h;
    /* OR B */
    /* 31:42b1 */     gb_or8(ctx, ctx->b);
    /* CP $64 */
    /* 31:42b2 */     gb_cp8(ctx, 0x64);
    /* RST $38 */
    /* 31:42b4 */     gb_push16(ctx, 0x42b5);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42b5:
    /* SBC A,$ff */
    /* 31:42b5 */     gb_sbc8(ctx, 0xff);
    /* LDH A,(C) */
    /* 31:42b7 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH A,(C) */
    /* 31:42b8 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LDH ($FF00+$e0),A */
    /* 31:42b9 */     gb_write8(ctx, 0xffe0, ctx->a);
    /* NOP */
    /* 31:42bb */     /* NOP */
    /* NOP */
    /* 31:42bc */     /* NOP */
    /* NOP */
    /* 31:42bd */     /* NOP */
    /* NOP */
    /* 31:42be */     /* NOP */
    /* NOP */
    /* 31:42bf */     /* NOP */
    /* NOP */
    /* 31:42c0 */     /* NOP */
    /* NOP */
    /* 31:42c1 */     /* NOP */
    /* RLCA */
    /* 31:42c2 */     gb_rlca(ctx);
    /* NOP */
    /* 31:42c3 */     /* NOP */
    /* RST $08 */
    /* 31:42c4 */     gb_push16(ctx, 0x42c5);
    ctx->pc = 0x08;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c5:
    /* RLCA */
    /* 31:42c5 */     gb_rlca(ctx);
    /* RST $38 */
    /* 31:42c6 */     gb_push16(ctx, 0x42c7);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42c7:
    /* LD C,H */
    /* 31:42c7 */     ctx->c = ctx->h;
    ctx->pc = 0x42c8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x42c8 in bank 49 */
    return;
loc_42d4:
    /* LD A,(HL-) */
    /* 31:42d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 31:42d4 */     ctx->hl--;
    /* DEC D */
    /* 31:42d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* JR C,23 */
    /* 31:42d6 */     if (ctx->f_c) {
        ctx->pc = 0x42ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x42d8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_42d8:
    /* RRA */
    /* 31:42d8 */     gb_rra(ctx);
    /* LD ($070f),SP */
    /* 31:42d9 */     gb_write16(ctx, 0x070f, ctx->sp);
    /* RLCA */
    /* 31:42dc */     gb_rlca(ctx);
    /* NOP */
    /* 31:42dd */     /* NOP */
    /* NOP */
    /* 31:42de */     /* NOP */
    /* NOP */
    /* 31:42df */     /* NOP */
    /* NOP */
    /* 31:42e0 */     /* NOP */
    /* NOP */
    /* 31:42e1 */     /* NOP */
    /* RET NZ */
    /* 31:42e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_42e3:
    /* NOP */
    /* 31:42e3 */     /* NOP */
    /* RST $20 */
    /* 31:42e4 */     gb_push16(ctx, 0x42e5);
    ctx->pc = 0x20;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42e5:
    /* RET NZ */
    /* 31:42e5 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x42e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_42e6:
    /* RST $38 */
    /* 31:42e6 */     gb_push16(ctx, 0x42e7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_42e7:
    /* AND $fe */
    /* 31:42e7 */     gb_and8(ctx, 0xfe);
    /* LD L,H */
    /* 31:42e9 */     ctx->l = ctx->h;
    ctx->pc = 0x42ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x42ea in bank 49 */
    return;
loc_42ef:
    /* STOP */
    /* 31:42ef */     gb_stop(ctx);
    /* RET NC */
    /* 31:42f1 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x42f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_42f2:
    /* LD A,A */
    /* 31:42f2 */     ctx->a = ctx->a;
    /* OR D */
    /* 31:42f3 */     gb_or8(ctx, ctx->d);
    /* LD A,A */
    /* 31:42f4 */     ctx->a = ctx->a;
    /* AND (HL) */
    /* 31:42f5 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,(HL) */
    /* 31:42f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP H */
    /* 31:42f7 */     gb_cp8(ctx, ctx->h);
    ctx->pc = 0x42f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x42f8 in bank 49 */
    return;
}

/* Function at 31:4431 */
void func_31_4431(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4431: goto loc_4431;
        case 0x4436: goto loc_4436;
        case 0x4438: goto loc_4438;
        case 0x443f: goto loc_443f;
        case 0x444f: goto loc_444f;
        case 0x4460: goto loc_4460;
        case 0x4462: goto loc_4462;
        default: break;
    }

loc_4431:
    /* LD A,B */
    /* 31:4431 */     ctx->a = ctx->b;
    /* LD A,H */
    /* 31:4432 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 31:4433 */     gb_add8(ctx, ctx->b);
    /* OR H */
    /* 31:4434 */     gb_or8(ctx, ctx->h);
    /* RET Z */
    /* 31:4435 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4436;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4436:
    /* CP H */
    /* 31:4436 */     gb_cp8(ctx, ctx->h);
    /* RET NZ */
    /* 31:4437 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4438;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4438:
    /* LD HL,SP+0 */
    /* 31:4438 */     gb_ld_hl_sp_n(ctx, 0);
    /* LDH ($FF00+$c0),A */
    /* 31:443a */     gb_write8(ctx, 0xffc0, ctx->a);
    /* LDH ($FF00+$c0),A */
    /* 31:443c */     gb_write8(ctx, 0xffc0, ctx->a);
    /* RET NZ */
    /* 31:443e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x443f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_443f:
    /* NOP */
    /* 31:443f */     /* NOP */
    /* INC C */
    /* 31:4440 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 31:4441 */     /* NOP */
    /* RRA */
    /* 31:4442 */     gb_rra(ctx);
    /* NOP */
    /* 31:4443 */     /* NOP */
    /* LD A,$01 */
    /* 31:4444 */     ctx->a = 0x01;
    /* LD A,A */
    /* 31:4446 */     ctx->a = ctx->a;
    /* LD BC,$0d1f */
    /* 31:4447 */     ctx->bc = 0x0d1f;
    /* CCF */
    /* 31:444a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:444b */     gb_rra(ctx);
    /* LD A,A */
    /* 31:444c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 31:444d */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 31:444e */     gb_push16(ctx, 0x444f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_444f:
    /* SCF */
    /* 31:444f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 31:4450 */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4451 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 31:4452 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:4453 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 31:4454 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 31:4455 */     gb_rlca(ctx);
    /* LD E,$01 */
    /* 31:4456 */     ctx->e = 0x01;
    /* LD A,E */
    /* 31:4458 */     ctx->a = ctx->e;
    /* RLCA */
    /* 31:4459 */     gb_rlca(ctx);
    /* LD E,E */
    /* 31:445a */     ctx->e = ctx->e;
    /* DAA */
    /* 31:445b */     gb_daa(ctx);
    /* LD A,A */
    /* 31:445c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:445d */     /* NOP */
    /* JR 0 */
    /* 31:445e */     gb_tick(ctx, 12);
    ctx->pc = 0x4460; return;
loc_4460:
    /* NOP */
    /* 31:4460 */     /* NOP */
    /* NOP */
    /* 31:4461 */     /* NOP */
    ctx->pc = 0x4462;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4462:
    /* LDH A,($FF00+$00) */
    /* 31:4462 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD SP,-16 */
    /* 31:4464 */     gb_add_sp(ctx, -16);
    /* LD HL,SP+48 */
    /* 31:4466 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+48 */
    /* 31:4468 */     gb_ld_hl_sp_n(ctx, 48);
    /* JP HL */
    /* 31:446a */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
}

/* Function at 31:447d */
void func_31_447d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x447d: goto loc_447d;
        case 0x447f: goto loc_447f;
        case 0x448f: goto loc_448f;
        case 0x44a0: goto loc_44a0;
        case 0x44ae: goto loc_44ae;
        default: break;
    }

loc_447d:
    /* JR NZ,0 */
    /* 31:447d */     if (!ctx->f_z) {
        ctx->pc = 0x447f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x447f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_447f:
    /* NOP */
    /* 31:447f */     /* NOP */
    /* LD E,B */
    /* 31:4480 */     ctx->e = ctx->b;
    /* NOP */
    /* 31:4481 */     /* NOP */
    /* LD A,A */
    /* 31:4482 */     ctx->a = ctx->a;
    /* NOP */
    /* 31:4483 */     /* NOP */
    /* LD A,$01 */
    /* 31:4484 */     ctx->a = 0x01;
    /* RRA */
    /* 31:4486 */     gb_rra(ctx);
    /* LD BC,$0d1f */
    /* 31:4487 */     ctx->bc = 0x0d1f;
    /* CCF */
    /* 31:448a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:448b */     gb_rra(ctx);
    /* LD A,A */
    /* 31:448c */     ctx->a = ctx->a;
    /* ADD HL,SP */
    /* 31:448d */     gb_add16(ctx, ctx->sp);
    /* RST $38 */
    /* 31:448e */     gb_push16(ctx, 0x448f);
    ctx->pc = 0x38;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_448f:
    /* SCF */
    /* 31:448f */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* LD A,A */
    /* 31:4490 */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4491 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CCF */
    /* 31:4492 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:4493 */     gb_rra(ctx);
    /* LD A,(DE) */
    /* 31:4494 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RLCA */
    /* 31:4495 */     gb_rlca(ctx);
    /* LD E,$01 */
    /* 31:4496 */     ctx->e = 0x01;
    /* LD A,E */
    /* 31:4498 */     ctx->a = ctx->e;
    /* RLCA */
    /* 31:4499 */     gb_rlca(ctx);
    /* LD E,E */
    /* 31:449a */     ctx->e = ctx->e;
    /* DAA */
    /* 31:449b */     gb_daa(ctx);
    /* LD A,A */
    /* 31:449c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:449d */     /* NOP */
    /* JR 0 */
    /* 31:449e */     gb_tick(ctx, 12);
    ctx->pc = 0x44a0; return;
loc_44a0:
    /* NOP */
    /* 31:44a0 */     /* NOP */
    /* NOP */
    /* 31:44a1 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 31:44a2 */     ctx->a = gb_read8(ctx, 0xff00);
    /* ADD SP,-16 */
    /* 31:44a4 */     gb_add_sp(ctx, -16);
    /* LD HL,SP+48 */
    /* 31:44a6 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD HL,SP+48 */
    /* 31:44a8 */     gb_ld_hl_sp_n(ctx, 48);
    /* LD ($b2f0),A */
    /* 31:44aa */     gb_write8(ctx, 0xb2f0, ctx->a);
    /* RET NZ */
    /* 31:44ad */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44ae;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_44ae:
    goto loc_44ae; /* fallthrough */
}

/* Function at 31:45af */
void func_31_45af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x45af: goto loc_45af;
        case 0x45b4: goto loc_45b4;
        case 0x45fa: goto loc_45fa;
        default: break;
    }

loc_45af:
    /* LDH A,($FF00+$de) */
    /* 31:45af */     ctx->a = gb_read8(ctx, 0xffde);
    /* LDH ($FF00+$be),A */
    /* 31:45b1 */     gb_write8(ctx, 0xffbe, ctx->a);
    /* RET NZ */
    /* 31:45b3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x45b4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45b4:
    /* LD A,H */
    /* 31:45b4 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 31:45b5 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 31:45b6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 31:45b8 */     gb_write8(ctx, 0xff00, ctx->a);
    /* SUB B */
    /* 31:45ba */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 31:45bb */     ctx->h = ctx->b;
    /* LDH A,($FF00+$00) */
    /* 31:45bc */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 31:45be */     ctx->a = gb_read8(ctx, 0xff00);
    /* RRCA */
    /* 31:45c0 */     gb_rrca(ctx);
    /* NOP */
    /* 31:45c1 */     /* NOP */
    /* RRA */
    /* 31:45c2 */     gb_rra(ctx);
    /* NOP */
    /* 31:45c3 */     /* NOP */
    /* RRA */
    /* 31:45c4 */     gb_rra(ctx);
    /* LD B,$1f */
    /* 31:45c5 */     ctx->b = 0x1f;
    /* RLCA */
    /* 31:45c7 */     gb_rlca(ctx);
    /* RRCA */
    /* 31:45c8 */     gb_rrca(ctx);
    /* DEC B */
    /* 31:45c9 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* RRA */
    /* 31:45ca */     gb_rra(ctx);
    /* DEC B */
    /* 31:45cb */     ctx->b = gb_dec8(ctx, ctx->b);
    /* CCF */
    /* 31:45cc */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RLA */
    /* 31:45cd */     gb_rla(ctx);
    /* CCF */
    /* 31:45ce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:45cf */     gb_rra(ctx);
    /* CCF */
    /* 31:45d0 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRA */
    /* 31:45d1 */     gb_rra(ctx);
    /* RRA */
    /* 31:45d2 */     gb_rra(ctx);
    /* INC B */
    /* 31:45d3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* RRA */
    /* 31:45d4 */     gb_rra(ctx);
    /* RLCA */
    /* 31:45d5 */     gb_rlca(ctx);
    /* CCF */
    /* 31:45d6 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DEC DE */
    /* 31:45d7 */     ctx->de--;
    /* CCF */
    /* 31:45d8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 31 */
    /* 31:45d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x45fa; return;
loc_45fa:
    /* LD HL,SP+0 */
    /* 31:45fa */     gb_ld_hl_sp_n(ctx, 0);
    /* CP H */
    /* 31:45fc */     gb_cp8(ctx, ctx->h);
    /* LD A,B */
    /* 31:45fd */     ctx->a = ctx->b;
    ctx->pc = 0x45fe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x45fe in bank 49 */
    return;
}

/* Function at 31:4643 */
void func_31_4643(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4643: goto loc_4643;
        case 0x4647: goto loc_4647;
        case 0x4649: goto loc_4649;
        case 0x468c: goto loc_468c;
        case 0x4696: goto loc_4696;
        case 0x46a1: goto loc_46a1;
        default: break;
    }

loc_4643:
    /* LD E,A */
    /* 31:4643 */     ctx->e = ctx->a;
    /* LDH ($FF00+$5f),A */
    /* 31:4644 */     gb_write8(ctx, 0xff5f, ctx->a);
    /* RST $38 */
    /* 31:4646 */     gb_push16(ctx, 0x4647);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4647:
    /* LD H,B */
    /* 31:4647 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 31:4648 */     gb_push16(ctx, 0x4649);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4649:
    /* LD A,A */
    /* 31:4649 */     ctx->a = ctx->a;
    /* LD (HL),A */
    /* 31:464a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 63 */
    /* 31:464b */     gb_tick(ctx, 12);
    ctx->pc = 0x468c; return;
loc_468c:
    /* NOP */
    /* 31:468c */     /* NOP */
    /* NOP */
    /* 31:468d */     /* NOP */
    /* NOP */
    /* 31:468e */     /* NOP */
    /* NOP */
    /* 31:468f */     /* NOP */
    /* NOP */
    /* 31:4690 */     /* NOP */
    /* NOP */
    /* 31:4691 */     /* NOP */
    /* NOP */
    /* 31:4692 */     /* NOP */
    /* NOP */
    /* 31:4693 */     /* NOP */
    /* NOP */
    /* 31:4694 */     /* NOP */
    /* NOP */
    /* 31:4695 */     /* NOP */
    ctx->pc = 0x4696;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4696:
    /* LD BC,$0300 */
    /* 31:4696 */     ctx->bc = 0x0300;
    /* LD BC,$0307 */
    /* 31:4699 */     ctx->bc = 0x0307;
    /* RRA */
    /* 31:469c */     gb_rra(ctx);
    /* LD (BC),A */
    /* 31:469d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* CCF */
    /* 31:469e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 0 */
    /* 31:469f */     gb_tick(ctx, 12);
    ctx->pc = 0x46a1; return;
loc_46a1:
    /* NOP */
    /* 31:46a1 */     /* NOP */
    /* NOP */
    /* 31:46a2 */     /* NOP */
    /* NOP */
    /* 31:46a3 */     /* NOP */
    /* NOP */
    /* 31:46a4 */     /* NOP */
    /* NOP */
    /* 31:46a5 */     /* NOP */
    /* NOP */
    /* 31:46a6 */     /* NOP */
    /* NOP */
    /* 31:46a7 */     /* NOP */
    /* NOP */
    /* 31:46a8 */     /* NOP */
    /* NOP */
    /* 31:46a9 */     /* NOP */
    /* NOP */
    /* 31:46aa */     /* NOP */
    /* NOP */
    /* 31:46ab */     /* NOP */
    /* NOP */
    /* 31:46ac */     /* NOP */
    /* NOP */
    /* 31:46ad */     /* NOP */
    /* NOP */
    /* 31:46ae */     /* NOP */
    /* NOP */
    /* 31:46af */     /* NOP */
    /* NOP */
    /* 31:46b0 */     /* NOP */
    /* NOP */
    /* 31:46b1 */     /* NOP */
    /* NOP */
    /* 31:46b2 */     /* NOP */
    /* NOP */
    /* 31:46b3 */     /* NOP */
    /* NOP */
    /* 31:46b4 */     /* NOP */
    /* NOP */
    /* 31:46b5 */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 31:46b6 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$e0) */
    /* 31:46b8 */     ctx->a = gb_read8(ctx, 0xffe0);
    ctx->pc = 0x46ba;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x46ba in bank 49 */
    return;
}

/* Function at 31:48c4 */
void func_31_48c4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48c4: goto loc_48c4;
        case 0x48d1: goto loc_48d1;
        case 0x4910: goto loc_4910;
        case 0x4912: goto loc_4912;
        case 0x4913: goto loc_4913;
        case 0x491d: goto loc_491d;
        case 0x491f: goto loc_491f;
        case 0x492b: goto loc_492b;
        default: break;
    }

loc_48c4:
    /* LD BC,$0100 */
    /* 31:48c4 */     ctx->bc = 0x0100;
    /* NOP */
    /* 31:48c7 */     /* NOP */
    /* LD (BC),A */
    /* 31:48c8 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$000f */
    /* 31:48c9 */     ctx->bc = 0x000f;
    /* LD E,$01 */
    /* 31:48cc */     ctx->e = 0x01;
    /* RRA */
    /* 31:48ce */     gb_rra(ctx);
    /* JR NZ,63 */
    /* 31:48cf */     if (!ctx->f_z) {
        ctx->pc = 0x4910;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48d1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_48d1:
    /* JR 63 */
    /* 31:48d1 */     gb_tick(ctx, 12);
    ctx->pc = 0x4912; return;
loc_4910:
    /* CP A */
    /* 31:4910 */     gb_cp8(ctx, ctx->a);
    /* LD B,C */
    /* 31:4911 */     ctx->b = ctx->c;
    ctx->pc = 0x4912;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4912:
    /* RST $38 */
    /* 31:4912 */     gb_push16(ctx, 0x4913);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4913:
    /* LD BC,$03ff */
    /* 31:4913 */     ctx->bc = 0x03ff;
    /* LD A,A */
    /* 31:4916 */     ctx->a = ctx->a;
    /* DEC BC */
    /* 31:4917 */     ctx->bc--;
    /* CCF */
    /* 31:4918 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RRCA */
    /* 31:4919 */     gb_rrca(ctx);
    /* LD A,A */
    /* 31:491a */     ctx->a = ctx->a;
    /* RLCA */
    /* 31:491b */     gb_rlca(ctx);
    /* RST $38 */
    /* 31:491c */     gb_push16(ctx, 0x491d);
    ctx->pc = 0x38;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_491d:
    /* INC DE */
    /* 31:491d */     ctx->de++;
    /* RST $38 */
    /* 31:491e */     gb_push16(ctx, 0x491f);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_491f:
    /* NOP */
    /* 31:491f */     /* NOP */
    /* RRA */
    /* 31:4920 */     gb_rra(ctx);
    /* NOP */
    /* 31:4921 */     /* NOP */
    /* LD HL,$d91e */
    /* 31:4922 */     ctx->hl = 0xd91e;
    /* LD H,$61 */
    /* 31:4925 */     ctx->h = 0x61;
    /* SBC A,(HL) */
    /* 31:4927 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$f23c */
    /* 31:4928 */     if (!ctx->f_z) {
        ctx->pc = 0xf23c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x492b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_492b:
    /* INC C */
    /* 31:492b */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD A,H */
    /* 31:492c */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 31:492d */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x492e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x492e in bank 49 */
    return;
}

/* Function at 31:48d3 */
void func_31_48d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48d3: goto loc_48d3;
        case 0x48e3: goto loc_48e3;
        default: break;
    }

loc_48d3:
    /* LD D,$1f */
    /* 31:48d3 */     ctx->d = 0x1f;
    /* DEC B */
    /* 31:48d5 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD L,$11 */
    /* 31:48d6 */     ctx->l = 0x11;
    /* LD HL,$1f1e */
    /* 31:48d8 */     ctx->hl = 0x1f1e;
    /* NOP */
    /* 31:48db */     /* NOP */
    /* RLCA */
    /* 31:48dc */     gb_rlca(ctx);
    /* LD ($0000),SP */
    /* 31:48dd */     gb_write16(ctx, 0x0000, ctx->sp);
    /* NOP */
    /* 31:48e0 */     /* NOP */
    /* NOP */
    /* 31:48e1 */     /* NOP */
    /* RET NZ */
    /* 31:48e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x48e3;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_48e3:
    /* NOP */
    /* 31:48e3 */     /* NOP */
    /* LD H,$c0 */
    /* 31:48e4 */     ctx->h = 0xc0;
    /* ADD HL,HL */
    /* 31:48e6 */     gb_add16(ctx, ctx->hl);
    /* ADD A,$71 */
    /* 31:48e7 */     gb_add8(ctx, 0x71);
    /* ADC A,(HL) */
    /* 31:48e9 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* POP DE */
    /* 31:48ea */     ctx->de = gb_pop16(ctx);
    /* LD L,(HL) */
    /* 31:48eb */     ctx->l = gb_read8(ctx, ctx->hl);
    /* RETI */
    /* 31:48ec */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
    /* fallthrough to function */
    func_31_48ed(ctx);
    return;
}

/* Function at 31:48ed */
void func_31_48ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48ed: goto loc_48ed;
        case 0x4938: goto loc_4938;
        default: break;
    }

loc_48ed:
    /* LD H,$f1 */
    /* 31:48ed */     ctx->h = 0xf1;
    /* LD C,$51 */
    /* 31:48ef */     ctx->c = 0x51;
    /* XOR $f9 */
    /* 31:48f1 */     gb_xor8(ctx, 0xf9);
    /* AND (HL) */
    /* 31:48f3 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,(HL) */
    /* 31:48f4 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f0),A */
    /* 31:48f5 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* NOP */
    /* 31:48f7 */     /* NOP */
    /* LDH ($FF00+$10),A */
    /* 31:48f8 */     gb_write8(ctx, 0xff10, ctx->a);
    /* LDH ($FF00+$00),A */
    /* 31:48fa */     gb_write8(ctx, 0xff00, ctx->a);
    /* ADD A,B */
    /* 31:48fc */     gb_add8(ctx, ctx->b);
    /* LD B,B */
    /* 31:48fd */     ctx->b = ctx->b;
    /* NOP */
    /* 31:48fe */     /* NOP */
    /* NOP */
    /* 31:48ff */     /* NOP */
    /* INC A */
    /* 31:4900 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 31:4901 */     /* NOP */
    /* LD (HL+),A */
    /* 31:4902 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 31:4902 */     ctx->hl++;
    /* INC E */
    /* 31:4903 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* ADD HL,HL */
    /* 31:4904 */     gb_add16(ctx, ctx->hl);
    /* LD D,$27 */
    /* 31:4905 */     ctx->d = 0x27;
    /* JR 47 */
    /* 31:4907 */     gb_tick(ctx, 12);
    ctx->pc = 0x4938; return;
loc_4938:
    /* XOR $f0 */
    /* 31:4938 */     gb_xor8(ctx, 0xf0);
    ctx->pc = 0x493a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x493a in bank 49 */
    return;
}

/* Function at 31:4a2b */
void func_31_4a2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a2b: goto loc_4a2b;
        case 0x4a33: goto loc_4a33;
        case 0x4a35: goto loc_4a35;
        case 0x4a37: goto loc_4a37;
        default: break;
    }

loc_4a2b:
    /* LD A,E */
    /* 31:4a2b */     ctx->a = ctx->e;
    /* CP $21 */
    /* 31:4a2c */     gb_cp8(ctx, 0x21);
    /* LD A,A */
    /* 31:4a2e */     ctx->a = ctx->a;
    /* INC E */
    /* 31:4a2f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,A */
    /* 31:4a30 */     ctx->a = ctx->a;
    /* DEC A */
    /* 31:4a31 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $38 */
    /* 31:4a32 */     gb_push16(ctx, 0x4a33);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a33:
    /* CP E */
    /* 31:4a33 */     gb_cp8(ctx, ctx->e);
    /* RST $38 */
    /* 31:4a34 */     gb_push16(ctx, 0x4a35);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a35:
    /* ADD A,E */
    /* 31:4a35 */     gb_add8(ctx, ctx->e);
    /* RST $30 */
    /* 31:4a36 */     gb_push16(ctx, 0x4a37);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a37:
    /* RET */
    /* 31:4a37 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 31:4a38 */
void func_31_4a38(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a38: goto loc_4a38;
        case 0x4a8c: goto loc_4a8c;
        case 0x4a8d: goto loc_4a8d;
        case 0x4a8e: goto loc_4a8e;
        case 0x4a8f: goto loc_4a8f;
        case 0x4a91: goto loc_4a91;
        case 0x4a93: goto loc_4a93;
        case 0x4a94: goto loc_4a94;
        case 0x4a95: goto loc_4a95;
        case 0x4aa5: goto loc_4aa5;
        case 0x4aa7: goto loc_4aa7;
        default: break;
    }

loc_4a38:
    /* LD A,A */
    /* 31:4a38 */     ctx->a = ctx->a;
    /* LD H,B */
    /* 31:4a39 */     ctx->h = ctx->b;
    /* LD A,$31 */
    /* 31:4a3a */     ctx->a = 0x31;
    /* RRA */
    /* 31:4a3c */     gb_rra(ctx);
    /* INC E */
    /* 31:4a3d */     ctx->e = gb_inc8(ctx, ctx->e);
    /* RLCA */
    /* 31:4a3e */     gb_rlca(ctx);
    /* RLCA */
    /* 31:4a3f */     gb_rlca(ctx);
    /* RLCA */
    /* 31:4a40 */     gb_rlca(ctx);
    /* NOP */
    /* 31:4a41 */     /* NOP */
    /* CCF */
    /* 31:4a42 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD BC,$127f */
    /* 31:4a43 */     ctx->bc = 0x127f;
    /* LD A,A */
    /* 31:4a46 */     ctx->a = ctx->a;
    /* LD A,(HL-) */
    /* 31:4a47 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 31:4a47 */     ctx->hl--;
    /* LD A,A */
    /* 31:4a48 */     ctx->a = ctx->a;
    /* ADD HL,BC */
    /* 31:4a49 */     gb_add16(ctx, ctx->bc);
    /* CCF */
    /* 31:4a4a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 63 */
    /* 31:4a4b */     gb_tick(ctx, 12);
    ctx->pc = 0x4a8c; return;
loc_4a8c:
    /* RST $38 */
    /* 31:4a8c */     gb_push16(ctx, 0x4a8d);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8d:
    /* JR NC,-1 */
    /* 31:4a8d */     if (!ctx->f_c) {
        ctx->pc = 0x4a8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a8f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4a8f; /* fallthrough */
loc_4a8e:
    /* RST $38 */
    /* 31:4a8e */     gb_push16(ctx, 0x4a8f);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a8f:
    /* LD C,B */
    /* 31:4a8f */     ctx->c = ctx->b;
    /* RST $38 */
    /* 31:4a90 */     gb_push16(ctx, 0x4a91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a91:
    /* LD C,B */
    /* 31:4a91 */     ctx->c = ctx->b;
    /* RST $38 */
    /* 31:4a92 */     gb_push16(ctx, 0x4a93);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a93:
    /* JR NC,-1 */
    /* 31:4a93 */     if (!ctx->f_c) {
        ctx->pc = 0x4a94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a95;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4a95; /* fallthrough */
loc_4a94:
    /* RST $38 */
    /* 31:4a94 */     gb_push16(ctx, 0x4a95);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4a95:
    /* NOP */
    /* 31:4a95 */     /* NOP */
    /* LD A,A */
    /* 31:4a96 */     ctx->a = ctx->a;
    /* RRA */
    /* 31:4a97 */     gb_rra(ctx);
    /* LD A,A */
    /* 31:4a98 */     ctx->a = ctx->a;
    /* DEC (HL) */
    /* 31:4a99 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,A */
    /* 31:4a9a */     ctx->a = ctx->a;
    /* INC DE */
    /* 31:4a9b */     ctx->de++;
    /* LD A,$03 */
    /* 31:4a9c */     ctx->a = 0x03;
    /* INC BC */
    /* 31:4a9e */     ctx->bc++;
    /* NOP */
    /* 31:4a9f */     /* NOP */
    /* LDH ($FF00+$00),A */
    /* 31:4aa0 */     gb_write8(ctx, 0xff00, ctx->a);
    /* LDH A,($FF00+$60) */
    /* 31:4aa2 */     ctx->a = gb_read8(ctx, 0xff60);
    /* RST $38 */
    /* 31:4aa4 */     gb_push16(ctx, 0x4aa5);
    ctx->pc = 0x38;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa5:
    /* LD (HL),B */
    /* 31:4aa5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $38 */
    /* 31:4aa6 */     gb_push16(ctx, 0x4aa7);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4aa7:
    /* LD E,$fe */
    /* 31:4aa7 */     ctx->e = 0xfe;
    /* INC C */
    /* 31:4aa9 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x4aaa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4aaa in bank 49 */
    return;
}

/* Function at 31:4ace */
void func_31_4ace(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x423c: goto loc_423c;
        case 0x423e: goto loc_423e;
        case 0x4242: goto loc_4242;
        case 0x4251: goto loc_4251;
        case 0x4253: goto loc_4253;
        case 0x4255: goto loc_4255;
        case 0x4257: goto loc_4257;
        case 0x4ace: goto loc_4ace;
        case 0x4ad9: goto loc_4ad9;
        case 0x4ada: goto loc_4ada;
        case 0x4adb: goto loc_4adb;
        case 0x4add: goto loc_4add;
        case 0x4b37: goto loc_4b37;
        case 0x4b3e: goto loc_4b3e;
        case 0x4b3f: goto loc_4b3f;
        case 0x4b41: goto loc_4b41;
        case 0x4b60: goto loc_4b60;
        case 0x4b73: goto loc_4b73;
        case 0x4b7f: goto loc_4b7f;
        case 0x4bc0: goto loc_4bc0;
        case 0x4bc2: goto loc_4bc2;
        case 0x4bc4: goto loc_4bc4;
        case 0x4bc6: goto loc_4bc6;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bc8: goto loc_4bc8;
        case 0x4bc9: goto loc_4bc9;
        case 0x4bca: goto loc_4bca;
        case 0x4bcc: goto loc_4bcc;
        case 0x4bce: goto loc_4bce;
        case 0x4bd0: goto loc_4bd0;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bd7: goto loc_4bd7;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bd9: goto loc_4bd9;
        case 0x4bda: goto loc_4bda;
        case 0x4bdc: goto loc_4bdc;
        case 0x4bde: goto loc_4bde;
        case 0x4be0: goto loc_4be0;
        case 0x4be2: goto loc_4be2;
        case 0x4be4: goto loc_4be4;
        case 0x4be6: goto loc_4be6;
        case 0x4be7: goto loc_4be7;
        case 0x4be8: goto loc_4be8;
        case 0x4be9: goto loc_4be9;
        case 0x4bea: goto loc_4bea;
        case 0x4bec: goto loc_4bec;
        case 0x4bee: goto loc_4bee;
        case 0x4bf0: goto loc_4bf0;
        case 0x4bf2: goto loc_4bf2;
        case 0x4bf4: goto loc_4bf4;
        case 0x4bf6: goto loc_4bf6;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bf8: goto loc_4bf8;
        case 0x4bf9: goto loc_4bf9;
        case 0x4bfa: goto loc_4bfa;
        case 0x4bfc: goto loc_4bfc;
        case 0x4bfe: goto loc_4bfe;
        case 0x4c00: goto loc_4c00;
        case 0x4c02: goto loc_4c02;
        case 0x4c05: goto loc_4c05;
        case 0x7e7e: goto loc_7e7e;
        case 0x7e80: goto loc_7e80;
        case 0x7e8b: goto loc_7e8b;
        case 0x7ea1: goto loc_7ea1;
        case 0x7ea2: goto loc_7ea2;
        case 0x7ea4: goto loc_7ea4;
        case 0x7ea8: goto loc_7ea8;
        case 0x7eaa: goto loc_7eaa;
        case 0x7eae: goto loc_7eae;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eda: goto loc_7eda;
        case 0x7edf: goto loc_7edf;
        case 0x7ee9: goto loc_7ee9;
        default: break;
    }

loc_423c:
    /* XOR B */
    /* 31:423c */     gb_xor8(ctx, ctx->b);
    /* RET NC */
    /* 31:423d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x423e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_423e:
    /* LD HL,SP+0 */
    /* 31:423e */     gb_ld_hl_sp_n(ctx, 0);
    /* JR C,0 */
    /* 31:4240 */     if (ctx->f_c) {
        ctx->pc = 0x4242;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4242:
    /* CPL */
    /* 31:4242 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:4243 */     gb_stop(ctx);
    /* NOP */
    /* 31:4245 */     /* NOP */
    /* CCF */
    /* 31:4246 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:4247 */     /* NOP */
    /* LD A,A */
    /* 31:4248 */     ctx->a = ctx->a;
    /* LD B,$7f */
    /* 31:4249 */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 31:424b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 31:424c */     ctx->a = ctx->a;
    /* INC C */
    /* 31:424d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* XOR A */
    /* 31:424e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:424f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $20 */
    /* 31:4250 */     gb_push16(ctx, 0x4251);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4251:
    /* LD A,B */
    /* 31:4251 */     ctx->a = ctx->b;
    /* RST $30 */
    /* 31:4252 */     gb_push16(ctx, 0x4253);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4253:
    /* LD L,B */
    /* 31:4253 */     ctx->l = ctx->b;
    /* RST $00 */
    /* 31:4254 */     gb_push16(ctx, 0x4255);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4255:
    /* LD A,B */
    /* 31:4255 */     ctx->a = ctx->b;
    /* RST $08 */
    /* 31:4256 */     gb_push16(ctx, 0x4257);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4257:
    /* LD (HL),B */
    /* 31:4257 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 31:4258 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:4259 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB E */
    /* 31:425a */     gb_sub8(ctx, ctx->e);
    /* LD H,C */
    /* 31:425b */     ctx->h = ctx->c;
    /* LD H,A */
    /* 31:425c */     ctx->h = ctx->a;
    /* LD (BC),A */
    /* 31:425d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 31:425e */     gb_rlca(ctx);
    /* NOP */
    /* 31:425f */     /* NOP */
    /* RRCA */
    /* 31:4260 */     gb_rrca(ctx);
    /* NOP */
    /* 31:4261 */     /* NOP */
    /* RLA */
    /* 31:4262 */     gb_rla(ctx);
    /* LD ($10ae),SP */
    /* 31:4263 */     gb_write16(ctx, 0x10ae, ctx->sp);
    ctx->pc = 0x4266;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4266 in bank 49 */
    return;
loc_4ace:
    /* LD C,$00 */
    /* 31:4ace */     ctx->c = 0x00;
    /* LD (DE),A */
    /* 31:4ad0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC C */
    /* 31:4ad1 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,$10 */
    /* 31:4ad2 */     ctx->l = 0x10;
    /* LD L,$10 */
    /* 31:4ad4 */     ctx->l = 0x10;
    /* LD E,(HL) */
    /* 31:4ad6 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* JR NZ,94 */
    /* 31:4ad7 */     if (!ctx->f_z) {
        ctx->pc = 0x4b37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ad9;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4ad9:
    /* JR NZ,-1 */
    /* 31:4ad9 */     if (!ctx->f_z) {
        ctx->pc = 0x4ada;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4adb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4adb; /* fallthrough */
loc_4ada:
    /* RST $38 */
    /* 31:4ada */     gb_push16(ctx, 0x4adb);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4adb:
    /* ADD A,C */
    /* 31:4adb */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 31:4adc */     gb_push16(ctx, 0x4add);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4add:
    /* JP $7e7e */
    /* 31:4add */     gb_tick(ctx, 16);
    ctx->pc = 0x7e7e; return;
loc_4b37:
    /* LD H,$dd */
    /* 31:4b37 */     ctx->h = 0xdd;
    /* LDH (C),A */
    /* 31:4b39 */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* CP L */
    /* 31:4b3a */     gb_cp8(ctx, ctx->l);
    /* JP NZ,$1ae5 */
    /* 31:4b3b */     if (!ctx->f_z) {
        ctx->pc = 0x1ae5;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b3e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4b3e:
    /* RST $30 */
    /* 31:4b3e */     gb_push16(ctx, 0x4b3f);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b3f:
    /* JR C,127 */
    /* 31:4b3f */     if (ctx->f_c) {
        ctx->pc = 0x4bc0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4b41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b41:
    /* INC C */
    /* 31:4b41 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD L,A */
    /* 31:4b42 */     ctx->l = ctx->a;
    /* INC SP */
    /* 31:4b43 */     ctx->sp++;
    /* LD A,A */
    /* 31:4b44 */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4b45 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:4b46 */     ctx->a = ctx->a;
    /* ADD HL,HL */
    /* 31:4b47 */     gb_add16(ctx, ctx->hl);
    /* LD A,A */
    /* 31:4b48 */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4b49 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:4b4a */     ctx->a = ctx->a;
    /* LD (HL+),A */
    /* 31:4b4b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 31:4b4b */     ctx->hl++;
    /* LD A,A */
    /* 31:4b4c */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4b4d */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:4b4e */     ctx->a = ctx->a;
    /* DEC H */
    /* 31:4b4f */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD A,A */
    /* 31:4b50 */     ctx->a = ctx->a;
    /* CCF */
    /* 31:4b51 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:4b52 */     ctx->a = ctx->a;
    /* NOP */
    /* 31:4b53 */     /* NOP */
    /* NOP */
    /* 31:4b54 */     /* NOP */
    /* NOP */
    /* 31:4b55 */     /* NOP */
    /* NOP */
    /* 31:4b56 */     /* NOP */
    /* NOP */
    /* 31:4b57 */     /* NOP */
    /* NOP */
    /* 31:4b58 */     /* NOP */
    /* NOP */
    /* 31:4b59 */     /* NOP */
    /* NOP */
    /* 31:4b5a */     /* NOP */
    /* NOP */
    /* 31:4b5b */     /* NOP */
    /* NOP */
    /* 31:4b5c */     /* NOP */
    /* NOP */
    /* 31:4b5d */     /* NOP */
    /* NOP */
    /* 31:4b5e */     /* NOP */
    /* NOP */
    /* 31:4b5f */     /* NOP */
    ctx->pc = 0x4b60;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_4b60:
    /* RLCA */
    /* 31:4b60 */     gb_rlca(ctx);
    /* NOP */
    /* 31:4b61 */     /* NOP */
    /* INC C */
    /* 31:4b62 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 31:4b63 */     gb_rlca(ctx);
    /* LD DE,$100e */
    /* 31:4b64 */     ctx->de = 0x100e;
    /* RRCA */
    /* 31:4b67 */     gb_rrca(ctx);
    /* LD D,$09 */
    /* 31:4b68 */     ctx->d = 0x09;
    /* RRA */
    /* 31:4b6a */     gb_rra(ctx);
    /* LD B,$1f */
    /* 31:4b6b */     ctx->b = 0x1f;
    /* RRCA */
    /* 31:4b6d */     gb_rrca(ctx);
    /* CCF */
    /* 31:4b6e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* INC BC */
    /* 31:4b6f */     ctx->bc++;
    /* LD A,A */
    /* 31:4b70 */     ctx->a = ctx->a;
    /* INC L */
    /* 31:4b71 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* RST $38 */
    /* 31:4b72 */     gb_push16(ctx, 0x4b73);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b73:
    /* DEC L */
    /* 31:4b73 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* CP A */
    /* 31:4b74 */     gb_cp8(ctx, ctx->a);
    /* LD C,L */
    /* 31:4b75 */     ctx->c = ctx->l;
    /* CP A */
    /* 31:4b76 */     gb_cp8(ctx, ctx->a);
    /* LD D,E */
    /* 31:4b77 */     ctx->d = ctx->e;
    /* CP A */
    /* 31:4b78 */     gb_cp8(ctx, ctx->a);
    /* LD B,A */
    /* 31:4b79 */     ctx->b = ctx->a;
    /* OR A */
    /* 31:4b7a */     gb_or8(ctx, ctx->a);
    /* LD C,A */
    /* 31:4b7b */     ctx->c = ctx->a;
    /* XOR A */
    /* 31:4b7c */     gb_xor8(ctx, ctx->a);
    /* LD D,B */
    /* 31:4b7d */     ctx->d = ctx->b;
    /* RST $28 */
    /* 31:4b7e */     gb_push16(ctx, 0x4b7f);
    ctx->pc = 0x28;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4b7f:
    /* INC E */
    /* 31:4b7f */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,H */
    /* 31:4b80 */     ctx->a = ctx->h;
    /* NOP */
    /* 31:4b81 */     /* NOP */
    /* AND D */
    /* 31:4b82 */     gb_and8(ctx, ctx->d);
    /* LD A,H */
    /* 31:4b83 */     ctx->a = ctx->h;
    /* LD B,C */
    /* 31:4b84 */     ctx->b = ctx->c;
    /* CP $01 */
    /* 31:4b85 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 31:4b87 */     gb_cp8(ctx, 0x01);
    /* CP $01 */
    /* 31:4b89 */     gb_cp8(ctx, 0x01);
    /* CP $82 */
    /* 31:4b8b */     gb_cp8(ctx, 0x82);
    /* LD A,H */
    /* 31:4b8d */     ctx->a = ctx->h;
    /* OR H */
    /* 31:4b8e */     gb_or8(ctx, ctx->h);
    /* LD C,B */
    /* 31:4b8f */     ctx->c = ctx->b;
    /* CP $30 */
    /* 31:4b90 */     gb_cp8(ctx, 0x30);
    /* LD SP,HL */
    /* 31:4b92 */     ctx->sp = ctx->hl;
    /* OR (HL) */
    /* 31:4b93 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP HL */
    /* 31:4b94 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_4bc0:
    /* NOP */
    /* 31:4bc0 */     /* NOP */
    /* RST $38 */
    /* 31:4bc1 */     gb_push16(ctx, 0x4bc2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc2:
    /* NOP */
    /* 31:4bc2 */     /* NOP */
    /* RST $38 */
    /* 31:4bc3 */     gb_push16(ctx, 0x4bc4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc4:
    /* INC H */
    /* 31:4bc4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bc5 */     gb_push16(ctx, 0x4bc6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc6:
    /* JR -1 */
    /* 31:4bc6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bc7; return;
loc_4bc7:
    /* RST $38 */
    /* 31:4bc7 */     gb_push16(ctx, 0x4bc8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc8:
    /* JR -1 */
    /* 31:4bc8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bc9; return;
loc_4bc9:
    /* RST $38 */
    /* 31:4bc9 */     gb_push16(ctx, 0x4bca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bca:
    /* INC H */
    /* 31:4bca */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bcb */     gb_push16(ctx, 0x4bcc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bcc:
    /* NOP */
    /* 31:4bcc */     /* NOP */
    /* RST $38 */
    /* 31:4bcd */     gb_push16(ctx, 0x4bce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bce:
    /* NOP */
    /* 31:4bce */     /* NOP */
    /* RST $38 */
    /* 31:4bcf */     gb_push16(ctx, 0x4bd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd0:
    /* NOP */
    /* 31:4bd0 */     /* NOP */
    /* RST $38 */
    /* 31:4bd1 */     gb_push16(ctx, 0x4bd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd2:
    /* NOP */
    /* 31:4bd2 */     /* NOP */
    /* RST $38 */
    /* 31:4bd3 */     gb_push16(ctx, 0x4bd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd4:
    /* INC H */
    /* 31:4bd4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bd5 */     gb_push16(ctx, 0x4bd6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd6:
    /* JR -1 */
    /* 31:4bd6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd7; return;
loc_4bd7:
    /* RST $38 */
    /* 31:4bd7 */     gb_push16(ctx, 0x4bd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd8:
    /* JR -1 */
    /* 31:4bd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd9; return;
loc_4bd9:
    /* RST $38 */
    /* 31:4bd9 */     gb_push16(ctx, 0x4bda);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bda:
    /* INC H */
    /* 31:4bda */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bdb */     gb_push16(ctx, 0x4bdc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bdc:
    /* NOP */
    /* 31:4bdc */     /* NOP */
    /* RST $38 */
    /* 31:4bdd */     gb_push16(ctx, 0x4bde);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bde:
    /* NOP */
    /* 31:4bde */     /* NOP */
    /* RST $38 */
    /* 31:4bdf */     gb_push16(ctx, 0x4be0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be0:
    /* NOP */
    /* 31:4be0 */     /* NOP */
    /* RST $38 */
    /* 31:4be1 */     gb_push16(ctx, 0x4be2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be2:
    /* NOP */
    /* 31:4be2 */     /* NOP */
    /* RST $38 */
    /* 31:4be3 */     gb_push16(ctx, 0x4be4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be4:
    /* INC H */
    /* 31:4be4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4be5 */     gb_push16(ctx, 0x4be6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be6:
    /* JR -1 */
    /* 31:4be6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4be7; return;
loc_4be7:
    /* RST $38 */
    /* 31:4be7 */     gb_push16(ctx, 0x4be8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be8:
    /* JR -1 */
    /* 31:4be8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4be9; return;
loc_4be9:
    /* RST $38 */
    /* 31:4be9 */     gb_push16(ctx, 0x4bea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bea:
    /* INC H */
    /* 31:4bea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4beb */     gb_push16(ctx, 0x4bec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bec:
    /* NOP */
    /* 31:4bec */     /* NOP */
    /* RST $38 */
    /* 31:4bed */     gb_push16(ctx, 0x4bee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bee:
    /* NOP */
    /* 31:4bee */     /* NOP */
    /* RST $38 */
    /* 31:4bef */     gb_push16(ctx, 0x4bf0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf0:
    /* NOP */
    /* 31:4bf0 */     /* NOP */
    /* RST $38 */
    /* 31:4bf1 */     gb_push16(ctx, 0x4bf2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf2:
    /* NOP */
    /* 31:4bf2 */     /* NOP */
    /* RST $38 */
    /* 31:4bf3 */     gb_push16(ctx, 0x4bf4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf4:
    /* INC H */
    /* 31:4bf4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bf5 */     gb_push16(ctx, 0x4bf6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf6:
    /* JR -1 */
    /* 31:4bf6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bf7; return;
loc_4bf7:
    /* RST $38 */
    /* 31:4bf7 */     gb_push16(ctx, 0x4bf8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf8:
    /* JR -1 */
    /* 31:4bf8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bf9; return;
loc_4bf9:
    /* RST $38 */
    /* 31:4bf9 */     gb_push16(ctx, 0x4bfa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfa:
    /* INC H */
    /* 31:4bfa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bfb */     gb_push16(ctx, 0x4bfc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfc:
    /* NOP */
    /* 31:4bfc */     /* NOP */
    /* RST $38 */
    /* 31:4bfd */     gb_push16(ctx, 0x4bfe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfe:
    /* NOP */
    /* 31:4bfe */     /* NOP */
    /* RST $38 */
    /* 31:4bff */     gb_push16(ctx, 0x4c00);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c00:
    /* JR C,0 */
    /* 31:4c00 */     if (ctx->f_c) {
        ctx->pc = 0x4c02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c02:
    /* LD E,A */
    /* 31:4c02 */     ctx->e = ctx->a;
    /* JR NZ,-65 */
    /* 31:4c03 */     if (!ctx->f_z) {
        ctx->pc = 0x4bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c05;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c05:
    /* LD B,B */
    /* 31:4c05 */     ctx->b = ctx->b;
    ctx->pc = 0x4c06;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c06 in bank 49 */
    return;
loc_7e7e:
    /* CP B */
    /* 31:7e7e */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 31:7e7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e80;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e80:
    /* LD B,$01 */
    /* 31:7e80 */     ctx->b = 0x01;
    /* RRA */
    /* 31:7e82 */     gb_rra(ctx);
    /* NOP */
    /* 31:7e83 */     /* NOP */
    /* DAA */
    /* 31:7e84 */     gb_daa(ctx);
    /* INC E */
    /* 31:7e85 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD C,E */
    /* 31:7e86 */     ctx->c = ctx->e;
    /* LD (HL),$4f */
    /* 31:7e87 */     gb_write8(ctx, ctx->hl, 0x4f);
    /* JR NC,79 */
    /* 31:7e89 */     if (!ctx->f_c) {
        ctx->pc = 0x7eda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e8b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7e8b:
    /* INC A */
    /* 31:7e8b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,(HL) */
    /* 31:7e8c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD SP,$1d2f */
    /* 31:7e8d */     ctx->sp = 0x1d2f;
    /* DEC A */
    /* 31:7e90 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 31:7e91 */     ctx->bc++;
    /* DEC H */
    /* 31:7e92 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC DE */
    /* 31:7e93 */     ctx->de--;
    /* INC HL */
    /* 31:7e94 */     ctx->hl++;
    /* DEC E */
    /* 31:7e95 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (DE),A */
    /* 31:7e96 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 31:7e97 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 31:7e98 */     gb_rra(ctx);
    /* NOP */
    /* 31:7e99 */     /* NOP */
    /* CCF */
    /* 31:7e9a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,$7c */
    /* 31:7e9b */     ctx->d = 0x7c;
    /* CPL */
    /* 31:7e9d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,A */
    /* 31:7e9e */     ctx->a = ctx->a;
    /* NOP */
    /* 31:7e9f */     /* NOP */
    /* RST $38 */
    /* 31:7ea0 */     gb_push16(ctx, 0x7ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea1:
    /* RST $38 */
    /* 31:7ea1 */     gb_push16(ctx, 0x7ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea2:
    /* LD A,A */
    /* 31:7ea2 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 31:7ea3 */     gb_push16(ctx, 0x7ea4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea4:
    /* CP A */
    /* 31:7ea4 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 31:7ea5 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 31:7ea6 */     gb_write8(ctx, 0xff1f, ctx->a);
    ctx->pc = 0x7ea8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ea8:
    /* LD A,A */
    /* 31:7ea8 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 31:7ea9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7eaa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eaa:
    /* CCF */
    /* 31:7eaa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL C,$3eff */
    /* 31:7eab */     if (ctx->f_c) {
        gb_push16(ctx, 0x7eae);
        ctx->pc = 0x3eff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7eae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7eae:
    /* LD A,A */
    /* 31:7eae */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 31:7eaf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 31:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* CP (HL) */
    /* 31:7eb1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $dd */
    /* 31:7eb2 */     gb_cp8(ctx, 0xdd);
    ctx->pc = 0x7eb4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7eb4 in bank 49 */
    return;
loc_7eda:
    /* CPL */
    /* 31:7eda */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SUB $f3 */
    /* 31:7edb */     gb_sub8(ctx, 0xf3);
    /* RRCA */
    /* 31:7edd */     gb_rrca(ctx);
    /* RST $38 */
    /* 31:7ede */     gb_push16(ctx, 0x7edf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7edf:
    /* NOP */
    /* 31:7edf */     /* NOP */
    /* LD A,H */
    /* 31:7ee0 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 31:7ee1 */     gb_add8(ctx, ctx->b);
    /* LD C,H */
    /* 31:7ee2 */     ctx->c = ctx->h;
    /* OR B */
    /* 31:7ee3 */     gb_or8(ctx, ctx->b);
    /* SBC A,H */
    /* 31:7ee4 */     gb_sbc8(ctx, ctx->h);
    /* LD A,B */
    /* 31:7ee5 */     ctx->a = ctx->b;
    /* JP Z,$423c */
    /* 31:7ee6 */     if (ctx->f_z) {
        ctx->pc = 0x423c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ee9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ee9:
    /* CP H */
    /* 31:7ee9 */     gb_cp8(ctx, ctx->h);
    /* LD (BC),A */
    /* 31:7eea */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7eeb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7eeb in bank 49 */
    return;
}

/* Function at 31:4af0 */
void func_31_4af0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x423c: goto loc_423c;
        case 0x423e: goto loc_423e;
        case 0x4242: goto loc_4242;
        case 0x4251: goto loc_4251;
        case 0x4253: goto loc_4253;
        case 0x4255: goto loc_4255;
        case 0x4257: goto loc_4257;
        case 0x4af0: goto loc_4af0;
        case 0x4af9: goto loc_4af9;
        case 0x4afb: goto loc_4afb;
        case 0x4afd: goto loc_4afd;
        case 0x7e7e: goto loc_7e7e;
        case 0x7e80: goto loc_7e80;
        case 0x7e8b: goto loc_7e8b;
        case 0x7ea1: goto loc_7ea1;
        case 0x7ea2: goto loc_7ea2;
        case 0x7ea4: goto loc_7ea4;
        case 0x7ea8: goto loc_7ea8;
        case 0x7eaa: goto loc_7eaa;
        case 0x7eae: goto loc_7eae;
        case 0x7eb1: goto loc_7eb1;
        case 0x7eda: goto loc_7eda;
        case 0x7edf: goto loc_7edf;
        case 0x7ee9: goto loc_7ee9;
        default: break;
    }

loc_423c:
    /* XOR B */
    /* 31:423c */     gb_xor8(ctx, ctx->b);
    /* RET NC */
    /* 31:423d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x423e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_423e:
    /* LD HL,SP+0 */
    /* 31:423e */     gb_ld_hl_sp_n(ctx, 0);
    /* JR C,0 */
    /* 31:4240 */     if (ctx->f_c) {
        ctx->pc = 0x4242;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4242;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4242:
    /* CPL */
    /* 31:4242 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:4243 */     gb_stop(ctx);
    /* NOP */
    /* 31:4245 */     /* NOP */
    /* CCF */
    /* 31:4246 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:4247 */     /* NOP */
    /* LD A,A */
    /* 31:4248 */     ctx->a = ctx->a;
    /* LD B,$7f */
    /* 31:4249 */     ctx->b = 0x7f;
    /* LD (BC),A */
    /* 31:424b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,A */
    /* 31:424c */     ctx->a = ctx->a;
    /* INC C */
    /* 31:424d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* XOR A */
    /* 31:424e */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:424f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RST $20 */
    /* 31:4250 */     gb_push16(ctx, 0x4251);
    ctx->pc = 0x20;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4251:
    /* LD A,B */
    /* 31:4251 */     ctx->a = ctx->b;
    /* RST $30 */
    /* 31:4252 */     gb_push16(ctx, 0x4253);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4253:
    /* LD L,B */
    /* 31:4253 */     ctx->l = ctx->b;
    /* RST $00 */
    /* 31:4254 */     gb_push16(ctx, 0x4255);
    ctx->pc = 0x00;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4255:
    /* LD A,B */
    /* 31:4255 */     ctx->a = ctx->b;
    /* RST $08 */
    /* 31:4256 */     gb_push16(ctx, 0x4257);
    ctx->pc = 0x08;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4257:
    /* LD (HL),B */
    /* 31:4257 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADC A,A */
    /* 31:4258 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:4259 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* SUB E */
    /* 31:425a */     gb_sub8(ctx, ctx->e);
    /* LD H,C */
    /* 31:425b */     ctx->h = ctx->c;
    /* LD H,A */
    /* 31:425c */     ctx->h = ctx->a;
    /* LD (BC),A */
    /* 31:425d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 31:425e */     gb_rlca(ctx);
    /* NOP */
    /* 31:425f */     /* NOP */
    /* RRCA */
    /* 31:4260 */     gb_rrca(ctx);
    /* NOP */
    /* 31:4261 */     /* NOP */
    /* RLA */
    /* 31:4262 */     gb_rla(ctx);
    /* LD ($10ae),SP */
    /* 31:4263 */     gb_write16(ctx, 0x10ae, ctx->sp);
    ctx->pc = 0x4266;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4266 in bank 49 */
    return;
loc_4af0:
    /* INC L */
    /* 31:4af0 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* STOP */
    /* 31:4af1 */     gb_stop(ctx);
    /* STOP */
    /* 31:4af3 */     gb_stop(ctx);
    /* STOP */
    /* 31:4af5 */     gb_stop(ctx);
    /* LD D,D */
    /* 31:4af7 */     ctx->d = ctx->d;
    /* RST $28 */
    /* 31:4af8 */     gb_push16(ctx, 0x4af9);
    ctx->pc = 0x28;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4af9:
    /* SUB C */
    /* 31:4af9 */     gb_sub8(ctx, ctx->c);
    /* RST $38 */
    /* 31:4afa */     gb_push16(ctx, 0x4afb);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afb:
    /* ADD A,C */
    /* 31:4afb */     gb_add8(ctx, ctx->c);
    /* RST $38 */
    /* 31:4afc */     gb_push16(ctx, 0x4afd);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4afd:
    /* JP $7e7e */
    /* 31:4afd */     gb_tick(ctx, 16);
    ctx->pc = 0x7e7e; return;
loc_7e7e:
    /* CP B */
    /* 31:7e7e */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 31:7e7f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e80;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e80:
    /* LD B,$01 */
    /* 31:7e80 */     ctx->b = 0x01;
    /* RRA */
    /* 31:7e82 */     gb_rra(ctx);
    /* NOP */
    /* 31:7e83 */     /* NOP */
    /* DAA */
    /* 31:7e84 */     gb_daa(ctx);
    /* INC E */
    /* 31:7e85 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD C,E */
    /* 31:7e86 */     ctx->c = ctx->e;
    /* LD (HL),$4f */
    /* 31:7e87 */     gb_write8(ctx, ctx->hl, 0x4f);
    /* JR NC,79 */
    /* 31:7e89 */     if (!ctx->f_c) {
        ctx->pc = 0x7eda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e8b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7e8b:
    /* INC A */
    /* 31:7e8b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD C,(HL) */
    /* 31:7e8c */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD SP,$1d2f */
    /* 31:7e8d */     ctx->sp = 0x1d2f;
    /* DEC A */
    /* 31:7e90 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 31:7e91 */     ctx->bc++;
    /* DEC H */
    /* 31:7e92 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* DEC DE */
    /* 31:7e93 */     ctx->de--;
    /* INC HL */
    /* 31:7e94 */     ctx->hl++;
    /* DEC E */
    /* 31:7e95 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD (DE),A */
    /* 31:7e96 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC C */
    /* 31:7e97 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* RRA */
    /* 31:7e98 */     gb_rra(ctx);
    /* NOP */
    /* 31:7e99 */     /* NOP */
    /* CCF */
    /* 31:7e9a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD D,$7c */
    /* 31:7e9b */     ctx->d = 0x7c;
    /* CPL */
    /* 31:7e9d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD A,A */
    /* 31:7e9e */     ctx->a = ctx->a;
    /* NOP */
    /* 31:7e9f */     /* NOP */
    /* RST $38 */
    /* 31:7ea0 */     gb_push16(ctx, 0x7ea1);
    ctx->pc = 0x38;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea1:
    /* RST $38 */
    /* 31:7ea1 */     gb_push16(ctx, 0x7ea2);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea2:
    /* LD A,A */
    /* 31:7ea2 */     ctx->a = ctx->a;
    /* RST $38 */
    /* 31:7ea3 */     gb_push16(ctx, 0x7ea4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7ea4:
    /* CP A */
    /* 31:7ea4 */     gb_cp8(ctx, ctx->a);
    /* LD A,A */
    /* 31:7ea5 */     ctx->a = ctx->a;
    /* LDH ($FF00+$1f),A */
    /* 31:7ea6 */     gb_write8(ctx, 0xff1f, ctx->a);
    ctx->pc = 0x7ea8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7ea8:
    /* LD A,A */
    /* 31:7ea8 */     ctx->a = ctx->a;
    /* RET NZ */
    /* 31:7ea9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7eaa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7eaa:
    /* CCF */
    /* 31:7eaa */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* CALL C,$3eff */
    /* 31:7eab */     if (ctx->f_c) {
        gb_push16(ctx, 0x7eae);
        ctx->pc = 0x3eff;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7eae;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7eae:
    /* LD A,A */
    /* 31:7eae */     ctx->a = ctx->a;
    /* CP (HL) */
    /* 31:7eaf */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $38 */
    /* 31:7eb0 */     gb_push16(ctx, 0x7eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eb1:
    /* CP (HL) */
    /* 31:7eb1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $dd */
    /* 31:7eb2 */     gb_cp8(ctx, 0xdd);
    ctx->pc = 0x7eb4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7eb4 in bank 49 */
    return;
loc_7eda:
    /* CPL */
    /* 31:7eda */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SUB $f3 */
    /* 31:7edb */     gb_sub8(ctx, 0xf3);
    /* RRCA */
    /* 31:7edd */     gb_rrca(ctx);
    /* RST $38 */
    /* 31:7ede */     gb_push16(ctx, 0x7edf);
    ctx->pc = 0x38;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7edf:
    /* NOP */
    /* 31:7edf */     /* NOP */
    /* LD A,H */
    /* 31:7ee0 */     ctx->a = ctx->h;
    /* ADD A,B */
    /* 31:7ee1 */     gb_add8(ctx, ctx->b);
    /* LD C,H */
    /* 31:7ee2 */     ctx->c = ctx->h;
    /* OR B */
    /* 31:7ee3 */     gb_or8(ctx, ctx->b);
    /* SBC A,H */
    /* 31:7ee4 */     gb_sbc8(ctx, ctx->h);
    /* LD A,B */
    /* 31:7ee5 */     ctx->a = ctx->b;
    /* JP Z,$423c */
    /* 31:7ee6 */     if (ctx->f_z) {
        ctx->pc = 0x423c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ee9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7ee9:
    /* CP H */
    /* 31:7ee9 */     gb_cp8(ctx, ctx->h);
    /* LD (BC),A */
    /* 31:7eea */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7eeb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x7eeb in bank 49 */
    return;
}

/* Function at 31:4ba0 */
void func_31_4ba0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ba0: goto loc_4ba0;
        case 0x4bc0: goto loc_4bc0;
        case 0x4bc2: goto loc_4bc2;
        case 0x4bc4: goto loc_4bc4;
        case 0x4bc6: goto loc_4bc6;
        case 0x4bc7: goto loc_4bc7;
        case 0x4bc8: goto loc_4bc8;
        case 0x4bc9: goto loc_4bc9;
        case 0x4bca: goto loc_4bca;
        case 0x4bcc: goto loc_4bcc;
        case 0x4bce: goto loc_4bce;
        case 0x4bd0: goto loc_4bd0;
        case 0x4bd2: goto loc_4bd2;
        case 0x4bd4: goto loc_4bd4;
        case 0x4bd6: goto loc_4bd6;
        case 0x4bd7: goto loc_4bd7;
        case 0x4bd8: goto loc_4bd8;
        case 0x4bd9: goto loc_4bd9;
        case 0x4bda: goto loc_4bda;
        case 0x4bdc: goto loc_4bdc;
        case 0x4bde: goto loc_4bde;
        case 0x4be0: goto loc_4be0;
        case 0x4be2: goto loc_4be2;
        case 0x4be4: goto loc_4be4;
        case 0x4be6: goto loc_4be6;
        case 0x4be7: goto loc_4be7;
        case 0x4be8: goto loc_4be8;
        case 0x4be9: goto loc_4be9;
        case 0x4bea: goto loc_4bea;
        case 0x4bec: goto loc_4bec;
        case 0x4bee: goto loc_4bee;
        case 0x4bf0: goto loc_4bf0;
        case 0x4bf2: goto loc_4bf2;
        case 0x4bf4: goto loc_4bf4;
        case 0x4bf6: goto loc_4bf6;
        case 0x4bf7: goto loc_4bf7;
        case 0x4bf8: goto loc_4bf8;
        case 0x4bf9: goto loc_4bf9;
        case 0x4bfa: goto loc_4bfa;
        case 0x4bfc: goto loc_4bfc;
        case 0x4bfe: goto loc_4bfe;
        case 0x4c00: goto loc_4c00;
        case 0x4c02: goto loc_4c02;
        case 0x4c05: goto loc_4c05;
        default: break;
    }

loc_4ba0:
    /* LD C,$00 */
    /* 31:4ba0 */     ctx->c = 0x00;
    /* LD A,(BC) */
    /* 31:4ba2 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:4ba3 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$00 */
    /* 31:4ba4 */     ctx->c = 0x00;
    /* LD A,(BC) */
    /* 31:4ba6 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:4ba7 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 31:4ba8 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:4ba9 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD C,$00 */
    /* 31:4baa */     ctx->c = 0x00;
    /* LD A,(BC) */
    /* 31:4bac */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:4bad */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD DE,$150e */
    /* 31:4bae */     ctx->de = 0x150e;
    /* LD C,$1f */
    /* 31:4bb1 */     ctx->c = 0x1f;
    /* NOP */
    /* 31:4bb3 */     /* NOP */
    /* DEC D */
    /* 31:4bb4 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD C,$25 */
    /* 31:4bb5 */     ctx->c = 0x25;
    /* LD E,$2d */
    /* 31:4bb7 */     ctx->e = 0x2d;
    /* LD E,$4d */
    /* 31:4bb9 */     ctx->e = 0x4d;
    /* LD A,$5d */
    /* 31:4bbb */     ctx->a = 0x5d;
    /* LD A,(HL+) */
    /* 31:4bbd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 31:4bbd */     ctx->hl++;
    /* LD A,A */
    /* 31:4bbe */     ctx->a = ctx->a;
    /* NOP */
    /* 31:4bbf */     /* NOP */
    ctx->pc = 0x4bc0;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4bc0:
    /* NOP */
    /* 31:4bc0 */     /* NOP */
    /* RST $38 */
    /* 31:4bc1 */     gb_push16(ctx, 0x4bc2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc2:
    /* NOP */
    /* 31:4bc2 */     /* NOP */
    /* RST $38 */
    /* 31:4bc3 */     gb_push16(ctx, 0x4bc4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc4:
    /* INC H */
    /* 31:4bc4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bc5 */     gb_push16(ctx, 0x4bc6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc6:
    /* JR -1 */
    /* 31:4bc6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bc7; return;
loc_4bc7:
    /* RST $38 */
    /* 31:4bc7 */     gb_push16(ctx, 0x4bc8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bc8:
    /* JR -1 */
    /* 31:4bc8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bc9; return;
loc_4bc9:
    /* RST $38 */
    /* 31:4bc9 */     gb_push16(ctx, 0x4bca);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bca:
    /* INC H */
    /* 31:4bca */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bcb */     gb_push16(ctx, 0x4bcc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bcc:
    /* NOP */
    /* 31:4bcc */     /* NOP */
    /* RST $38 */
    /* 31:4bcd */     gb_push16(ctx, 0x4bce);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bce:
    /* NOP */
    /* 31:4bce */     /* NOP */
    /* RST $38 */
    /* 31:4bcf */     gb_push16(ctx, 0x4bd0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd0:
    /* NOP */
    /* 31:4bd0 */     /* NOP */
    /* RST $38 */
    /* 31:4bd1 */     gb_push16(ctx, 0x4bd2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd2:
    /* NOP */
    /* 31:4bd2 */     /* NOP */
    /* RST $38 */
    /* 31:4bd3 */     gb_push16(ctx, 0x4bd4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd4:
    /* INC H */
    /* 31:4bd4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bd5 */     gb_push16(ctx, 0x4bd6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd6:
    /* JR -1 */
    /* 31:4bd6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd7; return;
loc_4bd7:
    /* RST $38 */
    /* 31:4bd7 */     gb_push16(ctx, 0x4bd8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bd8:
    /* JR -1 */
    /* 31:4bd8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bd9; return;
loc_4bd9:
    /* RST $38 */
    /* 31:4bd9 */     gb_push16(ctx, 0x4bda);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bda:
    /* INC H */
    /* 31:4bda */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bdb */     gb_push16(ctx, 0x4bdc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bdc:
    /* NOP */
    /* 31:4bdc */     /* NOP */
    /* RST $38 */
    /* 31:4bdd */     gb_push16(ctx, 0x4bde);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bde:
    /* NOP */
    /* 31:4bde */     /* NOP */
    /* RST $38 */
    /* 31:4bdf */     gb_push16(ctx, 0x4be0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be0:
    /* NOP */
    /* 31:4be0 */     /* NOP */
    /* RST $38 */
    /* 31:4be1 */     gb_push16(ctx, 0x4be2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be2:
    /* NOP */
    /* 31:4be2 */     /* NOP */
    /* RST $38 */
    /* 31:4be3 */     gb_push16(ctx, 0x4be4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be4:
    /* INC H */
    /* 31:4be4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4be5 */     gb_push16(ctx, 0x4be6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be6:
    /* JR -1 */
    /* 31:4be6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4be7; return;
loc_4be7:
    /* RST $38 */
    /* 31:4be7 */     gb_push16(ctx, 0x4be8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4be8:
    /* JR -1 */
    /* 31:4be8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4be9; return;
loc_4be9:
    /* RST $38 */
    /* 31:4be9 */     gb_push16(ctx, 0x4bea);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bea:
    /* INC H */
    /* 31:4bea */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4beb */     gb_push16(ctx, 0x4bec);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bec:
    /* NOP */
    /* 31:4bec */     /* NOP */
    /* RST $38 */
    /* 31:4bed */     gb_push16(ctx, 0x4bee);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bee:
    /* NOP */
    /* 31:4bee */     /* NOP */
    /* RST $38 */
    /* 31:4bef */     gb_push16(ctx, 0x4bf0);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf0:
    /* NOP */
    /* 31:4bf0 */     /* NOP */
    /* RST $38 */
    /* 31:4bf1 */     gb_push16(ctx, 0x4bf2);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf2:
    /* NOP */
    /* 31:4bf2 */     /* NOP */
    /* RST $38 */
    /* 31:4bf3 */     gb_push16(ctx, 0x4bf4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf4:
    /* INC H */
    /* 31:4bf4 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bf5 */     gb_push16(ctx, 0x4bf6);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf6:
    /* JR -1 */
    /* 31:4bf6 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bf7; return;
loc_4bf7:
    /* RST $38 */
    /* 31:4bf7 */     gb_push16(ctx, 0x4bf8);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bf8:
    /* JR -1 */
    /* 31:4bf8 */     gb_tick(ctx, 12);
    ctx->pc = 0x4bf9; return;
loc_4bf9:
    /* RST $38 */
    /* 31:4bf9 */     gb_push16(ctx, 0x4bfa);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfa:
    /* INC H */
    /* 31:4bfa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RST $38 */
    /* 31:4bfb */     gb_push16(ctx, 0x4bfc);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfc:
    /* NOP */
    /* 31:4bfc */     /* NOP */
    /* RST $38 */
    /* 31:4bfd */     gb_push16(ctx, 0x4bfe);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4bfe:
    /* NOP */
    /* 31:4bfe */     /* NOP */
    /* RST $38 */
    /* 31:4bff */     gb_push16(ctx, 0x4c00);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4c00:
    /* JR C,0 */
    /* 31:4c00 */     if (ctx->f_c) {
        ctx->pc = 0x4c02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c02;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c02:
    /* LD E,A */
    /* 31:4c02 */     ctx->e = ctx->a;
    /* JR NZ,-65 */
    /* 31:4c03 */     if (!ctx->f_z) {
        ctx->pc = 0x4bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c05;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4c05:
    /* LD B,B */
    /* 31:4c05 */     ctx->b = ctx->b;
    ctx->pc = 0x4c06;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4c06 in bank 49 */
    return;
}

/* Function at 31:4dc4 */
void func_31_4dc4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4dc4: goto loc_4dc4;
        case 0x4df3: goto loc_4df3;
        default: break;
    }

loc_4dc4:
    /* RRCA */
    /* 31:4dc4 */     gb_rrca(ctx);
    /* NOP */
    /* 31:4dc5 */     /* NOP */
    /* RLCA */
    /* 31:4dc6 */     gb_rlca(ctx);
    /* NOP */
    /* 31:4dc7 */     /* NOP */
    /* INC BC */
    /* 31:4dc8 */     ctx->bc++;
    /* NOP */
    /* 31:4dc9 */     /* NOP */
    /* LD BC,$0000 */
    /* 31:4dca */     ctx->bc = 0x0000;
    /* NOP */
    /* 31:4dcd */     /* NOP */
    /* LD BC,$0200 */
    /* 31:4dce */     ctx->bc = 0x0200;
    /* LD BC,$0307 */
    /* 31:4dd1 */     ctx->bc = 0x0307;
    /* RRCA */
    /* 31:4dd4 */     gb_rrca(ctx);
    /* LD B,$1f */
    /* 31:4dd5 */     ctx->b = 0x1f;
    /* DEC C */
    /* 31:4dd7 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* CCF */
    /* 31:4dd8 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* JR 24 */
    /* 31:4dd9 */     gb_tick(ctx, 12);
    ctx->pc = 0x4df3; return;
loc_4df3:
    /* LD (HL),B */
    /* 31:4df3 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4df4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4df4 in bank 49 */
    return;
}

/* Function at 31:4e2d */
void func_31_4e2d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4df2: goto loc_4df2;
        case 0x4e14: goto loc_4e14;
        case 0x4e15: goto loc_4e15;
        case 0x4e17: goto loc_4e17;
        case 0x4e2d: goto loc_4e2d;
        case 0x4e2e: goto loc_4e2e;
        case 0x4e32: goto loc_4e32;
        default: break;
    }

loc_4df2:
    /* LD HL,SP+112 */
    /* 31:4df2 */     gb_ld_hl_sp_n(ctx, 112);
    ctx->pc = 0x4df4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4df4 in bank 49 */
    return;
loc_4e14:
    /* RET NZ */
    /* 31:4e14 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e15;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e15:
    /* CCF */
    /* 31:4e15 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* RST $38 */
    /* 31:4e16 */     gb_push16(ctx, 0x4e17);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4e17:
    /* LD B,B */
    /* 31:4e17 */     ctx->b = ctx->b;
    ctx->pc = 0x4e18;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x4e18 in bank 49 */
    return;
loc_4e2d:
    /* RET C */
    /* 31:4e2d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4e2e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e2e:
    /* ADD SP,16 */
    /* 31:4e2e */     gb_add_sp(ctx, 16);
    /* JR NC,-64 */
    /* 31:4e30 */     if (!ctx->f_c) {
        ctx->pc = 0x4df2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4e32;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4e32:
    /* JR -32 */
    /* 31:4e32 */     gb_tick(ctx, 12);
    ctx->pc = 0x4e14; return;
}

/* Function at 31:5017 */
void func_31_5017(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fd9: goto loc_4fd9;
        case 0x4fe9: goto loc_4fe9;
        case 0x4ff0: goto loc_4ff0;
        case 0x4ff2: goto loc_4ff2;
        case 0x4ff4: goto loc_4ff4;
        case 0x5010: goto loc_5010;
        case 0x5017: goto loc_5017;
        case 0x501b: goto loc_501b;
        case 0x5027: goto loc_5027;
        case 0x5029: goto loc_5029;
        default: break;
    }

loc_4fd9:
    /* NOP */
    /* 31:4fd9 */     /* NOP */
    /* INC E */
    /* 31:4fda */     ctx->e = gb_inc8(ctx, ctx->e);
    /* NOP */
    /* 31:4fdb */     /* NOP */
    /* NOP */
    /* 31:4fdc */     /* NOP */
    /* NOP */
    /* 31:4fdd */     /* NOP */
    /* NOP */
    /* 31:4fde */     /* NOP */
    /* NOP */
    /* 31:4fdf */     /* NOP */
    /* NOP */
    /* 31:4fe0 */     /* NOP */
    /* NOP */
    /* 31:4fe1 */     /* NOP */
    /* NOP */
    /* 31:4fe2 */     /* NOP */
    /* NOP */
    /* 31:4fe3 */     /* NOP */
    /* NOP */
    /* 31:4fe4 */     /* NOP */
    /* NOP */
    /* 31:4fe5 */     /* NOP */
    /* ADD A,B */
    /* 31:4fe6 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:4fe7 */     /* NOP */
    /* RET NZ */
    /* 31:4fe8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4fe9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4fe9:
    /* NOP */
    /* 31:4fe9 */     /* NOP */
    /* LD H,B */
    /* 31:4fea */     ctx->h = ctx->b;
    /* NOP */
    /* 31:4feb */     /* NOP */
    /* LD (HL),B */
    /* 31:4fec */     gb_write8(ctx, ctx->hl, ctx->b);
    /* NOP */
    /* 31:4fed */     /* NOP */
    /* JR NC,0 */
    /* 31:4fee */     if (!ctx->f_c) {
        ctx->pc = 0x4ff0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ff0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ff0:
    /* JR NC,0 */
    /* 31:4ff0 */     if (!ctx->f_c) {
        ctx->pc = 0x4ff2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ff2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ff2:
    /* JR NZ,0 */
    /* 31:4ff2 */     if (!ctx->f_z) {
        ctx->pc = 0x4ff4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ff4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ff4:
    /* LD B,B */
    /* 31:4ff4 */     ctx->b = ctx->b;
    /* NOP */
    /* 31:4ff5 */     /* NOP */
    /* NOP */
    /* 31:4ff6 */     /* NOP */
    /* NOP */
    /* 31:4ff7 */     /* NOP */
    /* NOP */
    /* 31:4ff8 */     /* NOP */
    /* NOP */
    /* 31:4ff9 */     /* NOP */
    /* NOP */
    /* 31:4ffa */     /* NOP */
    /* NOP */
    /* 31:4ffb */     /* NOP */
    /* NOP */
    /* 31:4ffc */     /* NOP */
    /* NOP */
    /* 31:4ffd */     /* NOP */
    /* NOP */
    /* 31:4ffe */     /* NOP */
    /* NOP */
    /* 31:4fff */     /* NOP */
    /* NOP */
    /* 31:5000 */     /* NOP */
    /* NOP */
    /* 31:5001 */     /* NOP */
    /* NOP */
    /* 31:5002 */     /* NOP */
    /* NOP */
    /* 31:5003 */     /* NOP */
    /* NOP */
    /* 31:5004 */     /* NOP */
    /* NOP */
    /* 31:5005 */     /* NOP */
    /* INC BC */
    /* 31:5006 */     ctx->bc++;
    /* NOP */
    /* 31:5007 */     /* NOP */
    /* RLCA */
    /* 31:5008 */     gb_rlca(ctx);
    /* INC BC */
    /* 31:5009 */     ctx->bc++;
    /* CCF */
    /* 31:500a */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD (BC),A */
    /* 31:500b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 31:500c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 31:500d */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x500e;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x500e in bank 49 */
    return;
loc_5010:
    /* LD A,($fc45) */
    /* 31:5010 */     ctx->a = gb_read8(ctx, 0xfc45);
    /* LD D,E */
    /* 31:5013 */     ctx->d = ctx->e;
    /* LDH A,($FF00+$7f) */
    /* 31:5014 */     ctx->a = gb_read8(ctx, 0xff7f);
    ctx->pc = 0x5016;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5016 in bank 49 */
    return;
loc_5017:
    /* LD A,H */
    /* 31:5017 */     ctx->a = ctx->h;
    /* CALL NZ,$603b */
    /* 31:5018 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x501b);
        ctx->pc = 0x603b;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x501b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_501b:
    /* RRA */
    /* 31:501b */     gb_rra(ctx);
    /* LD A,A */
    /* 31:501c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:501d */     /* NOP */
    /* SBC A,A */
    /* 31:501e */     gb_sbc8(ctx, ctx->a);
    /* NOP */
    /* 31:501f */     /* NOP */
    /* LD E,$00 */
    /* 31:5020 */     ctx->e = 0x00;
    /* ADD HL,DE */
    /* 31:5022 */     gb_add16(ctx, ctx->de);
    /* LD C,$25 */
    /* 31:5023 */     ctx->c = 0x25;
    /* LD A,(DE) */
    /* 31:5025 */     ctx->a = gb_read8(ctx, ctx->de);
    /* RST $18 */
    /* 31:5026 */     gb_push16(ctx, 0x5027);
    ctx->pc = 0x18;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5027:
    /* JR NZ,-80 */
    /* 31:5027 */     if (!ctx->f_z) {
        ctx->pc = 0x4fd9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5029;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5029:
    /* LD B,B */
    /* 31:5029 */     ctx->b = ctx->b;
    /* LD D,B */
    /* 31:502a */     ctx->d = ctx->b;
    /* AND B */
    /* 31:502b */     gb_and8(ctx, ctx->b);
    /* SBC A,B */
    /* 31:502c */     gb_sbc8(ctx, ctx->b);
    /* LD H,B */
    /* 31:502d */     ctx->h = ctx->b;
    /* JR -32 */
    /* 31:502e */     gb_tick(ctx, 12);
    ctx->pc = 0x5010; return;
}

/* Function at 31:5086 */
void func_31_5086(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505b: goto loc_505b;
        case 0x5067: goto loc_5067;
        case 0x5078: goto loc_5078;
        case 0x507b: goto loc_507b;
        case 0x5086: goto loc_5086;
        case 0x5089: goto loc_5089;
        case 0x5093: goto loc_5093;
        case 0x5099: goto loc_5099;
        case 0x509b: goto loc_509b;
        case 0x50a3: goto loc_50a3;
        case 0x50aa: goto loc_50aa;
        case 0x50b5: goto loc_50b5;
        case 0x50b7: goto loc_50b7;
        case 0x50b9: goto loc_50b9;
        case 0x50bb: goto loc_50bb;
        case 0x50c2: goto loc_50c2;
        case 0x50c5: goto loc_50c5;
        case 0x50c7: goto loc_50c7;
        case 0x50e5: goto loc_50e5;
        case 0x50ea: goto loc_50ea;
        case 0x50ed: goto loc_50ed;
        case 0x50ef: goto loc_50ef;
        case 0x50f8: goto loc_50f8;
        case 0x5125: goto loc_5125;
        case 0x5126: goto loc_5126;
        case 0x5132: goto loc_5132;
        case 0x5133: goto loc_5133;
        case 0x5134: goto loc_5134;
        case 0x5158: goto loc_5158;
        case 0x5168: goto loc_5168;
        case 0x516a: goto loc_516a;
        default: break;
    }

loc_505b:
    /* NOP */
    /* 31:505b */     /* NOP */
    /* RLCA */
    /* 31:505c */     gb_rlca(ctx);
    /* NOP */
    /* 31:505d */     /* NOP */
    /* NOP */
    /* 31:505e */     /* NOP */
    /* NOP */
    /* 31:505f */     /* NOP */
    /* NOP */
    /* 31:5060 */     /* NOP */
    /* NOP */
    /* 31:5061 */     /* NOP */
    /* NOP */
    /* 31:5062 */     /* NOP */
    /* NOP */
    /* 31:5063 */     /* NOP */
    /* ADD A,B */
    /* 31:5064 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:5065 */     /* NOP */
    /* RET NZ */
    /* 31:5066 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5067;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5067:
    /* ADD A,B */
    /* 31:5067 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$80),A */
    /* 31:5068 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LD (HL),B */
    /* 31:506a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 31:506b */     gb_and8(ctx, ctx->b);
    /* CP B */
    /* 31:506c */     gb_cp8(ctx, ctx->b);
    /* LD H,B */
    /* 31:506d */     ctx->h = ctx->b;
    /* SBC A,H */
    /* 31:506e */     gb_sbc8(ctx, ctx->h);
    /* LD L,B */
    /* 31:506f */     ctx->l = ctx->b;
    /* LD A,A */
    /* 31:5070 */     ctx->a = ctx->a;
    /* ADC A,B */
    /* 31:5071 */     gb_adc8(ctx, ctx->b);
    /* DEC D */
    /* 31:5072 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD ($08f7),A */
    /* 31:5073 */     gb_write8(ctx, 0x08f7, ctx->a);
    /* INC (HL) */
    /* 31:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 31:5077 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5078;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5078:
    /* LD HL,SP+0 */
    /* 31:5078 */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 31:507a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x507b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_507b:
    /* NOP */
    /* 31:507b */     /* NOP */
    /* ADD A,B */
    /* 31:507c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:507d */     /* NOP */
    /* NOP */
    /* 31:507e */     /* NOP */
    /* NOP */
    /* 31:507f */     /* NOP */
    /* NOP */
    /* 31:5080 */     /* NOP */
    /* NOP */
    /* 31:5081 */     /* NOP */
    /* NOP */
    /* 31:5082 */     /* NOP */
    /* NOP */
    /* 31:5083 */     /* NOP */
    /* NOP */
    /* 31:5084 */     /* NOP */
    /* NOP */
    /* 31:5085 */     /* NOP */
    ctx->pc = 0x5086;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5086:
    /* INC BC */
    /* 31:5086 */     ctx->bc++;
    /* NOP */
    /* 31:5087 */     /* NOP */
    /* DEC E */
    /* 31:5088 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x5089;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5089:
    /* INC BC */
    /* 31:5089 */     ctx->bc++;
    /* DAA */
    /* 31:508a */     gb_daa(ctx);
    /* RRA */
    /* 31:508b */     gb_rra(ctx);
    /* LD E,(HL) */
    /* 31:508c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$40bf */
    /* 31:508d */     ctx->hl = 0x40bf;
    /* CP A */
    /* 31:5090 */     gb_cp8(ctx, ctx->a);
    /* LD B,E */
    /* 31:5091 */     ctx->b = ctx->e;
    /* CP A */
    /* 31:5092 */     gb_cp8(ctx, ctx->a);
    ctx->pc = 0x5093;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5093:
    /* LD B,E */
    /* 31:5093 */     ctx->b = ctx->e;
    /* CP H */
    /* 31:5094 */     gb_cp8(ctx, ctx->h);
    /* LD B,E */
    /* 31:5095 */     ctx->b = ctx->e;
    /* LD E,A */
    /* 31:5096 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 31:5097 */     if (!ctx->f_z) {
        ctx->pc = 0x50f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5099:
    /* JR NZ,39 */
    /* 31:5099 */     if (!ctx->f_z) {
        ctx->pc = 0x50c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x509b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_509b:
    /* JR 24 */
    /* 31:509b */     gb_tick(ctx, 12);
    ctx->pc = 0x50b5; return;
loc_50a3:
    /* NOP */
    /* 31:50a3 */     /* NOP */
    /* CP $0c */
    /* 31:50a4 */     gb_cp8(ctx, 0x0c);
    /* LD A,D */
    /* 31:50a6 */     ctx->a = ctx->d;
    ctx->pc = 0x50a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50a7 in bank 49 */
    return;
loc_50aa:
    /* INC B */
    /* 31:50aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-60 */
    /* 31:50ab */     gb_ld_hl_sp_n(ctx, -60);
    /* LD HL,SP+68 */
    /* 31:50ad */     gb_ld_hl_sp_n(ctx, 68);
    /* LD HL,SP+-120 */
    /* 31:50af */     gb_ld_hl_sp_n(ctx, -120);
    /* LD (HL),B */
    /* 31:50b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 31:50b2 */     ctx->c = ctx->b;
    /* OR B */
    /* 31:50b3 */     gb_or8(ctx, ctx->b);
    /* LD D,B */
    /* 31:50b4 */     ctx->d = ctx->b;
    ctx->pc = 0x50b5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50b5:
    /* AND B */
    /* 31:50b5 */     gb_and8(ctx, ctx->b);
    /* RET NC */
    /* 31:50b6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50b7:
    /* JR NZ,-48 */
    /* 31:50b7 */     if (!ctx->f_z) {
        ctx->pc = 0x5089;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b9:
    /* JR NZ,-96 */
    /* 31:50b9 */     if (!ctx->f_z) {
        ctx->pc = 0x505b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50bb:
    /* LD B,B */
    /* 31:50bb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 31:50bc */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50bd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:50be */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:50bf */     /* NOP */
    /* INC A */
    /* 31:50c0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 31:50c1 */     /* NOP */
    ctx->pc = 0x50c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50c2:
    /* LD A,H */
    /* 31:50c2 */     ctx->a = ctx->h;
    /* JR C,111 */
    /* 31:50c3 */     if (ctx->f_c) {
        ctx->pc = 0x5134;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50c5:
    /* JR NC,94 */
    /* 31:50c5 */     if (!ctx->f_c) {
        ctx->pc = 0x5125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50c7:
    /* CCF */
    /* 31:50c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 31:50c8 */     gb_daa(ctx);
    /* JR 26 */
    /* 31:50c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x50e5; return;
loc_50e5:
    /* NOP */
    /* 31:50e5 */     /* NOP */
    /* LD B,B */
    /* 31:50e6 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50e7 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 31:50e8 */     if (!ctx->f_z) {
        ctx->pc = 0x50aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ea:
    /* SUB B */
    /* 31:50ea */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 31:50eb */     ctx->h = ctx->b;
    /* RET Z */
    /* 31:50ec */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x50ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50ed:
    /* JR NC,-92 */
    /* 31:50ed */     if (!ctx->f_c) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50ef:
    /* JR -78 */
    /* 31:50ef */     gb_tick(ctx, 12);
    ctx->pc = 0x50a3; return;
loc_50f8:
    /* AND L */
    /* 31:50f8 */     gb_and8(ctx, ctx->l);
    /* LD (BC),A */
    /* 31:50f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,C */
    /* 31:50fa */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 31:50fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 31:50fc */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x50fd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fd in bank 49 */
    return;
loc_5125:
    /* RET NZ */
    /* 31:5125 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5126:
    /* STOP */
    /* 31:5126 */     gb_stop(ctx);
    /* ADC A,B */
    /* 31:5128 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5129 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,H */
    /* 31:512a */     ctx->b = ctx->h;
    /* CP B */
    /* 31:512b */     gb_cp8(ctx, ctx->b);
    /* LD H,$d8 */
    /* 31:512c */     ctx->h = 0xd8;
    /* CCF */
    /* 31:512e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,$ff */
    /* 31:512f */     gb_add8(ctx, 0xff);
    /* JR NC,-1 */
    /* 31:5131 */     if (!ctx->f_c) {
        ctx->pc = 0x5132;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5133;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_5133; /* fallthrough */
loc_5132:
    /* RST $38 */
    /* 31:5132 */     gb_push16(ctx, 0x5133);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5133:
    /* ADD A,(HL) */
    /* 31:5133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x5134;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5134:
    /* LD SP,HL */
    /* 31:5134 */     ctx->sp = ctx->hl;
    /* LD (HL),$ce */
    /* 31:5135 */     gb_write8(ctx, ctx->hl, 0xce);
    /* OR B */
    /* 31:5137 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5138 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 31:5139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:513a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:513b */     /* NOP */
    /* NOP */
    /* 31:513c */     /* NOP */
    /* NOP */
    /* 31:513d */     /* NOP */
    /* NOP */
    /* 31:513e */     /* NOP */
    /* NOP */
    /* 31:513f */     /* NOP */
    /* LD B,$00 */
    /* 31:5140 */     ctx->b = 0x00;
    /* RLCA */
    /* 31:5142 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 31:5143 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 31:5144 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 31:5145 */     ctx->bc++;
    /* LD (BC),A */
    /* 31:5146 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 31:5147 */     ctx->bc = 0x0102;
    /* DEC B */
    /* 31:514a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 31:514c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 31:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:514f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 31:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:5151 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC D */
    /* 31:5152 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0814),SP */
    /* 31:5153 */     gb_write16(ctx, 0x0814, ctx->sp);
    /* JR Z,16 */
    /* 31:5156 */     if (ctx->f_z) {
        ctx->pc = 0x5168;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5158;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5158:
    /* CPL */
    /* 31:5158 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:5159 */     gb_stop(ctx);
    /* CCF */
    /* 31:515b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:515c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:515d */     /* NOP */
    /* NOP */
    /* 31:515e */     /* NOP */
    /* NOP */
    /* 31:515f */     /* NOP */
    /* OR B */
    /* 31:5160 */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 31:5161 */     /* NOP */
    ctx->pc = 0x5162;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5162 in bank 49 */
    return;
loc_5168:
    /* DEC H */
    /* 31:5168 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RET NZ */
    /* 31:5169 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x516a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_516a:
    goto loc_516a; /* fallthrough */
}

/* Function at 31:50a8 */
void func_31_50a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505b: goto loc_505b;
        case 0x5067: goto loc_5067;
        case 0x5078: goto loc_5078;
        case 0x507b: goto loc_507b;
        case 0x5086: goto loc_5086;
        case 0x5089: goto loc_5089;
        case 0x5093: goto loc_5093;
        case 0x5099: goto loc_5099;
        case 0x509b: goto loc_509b;
        case 0x50a3: goto loc_50a3;
        case 0x50a8: goto loc_50a8;
        case 0x50aa: goto loc_50aa;
        case 0x50b5: goto loc_50b5;
        case 0x50b7: goto loc_50b7;
        case 0x50b9: goto loc_50b9;
        case 0x50bb: goto loc_50bb;
        case 0x50c2: goto loc_50c2;
        case 0x50c5: goto loc_50c5;
        case 0x50c7: goto loc_50c7;
        case 0x50e5: goto loc_50e5;
        case 0x50ea: goto loc_50ea;
        case 0x50ed: goto loc_50ed;
        case 0x50ef: goto loc_50ef;
        case 0x50f8: goto loc_50f8;
        case 0x5125: goto loc_5125;
        case 0x5126: goto loc_5126;
        case 0x5132: goto loc_5132;
        case 0x5133: goto loc_5133;
        case 0x5134: goto loc_5134;
        case 0x5158: goto loc_5158;
        case 0x5168: goto loc_5168;
        case 0x516a: goto loc_516a;
        default: break;
    }

loc_505b:
    /* NOP */
    /* 31:505b */     /* NOP */
    /* RLCA */
    /* 31:505c */     gb_rlca(ctx);
    /* NOP */
    /* 31:505d */     /* NOP */
    /* NOP */
    /* 31:505e */     /* NOP */
    /* NOP */
    /* 31:505f */     /* NOP */
    /* NOP */
    /* 31:5060 */     /* NOP */
    /* NOP */
    /* 31:5061 */     /* NOP */
    /* NOP */
    /* 31:5062 */     /* NOP */
    /* NOP */
    /* 31:5063 */     /* NOP */
    /* ADD A,B */
    /* 31:5064 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:5065 */     /* NOP */
    /* RET NZ */
    /* 31:5066 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5067;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5067:
    /* ADD A,B */
    /* 31:5067 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$80),A */
    /* 31:5068 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LD (HL),B */
    /* 31:506a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 31:506b */     gb_and8(ctx, ctx->b);
    /* CP B */
    /* 31:506c */     gb_cp8(ctx, ctx->b);
    /* LD H,B */
    /* 31:506d */     ctx->h = ctx->b;
    /* SBC A,H */
    /* 31:506e */     gb_sbc8(ctx, ctx->h);
    /* LD L,B */
    /* 31:506f */     ctx->l = ctx->b;
    /* LD A,A */
    /* 31:5070 */     ctx->a = ctx->a;
    /* ADC A,B */
    /* 31:5071 */     gb_adc8(ctx, ctx->b);
    /* DEC D */
    /* 31:5072 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD ($08f7),A */
    /* 31:5073 */     gb_write8(ctx, 0x08f7, ctx->a);
    /* INC (HL) */
    /* 31:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 31:5077 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5078;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5078:
    /* LD HL,SP+0 */
    /* 31:5078 */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 31:507a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x507b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_507b:
    /* NOP */
    /* 31:507b */     /* NOP */
    /* ADD A,B */
    /* 31:507c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:507d */     /* NOP */
    /* NOP */
    /* 31:507e */     /* NOP */
    /* NOP */
    /* 31:507f */     /* NOP */
    /* NOP */
    /* 31:5080 */     /* NOP */
    /* NOP */
    /* 31:5081 */     /* NOP */
    /* NOP */
    /* 31:5082 */     /* NOP */
    /* NOP */
    /* 31:5083 */     /* NOP */
    /* NOP */
    /* 31:5084 */     /* NOP */
    /* NOP */
    /* 31:5085 */     /* NOP */
    ctx->pc = 0x5086;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5086:
    /* INC BC */
    /* 31:5086 */     ctx->bc++;
    /* NOP */
    /* 31:5087 */     /* NOP */
    /* DEC E */
    /* 31:5088 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x5089;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5089:
    /* INC BC */
    /* 31:5089 */     ctx->bc++;
    /* DAA */
    /* 31:508a */     gb_daa(ctx);
    /* RRA */
    /* 31:508b */     gb_rra(ctx);
    /* LD E,(HL) */
    /* 31:508c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$40bf */
    /* 31:508d */     ctx->hl = 0x40bf;
    /* CP A */
    /* 31:5090 */     gb_cp8(ctx, ctx->a);
    /* LD B,E */
    /* 31:5091 */     ctx->b = ctx->e;
    /* CP A */
    /* 31:5092 */     gb_cp8(ctx, ctx->a);
    ctx->pc = 0x5093;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5093:
    /* LD B,E */
    /* 31:5093 */     ctx->b = ctx->e;
    /* CP H */
    /* 31:5094 */     gb_cp8(ctx, ctx->h);
    /* LD B,E */
    /* 31:5095 */     ctx->b = ctx->e;
    /* LD E,A */
    /* 31:5096 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 31:5097 */     if (!ctx->f_z) {
        ctx->pc = 0x50f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5099:
    /* JR NZ,39 */
    /* 31:5099 */     if (!ctx->f_z) {
        ctx->pc = 0x50c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x509b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_509b:
    /* JR 24 */
    /* 31:509b */     gb_tick(ctx, 12);
    ctx->pc = 0x50b5; return;
loc_50a3:
    /* NOP */
    /* 31:50a3 */     /* NOP */
    /* CP $0c */
    /* 31:50a4 */     gb_cp8(ctx, 0x0c);
    /* LD A,D */
    /* 31:50a6 */     ctx->a = ctx->d;
    ctx->pc = 0x50a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50a7 in bank 49 */
    return;
loc_50a8:
    /* ADC A,H */
    /* 31:50a8 */     gb_adc8(ctx, ctx->h);
    /* LDH A,($FF00+$04) */
    /* 31:50a9 */     ctx->a = gb_read8(ctx, 0xff04);
    /* LD HL,SP+-60 */
    /* 31:50ab */     gb_ld_hl_sp_n(ctx, -60);
    /* LD HL,SP+68 */
    /* 31:50ad */     gb_ld_hl_sp_n(ctx, 68);
    /* LD HL,SP+-120 */
    /* 31:50af */     gb_ld_hl_sp_n(ctx, -120);
    /* LD (HL),B */
    /* 31:50b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 31:50b2 */     ctx->c = ctx->b;
    /* OR B */
    /* 31:50b3 */     gb_or8(ctx, ctx->b);
    /* LD D,B */
    /* 31:50b4 */     ctx->d = ctx->b;
    ctx->pc = 0x50b5;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    goto loc_50b5; /* fallthrough */
loc_50aa:
    /* INC B */
    /* 31:50aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-60 */
    /* 31:50ab */     gb_ld_hl_sp_n(ctx, -60);
    /* LD HL,SP+68 */
    /* 31:50ad */     gb_ld_hl_sp_n(ctx, 68);
    /* LD HL,SP+-120 */
    /* 31:50af */     gb_ld_hl_sp_n(ctx, -120);
    /* LD (HL),B */
    /* 31:50b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 31:50b2 */     ctx->c = ctx->b;
    /* OR B */
    /* 31:50b3 */     gb_or8(ctx, ctx->b);
    /* LD D,B */
    /* 31:50b4 */     ctx->d = ctx->b;
    ctx->pc = 0x50b5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50b5:
    /* AND B */
    /* 31:50b5 */     gb_and8(ctx, ctx->b);
    /* RET NC */
    /* 31:50b6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50b7:
    /* JR NZ,-48 */
    /* 31:50b7 */     if (!ctx->f_z) {
        ctx->pc = 0x5089;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b9:
    /* JR NZ,-96 */
    /* 31:50b9 */     if (!ctx->f_z) {
        ctx->pc = 0x505b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50bb:
    /* LD B,B */
    /* 31:50bb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 31:50bc */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50bd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:50be */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:50bf */     /* NOP */
    /* INC A */
    /* 31:50c0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 31:50c1 */     /* NOP */
    ctx->pc = 0x50c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50c2:
    /* LD A,H */
    /* 31:50c2 */     ctx->a = ctx->h;
    /* JR C,111 */
    /* 31:50c3 */     if (ctx->f_c) {
        ctx->pc = 0x5134;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50c5:
    /* JR NC,94 */
    /* 31:50c5 */     if (!ctx->f_c) {
        ctx->pc = 0x5125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50c7:
    /* CCF */
    /* 31:50c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 31:50c8 */     gb_daa(ctx);
    /* JR 26 */
    /* 31:50c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x50e5; return;
loc_50e5:
    /* NOP */
    /* 31:50e5 */     /* NOP */
    /* LD B,B */
    /* 31:50e6 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50e7 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 31:50e8 */     if (!ctx->f_z) {
        ctx->pc = 0x50aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ea:
    /* SUB B */
    /* 31:50ea */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 31:50eb */     ctx->h = ctx->b;
    /* RET Z */
    /* 31:50ec */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x50ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50ed:
    /* JR NC,-92 */
    /* 31:50ed */     if (!ctx->f_c) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50ef:
    /* JR -78 */
    /* 31:50ef */     gb_tick(ctx, 12);
    ctx->pc = 0x50a3; return;
loc_50f8:
    /* AND L */
    /* 31:50f8 */     gb_and8(ctx, ctx->l);
    /* LD (BC),A */
    /* 31:50f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,C */
    /* 31:50fa */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 31:50fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 31:50fc */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x50fd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fd in bank 49 */
    return;
loc_5125:
    /* RET NZ */
    /* 31:5125 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5126:
    /* STOP */
    /* 31:5126 */     gb_stop(ctx);
    /* ADC A,B */
    /* 31:5128 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5129 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,H */
    /* 31:512a */     ctx->b = ctx->h;
    /* CP B */
    /* 31:512b */     gb_cp8(ctx, ctx->b);
    /* LD H,$d8 */
    /* 31:512c */     ctx->h = 0xd8;
    /* CCF */
    /* 31:512e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,$ff */
    /* 31:512f */     gb_add8(ctx, 0xff);
    /* JR NC,-1 */
    /* 31:5131 */     if (!ctx->f_c) {
        ctx->pc = 0x5132;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5133;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_5133; /* fallthrough */
loc_5132:
    /* RST $38 */
    /* 31:5132 */     gb_push16(ctx, 0x5133);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5133:
    /* ADD A,(HL) */
    /* 31:5133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x5134;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5134:
    /* LD SP,HL */
    /* 31:5134 */     ctx->sp = ctx->hl;
    /* LD (HL),$ce */
    /* 31:5135 */     gb_write8(ctx, ctx->hl, 0xce);
    /* OR B */
    /* 31:5137 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5138 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 31:5139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:513a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:513b */     /* NOP */
    /* NOP */
    /* 31:513c */     /* NOP */
    /* NOP */
    /* 31:513d */     /* NOP */
    /* NOP */
    /* 31:513e */     /* NOP */
    /* NOP */
    /* 31:513f */     /* NOP */
    /* LD B,$00 */
    /* 31:5140 */     ctx->b = 0x00;
    /* RLCA */
    /* 31:5142 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 31:5143 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 31:5144 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 31:5145 */     ctx->bc++;
    /* LD (BC),A */
    /* 31:5146 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 31:5147 */     ctx->bc = 0x0102;
    /* DEC B */
    /* 31:514a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 31:514c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 31:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:514f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 31:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:5151 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC D */
    /* 31:5152 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0814),SP */
    /* 31:5153 */     gb_write16(ctx, 0x0814, ctx->sp);
    /* JR Z,16 */
    /* 31:5156 */     if (ctx->f_z) {
        ctx->pc = 0x5168;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5158;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5158:
    /* CPL */
    /* 31:5158 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:5159 */     gb_stop(ctx);
    /* CCF */
    /* 31:515b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:515c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:515d */     /* NOP */
    /* NOP */
    /* 31:515e */     /* NOP */
    /* NOP */
    /* 31:515f */     /* NOP */
    /* OR B */
    /* 31:5160 */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 31:5161 */     /* NOP */
    ctx->pc = 0x5162;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5162 in bank 49 */
    return;
loc_5168:
    /* DEC H */
    /* 31:5168 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RET NZ */
    /* 31:5169 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x516a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_516a:
    goto loc_516a; /* fallthrough */
}

/* Function at 31:50e4 */
void func_31_50e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x505b: goto loc_505b;
        case 0x5067: goto loc_5067;
        case 0x5078: goto loc_5078;
        case 0x507b: goto loc_507b;
        case 0x5086: goto loc_5086;
        case 0x5089: goto loc_5089;
        case 0x5093: goto loc_5093;
        case 0x5099: goto loc_5099;
        case 0x509b: goto loc_509b;
        case 0x50a3: goto loc_50a3;
        case 0x50aa: goto loc_50aa;
        case 0x50b5: goto loc_50b5;
        case 0x50b7: goto loc_50b7;
        case 0x50b9: goto loc_50b9;
        case 0x50bb: goto loc_50bb;
        case 0x50c2: goto loc_50c2;
        case 0x50c5: goto loc_50c5;
        case 0x50c7: goto loc_50c7;
        case 0x50e4: goto loc_50e4;
        case 0x50e5: goto loc_50e5;
        case 0x50ea: goto loc_50ea;
        case 0x50ed: goto loc_50ed;
        case 0x50ef: goto loc_50ef;
        case 0x50f8: goto loc_50f8;
        case 0x5125: goto loc_5125;
        case 0x5126: goto loc_5126;
        case 0x5132: goto loc_5132;
        case 0x5133: goto loc_5133;
        case 0x5134: goto loc_5134;
        case 0x5158: goto loc_5158;
        case 0x5168: goto loc_5168;
        case 0x516a: goto loc_516a;
        default: break;
    }

loc_505b:
    /* NOP */
    /* 31:505b */     /* NOP */
    /* RLCA */
    /* 31:505c */     gb_rlca(ctx);
    /* NOP */
    /* 31:505d */     /* NOP */
    /* NOP */
    /* 31:505e */     /* NOP */
    /* NOP */
    /* 31:505f */     /* NOP */
    /* NOP */
    /* 31:5060 */     /* NOP */
    /* NOP */
    /* 31:5061 */     /* NOP */
    /* NOP */
    /* 31:5062 */     /* NOP */
    /* NOP */
    /* 31:5063 */     /* NOP */
    /* ADD A,B */
    /* 31:5064 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:5065 */     /* NOP */
    /* RET NZ */
    /* 31:5066 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5067;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5067:
    /* ADD A,B */
    /* 31:5067 */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$80),A */
    /* 31:5068 */     gb_write8(ctx, 0xff80, ctx->a);
    /* LD (HL),B */
    /* 31:506a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* AND B */
    /* 31:506b */     gb_and8(ctx, ctx->b);
    /* CP B */
    /* 31:506c */     gb_cp8(ctx, ctx->b);
    /* LD H,B */
    /* 31:506d */     ctx->h = ctx->b;
    /* SBC A,H */
    /* 31:506e */     gb_sbc8(ctx, ctx->h);
    /* LD L,B */
    /* 31:506f */     ctx->l = ctx->b;
    /* LD A,A */
    /* 31:5070 */     ctx->a = ctx->a;
    /* ADC A,B */
    /* 31:5071 */     gb_adc8(ctx, ctx->b);
    /* DEC D */
    /* 31:5072 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD ($08f7),A */
    /* 31:5073 */     gb_write8(ctx, 0x08f7, ctx->a);
    /* INC (HL) */
    /* 31:5076 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET Z */
    /* 31:5077 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5078;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5078:
    /* LD HL,SP+0 */
    /* 31:5078 */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 31:507a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x507b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_507b:
    /* NOP */
    /* 31:507b */     /* NOP */
    /* ADD A,B */
    /* 31:507c */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:507d */     /* NOP */
    /* NOP */
    /* 31:507e */     /* NOP */
    /* NOP */
    /* 31:507f */     /* NOP */
    /* NOP */
    /* 31:5080 */     /* NOP */
    /* NOP */
    /* 31:5081 */     /* NOP */
    /* NOP */
    /* 31:5082 */     /* NOP */
    /* NOP */
    /* 31:5083 */     /* NOP */
    /* NOP */
    /* 31:5084 */     /* NOP */
    /* NOP */
    /* 31:5085 */     /* NOP */
    ctx->pc = 0x5086;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5086:
    /* INC BC */
    /* 31:5086 */     ctx->bc++;
    /* NOP */
    /* 31:5087 */     /* NOP */
    /* DEC E */
    /* 31:5088 */     ctx->e = gb_dec8(ctx, ctx->e);
    ctx->pc = 0x5089;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5089:
    /* INC BC */
    /* 31:5089 */     ctx->bc++;
    /* DAA */
    /* 31:508a */     gb_daa(ctx);
    /* RRA */
    /* 31:508b */     gb_rra(ctx);
    /* LD E,(HL) */
    /* 31:508c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$40bf */
    /* 31:508d */     ctx->hl = 0x40bf;
    /* CP A */
    /* 31:5090 */     gb_cp8(ctx, ctx->a);
    /* LD B,E */
    /* 31:5091 */     ctx->b = ctx->e;
    /* CP A */
    /* 31:5092 */     gb_cp8(ctx, ctx->a);
    ctx->pc = 0x5093;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5093:
    /* LD B,E */
    /* 31:5093 */     ctx->b = ctx->e;
    /* CP H */
    /* 31:5094 */     gb_cp8(ctx, ctx->h);
    /* LD B,E */
    /* 31:5095 */     ctx->b = ctx->e;
    /* LD E,A */
    /* 31:5096 */     ctx->e = ctx->a;
    /* JR NZ,95 */
    /* 31:5097 */     if (!ctx->f_z) {
        ctx->pc = 0x50f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5099:
    /* JR NZ,39 */
    /* 31:5099 */     if (!ctx->f_z) {
        ctx->pc = 0x50c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x509b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_509b:
    /* JR 24 */
    /* 31:509b */     gb_tick(ctx, 12);
    ctx->pc = 0x50b5; return;
loc_50a3:
    /* NOP */
    /* 31:50a3 */     /* NOP */
    /* CP $0c */
    /* 31:50a4 */     gb_cp8(ctx, 0x0c);
    /* LD A,D */
    /* 31:50a6 */     ctx->a = ctx->d;
    ctx->pc = 0x50a7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50a7 in bank 49 */
    return;
loc_50aa:
    /* INC B */
    /* 31:50aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+-60 */
    /* 31:50ab */     gb_ld_hl_sp_n(ctx, -60);
    /* LD HL,SP+68 */
    /* 31:50ad */     gb_ld_hl_sp_n(ctx, 68);
    /* LD HL,SP+-120 */
    /* 31:50af */     gb_ld_hl_sp_n(ctx, -120);
    /* LD (HL),B */
    /* 31:50b1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD C,B */
    /* 31:50b2 */     ctx->c = ctx->b;
    /* OR B */
    /* 31:50b3 */     gb_or8(ctx, ctx->b);
    /* LD D,B */
    /* 31:50b4 */     ctx->d = ctx->b;
    ctx->pc = 0x50b5;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_50b5:
    /* AND B */
    /* 31:50b5 */     gb_and8(ctx, ctx->b);
    /* RET NC */
    /* 31:50b6 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x50b7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50b7:
    /* JR NZ,-48 */
    /* 31:50b7 */     if (!ctx->f_z) {
        ctx->pc = 0x5089;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50b9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b9:
    /* JR NZ,-96 */
    /* 31:50b9 */     if (!ctx->f_z) {
        ctx->pc = 0x505b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50bb:
    /* LD B,B */
    /* 31:50bb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 31:50bc */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50bd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:50be */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:50bf */     /* NOP */
    /* INC A */
    /* 31:50c0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* NOP */
    /* 31:50c1 */     /* NOP */
    ctx->pc = 0x50c2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50c2:
    /* LD A,H */
    /* 31:50c2 */     ctx->a = ctx->h;
    /* JR C,111 */
    /* 31:50c3 */     if (ctx->f_c) {
        ctx->pc = 0x5134;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x50c5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_50c5:
    /* JR NC,94 */
    /* 31:50c5 */     if (!ctx->f_c) {
        ctx->pc = 0x5125;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50c7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50c7:
    /* CCF */
    /* 31:50c7 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* DAA */
    /* 31:50c8 */     gb_daa(ctx);
    /* JR 26 */
    /* 31:50c9 */     gb_tick(ctx, 12);
    ctx->pc = 0x50e5; return;
loc_50e4:
    /* ADD A,B */
    /* 31:50e4 */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x50e5;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_50e5:
    /* NOP */
    /* 31:50e5 */     /* NOP */
    /* LD B,B */
    /* 31:50e6 */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:50e7 */     gb_add8(ctx, ctx->b);
    /* JR NZ,-64 */
    /* 31:50e8 */     if (!ctx->f_z) {
        ctx->pc = 0x50aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ea:
    /* SUB B */
    /* 31:50ea */     gb_sub8(ctx, ctx->b);
    /* LD H,B */
    /* 31:50eb */     ctx->h = ctx->b;
    /* RET Z */
    /* 31:50ec */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x50ed;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_50ed:
    /* JR NC,-92 */
    /* 31:50ed */     if (!ctx->f_c) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50ef:
    /* JR -78 */
    /* 31:50ef */     gb_tick(ctx, 12);
    ctx->pc = 0x50a3; return;
loc_50f8:
    /* AND L */
    /* 31:50f8 */     gb_and8(ctx, ctx->l);
    /* LD (BC),A */
    /* 31:50f9 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,C */
    /* 31:50fa */     ctx->a = ctx->c;
    /* ADD A,(HL) */
    /* 31:50fb */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (BC),A */
    /* 31:50fc */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x50fd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x50fd in bank 49 */
    return;
loc_5125:
    /* RET NZ */
    /* 31:5125 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5126:
    /* STOP */
    /* 31:5126 */     gb_stop(ctx);
    /* ADC A,B */
    /* 31:5128 */     gb_adc8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5129 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,H */
    /* 31:512a */     ctx->b = ctx->h;
    /* CP B */
    /* 31:512b */     gb_cp8(ctx, ctx->b);
    /* LD H,$d8 */
    /* 31:512c */     ctx->h = 0xd8;
    /* CCF */
    /* 31:512e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* ADD A,$ff */
    /* 31:512f */     gb_add8(ctx, 0xff);
    /* JR NC,-1 */
    /* 31:5131 */     if (!ctx->f_c) {
        ctx->pc = 0x5132;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5133;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    goto loc_5133; /* fallthrough */
loc_5132:
    /* RST $38 */
    /* 31:5132 */     gb_push16(ctx, 0x5133);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5133:
    /* ADD A,(HL) */
    /* 31:5133 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x5134;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5134:
    /* LD SP,HL */
    /* 31:5134 */     ctx->sp = ctx->hl;
    /* LD (HL),$ce */
    /* 31:5135 */     gb_write8(ctx, ctx->hl, 0xce);
    /* OR B */
    /* 31:5137 */     gb_or8(ctx, ctx->b);
    /* LD (HL),B */
    /* 31:5138 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* ADD A,B */
    /* 31:5139 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:513a */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:513b */     /* NOP */
    /* NOP */
    /* 31:513c */     /* NOP */
    /* NOP */
    /* 31:513d */     /* NOP */
    /* NOP */
    /* 31:513e */     /* NOP */
    /* NOP */
    /* 31:513f */     /* NOP */
    /* LD B,$00 */
    /* 31:5140 */     ctx->b = 0x00;
    /* RLCA */
    /* 31:5142 */     gb_rlca(ctx);
    /* LD (BC),A */
    /* 31:5143 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 31:5144 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 31:5145 */     ctx->bc++;
    /* LD (BC),A */
    /* 31:5146 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD BC,$0102 */
    /* 31:5147 */     ctx->bc = 0x0102;
    /* DEC B */
    /* 31:514a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* DEC B */
    /* 31:514c */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD (BC),A */
    /* 31:514d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(BC) */
    /* 31:514e */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:514f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 31:5150 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC B */
    /* 31:5151 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC D */
    /* 31:5152 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0814),SP */
    /* 31:5153 */     gb_write16(ctx, 0x0814, ctx->sp);
    /* JR Z,16 */
    /* 31:5156 */     if (ctx->f_z) {
        ctx->pc = 0x5168;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5158;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5158:
    /* CPL */
    /* 31:5158 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:5159 */     gb_stop(ctx);
    /* CCF */
    /* 31:515b */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* LD A,A */
    /* 31:515c */     ctx->a = ctx->a;
    /* NOP */
    /* 31:515d */     /* NOP */
    /* NOP */
    /* 31:515e */     /* NOP */
    /* NOP */
    /* 31:515f */     /* NOP */
    /* OR B */
    /* 31:5160 */     gb_or8(ctx, ctx->b);
    /* NOP */
    /* 31:5161 */     /* NOP */
    ctx->pc = 0x5162;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5162 in bank 49 */
    return;
loc_5168:
    /* DEC H */
    /* 31:5168 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* RET NZ */
    /* 31:5169 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x516a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_516a:
    goto loc_516a; /* fallthrough */
}

/* Function at 31:51b5 */
void func_31_51b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51b5: goto loc_51b5;
        case 0x51b9: goto loc_51b9;
        case 0x51c8: goto loc_51c8;
        case 0x51e7: goto loc_51e7;
        case 0x5254: goto loc_5254;
        case 0x525a: goto loc_525a;
        case 0x525f: goto loc_525f;
        case 0x5262: goto loc_5262;
        case 0x5273: goto loc_5273;
        case 0x5275: goto loc_5275;
        case 0x529c: goto loc_529c;
        case 0x52af: goto loc_52af;
        case 0x52c2: goto loc_52c2;
        case 0x52ff: goto loc_52ff;
        default: break;
    }

loc_51b5:
    /* XOR B */
    /* 31:51b5 */     gb_xor8(ctx, ctx->b);
    /* ADD SP,-48 */
    /* 31:51b6 */     gb_add_sp(ctx, -48);
    /* RET NC */
    /* 31:51b8 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x51b9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_51b9:
    /* AND B */
    /* 31:51b9 */     gb_and8(ctx, ctx->b);
    /* AND B */
    /* 31:51ba */     gb_and8(ctx, ctx->b);
    /* LD B,B */
    /* 31:51bb */     ctx->b = ctx->b;
    /* LD B,B */
    /* 31:51bc */     ctx->b = ctx->b;
    /* ADD A,B */
    /* 31:51bd */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 31:51be */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:51bf */     /* NOP */
    /* NOP */
    /* 31:51c0 */     /* NOP */
    /* NOP */
    /* 31:51c1 */     /* NOP */
    /* RLCA */
    /* 31:51c2 */     gb_rlca(ctx);
    /* NOP */
    /* 31:51c3 */     /* NOP */
    /* RRA */
    /* 31:51c4 */     gb_rra(ctx);
    /* RLCA */
    /* 31:51c5 */     gb_rlca(ctx);
    /* JR C,31 */
    /* 31:51c6 */     if (ctx->f_c) {
        ctx->pc = 0x51e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51c8;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_51c8:
    /* LD H,C */
    /* 31:51c8 */     ctx->h = ctx->c;
    /* LD A,$63 */
    /* 31:51c9 */     ctx->a = 0x63;
    /* DEC A */
    /* 31:51cb */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD H,E */
    /* 31:51cc */     ctx->h = ctx->e;
    /* INC A */
    /* 31:51cd */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD A,C */
    /* 31:51ce */     ctx->a = ctx->c;
    /* LD E,$7f */
    /* 31:51cf */     ctx->e = 0x7f;
    /* DAA */
    /* 31:51d1 */     gb_daa(ctx);
    /* LD A,A */
    /* 31:51d2 */     ctx->a = ctx->a;
    /* JR 127 */
    /* 31:51d3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5254; return;
loc_51e7:
    /* LD E,B */
    /* 31:51e7 */     ctx->e = ctx->b;
    ctx->pc = 0x51e8;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x51e8 in bank 49 */
    return;
loc_5254:
    /* CP C */
    /* 31:5254 */     gb_cp8(ctx, ctx->c);
    /* ADD A,$ba */
    /* 31:5255 */     gb_add8(ctx, 0xba);
    /* CALL NZ,$ccb2 */
    /* 31:5257 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x525a);
        ctx->pc = 0xccb2;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x525a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_525a:
    /* LD H,H */
    /* 31:525a */     ctx->h = ctx->h;
    /* SBC A,B */
    /* 31:525b */     gb_sbc8(ctx, ctx->b);
    /* LD HL,SP+0 */
    /* 31:525c */     gb_ld_hl_sp_n(ctx, 0);
    /* RET NZ */
    /* 31:525e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x525f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_525f:
    /* NOP */
    /* 31:525f */     /* NOP */
    /* NOP */
    /* 31:5260 */     /* NOP */
    /* NOP */
    /* 31:5261 */     /* NOP */
    ctx->pc = 0x5262;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5262:
    /* INC BC */
    /* 31:5262 */     ctx->bc++;
    /* NOP */
    /* 31:5263 */     /* NOP */
    /* RRCA */
    /* 31:5264 */     gb_rrca(ctx);
    /* NOP */
    /* 31:5265 */     /* NOP */
    /* LD E,$01 */
    /* 31:5266 */     ctx->e = 0x01;
    /* DEC A */
    /* 31:5268 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 31:5269 */     ctx->bc++;
    /* DEC A */
    /* 31:526a */     ctx->a = gb_dec8(ctx, ctx->a);
    /* INC BC */
    /* 31:526b */     ctx->bc++;
    /* LD E,(HL) */
    /* 31:526c */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$205f */
    /* 31:526d */     ctx->hl = 0x205f;
    /* LD E,A */
    /* 31:5270 */     ctx->e = ctx->a;
    /* JR NZ,79 */
    /* 31:5271 */     if (!ctx->f_z) {
        ctx->pc = 0x52c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5273;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5273:
    /* JR NC,39 */
    /* 31:5273 */     if (!ctx->f_c) {
        ctx->pc = 0x529c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5275;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5275:
    /* JR 37 */
    /* 31:5275 */     gb_tick(ctx, 12);
    ctx->pc = 0x529c; return;
loc_529c:
    /* NOP */
    /* 31:529c */     /* NOP */
    /* NOP */
    /* 31:529d */     /* NOP */
    /* NOP */
    /* 31:529e */     /* NOP */
    /* NOP */
    /* 31:529f */     /* NOP */
    /* NOP */
    /* 31:52a0 */     /* NOP */
    /* NOP */
    /* 31:52a1 */     /* NOP */
    /* NOP */
    /* 31:52a2 */     /* NOP */
    /* NOP */
    /* 31:52a3 */     /* NOP */
    /* RLCA */
    /* 31:52a4 */     gb_rlca(ctx);
    /* NOP */
    /* 31:52a5 */     /* NOP */
    /* JR 7 */
    /* 31:52a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x52af; return;
loc_52af:
    /* LD (HL),A */
    /* 31:52af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,L */
    /* 31:52b0 */     gb_sbc8(ctx, ctx->l);
    /* LD H,E */
    /* 31:52b1 */     ctx->h = ctx->e;
    /* LD L,A */
    /* 31:52b2 */     ctx->l = ctx->a;
    /* INC E */
    /* 31:52b3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC L */
    /* 31:52b4 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,$21 */
    /* 31:52b5 */     ctx->e = 0x21;
    /* LD E,$13 */
    /* 31:52b7 */     ctx->e = 0x13;
    /* INC C */
    /* 31:52b9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 31:52ba */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 31:52bb */     /* NOP */
    /* NOP */
    /* 31:52bc */     /* NOP */
    /* NOP */
    /* 31:52bd */     /* NOP */
    /* NOP */
    /* 31:52be */     /* NOP */
    /* NOP */
    /* 31:52bf */     /* NOP */
    /* JR 0 */
    /* 31:52c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x52c2; return;
loc_52c2:
    /* INC A */
    /* 31:52c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 58 */
    /* 31:52c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x52ff; return;
loc_52ff:
    /* NOP */
    /* 31:52ff */     /* NOP */
    /* INC B */
    /* 31:5300 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 31:5301 */     /* NOP */
    /* LD C,$04 */
    /* 31:5302 */     ctx->c = 0x04;
    /* LD C,$04 */
    /* 31:5304 */     ctx->c = 0x04;
    /* LD C,$04 */
    /* 31:5306 */     ctx->c = 0x04;
    /* RRCA */
    /* 31:5308 */     gb_rrca(ctx);
    /* LD B,$0f */
    /* 31:5309 */     ctx->b = 0x0f;
    /* RLCA */
    /* 31:530b */     gb_rlca(ctx);
    /* RRA */
    /* 31:530c */     gb_rra(ctx);
    /* RLCA */
    /* 31:530d */     gb_rlca(ctx);
    /* DEC SP */
    /* 31:530e */     ctx->sp--;
    /* RLA */
    /* 31:530f */     gb_rla(ctx);
    /* LD L,L */
    /* 31:5310 */     ctx->l = ctx->l;
    /* INC SP */
    /* 31:5311 */     ctx->sp++;
    /* LD E,(HL) */
    /* 31:5312 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$00ff */
    /* 31:5313 */     ctx->hl = 0x00ff;
    /* CP $01 */
    /* 31:5316 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x5318;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5318 in bank 49 */
    return;
}

/* Function at 31:51f6 */
void func_31_51f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51f6: goto loc_51f6;
        case 0x51fc: goto loc_51fc;
        case 0x520b: goto loc_520b;
        case 0x5215: goto loc_5215;
        case 0x5222: goto loc_5222;
        case 0x5231: goto loc_5231;
        case 0x5233: goto loc_5233;
        case 0x5235: goto loc_5235;
        case 0x523c: goto loc_523c;
        case 0x5243: goto loc_5243;
        case 0x5246: goto loc_5246;
        case 0x5290: goto loc_5290;
        case 0x529c: goto loc_529c;
        case 0x52af: goto loc_52af;
        case 0x52c2: goto loc_52c2;
        case 0x52ff: goto loc_52ff;
        default: break;
    }

loc_51f6:
    /* LDH A,(C) */
    /* 31:51f6 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* INC C */
    /* 31:51f7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL),$c8 */
    /* 31:51f8 */     gb_write8(ctx, ctx->hl, 0xc8);
    /* INC H */
    /* 31:51fa */     ctx->h = gb_inc8(ctx, ctx->h);
    /* RET C */
    /* 31:51fb */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x51fc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_51fc:
    /* LD A,B */
    /* 31:51fc */     ctx->a = ctx->b;
    /* ADD A,B */
    /* 31:51fd */     gb_add8(ctx, ctx->b);
    /* LDH ($FF00+$00),A */
    /* 31:51fe */     gb_write8(ctx, 0xff00, ctx->a);
    /* RLCA */
    /* 31:5200 */     gb_rlca(ctx);
    /* NOP */
    /* 31:5201 */     /* NOP */
    /* JR 7 */
    /* 31:5202 */     gb_tick(ctx, 12);
    ctx->pc = 0x520b; return;
loc_520b:
    /* LD BC,$334d */
    /* 31:520b */     ctx->bc = 0x334d;
    /* OR L */
    /* 31:520e */     gb_or8(ctx, ctx->l);
    /* LD A,E */
    /* 31:520f */     ctx->a = ctx->e;
    /* CP A */
    /* 31:5210 */     gb_cp8(ctx, ctx->a);
    /* LD A,C */
    /* 31:5211 */     ctx->a = ctx->c;
    /* CP D */
    /* 31:5212 */     gb_cp8(ctx, ctx->d);
    /* LD L,L */
    /* 31:5213 */     ctx->l = ctx->l;
    /* RST $38 */
    /* 31:5214 */     gb_push16(ctx, 0x5215);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5215:
    /* INC L */
    /* 31:5215 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* LD E,(HL) */
    /* 31:5216 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DEC (HL) */
    /* 31:5217 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD H,D */
    /* 31:5218 */     ctx->h = ctx->d;
    /* DEC E */
    /* 31:5219 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,$01 */
    /* 31:521a */     ctx->a = 0x01;
    /* RLA */
    /* 31:521c */     gb_rla(ctx);
    /* INC C */
    /* 31:521d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD C,$00 */
    /* 31:521e */     ctx->c = 0x00;
    /* INC BC */
    /* 31:5220 */     ctx->bc++;
    /* NOP */
    /* 31:5221 */     /* NOP */
    ctx->pc = 0x5222;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5222:
    /* INC C */
    /* 31:5222 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 31:5223 */     ctx->bc++;
    /* RLA */
    /* 31:5224 */     gb_rla(ctx);
    /* RRCA */
    /* 31:5225 */     gb_rrca(ctx);
    /* CPL */
    /* 31:5226 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC E */
    /* 31:5227 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD L,L */
    /* 31:5228 */     ctx->l = ctx->l;
    /* INC DE */
    /* 31:5229 */     ctx->de++;
    /* EI */
    /* 31:522a */     ctx->ime_pending = 1;
    /* LD B,A */
    /* 31:522b */     ctx->b = ctx->a;
    /* ADD SP,23 */
    /* 31:522c */     gb_add_sp(ctx, 23);
    /* LD C,A */
    /* 31:522e */     ctx->c = ctx->a;
    /* JR NC,95 */
    /* 31:522f */     if (!ctx->f_c) {
        ctx->pc = 0x5290;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5231;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5231:
    /* JR NZ,-17 */
    /* 31:5231 */     if (!ctx->f_z) {
        ctx->pc = 0x5222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5233;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5233:
    /* RRA */
    /* 31:5233 */     gb_rra(ctx);
    /* RST $28 */
    /* 31:5234 */     gb_push16(ctx, 0x5235);
    ctx->pc = 0x28;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5235:
    /* LD D,A */
    /* 31:5235 */     ctx->d = ctx->a;
    /* XOR A */
    /* 31:5236 */     gb_xor8(ctx, ctx->a);
    /* LD E,C */
    /* 31:5237 */     ctx->e = ctx->c;
    /* LD D,A */
    /* 31:5238 */     ctx->d = ctx->a;
    /* CPL */
    /* 31:5239 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* JR C,7 */
    /* 31:523a */     if (ctx->f_c) {
        ctx->pc = 0x5243;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x523c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_523c:
    /* RRA */
    /* 31:523c */     gb_rra(ctx);
    /* NOP */
    /* 31:523d */     /* NOP */
    /* RLCA */
    /* 31:523e */     gb_rlca(ctx);
    /* NOP */
    /* 31:523f */     /* NOP */
    /* ADD A,B */
    /* 31:5240 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 31:5241 */     /* NOP */
    /* LD H,B */
    /* 31:5242 */     ctx->h = ctx->b;
    ctx->pc = 0x5243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5243:
    /* ADD A,B */
    /* 31:5243 */     gb_add8(ctx, ctx->b);
    /* CP B */
    /* 31:5244 */     gb_cp8(ctx, ctx->b);
    /* RET NZ */
    /* 31:5245 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5246;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5246:
    goto loc_5246; /* fallthrough */
loc_5290:
    /* LD A,L */
    /* 31:5290 */     ctx->a = ctx->l;
    /* INC BC */
    /* 31:5291 */     ctx->bc++;
    /* SBC A,(HL) */
    /* 31:5292 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,C */
    /* 31:5293 */     ctx->h = ctx->c;
    /* XOR A */
    /* 31:5294 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:5295 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD E,E */
    /* 31:5296 */     ctx->e = ctx->e;
    /* INC A */
    /* 31:5297 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CCF */
    /* 31:5298 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = !ctx->f_c;
    /* NOP */
    /* 31:5299 */     /* NOP */
    /* NOP */
    /* 31:529a */     /* NOP */
    /* NOP */
    /* 31:529b */     /* NOP */
    ctx->pc = 0x529c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_529c:
    /* NOP */
    /* 31:529c */     /* NOP */
    /* NOP */
    /* 31:529d */     /* NOP */
    /* NOP */
    /* 31:529e */     /* NOP */
    /* NOP */
    /* 31:529f */     /* NOP */
    /* NOP */
    /* 31:52a0 */     /* NOP */
    /* NOP */
    /* 31:52a1 */     /* NOP */
    /* NOP */
    /* 31:52a2 */     /* NOP */
    /* NOP */
    /* 31:52a3 */     /* NOP */
    /* RLCA */
    /* 31:52a4 */     gb_rlca(ctx);
    /* NOP */
    /* 31:52a5 */     /* NOP */
    /* JR 7 */
    /* 31:52a6 */     gb_tick(ctx, 12);
    ctx->pc = 0x52af; return;
loc_52af:
    /* LD (HL),A */
    /* 31:52af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SBC A,L */
    /* 31:52b0 */     gb_sbc8(ctx, ctx->l);
    /* LD H,E */
    /* 31:52b1 */     ctx->h = ctx->e;
    /* LD L,A */
    /* 31:52b2 */     ctx->l = ctx->a;
    /* INC E */
    /* 31:52b3 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* DEC L */
    /* 31:52b4 */     ctx->l = gb_dec8(ctx, ctx->l);
    /* LD E,$21 */
    /* 31:52b5 */     ctx->e = 0x21;
    /* LD E,$13 */
    /* 31:52b7 */     ctx->e = 0x13;
    /* INC C */
    /* 31:52b9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 31:52ba */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 31:52bb */     /* NOP */
    /* NOP */
    /* 31:52bc */     /* NOP */
    /* NOP */
    /* 31:52bd */     /* NOP */
    /* NOP */
    /* 31:52be */     /* NOP */
    /* NOP */
    /* 31:52bf */     /* NOP */
    /* JR 0 */
    /* 31:52c0 */     gb_tick(ctx, 12);
    ctx->pc = 0x52c2; return;
loc_52c2:
    /* INC A */
    /* 31:52c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR 58 */
    /* 31:52c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x52ff; return;
loc_52ff:
    /* NOP */
    /* 31:52ff */     /* NOP */
    /* INC B */
    /* 31:5300 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 31:5301 */     /* NOP */
    /* LD C,$04 */
    /* 31:5302 */     ctx->c = 0x04;
    /* LD C,$04 */
    /* 31:5304 */     ctx->c = 0x04;
    /* LD C,$04 */
    /* 31:5306 */     ctx->c = 0x04;
    /* RRCA */
    /* 31:5308 */     gb_rrca(ctx);
    /* LD B,$0f */
    /* 31:5309 */     ctx->b = 0x0f;
    /* RLCA */
    /* 31:530b */     gb_rlca(ctx);
    /* RRA */
    /* 31:530c */     gb_rra(ctx);
    /* RLCA */
    /* 31:530d */     gb_rlca(ctx);
    /* DEC SP */
    /* 31:530e */     ctx->sp--;
    /* RLA */
    /* 31:530f */     gb_rla(ctx);
    /* LD L,L */
    /* 31:5310 */     ctx->l = ctx->l;
    /* INC SP */
    /* 31:5311 */     ctx->sp++;
    /* LD E,(HL) */
    /* 31:5312 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$00ff */
    /* 31:5313 */     ctx->hl = 0x00ff;
    /* CP $01 */
    /* 31:5316 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x5318;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5318 in bank 49 */
    return;
}

/* Function at 31:52ea */
void func_31_52ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52ea: goto loc_52ea;
        case 0x5333: goto loc_5333;
        default: break;
    }

loc_52ea:
    /* LD B,$00 */
    /* 31:52ea */     ctx->b = 0x00;
    /* LD A,A */
    /* 31:52ec */     ctx->a = ctx->a;
    /* LD B,$e9 */
    /* 31:52ed */     ctx->b = 0xe9;
    /* HALT */
    /* 31:52ef */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x52f0;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x52f0;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SBC A,(HL) */
    /* 31:52f0 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,B */
    /* 31:52f1 */     ctx->h = ctx->b;
    /* LD (HL),H */
    /* 31:52f2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR 62 */
    /* 31:52f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5333; return;
loc_5333:
    /* warning: fallthrough to unanalyzed code at 0x5318 in bank 49 */
    return;
}

/* Function at 31:533c */
void func_31_533c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52e0: goto loc_52e0;
        case 0x52ea: goto loc_52ea;
        case 0x5333: goto loc_5333;
        case 0x533c: goto loc_533c;
        case 0x5343: goto loc_5343;
        case 0x5345: goto loc_5345;
        case 0x53aa: goto loc_53aa;
        default: break;
    }

loc_52e0:
    /* NOP */
    /* 31:52e0 */     /* NOP */
    /* NOP */
    /* 31:52e1 */     /* NOP */
    /* NOP */
    /* 31:52e2 */     /* NOP */
    /* NOP */
    /* 31:52e3 */     /* NOP */
    /* NOP */
    /* 31:52e4 */     /* NOP */
    /* NOP */
    /* 31:52e5 */     /* NOP */
    /* NOP */
    /* 31:52e6 */     /* NOP */
    /* NOP */
    /* 31:52e7 */     /* NOP */
    /* NOP */
    /* 31:52e8 */     /* NOP */
    /* NOP */
    /* 31:52e9 */     /* NOP */
    ctx->pc = 0x52ea;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_52ea:
    /* LD B,$00 */
    /* 31:52ea */     ctx->b = 0x00;
    /* LD A,A */
    /* 31:52ec */     ctx->a = ctx->a;
    /* LD B,$e9 */
    /* 31:52ed */     ctx->b = 0xe9;
    /* HALT */
    /* 31:52ef */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x52f0;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x52f0;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SBC A,(HL) */
    /* 31:52f0 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,B */
    /* 31:52f1 */     ctx->h = ctx->b;
    /* LD (HL),H */
    /* 31:52f2 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* JR 62 */
    /* 31:52f3 */     gb_tick(ctx, 12);
    ctx->pc = 0x5333; return;
loc_5333:
    /* warning: fallthrough to unanalyzed code at 0x5318 in bank 49 */
    return;
loc_533c:
    /* DEC L */
    /* 31:533c */     ctx->l = gb_dec8(ctx, ctx->l);
    /* DI */
    /* 31:533d */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* ADD A,C */
    /* 31:533e */     gb_add8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 31:533f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD A,A */
    /* 31:5340 */     ctx->a = ctx->a;
    /* NOP */
    /* 31:5341 */     /* NOP */
    /* RST $30 */
    /* 31:5342 */     gb_push16(ctx, 0x5343);
    ctx->pc = 0x30;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5343:
    /* JR C,-101 */
    /* 31:5343 */     if (ctx->f_c) {
        ctx->pc = 0x52e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5345;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5345:
    /* LD A,L */
    /* 31:5345 */     ctx->a = ctx->l;
    /* ADC A,A */
    /* 31:5346 */     gb_adc8(ctx, ctx->a);
    /* LD A,E */
    /* 31:5347 */     ctx->a = ctx->e;
    /* ADC A,A */
    /* 31:5348 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),L */
    /* 31:5349 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD C,A */
    /* 31:534a */     ctx->c = ctx->a;
    /* DEC (HL) */
    /* 31:534b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC SP */
    /* 31:534c */     ctx->sp--;
    /* DEC B */
    /* 31:534d */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC C */
    /* 31:534e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC BC */
    /* 31:534f */     ctx->bc++;
    /* RLA */
    /* 31:5350 */     gb_rla(ctx);
    /* LD ($1f20),SP */
    /* 31:5351 */     gb_write16(ctx, 0x1f20, ctx->sp);
    /* CPL */
    /* 31:5354 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* STOP */
    /* 31:5355 */     gb_stop(ctx);
    /* NOP */
    /* 31:5357 */     /* NOP */
    /* DAA */
    /* 31:5358 */     gb_daa(ctx);
    /* JR 79 */
    /* 31:5359 */     gb_tick(ctx, 12);
    ctx->pc = 0x53aa; return;
loc_53aa:
    /* OR A */
    /* 31:53aa */     gb_or8(ctx, ctx->a);
    /* LD C,B */
    /* 31:53ab */     ctx->c = ctx->b;
    /* OR C */
    /* 31:53ac */     gb_or8(ctx, ctx->c);
    /* LD C,(HL) */
    /* 31:53ad */     ctx->c = gb_read8(ctx, ctx->hl);
    /* OR H */
    /* 31:53ae */     gb_or8(ctx, ctx->h);
    /* LD C,E */
    /* 31:53af */     ctx->c = ctx->e;
    /* CP A */
    /* 31:53b0 */     gb_cp8(ctx, ctx->a);
    /* LD B,B */
    /* 31:53b1 */     ctx->b = ctx->b;
    /* OR A */
    /* 31:53b2 */     gb_or8(ctx, ctx->a);
    /* LD C,C */
    /* 31:53b3 */     ctx->c = ctx->c;
    /* OR D */
    /* 31:53b4 */     gb_or8(ctx, ctx->d);
    /* LD C,L */
    /* 31:53b5 */     ctx->c = ctx->l;
    /* SBC A,E */
    /* 31:53b6 */     gb_sbc8(ctx, ctx->e);
    /* LD H,H */
    /* 31:53b7 */     ctx->h = ctx->h;
    /* ADC A,A */
    /* 31:53b8 */     gb_adc8(ctx, ctx->a);
    /* LD (HL),B */
    /* 31:53b9 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x53ba;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x53ba in bank 49 */
    return;
}

/* Function at 31:53e4 */
void func_31_53e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53e4: goto loc_53e4;
        default: break;
    }

loc_53e4:
    /* INC BC */
    /* 31:53e4 */     ctx->bc++;
    /* NOP */
    /* 31:53e5 */     /* NOP */
    /* LD (HL),L */
    /* 31:53e6 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* INC BC */
    /* 31:53e7 */     ctx->bc++;
    /* JP HL */
    /* 31:53e8 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
}

/* Function at 31:5404 */
