#include "prototypes.h"
#include "fast_wait.h"
void func_20d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20d3: goto loc_20d3;
        case 0x20d6: goto loc_20d6;
        case 0x20d8: goto loc_20d8;
        case 0x20dc: goto loc_20dc;
        case 0x20dd: goto loc_20dd;
        case 0x20e0: goto loc_20e0;
        case 0x20e3: goto loc_20e3;
        case 0x20e8: goto loc_20e8;
        case 0x20ea: goto loc_20ea;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20d3:
    /* INC BC */
    /* 20d3 */     ctx->bc++;
    /* JR NZ,7 */
    /* 20d4 */     if (!ctx->f_z) {
        ctx->pc = 0x20dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x20d6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20d6:
    /* LDH A,($FF00+$cb) */
    /* 20d6 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x20d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_20d8:
    /* AND $20 */
    /* 20d8 */     gb_and8(ctx, 0x20);
    /* JR NZ,12 */
    /* 20da */     if (!ctx->f_z) {
        ctx->pc = 0x20e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x20dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20dc:
    /* RET */
    /* 20dc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_20dd:
    /* LD A,($db01) */
    /* 20dd */     ctx->a = gb_read8(ctx, 0xdb01);
    ctx->pc = 0x20e0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20e0:
    /* CP $03 */
    /* 20e0 */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 20e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x20e3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20e3:
    /* LDH A,($FF00+$cb) */
    /* 20e3 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 20e5 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 20e7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x20e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_20e8:
    /* LD A,$02 */
    /* 20e8 */     ctx->a = 0x02;
    ctx->pc = 0x20ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20ea:
    /* LD ($2100),A */
    /* 20ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $48b8 */
    /* 20ed */     gb_push16(ctx, 0x20f0);
    ctx->pc = 0x48b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20d5 */
void func_20d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20d5: goto loc_20d5;
        case 0x20d6: goto loc_20d6;
        case 0x20d8: goto loc_20d8;
        case 0x20dc: goto loc_20dc;
        case 0x20e8: goto loc_20e8;
        case 0x20ea: goto loc_20ea;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20d5:
    /* RLCA */
    /* 20d5 */     gb_rlca(ctx);
    ctx->pc = 0x20d6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_20d6:
    /* LDH A,($FF00+$cb) */
    /* 20d6 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x20d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_20d8:
    /* AND $20 */
    /* 20d8 */     gb_and8(ctx, 0x20);
    /* JR NZ,12 */
    /* 20da */     if (!ctx->f_z) {
        ctx->pc = 0x20e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x20dc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20dc:
    /* RET */
    /* 20dc */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_20e8:
    /* LD A,$02 */
    /* 20e8 */     ctx->a = 0x02;
    ctx->pc = 0x20ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20ea:
    /* LD ($2100),A */
    /* 20ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $48b8 */
    /* 20ed */     gb_push16(ctx, 0x20f0);
    ctx->pc = 0x48b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20e1 */
void func_20e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20e1: goto loc_20e1;
        case 0x20e3: goto loc_20e3;
        case 0x20e8: goto loc_20e8;
        case 0x20ea: goto loc_20ea;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20e1:
    /* INC BC */
    /* 20e1 */     ctx->bc++;
    /* RET NZ */
    /* 20e2 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x20e3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20e3:
    /* LDH A,($FF00+$cb) */
    /* 20e3 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $10 */
    /* 20e5 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 20e7 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x20e8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_20e8:
    /* LD A,$02 */
    /* 20e8 */     ctx->a = 0x02;
    ctx->pc = 0x20ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20ea:
    /* LD ($2100),A */
    /* 20ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $48b8 */
    /* 20ed */     gb_push16(ctx, 0x20f0);
    ctx->pc = 0x48b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20e4 */
void func_20e4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20e4: goto loc_20e4;
        case 0x20e6: goto loc_20e6;
        case 0x20e8: goto loc_20e8;
        case 0x20ea: goto loc_20ea;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20e4:
    /* SET n,(HL) */
    /* 20e4 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 4));
    ctx->pc = 0x20e6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_20e6:
    /* STOP */
    /* 20e6 */     gb_stop(ctx);
loc_20e8:
    /* LD A,$02 */
    /* 20e8 */     ctx->a = 0x02;
    ctx->pc = 0x20ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20ea:
    /* LD ($2100),A */
    /* 20ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $48b8 */
    /* 20ed */     gb_push16(ctx, 0x20f0);
    ctx->pc = 0x48b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20e9 */
void func_20e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20e9: goto loc_20e9;
        case 0x20ea: goto loc_20ea;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20e9:
    /* LD (BC),A */
    /* 20e9 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x20ea;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20ea:
    /* LD ($2100),A */
    /* 20ea */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $48b8 */
    /* 20ed */     gb_push16(ctx, 0x20f0);
    ctx->pc = 0x48b8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20ee */
void func_20ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20ee: goto loc_20ee;
        case 0x20ef: goto loc_20ef;
        case 0x20f0: goto loc_20f0;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20ee:
    /* CP B */
    /* 20ee */     gb_cp8(ctx, ctx->b);
    ctx->pc = 0x20ef;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_20ef:
    /* LD C,B */
    /* 20ef */     ctx->c = ctx->b;
    ctx->pc = 0x20f0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_20f0:
    /* LD A,$01 */
    /* 20f0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 20f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$9e) */
    /* 20f4 */     ctx->a = gb_read8(ctx, 0xff9e);
    ctx->pc = 0x20f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20f5 */
void func_20f5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20f5: goto loc_20f5;
        case 0x20f6: goto loc_20f6;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20f5:
    /* SBC A,(HL) */
    /* 20f5 */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x20f6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_20f6:
    /* LD E,A */
    /* 20f6 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 20f7 */     ctx->d = 0x00;
    /* LD HL,$1f53 */
    /* 20f9 */     ctx->hl = 0x1f53;
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20fa */
void func_20fa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20fa: goto loc_20fa;
        case 0x20fe: goto loc_20fe;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20fa:
    /* LD D,E */
    /* 20fa */     ctx->d = ctx->e;
    /* RRA */
    /* 20fb */     gb_rra(ctx);
    /* ADD HL,DE */
    /* 20fc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 20fd */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x20fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_20fe:
    /* LDH ($FF00+$9d),A */
    /* 20fe */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x2100;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 20ff */
void func_20ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x20ff: goto loc_20ff;
        case 0x2100: goto loc_2100;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_20ff:
    /* SBC A,L */
    /* 20ff */     gb_sbc8(ctx, ctx->l);
    ctx->pc = 0x2100;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2100:
    /* LD HL,$1f57 */
    /* 2100 */     ctx->hl = 0x1f57;
    ctx->pc = 0x2103;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2101 */
void func_2101(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2101: goto loc_2101;
        case 0x2103: goto loc_2103;
        case 0x2104: goto loc_2104;
        case 0x2106: goto loc_2106;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2101:
    /* LD D,A */
    /* 2101 */     ctx->d = ctx->a;
    /* RRA */
    /* 2102 */     gb_rra(ctx);
    ctx->pc = 0x2103;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2103:
    /* ADD HL,DE */
    /* 2103 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2104;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2104:
    /* LDH A,($FF00+$cb) */
    /* 2104 */     ctx->a = gb_read8(ctx, 0xffcb);
    ctx->pc = 0x2106;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2106:
    /* AND (HL) */
    /* 2106 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x2107;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2105 */
void func_2105(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2105: goto loc_2105;
        case 0x2107: goto loc_2107;
        case 0x2109: goto loc_2109;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x2148: goto loc_2148;
        case 0x2149: goto loc_2149;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2105:
    /* RES n,(HL) */
    /* 2105 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 4));
    ctx->pc = 0x2107;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2107:
    /* JR Z,63 */
    /* 2107 */     if (ctx->f_z) {
        ctx->pc = 0x2148;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2109;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2109:
    /* LD HL,$1f5b */
    /* 2109 */     ctx->hl = 0x1f5b;
    ctx->pc = 0x210c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_2148:
    /* XOR A */
    /* 2148 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x2149;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2149:
    /* LD ($c15f),A */
    /* 2149 */     gb_write8(ctx, 0xc15f, ctx->a);
    /* RET */
    /* 214c */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 210b */
void func_210b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x210b: goto loc_210b;
        case 0x210c: goto loc_210c;
        case 0x210d: goto loc_210d;
        case 0x210e: goto loc_210e;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_210b:
    /* RRA */
    /* 210b */     gb_rra(ctx);
    ctx->pc = 0x210c;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_210c:
    /* ADD HL,DE */
    /* 210c */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x210d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210d:
    /* LD A,(HL) */
    /* 210d */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x210e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_210e:
    /* LD ($c13c),A */
    /* 210e */     gb_write8(ctx, 0xc13c, ctx->a);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 210f */
void func_210f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x210f: goto loc_210f;
        case 0x2110: goto loc_2110;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_210f:
    /* INC A */
    /* 210f */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x2110;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2110:
    /* POP BC */
    /* 2110 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$1f5f */
    /* 2111 */     ctx->hl = 0x1f5f;
    ctx->pc = 0x2114;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2112 */
void func_2112(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2112: goto loc_2112;
        case 0x2114: goto loc_2114;
        case 0x2115: goto loc_2115;
        case 0x2116: goto loc_2116;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2112:
    /* LD E,A */
    /* 2112 */     ctx->e = ctx->a;
    /* RRA */
    /* 2113 */     gb_rra(ctx);
    ctx->pc = 0x2114;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2114:
    /* ADD HL,DE */
    /* 2114 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2115;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2115:
    /* LD A,(HL) */
    /* 2115 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x2116;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2116:
    /* LD ($c13b),A */
    /* 2116 */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x2119;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2117 */
void func_2117(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2117: goto loc_2117;
        case 0x2118: goto loc_2118;
        case 0x2119: goto loc_2119;
        case 0x211c: goto loc_211c;
        case 0x211d: goto loc_211d;
        case 0x211f: goto loc_211f;
        case 0x2122: goto loc_2122;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2117:
    /* DEC SP */
    /* 2117 */     ctx->sp--;
    ctx->pc = 0x2118;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2118:
    /* POP BC */
    /* 2118 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x2119;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2119:
    /* LD HL,$ff9d */
    /* 2119 */     ctx->hl = 0xff9d;
    ctx->pc = 0x211c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211c:
    /* INC (HL) */
    /* 211c */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x211d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_211d:
    /* LD E,$08 */
    /* 211d */     ctx->e = 0x08;
    ctx->pc = 0x211f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_211f:
    /* LD A,($d47c) */
    /* 211f */     ctx->a = gb_read8(ctx, 0xd47c);
    ctx->pc = 0x2122;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2122:
    /* CP $01 */
    /* 2122 */     gb_cp8(ctx, 0x01);
    ctx->pc = 0x2124;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2120 */
void func_2120(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2120: goto loc_2120;
        case 0x2121: goto loc_2121;
        case 0x2124: goto loc_2124;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2120:
    /* LD A,H */
    /* 2120 */     ctx->a = ctx->h;
    ctx->pc = 0x2121;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2121:
    /* CALL NC,$01fe */
    /* 2121 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x2124);
        ctx->pc = 0x1fe;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x2124;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2124:
    /* JR NZ,2 */
    /* 2124 */     if (!ctx->f_z) {
        ctx->pc = 0x2128;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2123 */
void func_2123(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2123: goto loc_2123;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2123:
    /* LD BC,$0220 */
    /* 2123 */     ctx->bc = 0x0220;
    ctx->pc = 0x2126;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2125 */
void func_2125(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2125: goto loc_2125;
        case 0x2126: goto loc_2126;
        case 0x2128: goto loc_2128;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2125:
    /* LD (BC),A */
    /* 2125 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x2126;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2126:
    /* LD E,$03 */
    /* 2126 */     ctx->e = 0x03;
    ctx->pc = 0x2128;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2128:
    /* LD HL,$c15f */
    /* 2128 */     ctx->hl = 0xc15f;
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2129 */
void func_2129(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2129: goto loc_2129;
        case 0x212a: goto loc_212a;
        case 0x212f: goto loc_212f;
        case 0x2132: goto loc_2132;
        case 0x2134: goto loc_2134;
        case 0x2138: goto loc_2138;
        case 0x213c: goto loc_213c;
        case 0x213f: goto loc_213f;
        case 0x2140: goto loc_2140;
        case 0x2141: goto loc_2141;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x214d: goto loc_214d;
        case 0x2150: goto loc_2150;
        case 0x2158: goto loc_2158;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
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
loc_2129:
    /* LD E,A */
    /* 2129 */     ctx->e = ctx->a;
    ctx->pc = 0x212a;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_212a:
    /* POP BC */
    /* 212a */     ctx->bc = gb_pop16(ctx);
    /* INC (HL) */
    /* 212b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 212c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 212d */     gb_cp8(ctx, ctx->e);
    /* RET C */
    /* 212e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x212f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_212f:
    /* XOR A */
    /* 212f */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e5),A */
    /* 2130 */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x2132;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2132:
    /* LDH A,($FF00+$d7) */
    /* 2132 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2134;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2134:
    /* CP $8e */
    /* 2134 */     gb_cp8(ctx, 0x8e);
    /* JR Z,21 */
    /* 2136 */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2138;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2138:
    /* CP $20 */
    /* 2138 */     gb_cp8(ctx, 0x20);
    /* JR Z,17 */
    /* 213a */     if (ctx->f_z) {
        ctx->pc = 0x214d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x213c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213c:
    /* LD A,($dba5) */
    /* 213c */     ctx->a = gb_read8(ctx, 0xdba5);
    ctx->pc = 0x213f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_213f:
    /* AND A */
    /* 213f */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x2140;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2140:
    /* RET NZ */
    /* 2140 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x2141;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2141:
    /* LDH A,($FF00+$d7) */
    /* 2141 */     ctx->a = gb_read8(ctx, 0xffd7);
    ctx->pc = 0x2143;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_214d:
    /* CALL $215f */
    /* 214d */     gb_push16(ctx, 0x2150);
    ctx->pc = 0x215f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2150:
    /* LD A,$14 */
    /* 2150 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2142 */
void func_2142(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2142: goto loc_2142;
        case 0x2143: goto loc_2143;
        case 0x2147: goto loc_2147;
        case 0x215b: goto loc_215b;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
        default: break;
    }

loc_2142:
    /* RST $10 */
    /* 2142 */     gb_push16(ctx, 0x2143);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_2143:
    /* CP $5c */
    /* 2143 */     gb_cp8(ctx, 0x5c);
    /* JR Z,20 */
    /* 2145 */     if (ctx->f_z) {
        ctx->pc = 0x215b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x2147;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_2147:
    /* RET */
    /* 2147 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_215b:
    /* LD A,$01 */
    /* 215b */     ctx->a = 0x01;
    /* LDH ($FF00+$e5),A */
    /* 215d */     gb_write8(ctx, 0xffe5, ctx->a);
    ctx->pc = 0x215f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 214e */
void func_214e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x214e: goto loc_214e;
        case 0x214f: goto loc_214f;
        case 0x2158: goto loc_2158;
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
loc_214e:
    /* LD E,A */
    /* 214e */     ctx->e = ctx->a;
    ctx->pc = 0x214f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_214f:
    /* LD HL,$143e */
    /* 214f */     ctx->hl = 0x143e;
    /* LD ($2100),A */
    /* 2152 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $50c3 */
    /* 2155 */     gb_push16(ctx, 0x2158);
    ctx->pc = 0x50c3;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2153 */
void func_2153(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2153: goto loc_2153;
        case 0x2158: goto loc_2158;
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
loc_2153:
    /* NOP */
    /* 2153 */     /* NOP */
    /* LD HL,$c3cd */
    /* 2154 */     ctx->hl = 0xc3cd;
    /* LD D,B */
    /* 2157 */     ctx->d = ctx->b;
    ctx->pc = 0x2158;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_2158:
    /* JP $0818 */
    /* 2158 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 215e */
void func_215e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x215e: goto loc_215e;
        case 0x215f: goto loc_215f;
        case 0x2169: goto loc_2169;
        case 0x217c: goto loc_217c;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
        default: break;
    }

loc_215e:
    /* PUSH HL */
    /* 215e */     gb_push16(ctx, ctx->hl);
    ctx->pc = 0x215f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_215f:
    /* LDH A,($FF00+$d8) */
    /* 215f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD E,A */
    /* 2161 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 2162 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$af),A */
    /* 2164 */     gb_write8(ctx, 0xffaf, ctx->a);
    /* CALL $2171 */
    /* 2166 */     gb_push16(ctx, 0x2169);
    ctx->pc = 0x2171;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_2169:
    /* LDH A,($FF00+$9e) */
    /* 2169 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 216b */     gb_write8(ctx, 0xc15d, ctx->a);
    /* JP $217c */
    /* 216e */     gb_tick(ctx, 16);
    ctx->pc = 0x217c; return;
loc_217c:
    /* LD A,$05 */
    /* 217c */     ctx->a = 0x05;
    ctx->pc = 0x217e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2170 */
void func_2170(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2170: goto loc_2170;
        case 0x2179: goto loc_2179;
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
loc_2170:
    /* LD HL,$143e */
    /* 2170 */     ctx->hl = 0x143e;
    /* LD ($2100),A */
    /* 2173 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5523 */
    /* 2176 */     gb_push16(ctx, 0x2179);
    ctx->pc = 0x5523;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_2179:
    /* JP $0818 */
    /* 2179 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2171 */
void func_2171(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2171: goto loc_2171;
        case 0x2179: goto loc_2179;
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
loc_2171:
    /* LD A,$14 */
    /* 2171 */     ctx->a = 0x14;
    /* LD ($2100),A */
    /* 2173 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5523 */
    /* 2176 */     gb_push16(ctx, 0x2179);
    ctx->pc = 0x5523;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_2179:
    /* JP $0818 */
    /* 2179 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 2172 */
void func_2172(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x0818: goto loc_0818;
        case 0x081f: goto loc_081f;
        case 0x2172: goto loc_2172;
        case 0x2179: goto loc_2179;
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
loc_2172:
    /* INC D */
    /* 2172 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($2100),A */
    /* 2173 */     gb_write8(ctx, 0x2100, ctx->a);
    /* CALL $5523 */
    /* 2176 */     gb_push16(ctx, 0x2179);
    ctx->pc = 0x5523;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_2179:
    /* JP $0818 */
    /* 2179 */     gb_tick(ctx, 16);
    ctx->pc = 0x0818; return;
}

/* Function at 217b */
void func_217b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x217b: goto loc_217b;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
        default: break;
    }

loc_217b:
    /* LD ($053e),SP */
    /* 217b */     gb_write16(ctx, 0x053e, ctx->sp);
    ctx->pc = 0x217e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 217d */
void func_217d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x217d: goto loc_217d;
        case 0x217e: goto loc_217e;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
        default: break;
    }

loc_217d:
    /* DEC B */
    /* 217d */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x217e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_217e:
    /* CALL $142e */
    /* 217e */     gb_push16(ctx, 0x2181);
    ctx->pc = 0x142e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 2180 */
void func_2180(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x2180: goto loc_2180;
        case 0x2181: goto loc_2181;
        case 0x2182: goto loc_2182;
        case 0x2184: goto loc_2184;
        case 0x2186: goto loc_2186;
        case 0x2190: goto loc_2190;
        case 0x219c: goto loc_219c;
        default: break;
    }

loc_2180:
    /* INC D */
    /* 2180 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x2181;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_2181:
    /* RET C */
    /* 2181 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x2182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2182:
    /* LD A,$02 */
    /* 2182 */     ctx->a = 0x02;
    ctx->pc = 0x2184;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_2184:
    /* LDH ($FF00+$f3),A */
    /* 2184 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x2186;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_2186:
    /* LD HL,$c280 */
    /* 2186 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 2189 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 218a */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c3b0 */
    /* 218c */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 218f */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x2190;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_2190:
    /* LDH A,($FF00+$e5) */
    /* 2190 */     ctx->a = gb_read8(ctx, 0xffe5);
    /* LD (HL),A */
    /* 2192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,E */
    /* 2193 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 2194 */     ctx->b = ctx->d;
    /* LD E,$01 */
    /* 2195 */     ctx->e = 0x01;
    /* LD A,$03 */
    /* 2197 */     ctx->a = 0x03;
    /* CALL $0807 */
    /* 2199 */     gb_push16(ctx, 0x219c);
    ctx->pc = 0x807;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_219c:
    /* JP $578c */
    /* 219c */     gb_tick(ctx, 16);
    ctx->pc = 0x578c; return;
}

/* Function at 219a */
void func_219a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x219a: goto loc_219a;
        case 0x219e: goto loc_219e;
        case 0x219f: goto loc_219f;
        case 0x21a2: goto loc_21a2;
        case 0x21a4: goto loc_21a4;
        case 0x21a9: goto loc_21a9;
        case 0x21ad: goto loc_21ad;
        case 0x21be: goto loc_21be;
        case 0x21c1: goto loc_21c1;
        case 0x21c5: goto loc_21c5;
        case 0x21c8: goto loc_21c8;
        case 0x21ca: goto loc_21ca;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_219a:
    /* RLCA */
    /* 219a */     gb_rlca(ctx);
    /* LD ($8cc3),SP */
    /* 219b */     gb_write16(ctx, 0x8cc3, ctx->sp);
    ctx->pc = 0x219e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_219e:
    /* LD D,A */
    /* 219e */     ctx->d = ctx->a;
    ctx->pc = 0x219f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_219f:
    /* LD A,($c14f) */
    /* 219f */     ctx->a = gb_read8(ctx, 0xc14f);
    ctx->pc = 0x21a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21a2:
    /* AND A */
    /* 21a2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 21a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x21a4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_21a4:
    /* LD C,$01 */
    /* 21a4 */     ctx->c = 0x01;
    /* CALL $21ad */
    /* 21a6 */     gb_push16(ctx, 0x21a9);
    ctx->pc = 0x21ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_21a9:
    /* LD C,$00 */
    /* 21a9 */     ctx->c = 0x00;
    /* LDH ($FF00+$d7),A */
    /* 21ab */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x21ad;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21ad:
    /* LD B,$00 */
    /* 21ad */     ctx->b = 0x00;
    /* LD HL,$ff9a */
    /* 21af */     ctx->hl = 0xff9a;
    /* ADD HL,BC */
    /* 21b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 21b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 21b4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 21b5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 21b7 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c11a */
    /* 21b9 */     ctx->hl = 0xc11a;
    /* ADD HL,BC */
    /* 21bc */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 21bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x21be;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_21be:
    /* LD (HL),A */
    /* 21be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 21bf */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x21c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21c1:
    /* LD HL,$ff98 */
    /* 21c1 */     ctx->hl = 0xff98;
    /* ADD HL,BC */
    /* 21c4 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x21c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21c5:
    /* POP AF */
    /* 21c5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 21c6 */     ctx->e = 0x00;
    ctx->pc = 0x21c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21c8:
    /* BIT 7,A */
    /* 21c8 */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21ca:
    /* JR Z,2 */
    /* 21ca */     if (ctx->f_z) {
        ctx->pc = 0x21ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21cc:
    /* LD E,$f0 */
    /* 21cc */     ctx->e = 0xf0;
    ctx->pc = 0x21ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21ce:
    /* SWAP r */
    /* 21ce */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21d0 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21d2 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21d3 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21d5:
    /* ADC A,(HL) */
    /* 21d5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21d7 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 219d */
void func_219d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x219d: goto loc_219d;
        case 0x219e: goto loc_219e;
        case 0x219f: goto loc_219f;
        case 0x21a2: goto loc_21a2;
        case 0x21a4: goto loc_21a4;
        case 0x21a9: goto loc_21a9;
        case 0x21ad: goto loc_21ad;
        case 0x21be: goto loc_21be;
        case 0x21c1: goto loc_21c1;
        case 0x21c5: goto loc_21c5;
        case 0x21c8: goto loc_21c8;
        case 0x21ca: goto loc_21ca;
        case 0x21cc: goto loc_21cc;
        case 0x21ce: goto loc_21ce;
        case 0x21d5: goto loc_21d5;
        default: break;
    }

loc_219d:
    /* ADC A,H */
    /* 219d */     gb_adc8(ctx, ctx->h);
    ctx->pc = 0x219e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_219e:
    /* LD D,A */
    /* 219e */     ctx->d = ctx->a;
    ctx->pc = 0x219f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_219f:
    /* LD A,($c14f) */
    /* 219f */     ctx->a = gb_read8(ctx, 0xc14f);
    ctx->pc = 0x21a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21a2:
    /* AND A */
    /* 21a2 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 21a3 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x21a4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_21a4:
    /* LD C,$01 */
    /* 21a4 */     ctx->c = 0x01;
    /* CALL $21ad */
    /* 21a6 */     gb_push16(ctx, 0x21a9);
    ctx->pc = 0x21ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_21a9:
    /* LD C,$00 */
    /* 21a9 */     ctx->c = 0x00;
    /* LDH ($FF00+$d7),A */
    /* 21ab */     gb_write8(ctx, 0xffd7, ctx->a);
    ctx->pc = 0x21ad;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21ad:
    /* LD B,$00 */
    /* 21ad */     ctx->b = 0x00;
    /* LD HL,$ff9a */
    /* 21af */     ctx->hl = 0xff9a;
    /* ADD HL,BC */
    /* 21b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 21b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 21b4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 21b5 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 21b7 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c11a */
    /* 21b9 */     ctx->hl = 0xc11a;
    /* ADD HL,BC */
    /* 21bc */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 21bd */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    ctx->pc = 0x21be;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_21be:
    /* LD (HL),A */
    /* 21be */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 21bf */     ctx->d = gb_rl(ctx, ctx->d);
    ctx->pc = 0x21c1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_21c1:
    /* LD HL,$ff98 */
    /* 21c1 */     ctx->hl = 0xff98;
    /* ADD HL,BC */
    /* 21c4 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x21c5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21c5:
    /* POP AF */
    /* 21c5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 21c6 */     ctx->e = 0x00;
    ctx->pc = 0x21c8;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_21c8:
    /* BIT 7,A */
    /* 21c8 */     gb_bit(ctx, 7, ctx->a);
    ctx->pc = 0x21ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21ca:
    /* JR Z,2 */
    /* 21ca */     if (ctx->f_z) {
        ctx->pc = 0x21ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x21cc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21cc:
    /* LD E,$f0 */
    /* 21cc */     ctx->e = 0xf0;
    ctx->pc = 0x21ce;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_21ce:
    /* SWAP r */
    /* 21ce */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 21d0 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 21d2 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 21d3 */     ctx->d = gb_rr(ctx, ctx->d);
    ctx->pc = 0x21d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_21d5:
    /* ADC A,(HL) */
    /* 21d5 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 21d6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21d7 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:4000 */
void func_21_4000(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4000: goto loc_4000;
        case 0x4005: goto loc_4005;
        case 0x4009: goto loc_4009;
        case 0x400d: goto loc_400d;
        case 0x4016: goto loc_4016;
        case 0x401d: goto loc_401d;
        case 0x4026: goto loc_4026;
        case 0x402b: goto loc_402b;
        case 0x403d: goto loc_403d;
        case 0x4047: goto loc_4047;
        case 0x404f: goto loc_404f;
        case 0x405d: goto loc_405d;
        default: break;
    }

loc_4000:
    /* LD A,($ddd1) */
    /* 21:4000 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND A */
    /* 21:4003 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 21:4004 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4005;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4005:
    /* BIT 7,A */
    /* 21:4005 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,34 */
    /* 21:4007 */     if (!ctx->f_z) {
        ctx->pc = 0x402b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4009;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4009:
    /* AND $01 */
    /* 21:4009 */     gb_and8(ctx, 0x01);
    /* JR Z,9 */
    /* 21:400b */     if (ctx->f_z) {
        ctx->pc = 0x4016;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x400d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_400d:
    /* LD HL,$dc10 */
    /* 21:400d */     ctx->hl = 0xdc10;
    /* LD DE,$ff68 */
    /* 21:4010 */     ctx->de = 0xff68;
    /* CALL $4062 */
    /* 21:4013 */     gb_push16(ctx, 0x4016);
    ctx->pc = 0x4062;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4016:
    /* LD A,($ddd1) */
    /* 21:4016 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND $02 */
    /* 21:4019 */     gb_and8(ctx, 0x02);
    /* JR Z,9 */
    /* 21:401b */     if (ctx->f_z) {
        ctx->pc = 0x4026;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x401d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_401d:
    /* LD HL,$dc50 */
    /* 21:401d */     ctx->hl = 0xdc50;
    /* LD DE,$ff6a */
    /* 21:4020 */     ctx->de = 0xff6a;
    /* CALL $4062 */
    /* 21:4023 */     gb_push16(ctx, 0x4026);
    ctx->pc = 0x4062;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4026:
    /* XOR A */
    /* 21:4026 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:4027 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:402a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_402b:
    /* LD A,$80 */
    /* 21:402b */     ctx->a = 0x80;
    /* LD HL,$ddd3 */
    /* 21:402d */     ctx->hl = 0xddd3;
    /* LD E,(HL) */
    /* 21:4030 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:4031 */     ctx->e = gb_sla(ctx, ctx->e);
    /* OR E */
    /* 21:4033 */     gb_or8(ctx, ctx->e);
    /* LD B,A */
    /* 21:4034 */     ctx->b = ctx->a;
    /* LD A,($ddd1) */
    /* 21:4035 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND $01 */
    /* 21:4038 */     gb_and8(ctx, 0x01);
    /* LD A,B */
    /* 21:403a */     ctx->a = ctx->b;
    /* JR Z,10 */
    /* 21:403b */     if (ctx->f_z) {
        ctx->pc = 0x4047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x403d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_403d:
    /* LDH ($FF00+$68),A */
    /* 21:403d */     gb_write8(ctx, 0xff68, ctx->a);
    /* LD BC,$ff69 */
    /* 21:403f */     ctx->bc = 0xff69;
    /* LD HL,$dc10 */
    /* 21:4042 */     ctx->hl = 0xdc10;
    /* JR 8 */
    /* 21:4045 */     gb_tick(ctx, 12);
    ctx->pc = 0x404f; return;
loc_4047:
    /* LDH ($FF00+$6a),A */
    /* 21:4047 */     gb_write8(ctx, 0xff6a, ctx->a);
    /* LD BC,$ff6b */
    /* 21:4049 */     ctx->bc = 0xff6b;
    /* LD HL,$dc50 */
    /* 21:404c */     ctx->hl = 0xdc50;
    ctx->pc = 0x404f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_404f:
    /* LD D,$00 */
    /* 21:404f */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:4051 */     gb_add16(ctx, ctx->de);
    /* LD E,C */
    /* 21:4052 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 21:4053 */     ctx->d = ctx->b;
    /* LD A,($ddd4) */
    /* 21:4054 */     ctx->a = gb_read8(ctx, 0xddd4);
    /* SLA r */
    /* 21:4057 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD B,A */
    /* 21:4059 */     ctx->b = ctx->a;
    /* CALL $4068 */
    /* 21:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x4068;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 21:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:405e */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:4061 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:4006 */
void func_21_4006(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4006: goto loc_4006;
        case 0x4009: goto loc_4009;
        case 0x400d: goto loc_400d;
        case 0x4016: goto loc_4016;
        case 0x401d: goto loc_401d;
        case 0x4026: goto loc_4026;
        case 0x402b: goto loc_402b;
        case 0x403d: goto loc_403d;
        case 0x4047: goto loc_4047;
        case 0x404f: goto loc_404f;
        case 0x405d: goto loc_405d;
        default: break;
    }

loc_4006:
    /* LD A,A */
    /* 21:4006 */     ctx->a = ctx->a;
    /* JR NZ,34 */
    /* 21:4007 */     if (!ctx->f_z) {
        ctx->pc = 0x402b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4009;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4009:
    /* AND $01 */
    /* 21:4009 */     gb_and8(ctx, 0x01);
    /* JR Z,9 */
    /* 21:400b */     if (ctx->f_z) {
        ctx->pc = 0x4016;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x400d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_400d:
    /* LD HL,$dc10 */
    /* 21:400d */     ctx->hl = 0xdc10;
    /* LD DE,$ff68 */
    /* 21:4010 */     ctx->de = 0xff68;
    /* CALL $4062 */
    /* 21:4013 */     gb_push16(ctx, 0x4016);
    ctx->pc = 0x4062;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4016:
    /* LD A,($ddd1) */
    /* 21:4016 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND $02 */
    /* 21:4019 */     gb_and8(ctx, 0x02);
    /* JR Z,9 */
    /* 21:401b */     if (ctx->f_z) {
        ctx->pc = 0x4026;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x401d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_401d:
    /* LD HL,$dc50 */
    /* 21:401d */     ctx->hl = 0xdc50;
    /* LD DE,$ff6a */
    /* 21:4020 */     ctx->de = 0xff6a;
    /* CALL $4062 */
    /* 21:4023 */     gb_push16(ctx, 0x4026);
    ctx->pc = 0x4062;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4026:
    /* XOR A */
    /* 21:4026 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:4027 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:402a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_402b:
    /* LD A,$80 */
    /* 21:402b */     ctx->a = 0x80;
    /* LD HL,$ddd3 */
    /* 21:402d */     ctx->hl = 0xddd3;
    /* LD E,(HL) */
    /* 21:4030 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:4031 */     ctx->e = gb_sla(ctx, ctx->e);
    /* OR E */
    /* 21:4033 */     gb_or8(ctx, ctx->e);
    /* LD B,A */
    /* 21:4034 */     ctx->b = ctx->a;
    /* LD A,($ddd1) */
    /* 21:4035 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND $01 */
    /* 21:4038 */     gb_and8(ctx, 0x01);
    /* LD A,B */
    /* 21:403a */     ctx->a = ctx->b;
    /* JR Z,10 */
    /* 21:403b */     if (ctx->f_z) {
        ctx->pc = 0x4047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x403d;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_403d:
    /* LDH ($FF00+$68),A */
    /* 21:403d */     gb_write8(ctx, 0xff68, ctx->a);
    /* LD BC,$ff69 */
    /* 21:403f */     ctx->bc = 0xff69;
    /* LD HL,$dc10 */
    /* 21:4042 */     ctx->hl = 0xdc10;
    /* JR 8 */
    /* 21:4045 */     gb_tick(ctx, 12);
    ctx->pc = 0x404f; return;
loc_4047:
    /* LDH ($FF00+$6a),A */
    /* 21:4047 */     gb_write8(ctx, 0xff6a, ctx->a);
    /* LD BC,$ff6b */
    /* 21:4049 */     ctx->bc = 0xff6b;
    /* LD HL,$dc50 */
    /* 21:404c */     ctx->hl = 0xdc50;
    ctx->pc = 0x404f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_404f:
    /* LD D,$00 */
    /* 21:404f */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:4051 */     gb_add16(ctx, ctx->de);
    /* LD E,C */
    /* 21:4052 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 21:4053 */     ctx->d = ctx->b;
    /* LD A,($ddd4) */
    /* 21:4054 */     ctx->a = gb_read8(ctx, 0xddd4);
    /* SLA r */
    /* 21:4057 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD B,A */
    /* 21:4059 */     ctx->b = ctx->a;
    /* CALL $4068 */
    /* 21:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x4068;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 21:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:405e */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:4061 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:402c */
void func_21_402c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x402c: goto loc_402c;
        case 0x403d: goto loc_403d;
        case 0x4047: goto loc_4047;
        case 0x404f: goto loc_404f;
        case 0x405d: goto loc_405d;
        default: break;
    }

loc_402c:
    /* ADD A,B */
    /* 21:402c */     gb_add8(ctx, ctx->b);
    /* LD HL,$ddd3 */
    /* 21:402d */     ctx->hl = 0xddd3;
    /* LD E,(HL) */
    /* 21:4030 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:4031 */     ctx->e = gb_sla(ctx, ctx->e);
    /* OR E */
    /* 21:4033 */     gb_or8(ctx, ctx->e);
    /* LD B,A */
    /* 21:4034 */     ctx->b = ctx->a;
    /* LD A,($ddd1) */
    /* 21:4035 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* AND $01 */
    /* 21:4038 */     gb_and8(ctx, 0x01);
    /* LD A,B */
    /* 21:403a */     ctx->a = ctx->b;
    /* JR Z,10 */
    /* 21:403b */     if (ctx->f_z) {
        ctx->pc = 0x4047;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x403d;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_403d:
    /* LDH ($FF00+$68),A */
    /* 21:403d */     gb_write8(ctx, 0xff68, ctx->a);
    /* LD BC,$ff69 */
    /* 21:403f */     ctx->bc = 0xff69;
    /* LD HL,$dc10 */
    /* 21:4042 */     ctx->hl = 0xdc10;
    /* JR 8 */
    /* 21:4045 */     gb_tick(ctx, 12);
    ctx->pc = 0x404f; return;
loc_4047:
    /* LDH ($FF00+$6a),A */
    /* 21:4047 */     gb_write8(ctx, 0xff6a, ctx->a);
    /* LD BC,$ff6b */
    /* 21:4049 */     ctx->bc = 0xff6b;
    /* LD HL,$dc50 */
    /* 21:404c */     ctx->hl = 0xdc50;
    ctx->pc = 0x404f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_404f:
    /* LD D,$00 */
    /* 21:404f */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:4051 */     gb_add16(ctx, ctx->de);
    /* LD E,C */
    /* 21:4052 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 21:4053 */     ctx->d = ctx->b;
    /* LD A,($ddd4) */
    /* 21:4054 */     ctx->a = gb_read8(ctx, 0xddd4);
    /* SLA r */
    /* 21:4057 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD B,A */
    /* 21:4059 */     ctx->b = ctx->a;
    /* CALL $4068 */
    /* 21:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x4068;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 21:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:405e */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:4061 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:4048 */
void func_21_4048(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4048: goto loc_4048;
        case 0x404f: goto loc_404f;
        case 0x405d: goto loc_405d;
        default: break;
    }

loc_4048:
    /* LD L,D */
    /* 21:4048 */     ctx->l = ctx->d;
    /* LD BC,$ff6b */
    /* 21:4049 */     ctx->bc = 0xff6b;
    /* LD HL,$dc50 */
    /* 21:404c */     ctx->hl = 0xdc50;
    ctx->pc = 0x404f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_404f:
    /* LD D,$00 */
    /* 21:404f */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:4051 */     gb_add16(ctx, ctx->de);
    /* LD E,C */
    /* 21:4052 */     ctx->e = ctx->c;
    /* LD D,B */
    /* 21:4053 */     ctx->d = ctx->b;
    /* LD A,($ddd4) */
    /* 21:4054 */     ctx->a = gb_read8(ctx, 0xddd4);
    /* SLA r */
    /* 21:4057 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD B,A */
    /* 21:4059 */     ctx->b = ctx->a;
    /* CALL $4068 */
    /* 21:405a */     gb_push16(ctx, 0x405d);
    ctx->pc = 0x4068;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_405d:
    /* XOR A */
    /* 21:405d */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd1),A */
    /* 21:405e */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:4061 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:4062 */
void func_21_4062(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4062: goto loc_4062;
        case 0x4068: goto loc_4068;
        case 0x406d: goto loc_406d;
        default: break;
    }

loc_4062:
    /* LD B,$40 */
    /* 21:4062 */     ctx->b = 0x40;
    /* LD A,$80 */
    /* 21:4064 */     ctx->a = 0x80;
    /* LD (DE),A */
    /* 21:4066 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4067 */     ctx->de++;
    ctx->pc = 0x4068;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4068:
    /* LD A,(HL+) */
    /* 21:4068 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4068 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4069 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC B */
    /* 21:406a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-5 */
    /* 21:406b */     if (!ctx->f_z) {
        ctx->pc = 0x4068;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x406d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_406d:
    /* RET */
    /* 21:406d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:4063 */
void func_21_4063(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4063: goto loc_4063;
        case 0x4068: goto loc_4068;
        case 0x406d: goto loc_406d;
        default: break;
    }

loc_4063:
    /* LD B,B */
    /* 21:4063 */     ctx->b = ctx->b;
    /* LD A,$80 */
    /* 21:4064 */     ctx->a = 0x80;
    /* LD (DE),A */
    /* 21:4066 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4067 */     ctx->de++;
    ctx->pc = 0x4068;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4068:
    /* LD A,(HL+) */
    /* 21:4068 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4068 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4069 */     gb_write8(ctx, ctx->de, ctx->a);
    /* DEC B */
    /* 21:406a */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-5 */
    /* 21:406b */     if (!ctx->f_z) {
        ctx->pc = 0x4068;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x406d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_406d:
    /* RET */
    /* 21:406d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:406e */
void func_21_406e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x406e: goto loc_406e;
        case 0x4073: goto loc_4073;
        case 0x4078: goto loc_4078;
        case 0x4088: goto loc_4088;
        case 0x4096: goto loc_4096;
        case 0x409c: goto loc_409c;
        case 0x409f: goto loc_409f;
        case 0x40a6: goto loc_40a6;
        case 0x40ae: goto loc_40ae;
        case 0x425e: goto loc_425e;
        case 0x4282: goto loc_4282;
        case 0x4289: goto loc_4289;
        case 0x4295: goto loc_4295;
        case 0x4298: goto loc_4298;
        case 0x429d: goto loc_429d;
        case 0x42a4: goto loc_42a4;
        default: break;
    }

loc_406e:
    /* LD A,($ddd2) */
    /* 21:406e */     ctx->a = gb_read8(ctx, 0xddd2);
    /* AND A */
    /* 21:4071 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 21:4072 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4073;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4073:
    /* BIT 7,A */
    /* 21:4073 */     gb_bit(ctx, 7, ctx->a);
    /* JP NZ,$425e */
    /* 21:4075 */     if (!ctx->f_z) {
        ctx->pc = 0x425e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4078;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4078:
    /* LD HL,$74f0 */
    /* 21:4078 */     ctx->hl = 0x74f0;
    /* LD B,$00 */
    /* 21:407b */     ctx->b = 0x00;
    /* DEC A */
    /* 21:407d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 21:407e */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 21:4080 */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 21:4081 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 21:4082 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4082 */     ctx->hl++;
    /* LD C,A */
    /* 21:4083 */     ctx->c = ctx->a;
    /* LD B,(HL) */
    /* 21:4084 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* OR B */
    /* 21:4085 */     gb_or8(ctx, ctx->b);
    /* JR Z,38 */
    /* 21:4086 */     if (ctx->f_z) {
        ctx->pc = 0x40ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4088;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4088:
    /* LD H,B */
    /* 21:4088 */     ctx->h = ctx->b;
    /* LD L,C */
    /* 21:4089 */     ctx->l = ctx->c;
    /* LD DE,$dc10 */
    /* 21:408a */     ctx->de = 0xdc10;
    /* LD BC,$0080 */
    /* 21:408d */     ctx->bc = 0x0080;
    /* LD A,($ddd5) */
    /* 21:4090 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4093 */     gb_and8(ctx, ctx->a);
    /* JR NZ,9 */
    /* 21:4094 */     if (!ctx->f_z) {
        ctx->pc = 0x409f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4096;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4096:
    /* PUSH BC */
    /* 21:4096 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 21:4097 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 21:4098 */     gb_push16(ctx, ctx->hl);
    /* CALL $290b */
    /* 21:4099 */     gb_push16(ctx, 0x409c);
    ctx->pc = 0x290b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_409c:
    /* POP HL */
    /* 21:409c */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 21:409d */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 21:409e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x409f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_409f:
    /* LD A,$02 */
    /* 21:409f */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:40a1 */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:40a3 */     gb_push16(ctx, 0x40a6);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_40a6:
    /* XOR A */
    /* 21:40a6 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:40a7 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$03 */
    /* 21:40a9 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:40ab */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x40ae;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40ae:
    /* XOR A */
    /* 21:40ae */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:40af */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:40b2 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_425e:
    /* LD A,$01 */
    /* 21:425e */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:4260 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* LD HL,$51f6 */
    /* 21:4263 */     ctx->hl = 0x51f6;
    /* LD A,($ddd2) */
    /* 21:4266 */     ctx->a = gb_read8(ctx, 0xddd2);
    /* AND $3f */
    /* 21:4269 */     gb_and8(ctx, 0x3f);
    /* SLA r */
    /* 21:426b */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 21:426d */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 21:426e */     ctx->b = 0x00;
    /* ADD HL,BC */
    /* 21:4270 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 21:4271 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4271 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:4272 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:4273 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:4274 */     ctx->l = ctx->a;
    /* LD DE,$dc10 */
    /* 21:4275 */     ctx->de = 0xdc10;
    /* LD BC,$0040 */
    /* 21:4278 */     ctx->bc = 0x0040;
    /* LD A,($db95) */
    /* 21:427b */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 21:427e */     gb_cp8(ctx, 0x01);
    /* JR Z,27 */
    /* 21:4280 */     if (ctx->f_z) {
        ctx->pc = 0x429d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4282;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_4282:
    /* LD A,($ddd2) */
    /* 21:4282 */     ctx->a = gb_read8(ctx, 0xddd2);
    /* BIT 6,A */
    /* 21:4285 */     gb_bit(ctx, 6, ctx->a);
    /* JR Z,12 */
    /* 21:4287 */     if (ctx->f_z) {
        ctx->pc = 0x4295;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4289;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4289:
    /* ADD HL,BC */
    /* 21:4289 */     gb_add16(ctx, ctx->bc);
    /* LD BC,$0010 */
    /* 21:428a */     ctx->bc = 0x0010;
    /* LD DE,$dc80 */
    /* 21:428d */     ctx->de = 0xdc80;
    /* LD A,$02 */
    /* 21:4290 */     ctx->a = 0x02;
    /* LD ($ddd1),A */
    /* 21:4292 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x4295;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4295:
    /* CALL $290b */
    /* 21:4295 */     gb_push16(ctx, 0x4298);
    ctx->pc = 0x290b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4298:
    /* XOR A */
    /* 21:4298 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:4299 */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:429c */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_429d:
    /* LD A,$02 */
    /* 21:429d */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:429f */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:42a1 */     gb_push16(ctx, 0x42a4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_42a4:
    /* XOR A */
    /* 21:42a4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:42a5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,$01 */
    /* 21:42a7 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:42a9 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:42ac */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:42ad */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:42b0 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 21:40b3 */
void func_21_40b3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40b3: goto loc_40b3;
        case 0x40b6: goto loc_40b6;
        case 0x40bf: goto loc_40bf;
        case 0x40c2: goto loc_40c2;
        case 0x40c7: goto loc_40c7;
        case 0x40ce: goto loc_40ce;
        case 0x40d3: goto loc_40d3;
        case 0x40d6: goto loc_40d6;
        default: break;
    }

loc_40b3:
    /* CALL $5185 */
    /* 21:40b3 */     gb_push16(ctx, 0x40b6);
    ctx->pc = 0x5185;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40b6:
    /* LD A,($ddd1) */
    /* 21:40b6 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* LD B,A */
    /* 21:40b9 */     ctx->b = ctx->a;
    /* LD A,($ddd2) */
    /* 21:40ba */     ctx->a = gb_read8(ctx, 0xddd2);
    /* OR B */
    /* 21:40bd */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 21:40be */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40bf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_40bf:
    /* CALL $5318 */
    /* 21:40bf */     gb_push16(ctx, 0x40c2);
    ctx->pc = 0x5318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c2:
    /* LD A,($ddd6) */
    /* 21:40c2 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND A */
    /* 21:40c5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 21:40c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40c7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40c7:
    /* LD A,($db96) */
    /* 21:40c7 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 21:40ca */     gb_cp8(ctx, 0x07);
    /* JR Z,5 */
    /* 21:40cc */     if (ctx->f_z) {
        ctx->pc = 0x40d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40ce:
    /* LD A,$01 */
    /* 21:40ce */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 21:40d0 */     gb_write8(ctx, 0xddd5, ctx->a);
    ctx->pc = 0x40d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40d3:
    /* CALL $40db */
    /* 21:40d3 */     gb_push16(ctx, 0x40d6);
    ctx->pc = 0x40db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d6:
    /* XOR A */
    /* 21:40d6 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd5),A */
    /* 21:40d7 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* RET */
    /* 21:40da */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:40b4 */
void func_21_40b4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40b4: goto loc_40b4;
        case 0x40b6: goto loc_40b6;
        case 0x40bf: goto loc_40bf;
        case 0x40c2: goto loc_40c2;
        case 0x40c7: goto loc_40c7;
        case 0x40ce: goto loc_40ce;
        case 0x40d3: goto loc_40d3;
        case 0x40d6: goto loc_40d6;
        default: break;
    }

loc_40b4:
    /* ADD A,L */
    /* 21:40b4 */     gb_add8(ctx, ctx->l);
    /* LD D,C */
    /* 21:40b5 */     ctx->d = ctx->c;
    ctx->pc = 0x40b6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40b6:
    /* LD A,($ddd1) */
    /* 21:40b6 */     ctx->a = gb_read8(ctx, 0xddd1);
    /* LD B,A */
    /* 21:40b9 */     ctx->b = ctx->a;
    /* LD A,($ddd2) */
    /* 21:40ba */     ctx->a = gb_read8(ctx, 0xddd2);
    /* OR B */
    /* 21:40bd */     gb_or8(ctx, ctx->b);
    /* RET NZ */
    /* 21:40be */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40bf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_40bf:
    /* CALL $5318 */
    /* 21:40bf */     gb_push16(ctx, 0x40c2);
    ctx->pc = 0x5318;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40c2:
    /* LD A,($ddd6) */
    /* 21:40c2 */     ctx->a = gb_read8(ctx, 0xddd6);
    /* AND A */
    /* 21:40c5 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 21:40c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40c7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40c7:
    /* LD A,($db96) */
    /* 21:40c7 */     ctx->a = gb_read8(ctx, 0xdb96);
    /* CP $07 */
    /* 21:40ca */     gb_cp8(ctx, 0x07);
    /* JR Z,5 */
    /* 21:40cc */     if (ctx->f_z) {
        ctx->pc = 0x40d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40ce;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_40ce:
    /* LD A,$01 */
    /* 21:40ce */     ctx->a = 0x01;
    /* LD ($ddd5),A */
    /* 21:40d0 */     gb_write8(ctx, 0xddd5, ctx->a);
    ctx->pc = 0x40d3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40d3:
    /* CALL $40db */
    /* 21:40d3 */     gb_push16(ctx, 0x40d6);
    ctx->pc = 0x40db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d6:
    /* XOR A */
    /* 21:40d6 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd5),A */
    /* 21:40d7 */     gb_write8(ctx, 0xddd5, ctx->a);
    /* RET */
    /* 21:40da */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 21:40db */
void func_21_40db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40db: goto loc_40db;
        case 0x40e1: goto loc_40e1;
        case 0x40f9: goto loc_40f9;
        case 0x40fe: goto loc_40fe;
        case 0x411a: goto loc_411a;
        case 0x4120: goto loc_4120;
        case 0x4126: goto loc_4126;
        case 0x412c: goto loc_412c;
        case 0x4130: goto loc_4130;
        case 0x413d: goto loc_413d;
        case 0x4143: goto loc_4143;
        case 0x4149: goto loc_4149;
        case 0x414d: goto loc_414d;
        case 0x4151: goto loc_4151;
        case 0x4155: goto loc_4155;
        case 0x4159: goto loc_4159;
        case 0x415d: goto loc_415d;
        case 0x4162: goto loc_4162;
        case 0x4165: goto loc_4165;
        case 0x416a: goto loc_416a;
        case 0x416c: goto loc_416c;
        case 0x4170: goto loc_4170;
        case 0x4176: goto loc_4176;
        case 0x417d: goto loc_417d;
        case 0x4181: goto loc_4181;
        case 0x4187: goto loc_4187;
        case 0x418c: goto loc_418c;
        case 0x4191: goto loc_4191;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_40db:
    /* LD A,($dba5) */
    /* 21:40db */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:40de */     gb_and8(ctx, ctx->a);
    /* JR NZ,57 */
    /* 21:40df */     if (!ctx->f_z) {
        ctx->pc = 0x411a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40e1;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40e1:
    /* LDH A,($FF00+$f6) */
    /* 21:40e1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 21:40e3 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 21:40e4 */     ctx->b = 0x00;
    /* LD HL,$42ef */
    /* 21:40e6 */     ctx->hl = 0x42ef;
    /* ADD HL,BC */
    /* 21:40e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 21:40ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:40eb */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 21:40ed */     ctx->c = ctx->a;
    /* LD HL,$42b1 */
    /* 21:40ee */     ctx->hl = 0x42b1;
    /* ADD HL,BC */
    /* 21:40f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 21:40f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:40f2 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:40f3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:40f4 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:40f5 */     ctx->l = ctx->a;
    /* CALL $41b4 */
    /* 21:40f6 */     gb_push16(ctx, 0x40f9);
    ctx->pc = 0x41b4;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_40f9:
    /* LDH A,($FF00+$f6) */
    /* 21:40f9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $92 */
    /* 21:40fb */     gb_cp8(ctx, 0x92);
    /* RET NZ */
    /* 21:40fd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40fe:
    /* LD HL,$dc8a */
    /* 21:40fe */     ctx->hl = 0xdc8a;
    /* LD A,($56ce) */
    /* 21:4101 */     ctx->a = gb_read8(ctx, 0x56ce);
    /* LD (HL+),A */
    /* 21:4104 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4104 */     ctx->hl++;
    /* LD A,($56cf) */
    /* 21:4105 */     ctx->a = gb_read8(ctx, 0x56cf);
    /* LD (HL+),A */
    /* 21:4108 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4108 */     ctx->hl++;
    /* LD A,($56ca) */
    /* 21:4109 */     ctx->a = gb_read8(ctx, 0x56ca);
    /* LD (HL+),A */
    /* 21:410c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:410c */     ctx->hl++;
    /* LD A,($56cb) */
    /* 21:410d */     ctx->a = gb_read8(ctx, 0x56cb);
    /* LD (HL+),A */
    /* 21:4110 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4110 */     ctx->hl++;
    /* LD A,($56c8) */
    /* 21:4111 */     ctx->a = gb_read8(ctx, 0x56c8);
    /* LD (HL+),A */
    /* 21:4114 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4114 */     ctx->hl++;
    /* LD A,($56c9) */
    /* 21:4115 */     ctx->a = gb_read8(ctx, 0x56c9);
    /* LD (HL),A */
    /* 21:4118 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21:4119 */     gb_ret(ctx);
    gb_tick(ctx, 172);
    return;
loc_411a:
    /* LD A,($c125) */
    /* 21:411a */     ctx->a = gb_read8(ctx, 0xc125);
    /* CP $04 */
    /* 21:411d */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 21:411f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4120;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4120:
    /* LDH A,($FF00+$f7) */
    /* 21:4120 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 21:4122 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 21:4124 */     if (!ctx->f_z) {
        ctx->pc = 0x412c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4126;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4126:
    /* LD HL,$67d0 */
    /* 21:4126 */     ctx->hl = 0x67d0;
    /* JP $41b4 */
    /* 21:4129 */     gb_tick(ctx, 16);
    ctx->pc = 0x41b4; return;
loc_412c:
    /* CP $0a */
    /* 21:412c */     gb_cp8(ctx, 0x0a);
    /* JR NC,60 */
    /* 21:412e */     if (!ctx->f_c) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4130;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4130:
    /* SLA r */
    /* 21:4130 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4132 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4133 */     ctx->d = 0x00;
    /* LD HL,$43ef */
    /* 21:4135 */     ctx->hl = 0x43ef;
    /* LDH A,($FF00+$f9) */
    /* 21:4138 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 21:413a */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 21:413b */     if (ctx->f_z) {
        ctx->pc = 0x4165;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x413d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_413d:
    /* LDH A,($FF00+$f7) */
    /* 21:413d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 21:413f */     gb_cp8(ctx, 0x07);
    /* JR NZ,31 */
    /* 21:4141 */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4143;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4143:
    /* LDH A,($FF00+$f6) */
    /* 21:4143 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $64 */
    /* 21:4145 */     gb_cp8(ctx, 0x64);
    /* JR Z,20 */
    /* 21:4147 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4149;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4149:
    /* CP $65 */
    /* 21:4149 */     gb_cp8(ctx, 0x65);
    /* JR Z,16 */
    /* 21:414b */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x414d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_414d:
    /* CP $66 */
    /* 21:414d */     gb_cp8(ctx, 0x66);
    /* JR Z,12 */
    /* 21:414f */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4151:
    /* CP $67 */
    /* 21:4151 */     gb_cp8(ctx, 0x67);
    /* JR Z,8 */
    /* 21:4153 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4155:
    /* CP $6a */
    /* 21:4155 */     gb_cp8(ctx, 0x6a);
    /* JR Z,4 */
    /* 21:4157 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4159;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4159:
    /* CP $6b */
    /* 21:4159 */     gb_cp8(ctx, 0x6b);
    /* JR NZ,5 */
    /* 21:415b */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x415d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_415d:
    /* LD HL,$6750 */
    /* 21:415d */     ctx->hl = 0x6750;
    /* JR 8 */
    /* 21:4160 */     gb_tick(ctx, 12);
    ctx->pc = 0x416a; return;
loc_4162:
    /* LD HL,$4401 */
    /* 21:4162 */     ctx->hl = 0x4401;
    ctx->pc = 0x4165;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4165:
    /* ADD HL,DE */
    /* 21:4165 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:4166 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4166 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:4167 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:4168 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:4169 */     ctx->l = ctx->a;
    ctx->pc = 0x416a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_416a:
    /* JR 72 */
    /* 21:416a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_416c:
    /* CP $10 */
    /* 21:416c */     gb_cp8(ctx, 0x10);
    /* JR NZ,33 */
    /* 21:416e */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4170;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4170:
    /* LDH A,($FF00+$f6) */
    /* 21:4170 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a3 */
    /* 21:4172 */     gb_cp8(ctx, 0xa3);
    /* JR NZ,27 */
    /* 21:4174 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4176;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4176:
    /* LD A,($db48) */
    /* 21:4176 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 21:4179 */     gb_cp8(ctx, 0x01);
    /* JR Z,15 */
    /* 21:417b */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_417d:
    /* CP $02 */
    /* 21:417d */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 21:417f */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4181;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4181:
    /* LD A,($db44) */
    /* 21:4181 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 21:4184 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 21:4185 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4187;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4187:
    /* LD HL,$73b0 */
    /* 21:4187 */     ctx->hl = 0x73b0;
    /* JR 40 */
    /* 21:418a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_418c:
    /* LD HL,$74a0 */
    /* 21:418c */     ctx->hl = 0x74a0;
    /* JR 35 */
    /* 21:418f */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_4191:
    /* LDH A,($FF00+$f7) */
    /* 21:4191 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* SUB $0a */
    /* 21:4193 */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:4195 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4197 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4198 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:419a */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:419d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:419e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:419e */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:419f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41a0 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41a1 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:41a2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:41a4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:41a5 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:41a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:41a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:41a9 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:41ab */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:41ac */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:41af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:41b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:41b0 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:41b1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41b2 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41b3 */     ctx->l = ctx->a;
    ctx->pc = 0x41b4;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:40e0 */
void func_21_40e0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40e0: goto loc_40e0;
        case 0x40e1: goto loc_40e1;
        case 0x40f9: goto loc_40f9;
        case 0x40fe: goto loc_40fe;
        default: break;
    }

loc_40e0:
    /* ADD HL,SP */
    /* 21:40e0 */     gb_add16(ctx, ctx->sp);
    ctx->pc = 0x40e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40e1:
    /* LDH A,($FF00+$f6) */
    /* 21:40e1 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD C,A */
    /* 21:40e3 */     ctx->c = ctx->a;
    /* LD B,$00 */
    /* 21:40e4 */     ctx->b = 0x00;
    /* LD HL,$42ef */
    /* 21:40e6 */     ctx->hl = 0x42ef;
    /* ADD HL,BC */
    /* 21:40e9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 21:40ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:40eb */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD C,A */
    /* 21:40ed */     ctx->c = ctx->a;
    /* LD HL,$42b1 */
    /* 21:40ee */     ctx->hl = 0x42b1;
    /* ADD HL,BC */
    /* 21:40f1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL+) */
    /* 21:40f2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:40f2 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:40f3 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:40f4 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:40f5 */     ctx->l = ctx->a;
    /* CALL $41b4 */
    /* 21:40f6 */     gb_push16(ctx, 0x40f9);
    ctx->pc = 0x41b4;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_40f9:
    /* LDH A,($FF00+$f6) */
    /* 21:40f9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $92 */
    /* 21:40fb */     gb_cp8(ctx, 0x92);
    /* RET NZ */
    /* 21:40fd */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x40fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_40fe:
    /* LD HL,$dc8a */
    /* 21:40fe */     ctx->hl = 0xdc8a;
    /* LD A,($56ce) */
    /* 21:4101 */     ctx->a = gb_read8(ctx, 0x56ce);
    /* LD (HL+),A */
    /* 21:4104 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4104 */     ctx->hl++;
    /* LD A,($56cf) */
    /* 21:4105 */     ctx->a = gb_read8(ctx, 0x56cf);
    /* LD (HL+),A */
    /* 21:4108 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4108 */     ctx->hl++;
    /* LD A,($56ca) */
    /* 21:4109 */     ctx->a = gb_read8(ctx, 0x56ca);
    /* LD (HL+),A */
    /* 21:410c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:410c */     ctx->hl++;
    /* LD A,($56cb) */
    /* 21:410d */     ctx->a = gb_read8(ctx, 0x56cb);
    /* LD (HL+),A */
    /* 21:4110 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4110 */     ctx->hl++;
    /* LD A,($56c8) */
    /* 21:4111 */     ctx->a = gb_read8(ctx, 0x56c8);
    /* LD (HL+),A */
    /* 21:4114 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:4114 */     ctx->hl++;
    /* LD A,($56c9) */
    /* 21:4115 */     ctx->a = gb_read8(ctx, 0x56c9);
    /* LD (HL),A */
    /* 21:4118 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 21:4119 */     gb_ret(ctx);
    gb_tick(ctx, 172);
    return;
}

/* Function at 21:411b */
void func_21_411b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x411b: goto loc_411b;
        case 0x4120: goto loc_4120;
        case 0x4126: goto loc_4126;
        case 0x412c: goto loc_412c;
        case 0x4130: goto loc_4130;
        case 0x413d: goto loc_413d;
        case 0x4143: goto loc_4143;
        case 0x4149: goto loc_4149;
        case 0x414d: goto loc_414d;
        case 0x4151: goto loc_4151;
        case 0x4155: goto loc_4155;
        case 0x4159: goto loc_4159;
        case 0x415d: goto loc_415d;
        case 0x4162: goto loc_4162;
        case 0x4165: goto loc_4165;
        case 0x416a: goto loc_416a;
        case 0x416c: goto loc_416c;
        case 0x4170: goto loc_4170;
        case 0x4176: goto loc_4176;
        case 0x417d: goto loc_417d;
        case 0x4181: goto loc_4181;
        case 0x4187: goto loc_4187;
        case 0x418c: goto loc_418c;
        case 0x4191: goto loc_4191;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_411b:
    /* DEC H */
    /* 21:411b */     ctx->h = gb_dec8(ctx, ctx->h);
    /* POP BC */
    /* 21:411c */     ctx->bc = gb_pop16(ctx);
    /* CP $04 */
    /* 21:411d */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 21:411f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4120;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4120:
    /* LDH A,($FF00+$f7) */
    /* 21:4120 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 21:4122 */     gb_cp8(ctx, 0xff);
    /* JR NZ,6 */
    /* 21:4124 */     if (!ctx->f_z) {
        ctx->pc = 0x412c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4126;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4126:
    /* LD HL,$67d0 */
    /* 21:4126 */     ctx->hl = 0x67d0;
    /* JP $41b4 */
    /* 21:4129 */     gb_tick(ctx, 16);
    ctx->pc = 0x41b4; return;
loc_412c:
    /* CP $0a */
    /* 21:412c */     gb_cp8(ctx, 0x0a);
    /* JR NC,60 */
    /* 21:412e */     if (!ctx->f_c) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4130;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4130:
    /* SLA r */
    /* 21:4130 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4132 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4133 */     ctx->d = 0x00;
    /* LD HL,$43ef */
    /* 21:4135 */     ctx->hl = 0x43ef;
    /* LDH A,($FF00+$f9) */
    /* 21:4138 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 21:413a */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 21:413b */     if (ctx->f_z) {
        ctx->pc = 0x4165;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x413d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_413d:
    /* LDH A,($FF00+$f7) */
    /* 21:413d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 21:413f */     gb_cp8(ctx, 0x07);
    /* JR NZ,31 */
    /* 21:4141 */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4143;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4143:
    /* LDH A,($FF00+$f6) */
    /* 21:4143 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $64 */
    /* 21:4145 */     gb_cp8(ctx, 0x64);
    /* JR Z,20 */
    /* 21:4147 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4149;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4149:
    /* CP $65 */
    /* 21:4149 */     gb_cp8(ctx, 0x65);
    /* JR Z,16 */
    /* 21:414b */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x414d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_414d:
    /* CP $66 */
    /* 21:414d */     gb_cp8(ctx, 0x66);
    /* JR Z,12 */
    /* 21:414f */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4151:
    /* CP $67 */
    /* 21:4151 */     gb_cp8(ctx, 0x67);
    /* JR Z,8 */
    /* 21:4153 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4155:
    /* CP $6a */
    /* 21:4155 */     gb_cp8(ctx, 0x6a);
    /* JR Z,4 */
    /* 21:4157 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4159;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4159:
    /* CP $6b */
    /* 21:4159 */     gb_cp8(ctx, 0x6b);
    /* JR NZ,5 */
    /* 21:415b */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x415d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_415d:
    /* LD HL,$6750 */
    /* 21:415d */     ctx->hl = 0x6750;
    /* JR 8 */
    /* 21:4160 */     gb_tick(ctx, 12);
    ctx->pc = 0x416a; return;
loc_4162:
    /* LD HL,$4401 */
    /* 21:4162 */     ctx->hl = 0x4401;
    ctx->pc = 0x4165;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4165:
    /* ADD HL,DE */
    /* 21:4165 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:4166 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4166 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:4167 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:4168 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:4169 */     ctx->l = ctx->a;
    ctx->pc = 0x416a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_416a:
    /* JR 72 */
    /* 21:416a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_416c:
    /* CP $10 */
    /* 21:416c */     gb_cp8(ctx, 0x10);
    /* JR NZ,33 */
    /* 21:416e */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4170;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4170:
    /* LDH A,($FF00+$f6) */
    /* 21:4170 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a3 */
    /* 21:4172 */     gb_cp8(ctx, 0xa3);
    /* JR NZ,27 */
    /* 21:4174 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4176;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4176:
    /* LD A,($db48) */
    /* 21:4176 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 21:4179 */     gb_cp8(ctx, 0x01);
    /* JR Z,15 */
    /* 21:417b */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_417d:
    /* CP $02 */
    /* 21:417d */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 21:417f */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4181;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4181:
    /* LD A,($db44) */
    /* 21:4181 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 21:4184 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 21:4185 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4187;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4187:
    /* LD HL,$73b0 */
    /* 21:4187 */     ctx->hl = 0x73b0;
    /* JR 40 */
    /* 21:418a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_418c:
    /* LD HL,$74a0 */
    /* 21:418c */     ctx->hl = 0x74a0;
    /* JR 35 */
    /* 21:418f */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_4191:
    /* LDH A,($FF00+$f7) */
    /* 21:4191 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* SUB $0a */
    /* 21:4193 */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:4195 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4197 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4198 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:419a */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:419d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:419e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:419e */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:419f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41a0 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41a1 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:41a2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:41a4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:41a5 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:41a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:41a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:41a9 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:41ab */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:41ac */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:41af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:41b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:41b0 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:41b1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41b2 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41b3 */     ctx->l = ctx->a;
    ctx->pc = 0x41b4;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:412d */
void func_21_412d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x412d: goto loc_412d;
        case 0x4130: goto loc_4130;
        case 0x413d: goto loc_413d;
        case 0x4143: goto loc_4143;
        case 0x4149: goto loc_4149;
        case 0x414d: goto loc_414d;
        case 0x4151: goto loc_4151;
        case 0x4155: goto loc_4155;
        case 0x4159: goto loc_4159;
        case 0x415d: goto loc_415d;
        case 0x4162: goto loc_4162;
        case 0x4165: goto loc_4165;
        case 0x416a: goto loc_416a;
        case 0x416c: goto loc_416c;
        case 0x4170: goto loc_4170;
        case 0x4176: goto loc_4176;
        case 0x417d: goto loc_417d;
        case 0x4181: goto loc_4181;
        case 0x4187: goto loc_4187;
        case 0x418c: goto loc_418c;
        case 0x4191: goto loc_4191;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_412d:
    /* LD A,(BC) */
    /* 21:412d */     ctx->a = gb_read8(ctx, ctx->bc);
    /* JR NC,60 */
    /* 21:412e */     if (!ctx->f_c) {
        ctx->pc = 0x416c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4130;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4130:
    /* SLA r */
    /* 21:4130 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4132 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4133 */     ctx->d = 0x00;
    /* LD HL,$43ef */
    /* 21:4135 */     ctx->hl = 0x43ef;
    /* LDH A,($FF00+$f9) */
    /* 21:4138 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 21:413a */     gb_and8(ctx, ctx->a);
    /* JR Z,40 */
    /* 21:413b */     if (ctx->f_z) {
        ctx->pc = 0x4165;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x413d;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_413d:
    /* LDH A,($FF00+$f7) */
    /* 21:413d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 21:413f */     gb_cp8(ctx, 0x07);
    /* JR NZ,31 */
    /* 21:4141 */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4143;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4143:
    /* LDH A,($FF00+$f6) */
    /* 21:4143 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $64 */
    /* 21:4145 */     gb_cp8(ctx, 0x64);
    /* JR Z,20 */
    /* 21:4147 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4149;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4149:
    /* CP $65 */
    /* 21:4149 */     gb_cp8(ctx, 0x65);
    /* JR Z,16 */
    /* 21:414b */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x414d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_414d:
    /* CP $66 */
    /* 21:414d */     gb_cp8(ctx, 0x66);
    /* JR Z,12 */
    /* 21:414f */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4151;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4151:
    /* CP $67 */
    /* 21:4151 */     gb_cp8(ctx, 0x67);
    /* JR Z,8 */
    /* 21:4153 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4155;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4155:
    /* CP $6a */
    /* 21:4155 */     gb_cp8(ctx, 0x6a);
    /* JR Z,4 */
    /* 21:4157 */     if (ctx->f_z) {
        ctx->pc = 0x415d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4159;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4159:
    /* CP $6b */
    /* 21:4159 */     gb_cp8(ctx, 0x6b);
    /* JR NZ,5 */
    /* 21:415b */     if (!ctx->f_z) {
        ctx->pc = 0x4162;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x415d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_415d:
    /* LD HL,$6750 */
    /* 21:415d */     ctx->hl = 0x6750;
    /* JR 8 */
    /* 21:4160 */     gb_tick(ctx, 12);
    ctx->pc = 0x416a; return;
loc_4162:
    /* LD HL,$4401 */
    /* 21:4162 */     ctx->hl = 0x4401;
    ctx->pc = 0x4165;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4165:
    /* ADD HL,DE */
    /* 21:4165 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:4166 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4166 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:4167 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:4168 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:4169 */     ctx->l = ctx->a;
    ctx->pc = 0x416a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_416a:
    /* JR 72 */
    /* 21:416a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_416c:
    /* CP $10 */
    /* 21:416c */     gb_cp8(ctx, 0x10);
    /* JR NZ,33 */
    /* 21:416e */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4170;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4170:
    /* LDH A,($FF00+$f6) */
    /* 21:4170 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a3 */
    /* 21:4172 */     gb_cp8(ctx, 0xa3);
    /* JR NZ,27 */
    /* 21:4174 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4176;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4176:
    /* LD A,($db48) */
    /* 21:4176 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 21:4179 */     gb_cp8(ctx, 0x01);
    /* JR Z,15 */
    /* 21:417b */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_417d:
    /* CP $02 */
    /* 21:417d */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 21:417f */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4181;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4181:
    /* LD A,($db44) */
    /* 21:4181 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 21:4184 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 21:4185 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4187;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4187:
    /* LD HL,$73b0 */
    /* 21:4187 */     ctx->hl = 0x73b0;
    /* JR 40 */
    /* 21:418a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_418c:
    /* LD HL,$74a0 */
    /* 21:418c */     ctx->hl = 0x74a0;
    /* JR 35 */
    /* 21:418f */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_4191:
    /* LDH A,($FF00+$f7) */
    /* 21:4191 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* SUB $0a */
    /* 21:4193 */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:4195 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4197 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4198 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:419a */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:419d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:419e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:419e */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:419f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41a0 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41a1 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:41a2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:41a4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:41a5 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:41a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:41a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:41a9 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:41ab */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:41ac */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:41af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:41b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:41b0 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:41b1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41b2 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41b3 */     ctx->l = ctx->a;
    ctx->pc = 0x41b4;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:4163 */
void func_21_4163(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4163: goto loc_4163;
        case 0x416a: goto loc_416a;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_4163:
    /* LD BC,$1944 */
    /* 21:4163 */     ctx->bc = 0x1944;
    /* LD A,(HL+) */
    /* 21:4166 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4166 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:4167 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:4168 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:4169 */     ctx->l = ctx->a;
    ctx->pc = 0x416a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_416a:
    /* JR 72 */
    /* 21:416a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:4171 */
void func_21_4171(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4171: goto loc_4171;
        case 0x4176: goto loc_4176;
        case 0x417d: goto loc_417d;
        case 0x4181: goto loc_4181;
        case 0x4187: goto loc_4187;
        case 0x418c: goto loc_418c;
        case 0x4191: goto loc_4191;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_4171:
    /* OR $fe */
    /* 21:4171 */     gb_or8(ctx, 0xfe);
    /* AND E */
    /* 21:4173 */     gb_and8(ctx, ctx->e);
    /* JR NZ,27 */
    /* 21:4174 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4176;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4176:
    /* LD A,($db48) */
    /* 21:4176 */     ctx->a = gb_read8(ctx, 0xdb48);
    /* CP $01 */
    /* 21:4179 */     gb_cp8(ctx, 0x01);
    /* JR Z,15 */
    /* 21:417b */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x417d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_417d:
    /* CP $02 */
    /* 21:417d */     gb_cp8(ctx, 0x02);
    /* JR Z,11 */
    /* 21:417f */     if (ctx->f_z) {
        ctx->pc = 0x418c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4181;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4181:
    /* LD A,($db44) */
    /* 21:4181 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* AND A */
    /* 21:4184 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 21:4185 */     if (!ctx->f_z) {
        ctx->pc = 0x4191;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4187;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4187:
    /* LD HL,$73b0 */
    /* 21:4187 */     ctx->hl = 0x73b0;
    /* JR 40 */
    /* 21:418a */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_418c:
    /* LD HL,$74a0 */
    /* 21:418c */     ctx->hl = 0x74a0;
    /* JR 35 */
    /* 21:418f */     gb_tick(ctx, 12);
    ctx->pc = 0x41b4; return;
loc_4191:
    /* LDH A,($FF00+$f7) */
    /* 21:4191 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* SUB $0a */
    /* 21:4193 */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:4195 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:4197 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:4198 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:419a */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:419d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:419e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:419e */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:419f */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41a0 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41a1 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:41a2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:41a4 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:41a5 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:41a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:41a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:41a9 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:41ab */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:41ac */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:41af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:41b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:41b0 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:41b1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41b2 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41b3 */     ctx->l = ctx->a;
    ctx->pc = 0x41b4;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:41ae */
void func_21_41ae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41ae: goto loc_41ae;
        case 0x41b4: goto loc_41b4;
        case 0x41ba: goto loc_41ba;
        case 0x41c4: goto loc_41c4;
        case 0x41ce: goto loc_41ce;
        case 0x41d5: goto loc_41d5;
        case 0x41d6: goto loc_41d6;
        case 0x41e3: goto loc_41e3;
        case 0x41ed: goto loc_41ed;
        case 0x41f4: goto loc_41f4;
        case 0x41fd: goto loc_41fd;
        case 0x4203: goto loc_4203;
        case 0x420b: goto loc_420b;
        case 0x4211: goto loc_4211;
        case 0x4213: goto loc_4213;
        case 0x4220: goto loc_4220;
        case 0x4222: goto loc_4222;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_41ae:
    /* LD B,H */
    /* 21:41ae */     ctx->b = ctx->h;
    /* ADD HL,DE */
    /* 21:41af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:41b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:41b0 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:41b1 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:41b2 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:41b3 */     ctx->l = ctx->a;
    ctx->pc = 0x41b4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_41b4:
    /* LD A,($ddd5) */
    /* 21:41b4 */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:41b7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,28 */
    /* 21:41b8 */     if (!ctx->f_z) {
        ctx->pc = 0x41d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_41ba:
    /* PUSH HL */
    /* 21:41ba */     gb_push16(ctx, ctx->hl);
    /* LD BC,$0040 */
    /* 21:41bb */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41be */     ctx->de = 0xdc10;
    /* CALL $290b */
    /* 21:41c1 */     gb_push16(ctx, 0x41c4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41c4:
    /* PUSH HL */
    /* 21:41c4 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41c5 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41c8 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41cb */     gb_push16(ctx, 0x41ce);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ce:
    /* POP HL */
    /* 21:41ce */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41cf */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41d2 */     gb_push16(ctx, 0x41d5);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41d5:
    /* POP HL */
    /* 21:41d5 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x41d6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_41d6:
    /* LD BC,$0040 */
    /* 21:41d6 */     ctx->bc = 0x0040;
    /* LD DE,$dc10 */
    /* 21:41d9 */     ctx->de = 0xdc10;
    /* LD A,$02 */
    /* 21:41dc */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:41de */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:41e0 */     gb_push16(ctx, 0x41e3);
    ctx->pc = 0x290b;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_41e3:
    /* PUSH HL */
    /* 21:41e3 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$5518 */
    /* 21:41e4 */     ctx->hl = 0x5518;
    /* LD BC,$0030 */
    /* 21:41e7 */     ctx->bc = 0x0030;
    /* CALL $290b */
    /* 21:41ea */     gb_push16(ctx, 0x41ed);
    ctx->pc = 0x290b;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_41ed:
    /* POP HL */
    /* 21:41ed */     ctx->hl = gb_pop16(ctx);
    /* LD BC,$0010 */
    /* 21:41ee */     ctx->bc = 0x0010;
    /* CALL $290b */
    /* 21:41f1 */     gb_push16(ctx, 0x41f4);
    ctx->pc = 0x290b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_41f4:
    /* XOR A */
    /* 21:41f4 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:41f5 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,($dba5) */
    /* 21:41f7 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:41fa */     gb_and8(ctx, ctx->a);
    /* JR NZ,37 */
    /* 21:41fb */     if (!ctx->f_z) {
        ctx->pc = 0x4222;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41fd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_41fd:
    /* LDH A,($FF00+$f6) */
    /* 21:41fd */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $0e */
    /* 21:41ff */     gb_cp8(ctx, 0x0e);
    /* JR NZ,81 */
    /* 21:4201 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4203;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4203:
    /* LD HL,$5548 */
    /* 21:4203 */     ctx->hl = 0x5548;
    /* LD DE,$dc78 */
    /* 21:4206 */     ctx->de = 0xdc78;
    /* LD C,$08 */
    /* 21:4209 */     ctx->c = 0x08;
    ctx->pc = 0x420b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_420b:
    /* LD A,($ddd5) */
    /* 21:420b */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:420e */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 21:420f */     if (!ctx->f_z) {
        ctx->pc = 0x4213;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4211;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4211:
    /* LD A,(HL) */
    /* 21:4211 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (DE),A */
    /* 21:4212 */     gb_write8(ctx, ctx->de, ctx->a);
    ctx->pc = 0x4213;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4213:
    /* LD A,$02 */
    /* 21:4213 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4215 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:4217 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:4217 */     ctx->hl++;
    /* LD (DE),A */
    /* 21:4218 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:4219 */     ctx->de++;
    /* XOR A */
    /* 21:421a */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:421b */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:421d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-21 */
    /* 21:421e */     if (!ctx->f_z) {
        ctx->pc = 0x420b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4220;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4220:
    /* JR 50 */
    /* 21:4220 */     gb_tick(ctx, 12);
    ctx->pc = 0x4254; return;
loc_4222:
    /* LDH A,($FF00+$f6) */
    /* 21:4222 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $aa */
    /* 21:4224 */     gb_cp8(ctx, 0xaa);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:4223 */
void func_21_4223(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4223: goto loc_4223;
        case 0x4228: goto loc_4228;
        case 0x422e: goto loc_422e;
        case 0x4235: goto loc_4235;
        case 0x4238: goto loc_4238;
        case 0x423d: goto loc_423d;
        case 0x4243: goto loc_4243;
        case 0x4247: goto loc_4247;
        case 0x4254: goto loc_4254;
        default: break;
    }

loc_4223:
    /* OR $fe */
    /* 21:4223 */     gb_or8(ctx, 0xfe);
    /* XOR D */
    /* 21:4225 */     gb_xor8(ctx, ctx->d);
    /* JR NZ,44 */
    /* 21:4226 */     if (!ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4228;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4228:
    /* LD A,($dc0f) */
    /* 21:4228 */     ctx->a = gb_read8(ctx, 0xdc0f);
    /* AND A */
    /* 21:422b */     gb_and8(ctx, ctx->a);
    /* JR Z,38 */
    /* 21:422c */     if (ctx->f_z) {
        ctx->pc = 0x4254;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x422e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_422e:
    /* LD HL,$552c */
    /* 21:422e */     ctx->hl = 0x552c;
    /* CP $01 */
    /* 21:4231 */     gb_cp8(ctx, 0x01);
    /* JR Z,3 */
    /* 21:4233 */     if (ctx->f_z) {
        ctx->pc = 0x4238;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4235;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4235:
    /* LD HL,$5534 */
    /* 21:4235 */     ctx->hl = 0x5534;
    ctx->pc = 0x4238;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4238:
    /* LD C,$02 */
    /* 21:4238 */     ctx->c = 0x02;
    /* LD DE,$dc8c */
    /* 21:423a */     ctx->de = 0xdc8c;
    ctx->pc = 0x423d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_423d:
    /* LD A,($ddd5) */
    /* 21:423d */     ctx->a = gb_read8(ctx, 0xddd5);
    /* AND A */
    /* 21:4240 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 21:4241 */     if (!ctx->f_z) {
        ctx->pc = 0x4247;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4243;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4243:
    /* LD A,(HL) */
    /* 21:4243 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($dc8c),A */
    /* 21:4244 */     gb_write8(ctx, 0xdc8c, ctx->a);
    ctx->pc = 0x4247;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4247:
    /* LD A,$02 */
    /* 21:4247 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:4249 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:424b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:424b */     ctx->hl++;
    /* LD (DE),A */
    /* 21:424c */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 21:424d */     ctx->de++;
    /* XOR A */
    /* 21:424e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:424f */     gb_write8(ctx, 0xff70, ctx->a);
    /* DEC C */
    /* 21:4251 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-23 */
    /* 21:4252 */     if (!ctx->f_z) {
        ctx->pc = 0x423d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4254;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4254:
    /* LD A,$03 */
    /* 21:4254 */     ctx->a = 0x03;
    /* LD ($ddd1),A */
    /* 21:4256 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* XOR A */
    /* 21:4259 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd2),A */
    /* 21:425a */     gb_write8(ctx, 0xddd2, ctx->a);
    /* RET */
    /* 21:425d */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 21:51d7 */
void func_21_51d7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x51d7: goto loc_51d7;
        case 0x51db: goto loc_51db;
        case 0x51e2: goto loc_51e2;
        case 0x51ea: goto loc_51ea;
        case 0x51f0: goto loc_51f0;
        case 0x51f1: goto loc_51f1;
        case 0x51f5: goto loc_51f5;
        default: break;
    }

loc_51d7:
    /* LD C,$21 */
    /* 21:51d7 */     ctx->c = 0x21;
    /* XOR $52 */
    /* 21:51d9 */     gb_xor8(ctx, 0x52);
    ctx->pc = 0x51db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51db:
    /* LDH A,($FF00+$f6) */
    /* 21:51db */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:51dd */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 21:51de */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:51de */     ctx->hl++;
    /* CP E */
    /* 21:51df */     gb_cp8(ctx, ctx->e);
    /* JR NZ,14 */
    /* 21:51e0 */     if (!ctx->f_z) {
        ctx->pc = 0x51f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51e2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_51e2:
    /* LD A,($c125) */
    /* 21:51e2 */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD E,A */
    /* 21:51e5 */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 21:51e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:51e6 */     ctx->hl++;
    /* CP E */
    /* 21:51e7 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,7 */
    /* 21:51e8 */     if (!ctx->f_z) {
        ctx->pc = 0x51f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51ea;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_51ea:
    /* LD A,(HL+) */
    /* 21:51ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:51ea */     ctx->hl++;
    /* LD ($ddd2),A */
    /* 21:51eb */     gb_write8(ctx, 0xddd2, ctx->a);
    /* JR 5 */
    /* 21:51ee */     gb_tick(ctx, 12);
    ctx->pc = 0x51f5; return;
loc_51f0:
    /* INC HL */
    /* 21:51f0 */     ctx->hl++;
    ctx->pc = 0x51f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51f1:
    /* INC HL */
    /* 21:51f1 */     ctx->hl++;
    /* DEC B */
    /* 21:51f2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-26 */
    /* 21:51f3 */     if (!ctx->f_z) {
        ctx->pc = 0x51db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51f5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_51f5:
    /* RET */
    /* 21:51f5 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:52ea */
void func_21_52ea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52ea: goto loc_52ea;
        case 0x530c: goto loc_530c;
        case 0x5311: goto loc_5311;
        case 0x5318: goto loc_5318;
        case 0x531e: goto loc_531e;
        case 0x5323: goto loc_5323;
        case 0x532a: goto loc_532a;
        case 0x5332: goto loc_5332;
        case 0x533d: goto loc_533d;
        case 0x533e: goto loc_533e;
        case 0x5342: goto loc_5342;
        default: break;
    }

loc_52ea:
    /* LD D,$8f */
    /* 21:52ea */     ctx->d = 0x8f;
    /* INC BC */
    /* 21:52ec */     ctx->bc++;
    /* SBC A,$44 */
    /* 21:52ed */     gb_sbc8(ctx, 0x44);
    /* INC BC */
    /* 21:52ef */     ctx->bc++;
    /* SUB H */
    /* 21:52f0 */     gb_sub8(ctx, ctx->h);
    /* LD (HL),$00 */
    /* 21:52f1 */     gb_write8(ctx, ctx->hl, 0x00);
    /* SUB H */
    /* 21:52f3 */     gb_sub8(ctx, ctx->h);
    /* LD D,$02 */
    /* 21:52f4 */     ctx->d = 0x02;
    /* SUB L */
    /* 21:52f6 */     gb_sub8(ctx, ctx->l);
    /* LD H,$03 */
    /* 21:52f7 */     ctx->h = 0x03;
    /* SUB L */
    /* 21:52f9 */     gb_sub8(ctx, ctx->l);
    /* RLA */
    /* 21:52fa */     gb_rla(ctx);
    /* LD (BC),A */
    /* 21:52fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SUB L */
    /* 21:52fc */     gb_sub8(ctx, ctx->l);
    /* DAA */
    /* 21:52fd */     gb_daa(ctx);
    /* INC BC */
    /* 21:52fe */     ctx->bc++;
    /* SUB L */
    /* 21:52ff */     gb_sub8(ctx, ctx->l);
    /* LD ($9b02),SP */
    /* 21:5300 */     gb_write16(ctx, 0x9b02, ctx->sp);
    /* RLA */
    /* 21:5303 */     gb_rla(ctx);
    /* LD BC,$9c9b */
    /* 21:5304 */     ctx->bc = 0x9c9b;
    /* NOP */
    /* 21:5307 */     /* NOP */
    /* SUB (HL) */
    /* 21:5308 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SBC A,A */
    /* 21:5309 */     gb_sbc8(ctx, ctx->a);
    /* LD (BC),A */
    /* 21:530a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $10 */
    /* 21:530b */     gb_push16(ctx, 0x530c);
    ctx->pc = 0x10;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530c:
    /* SBC A,(HL) */
    /* 21:530c */     gb_sbc8(ctx, gb_read8(ctx, ctx->hl));
    /* NOP */
    /* 21:530d */     /* NOP */
    /* JP C,$002c */
    /* 21:530e */     if (ctx->f_c) {
        ctx->pc = 0x2c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5311;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5311:
    /* SBC A,B */
    /* 21:5311 */     gb_sbc8(ctx, ctx->b);
    /* LD (DE),A */
    /* 21:5312 */     gb_write8(ctx, ctx->de, ctx->a);
    /* NOP */
    /* 21:5313 */     /* NOP */
    /* SBC A,C */
    /* 21:5314 */     gb_sbc8(ctx, ctx->c);
    /* LD H,L */
    /* 21:5315 */     ctx->h = ctx->l;
    /* LD (BC),A */
    /* 21:5316 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* SBC A,B */
    /* 21:5317 */     gb_sbc8(ctx, ctx->b);
    ctx->pc = 0x5318;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5318:
    /* LD A,($dba5) */
    /* 21:5318 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:531b */     gb_and8(ctx, ctx->a);
    /* JR NZ,36 */
    /* 21:531c */     if (!ctx->f_z) {
        ctx->pc = 0x5342;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x531e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_531e:
    /* LD B,$06 */
    /* 21:531e */     ctx->b = 0x06;
    /* LD HL,$5343 */
    /* 21:5320 */     ctx->hl = 0x5343;
    ctx->pc = 0x5323;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5323:
    /* LDH A,($FF00+$f6) */
    /* 21:5323 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:5325 */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 21:5326 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5326 */     ctx->hl++;
    /* CP E */
    /* 21:5327 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,19 */
    /* 21:5328 */     if (!ctx->f_z) {
        ctx->pc = 0x533d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x532a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_532a:
    /* LD A,($c125) */
    /* 21:532a */     ctx->a = gb_read8(ctx, 0xc125);
    /* LD E,A */
    /* 21:532d */     ctx->e = ctx->a;
    /* LD A,(HL+) */
    /* 21:532e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:532e */     ctx->hl++;
    /* CP E */
    /* 21:532f */     gb_cp8(ctx, ctx->e);
    /* JR NZ,12 */
    /* 21:5330 */     if (!ctx->f_z) {
        ctx->pc = 0x533e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5332;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5332:
    /* LD A,(HL+) */
    /* 21:5332 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5332 */     ctx->hl++;
    /* LD ($ddd6),A */
    /* 21:5333 */     gb_write8(ctx, 0xddd6, ctx->a);
    /* LD A,$0b */
    /* 21:5336 */     ctx->a = 0x0b;
    /* LD ($ddd7),A */
    /* 21:5338 */     gb_write8(ctx, 0xddd7, ctx->a);
    /* JR 5 */
    /* 21:533b */     gb_tick(ctx, 12);
    ctx->pc = 0x5342; return;
loc_533d:
    /* INC HL */
    /* 21:533d */     ctx->hl++;
    ctx->pc = 0x533e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_533e:
    /* INC HL */
    /* 21:533e */     ctx->hl++;
    /* DEC B */
    /* 21:533f */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-31 */
    /* 21:5340 */     if (!ctx->f_z) {
        ctx->pc = 0x5323;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5342;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5342:
    /* RET */
    /* 21:5342 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:5343 */
void func_21_5343(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5343: goto loc_5343;
        case 0x5348: goto loc_5348;
        case 0x534a: goto loc_534a;
        case 0x5358: goto loc_5358;
        case 0x535e: goto loc_535e;
        case 0x5365: goto loc_5365;
        default: break;
    }

loc_5343:
    /* LD B,B */
    /* 21:5343 */     ctx->b = ctx->b;
    /* INC BC */
    /* 21:5344 */     ctx->bc++;
    /* LD B,B */
    /* 21:5345 */     ctx->b = ctx->b;
    /* JR NC,2 */
    /* 21:5346 */     if (!ctx->f_c) {
        ctx->pc = 0x534a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5348;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5348:
    /* ADD A,B */
    /* 21:5348 */     gb_add8(ctx, ctx->b);
    /* LD B,H */
    /* 21:5349 */     ctx->b = ctx->h;
    ctx->pc = 0x534a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_534a:
    /* NOP */
    /* 21:534a */     /* NOP */
    /* ADD A,B */
    /* 21:534b */     gb_add8(ctx, ctx->b);
    /* LD B,E */
    /* 21:534c */     ctx->b = ctx->e;
    /* LD BC,$9040 */
    /* 21:534d */     ctx->bc = 0x9040;
    /* INC BC */
    /* 21:5350 */     ctx->bc++;
    /* ADD A,B */
    /* 21:5351 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 21:5352 */     gb_add8(ctx, ctx->b);
    /* LD (BC),A */
    /* 21:5353 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 21:5354 */     ctx->b = ctx->b;
    /* CALL $5366 */
    /* 21:5355 */     gb_push16(ctx, 0x5358);
    ctx->pc = 0x5366;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5358:
    /* LD A,($c3cc) */
    /* 21:5358 */     ctx->a = gb_read8(ctx, 0xc3cc);
    /* AND $0e */
    /* 21:535b */     gb_and8(ctx, 0x0e);
    /* RET Z */
    /* 21:535d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x535e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_535e:
    /* LD A,$01 */
    /* 21:535e */     ctx->a = 0x01;
    /* LDH ($FF00+$e1),A */
    /* 21:5360 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* CALL $5432 */
    /* 21:5362 */     gb_push16(ctx, 0x5365);
    ctx->pc = 0x5432;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5365:
    /* RET */
    /* 21:5365 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:5366 */
void func_21_5366(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5366: goto loc_5366;
        case 0x5368: goto loc_5368;
        case 0x536c: goto loc_536c;
        case 0x537b: goto loc_537b;
        case 0x539c: goto loc_539c;
        case 0x53a8: goto loc_53a8;
        case 0x53b2: goto loc_53b2;
        default: break;
    }

loc_5366:
    /* LDH A,($FF00+$f7) */
    /* 21:5366 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x5368;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5368:
    /* CP $0a */
    /* 21:5368 */     gb_cp8(ctx, 0x0a);
    /* JR NC,15 */
    /* 21:536a */     if (!ctx->f_c) {
        ctx->pc = 0x537b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x536c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_536c:
    /* SLA r */
    /* 21:536c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:536e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:536f */     ctx->d = 0x00;
    /* LD HL,$43ef */
    /* 21:5371 */     ctx->hl = 0x43ef;
    /* ADD HL,DE */
    /* 21:5374 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5375 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5375 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5376 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:5377 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:5378 */     ctx->l = ctx->a;
    /* JR 33 */
    /* 21:5379 */     gb_tick(ctx, 12);
    ctx->pc = 0x539c; return;
loc_537b:
    /* SUB $0a */
    /* 21:537b */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:537d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:537f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:5380 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:5382 */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:5385 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5386 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5386 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5387 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:5388 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:5389 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:538a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:538c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:538d */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:538f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:5390 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:5391 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:5393 */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:5394 */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:5397 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5398 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5398 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5399 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:539a */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:539b */     ctx->l = ctx->a;
    ctx->pc = 0x539c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_539c:
    /* LD DE,$dc10 */
    /* 21:539c */     ctx->de = 0xdc10;
    /* LD BC,$0040 */
    /* 21:539f */     ctx->bc = 0x0040;
    /* PUSH BC */
    /* 21:53a2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 21:53a3 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 21:53a4 */     gb_push16(ctx, ctx->hl);
    /* CALL $290b */
    /* 21:53a5 */     gb_push16(ctx, 0x53a8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_53a8:
    /* POP HL */
    /* 21:53a8 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 21:53a9 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 21:53aa */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 21:53ab */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:53ad */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:53af */     gb_push16(ctx, 0x53b2);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_53b2:
    /* XOR A */
    /* 21:53b2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:53b3 */     gb_write8(ctx, 0xff70, ctx->a);
    /* RET */
    /* 21:53b5 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:5367 */
void func_21_5367(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5367: goto loc_5367;
        case 0x5368: goto loc_5368;
        case 0x536c: goto loc_536c;
        case 0x537b: goto loc_537b;
        case 0x539c: goto loc_539c;
        case 0x53a8: goto loc_53a8;
        case 0x53b2: goto loc_53b2;
        default: break;
    }

loc_5367:
    /* RST $30 */
    /* 21:5367 */     gb_push16(ctx, 0x5368);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5368:
    /* CP $0a */
    /* 21:5368 */     gb_cp8(ctx, 0x0a);
    /* JR NC,15 */
    /* 21:536a */     if (!ctx->f_c) {
        ctx->pc = 0x537b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x536c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_536c:
    /* SLA r */
    /* 21:536c */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:536e */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:536f */     ctx->d = 0x00;
    /* LD HL,$43ef */
    /* 21:5371 */     ctx->hl = 0x43ef;
    /* ADD HL,DE */
    /* 21:5374 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5375 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5375 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5376 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:5377 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:5378 */     ctx->l = ctx->a;
    /* JR 33 */
    /* 21:5379 */     gb_tick(ctx, 12);
    ctx->pc = 0x539c; return;
loc_537b:
    /* SUB $0a */
    /* 21:537b */     gb_sub8(ctx, 0x0a);
    /* SLA r */
    /* 21:537d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:537f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:5380 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:5382 */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:5385 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5386 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5386 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5387 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:5388 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:5389 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:538a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:538c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:538d */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:538f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:5390 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:5391 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:5393 */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:5394 */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:5397 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5398 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5398 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5399 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:539a */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:539b */     ctx->l = ctx->a;
    ctx->pc = 0x539c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_539c:
    /* LD DE,$dc10 */
    /* 21:539c */     ctx->de = 0xdc10;
    /* LD BC,$0040 */
    /* 21:539f */     ctx->bc = 0x0040;
    /* PUSH BC */
    /* 21:53a2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 21:53a3 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 21:53a4 */     gb_push16(ctx, ctx->hl);
    /* CALL $290b */
    /* 21:53a5 */     gb_push16(ctx, 0x53a8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_53a8:
    /* POP HL */
    /* 21:53a8 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 21:53a9 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 21:53aa */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 21:53ab */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:53ad */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:53af */     gb_push16(ctx, 0x53b2);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_53b2:
    /* XOR A */
    /* 21:53b2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:53b3 */     gb_write8(ctx, 0xff70, ctx->a);
    /* RET */
    /* 21:53b5 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:537c */
void func_21_537c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x537c: goto loc_537c;
        case 0x539c: goto loc_539c;
        case 0x53a8: goto loc_53a8;
        case 0x53b2: goto loc_53b2;
        default: break;
    }

loc_537c:
    /* LD A,(BC) */
    /* 21:537c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* SLA r */
    /* 21:537d */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:537f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:5380 */     ctx->d = 0x00;
    /* LD HL,$4413 */
    /* 21:5382 */     ctx->hl = 0x4413;
    /* ADD HL,DE */
    /* 21:5385 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5386 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5386 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5387 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:5388 */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:5389 */     ctx->l = ctx->a;
    /* LDH A,($FF00+$f6) */
    /* 21:538a */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 21:538c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:538d */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:538f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 21:5390 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 21:5391 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:5393 */     ctx->e = ctx->a;
    /* LD HL,$443f */
    /* 21:5394 */     ctx->hl = 0x443f;
    /* ADD HL,DE */
    /* 21:5397 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL+) */
    /* 21:5398 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5398 */     ctx->hl++;
    /* LD B,(HL) */
    /* 21:5399 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 21:539a */     ctx->h = ctx->b;
    /* LD L,A */
    /* 21:539b */     ctx->l = ctx->a;
    ctx->pc = 0x539c;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_539c:
    /* LD DE,$dc10 */
    /* 21:539c */     ctx->de = 0xdc10;
    /* LD BC,$0040 */
    /* 21:539f */     ctx->bc = 0x0040;
    /* PUSH BC */
    /* 21:53a2 */     gb_push16(ctx, ctx->bc);
    /* PUSH DE */
    /* 21:53a3 */     gb_push16(ctx, ctx->de);
    /* PUSH HL */
    /* 21:53a4 */     gb_push16(ctx, ctx->hl);
    /* CALL $290b */
    /* 21:53a5 */     gb_push16(ctx, 0x53a8);
    ctx->pc = 0x290b;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_53a8:
    /* POP HL */
    /* 21:53a8 */     ctx->hl = gb_pop16(ctx);
    /* POP DE */
    /* 21:53a9 */     ctx->de = gb_pop16(ctx);
    /* POP BC */
    /* 21:53aa */     ctx->bc = gb_pop16(ctx);
    /* LD A,$02 */
    /* 21:53ab */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:53ad */     gb_write8(ctx, 0xff70, ctx->a);
    /* CALL $290b */
    /* 21:53af */     gb_push16(ctx, 0x53b2);
    ctx->pc = 0x290b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_53b2:
    /* XOR A */
    /* 21:53b2 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:53b3 */     gb_write8(ctx, 0xff70, ctx->a);
    /* RET */
    /* 21:53b5 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:53b6 */
void func_21_53b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53b6: goto loc_53b6;
        case 0x53b9: goto loc_53b9;
        case 0x53c0: goto loc_53c0;
        default: break;
    }

loc_53b6:
    /* CALL $5366 */
    /* 21:53b6 */     gb_push16(ctx, 0x53b9);
    ctx->pc = 0x5366;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53b9:
    /* LD A,$01 */
    /* 21:53b9 */     ctx->a = 0x01;
    /* LDH ($FF00+$e1),A */
    /* 21:53bb */     gb_write8(ctx, 0xffe1, ctx->a);
    /* CALL $5440 */
    /* 21:53bd */     gb_push16(ctx, 0x53c0);
    ctx->pc = 0x5440;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_53c0:
    /* XOR A */
    /* 21:53c0 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 21:53c1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 21:53c4 */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 21:53c6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 21:53c9 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 21:53cb */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:53ce */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
}

/* Function at 21:53cf */
void func_21_53cf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53c0: goto loc_53c0;
        case 0x53cf: goto loc_53cf;
        case 0x53d2: goto loc_53d2;
        case 0x53d9: goto loc_53d9;
        default: break;
    }

loc_53c0:
    /* XOR A */
    /* 21:53c0 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 21:53c1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 21:53c4 */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 21:53c6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 21:53c9 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 21:53cb */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:53ce */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
loc_53cf:
    /* CALL $5366 */
    /* 21:53cf */     gb_push16(ctx, 0x53d2);
    ctx->pc = 0x5366;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53d2:
    /* LD A,$01 */
    /* 21:53d2 */     ctx->a = 0x01;
    /* LDH ($FF00+$e1),A */
    /* 21:53d4 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* CALL $5432 */
    /* 21:53d6 */     gb_push16(ctx, 0x53d9);
    ctx->pc = 0x5432;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_53d9:
    /* JR -27 */
    /* 21:53d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x53c0; return;
}

/* Function at 21:53d0 */
void func_21_53d0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53c0: goto loc_53c0;
        case 0x53d0: goto loc_53d0;
        case 0x53d2: goto loc_53d2;
        case 0x53d9: goto loc_53d9;
        default: break;
    }

loc_53c0:
    /* XOR A */
    /* 21:53c0 */     gb_xor8(ctx, ctx->a);
    /* LD ($ddd3),A */
    /* 21:53c1 */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$20 */
    /* 21:53c4 */     ctx->a = 0x20;
    /* LD ($ddd4),A */
    /* 21:53c6 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$81 */
    /* 21:53c9 */     ctx->a = 0x81;
    /* LD ($ddd1),A */
    /* 21:53cb */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 21:53ce */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
loc_53d0:
    /* LD H,(HL) */
    /* 21:53d0 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD D,E */
    /* 21:53d1 */     ctx->d = ctx->e;
    ctx->pc = 0x53d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_53d2:
    /* LD A,$01 */
    /* 21:53d2 */     ctx->a = 0x01;
    /* LDH ($FF00+$e1),A */
    /* 21:53d4 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* CALL $5432 */
    /* 21:53d6 */     gb_push16(ctx, 0x53d9);
    ctx->pc = 0x5432;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_53d9:
    /* JR -27 */
    /* 21:53d9 */     gb_tick(ctx, 12);
    ctx->pc = 0x53c0; return;
}

/* Function at 21:53db */
void func_21_53db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53db: goto loc_53db;
        case 0x53f3: goto loc_53f3;
        case 0x53fa: goto loc_53fa;
        case 0x53ff: goto loc_53ff;
        case 0x5407: goto loc_5407;
        case 0x5410: goto loc_5410;
        case 0x5419: goto loc_5419;
        case 0x541d: goto loc_541d;
        case 0x541f: goto loc_541f;
        case 0x5428: goto loc_5428;
        case 0x542c: goto loc_542c;
        case 0x542e: goto loc_542e;
        case 0x5435: goto loc_5435;
        case 0x543c: goto loc_543c;
        case 0x5440: goto loc_5440;
        case 0x5445: goto loc_5445;
        case 0x5448: goto loc_5448;
        case 0x544a: goto loc_544a;
        case 0x544f: goto loc_544f;
        case 0x5455: goto loc_5455;
        case 0x545a: goto loc_545a;
        case 0x5460: goto loc_5460;
        case 0x5465: goto loc_5465;
        default: break;
    }

loc_53db:
    /* DEC BC */
    /* 21:53db */     ctx->bc--;
    /* DEC C */
    /* 21:53dc */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 21:53dd */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 21:53de */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC BC */
    /* 21:53df */     ctx->bc--;
    /* DEC BC */
    /* 21:53e0 */     ctx->bc--;
    /* DEC BC */
    /* 21:53e1 */     ctx->bc--;
    /* DEC BC */
    /* 21:53e2 */     ctx->bc--;
    /* RLCA */
    /* 21:53e3 */     gb_rlca(ctx);
    /* ADD HL,BC */
    /* 21:53e4 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 21:53e5 */     gb_add16(ctx, ctx->bc);
    /* ADD HL,BC */
    /* 21:53e6 */     gb_add16(ctx, ctx->bc);
    /* RLCA */
    /* 21:53e7 */     gb_rlca(ctx);
    /* RLCA */
    /* 21:53e8 */     gb_rlca(ctx);
    /* RLCA */
    /* 21:53e9 */     gb_rlca(ctx);
    /* RLCA */
    /* 21:53ea */     gb_rlca(ctx);
    /* INC B */
    /* 21:53eb */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 21:53ec */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 21:53ed */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 21:53ee */     ctx->b = gb_dec8(ctx, ctx->b);
    /* INC B */
    /* 21:53ef */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 21:53f0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 21:53f1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 21:53f2 */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x53f3;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_53f3:
    /* XOR A */
    /* 21:53f3 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$e1),A */
    /* 21:53f4 */     gb_write8(ctx, 0xffe1, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 21:53f6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 21:53f8 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 21:53f9 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x53fa;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_53fa:
    /* LD A,($dba5) */
    /* 21:53fa */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 21:53fd */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 21:53fe */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x53ff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_53ff:
    /* LD HL,$c3cc */
    /* 21:53ff */     ctx->hl = 0xc3cc;
    /* LD A,($c3cd) */
    /* 21:5402 */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* CP (HL) */
    /* 21:5405 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* RET Z */
    /* 21:5406 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5407;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5407:
    /* LD A,($c124) */
    /* 21:5407 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:540a */     gb_and8(ctx, ctx->a);
    /* LD A,($c3cd) */
    /* 21:540b */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* JR Z,37 */
    /* 21:540e */     if (ctx->f_z) {
        ctx->pc = 0x5435;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5410;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5410:
    /* LD HL,$c3cc */
    /* 21:5410 */     ctx->hl = 0xc3cc;
    /* LD A,($c3cd) */
    /* 21:5413 */     ctx->a = gb_read8(ctx, 0xc3cd);
    /* CP (HL) */
    /* 21:5416 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NC,4 */
    /* 21:5417 */     if (!ctx->f_c) {
        ctx->pc = 0x541d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5419;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5419:
    /* LD A,$40 */
    /* 21:5419 */     ctx->a = 0x40;
    /* JR 2 */
    /* 21:541b */     gb_tick(ctx, 12);
    ctx->pc = 0x541f; return;
loc_541d:
    /* LD A,$80 */
    /* 21:541d */     ctx->a = 0x80;
    ctx->pc = 0x541f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_541f:
    /* LD ($ddd6),A */
    /* 21:541f */     gb_write8(ctx, 0xddd6, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 21:5422 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 21:5424 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 21:5426 */     if (!ctx->f_z) {
        ctx->pc = 0x542c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5428;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5428:
    /* LD A,$17 */
    /* 21:5428 */     ctx->a = 0x17;
    /* JR 2 */
    /* 21:542a */     gb_tick(ctx, 12);
    ctx->pc = 0x542e; return;
loc_542c:
    /* LD A,$0b */
    /* 21:542c */     ctx->a = 0x0b;
    ctx->pc = 0x542e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_542e:
    /* LD ($ddd7),A */
    /* 21:542e */     gb_write8(ctx, 0xddd7, ctx->a);
    /* RET */
    /* 21:5431 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
loc_5435:
    /* LD HL,$53eb */
    /* 21:5435 */     ctx->hl = 0x53eb;
    /* CP $08 */
    /* 21:5438 */     gb_cp8(ctx, 0x08);
    /* JR Z,12 */
    /* 21:543a */     if (ctx->f_z) {
        ctx->pc = 0x5448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x543c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_543c:
    /* CP $02 */
    /* 21:543c */     gb_cp8(ctx, 0x02);
    /* JR Z,5 */
    /* 21:543e */     if (ctx->f_z) {
        ctx->pc = 0x5445;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5440;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5440:
    /* LD HL,$53e3 */
    /* 21:5440 */     ctx->hl = 0x53e3;
    /* JR 3 */
    /* 21:5443 */     gb_tick(ctx, 12);
    ctx->pc = 0x5448; return;
loc_5445:
    /* LD HL,$53db */
    /* 21:5445 */     ctx->hl = 0x53db;
    ctx->pc = 0x5448;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5448:
    /* LD B,$00 */
    /* 21:5448 */     ctx->b = 0x00;
    ctx->pc = 0x544a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544a:
    /* LD A,(HL+) */
    /* 21:544a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:544a */     ctx->hl++;
    /* LD C,A */
    /* 21:544b */     ctx->c = ctx->a;
    /* CALL $5466 */
    /* 21:544c */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x5466;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_544f:
    /* INC B */
    /* 21:544f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 21:5450 */     ctx->a = ctx->b;
    /* CP $08 */
    /* 21:5451 */     gb_cp8(ctx, 0x08);
    /* JR NZ,-11 */
    /* 21:5453 */     if (!ctx->f_z) {
        ctx->pc = 0x544a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5455:
    /* LDH A,($FF00+$e1) */
    /* 21:5455 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5457 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 21:5458 */     if (!ctx->f_z) {
        ctx->pc = 0x5460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545a:
    /* LD A,($c124) */
    /* 21:545a */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:545d */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 21:545e */     if (ctx->f_z) {
        ctx->pc = 0x5465;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5460;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5460:
    /* LD A,$01 */
    /* 21:5460 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:5462 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x5465;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5465:
    /* RET */
    /* 21:5465 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:541e */
void func_21_541e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x541e: goto loc_541e;
        case 0x541f: goto loc_541f;
        case 0x5428: goto loc_5428;
        case 0x542c: goto loc_542c;
        case 0x542e: goto loc_542e;
        default: break;
    }

loc_541e:
    /* ADD A,B */
    /* 21:541e */     gb_add8(ctx, ctx->b);
    ctx->pc = 0x541f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_541f:
    /* LD ($ddd6),A */
    /* 21:541f */     gb_write8(ctx, 0xddd6, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 21:5422 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 21:5424 */     gb_cp8(ctx, 0x07);
    /* JR NZ,4 */
    /* 21:5426 */     if (!ctx->f_z) {
        ctx->pc = 0x542c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5428;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5428:
    /* LD A,$17 */
    /* 21:5428 */     ctx->a = 0x17;
    /* JR 2 */
    /* 21:542a */     gb_tick(ctx, 12);
    ctx->pc = 0x542e; return;
loc_542c:
    /* LD A,$0b */
    /* 21:542c */     ctx->a = 0x0b;
    ctx->pc = 0x542e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_542e:
    /* LD ($ddd7),A */
    /* 21:542e */     gb_write8(ctx, 0xddd7, ctx->a);
    /* RET */
    /* 21:5431 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:542d */
void func_21_542d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x542d: goto loc_542d;
        case 0x542e: goto loc_542e;
        default: break;
    }

loc_542d:
    /* DEC BC */
    /* 21:542d */     ctx->bc--;
    ctx->pc = 0x542e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_542e:
    /* LD ($ddd7),A */
    /* 21:542e */     gb_write8(ctx, 0xddd7, ctx->a);
    /* RET */
    /* 21:5431 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:5432 */
void func_21_5432(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5432: goto loc_5432;
        case 0x5435: goto loc_5435;
        case 0x543c: goto loc_543c;
        case 0x5440: goto loc_5440;
        case 0x5445: goto loc_5445;
        case 0x5448: goto loc_5448;
        case 0x544a: goto loc_544a;
        case 0x544f: goto loc_544f;
        case 0x5455: goto loc_5455;
        case 0x545a: goto loc_545a;
        case 0x5460: goto loc_5460;
        case 0x5465: goto loc_5465;
        default: break;
    }

loc_5432:
    /* LD A,($c3cc) */
    /* 21:5432 */     ctx->a = gb_read8(ctx, 0xc3cc);
    ctx->pc = 0x5435;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5435:
    /* LD HL,$53eb */
    /* 21:5435 */     ctx->hl = 0x53eb;
    /* CP $08 */
    /* 21:5438 */     gb_cp8(ctx, 0x08);
    /* JR Z,12 */
    /* 21:543a */     if (ctx->f_z) {
        ctx->pc = 0x5448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x543c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_543c:
    /* CP $02 */
    /* 21:543c */     gb_cp8(ctx, 0x02);
    /* JR Z,5 */
    /* 21:543e */     if (ctx->f_z) {
        ctx->pc = 0x5445;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5440;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5440:
    /* LD HL,$53e3 */
    /* 21:5440 */     ctx->hl = 0x53e3;
    /* JR 3 */
    /* 21:5443 */     gb_tick(ctx, 12);
    ctx->pc = 0x5448; return;
loc_5445:
    /* LD HL,$53db */
    /* 21:5445 */     ctx->hl = 0x53db;
    ctx->pc = 0x5448;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5448:
    /* LD B,$00 */
    /* 21:5448 */     ctx->b = 0x00;
    ctx->pc = 0x544a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544a:
    /* LD A,(HL+) */
    /* 21:544a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:544a */     ctx->hl++;
    /* LD C,A */
    /* 21:544b */     ctx->c = ctx->a;
    /* CALL $5466 */
    /* 21:544c */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x5466;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_544f:
    /* INC B */
    /* 21:544f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 21:5450 */     ctx->a = ctx->b;
    /* CP $08 */
    /* 21:5451 */     gb_cp8(ctx, 0x08);
    /* JR NZ,-11 */
    /* 21:5453 */     if (!ctx->f_z) {
        ctx->pc = 0x544a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5455:
    /* LDH A,($FF00+$e1) */
    /* 21:5455 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5457 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 21:5458 */     if (!ctx->f_z) {
        ctx->pc = 0x5460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545a:
    /* LD A,($c124) */
    /* 21:545a */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:545d */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 21:545e */     if (ctx->f_z) {
        ctx->pc = 0x5465;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5460;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5460:
    /* LD A,$01 */
    /* 21:5460 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:5462 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x5465;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5465:
    /* RET */
    /* 21:5465 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:5437 */
void func_21_5437(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5437: goto loc_5437;
        case 0x543c: goto loc_543c;
        case 0x5440: goto loc_5440;
        case 0x5445: goto loc_5445;
        case 0x5448: goto loc_5448;
        case 0x544a: goto loc_544a;
        case 0x544f: goto loc_544f;
        case 0x5455: goto loc_5455;
        case 0x545a: goto loc_545a;
        case 0x5460: goto loc_5460;
        case 0x5465: goto loc_5465;
        default: break;
    }

loc_5437:
    /* LD D,E */
    /* 21:5437 */     ctx->d = ctx->e;
    /* CP $08 */
    /* 21:5438 */     gb_cp8(ctx, 0x08);
    /* JR Z,12 */
    /* 21:543a */     if (ctx->f_z) {
        ctx->pc = 0x5448;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x543c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_543c:
    /* CP $02 */
    /* 21:543c */     gb_cp8(ctx, 0x02);
    /* JR Z,5 */
    /* 21:543e */     if (ctx->f_z) {
        ctx->pc = 0x5445;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5440;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5440:
    /* LD HL,$53e3 */
    /* 21:5440 */     ctx->hl = 0x53e3;
    /* JR 3 */
    /* 21:5443 */     gb_tick(ctx, 12);
    ctx->pc = 0x5448; return;
loc_5445:
    /* LD HL,$53db */
    /* 21:5445 */     ctx->hl = 0x53db;
    ctx->pc = 0x5448;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5448:
    /* LD B,$00 */
    /* 21:5448 */     ctx->b = 0x00;
    ctx->pc = 0x544a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544a:
    /* LD A,(HL+) */
    /* 21:544a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:544a */     ctx->hl++;
    /* LD C,A */
    /* 21:544b */     ctx->c = ctx->a;
    /* CALL $5466 */
    /* 21:544c */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x5466;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_544f:
    /* INC B */
    /* 21:544f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 21:5450 */     ctx->a = ctx->b;
    /* CP $08 */
    /* 21:5451 */     gb_cp8(ctx, 0x08);
    /* JR NZ,-11 */
    /* 21:5453 */     if (!ctx->f_z) {
        ctx->pc = 0x544a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5455:
    /* LDH A,($FF00+$e1) */
    /* 21:5455 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5457 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 21:5458 */     if (!ctx->f_z) {
        ctx->pc = 0x5460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545a:
    /* LD A,($c124) */
    /* 21:545a */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:545d */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 21:545e */     if (ctx->f_z) {
        ctx->pc = 0x5465;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5460;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5460:
    /* LD A,$01 */
    /* 21:5460 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:5462 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x5465;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5465:
    /* RET */
    /* 21:5465 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:5447 */
void func_21_5447(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5447: goto loc_5447;
        case 0x5448: goto loc_5448;
        case 0x544a: goto loc_544a;
        case 0x544f: goto loc_544f;
        case 0x5455: goto loc_5455;
        case 0x545a: goto loc_545a;
        case 0x5460: goto loc_5460;
        case 0x5465: goto loc_5465;
        default: break;
    }

loc_5447:
    /* LD D,E */
    /* 21:5447 */     ctx->d = ctx->e;
    ctx->pc = 0x5448;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5448:
    /* LD B,$00 */
    /* 21:5448 */     ctx->b = 0x00;
    ctx->pc = 0x544a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544a:
    /* LD A,(HL+) */
    /* 21:544a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:544a */     ctx->hl++;
    /* LD C,A */
    /* 21:544b */     ctx->c = ctx->a;
    /* CALL $5466 */
    /* 21:544c */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x5466;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_544f:
    /* INC B */
    /* 21:544f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,B */
    /* 21:5450 */     ctx->a = ctx->b;
    /* CP $08 */
    /* 21:5451 */     gb_cp8(ctx, 0x08);
    /* JR NZ,-11 */
    /* 21:5453 */     if (!ctx->f_z) {
        ctx->pc = 0x544a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5455;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5455:
    /* LDH A,($FF00+$e1) */
    /* 21:5455 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5457 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 21:5458 */     if (!ctx->f_z) {
        ctx->pc = 0x5460;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_545a:
    /* LD A,($c124) */
    /* 21:545a */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:545d */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 21:545e */     if (ctx->f_z) {
        ctx->pc = 0x5465;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5460;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5460:
    /* LD A,$01 */
    /* 21:5460 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 21:5462 */     gb_write8(ctx, 0xddd1, ctx->a);
    ctx->pc = 0x5465;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5465:
    /* RET */
    /* 21:5465 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 21:5466 */
void func_21_5466(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5466: goto loc_5466;
        case 0x5476: goto loc_5476;
        case 0x547c: goto loc_547c;
        case 0x5482: goto loc_5482;
        case 0x548e: goto loc_548e;
        case 0x5491: goto loc_5491;
        case 0x5497: goto loc_5497;
        case 0x54ac: goto loc_54ac;
        case 0x54b8: goto loc_54b8;
        case 0x54da: goto loc_54da;
        case 0x54e0: goto loc_54e0;
        case 0x54ed: goto loc_54ed;
        case 0x54f1: goto loc_54f1;
        case 0x54f6: goto loc_54f6;
        default: break;
    }

loc_5466:
    /* PUSH BC */
    /* 21:5466 */     gb_push16(ctx, ctx->bc);
    /* PUSH HL */
    /* 21:5467 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$dc10 */
    /* 21:5468 */     ctx->hl = 0xdc10;
    /* LD A,B */
    /* 21:546b */     ctx->a = ctx->b;
    /* SLA r */
    /* 21:546c */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:546e */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:5470 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:5472 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:5473 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:5475 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5476;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5476:
    /* PUSH HL */
    /* 21:5476 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e1) */
    /* 21:5477 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5479 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 21:547a */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x547c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($c124) */
    /* 21:547c */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:547f */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 21:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5482:
    /* LD A,$02 */
    /* 21:5482 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:5484 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:5486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5486 */     ctx->hl++;
    /* LD E,A */
    /* 21:5487 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5488 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 21:5489 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:548a */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 3 */
    /* 21:548c */     gb_tick(ctx, 12);
    ctx->pc = 0x5491; return;
loc_548e:
    /* LD A,(HL+) */
    /* 21:548e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:548e */     ctx->hl++;
    /* LD E,A */
    /* 21:548f */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5490 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5491;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5491:
    /* LD A,E */
    /* 21:5491 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 21:5492 */     gb_and8(ctx, 0x1f);
    /* CALL $54f9 */
    /* 21:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5497:
    /* LDH ($FF00+$df),A */
    /* 21:5497 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LD A,E */
    /* 21:5499 */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 21:549a */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 21:549c */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:549e */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD B,A */
    /* 21:54a0 */     ctx->b = ctx->a;
    /* LD A,D */
    /* 21:54a1 */     ctx->a = ctx->d;
    /* AND $03 */
    /* 21:54a2 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 21:54a4 */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:54a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR B */
    /* 21:54a8 */     gb_or8(ctx, ctx->b);
    /* CALL $54f9 */
    /* 21:54a9 */     gb_push16(ctx, 0x54ac);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_54ac:
    /* LDH ($FF00+$e0),A */
    /* 21:54ac */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,D */
    /* 21:54ae */     ctx->a = ctx->d;
    /* AND $7c */
    /* 21:54af */     gb_and8(ctx, 0x7c);
    /* SRL r */
    /* 21:54b1 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 21:54b3 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $54f9 */
    /* 21:54b5 */     gb_push16(ctx, 0x54b8);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_54b8:
    /* SLA r */
    /* 21:54b8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:54ba */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,A */
    /* 21:54bc */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54bd */     ctx->a = gb_read8(ctx, 0xffe0);
    /* SLA r */
    /* 21:54bf */     ctx->a = gb_sla(ctx, ctx->a);
    /* SWAP r */
    /* 21:54c1 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 21:54c3 */     gb_and8(ctx, 0x03);
    /* OR D */
    /* 21:54c5 */     gb_or8(ctx, ctx->d);
    /* LD D,A */
    /* 21:54c6 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54c7 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* AND $07 */
    /* 21:54c9 */     gb_and8(ctx, 0x07);
    /* SWAP r */
    /* 21:54cb */     ctx->a = gb_swap(ctx, ctx->a);
    /* SLA r */
    /* 21:54cd */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:54cf */     ctx->e = ctx->a;
    /* LDH A,($FF00+$df) */
    /* 21:54d0 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* OR E */
    /* 21:54d2 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 21:54d3 */     ctx->e = ctx->a;
    /* POP HL */
    /* 21:54d4 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$e1) */
    /* 21:54d5 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:54d7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 21:54d8 */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54da;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_54da:
    /* LD A,($c124) */
    /* 21:54da */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:54dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 21:54de */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54e0:
    /* LD A,$02 */
    /* 21:54e0 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:54e2 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,E */
    /* 21:54e4 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e5 */     ctx->hl++;
    /* LD A,D */
    /* 21:54e6 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e7 */     ctx->hl++;
    /* XOR A */
    /* 21:54e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:54e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 4 */
    /* 21:54eb */     gb_tick(ctx, 12);
    ctx->pc = 0x54f1; return;
loc_54ed:
    /* LD A,E */
    /* 21:54ed */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54ee */     ctx->hl++;
    /* LD A,D */
    /* 21:54ef */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54f0 */     ctx->hl++;
    ctx->pc = 0x54f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54f1:
    /* LD A,L */
    /* 21:54f1 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 21:54f2 */     gb_and8(ctx, 0x07);
    /* JR NZ,-128 */
    /* 21:54f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54f6:
    /* POP HL */
    /* 21:54f6 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 21:54f7 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 21:54f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 21:5469 */
void func_21_5469(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5469: goto loc_5469;
        case 0x5476: goto loc_5476;
        case 0x547c: goto loc_547c;
        case 0x5482: goto loc_5482;
        case 0x548e: goto loc_548e;
        case 0x5491: goto loc_5491;
        case 0x5497: goto loc_5497;
        case 0x54ac: goto loc_54ac;
        case 0x54b8: goto loc_54b8;
        case 0x54da: goto loc_54da;
        case 0x54e0: goto loc_54e0;
        case 0x54ed: goto loc_54ed;
        case 0x54f1: goto loc_54f1;
        case 0x54f6: goto loc_54f6;
        default: break;
    }

loc_5469:
    /* STOP */
    /* 21:5469 */     gb_stop(ctx);
    /* LD A,B */
    /* 21:546b */     ctx->a = ctx->b;
    /* SLA r */
    /* 21:546c */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:546e */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:5470 */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:5472 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 21:5473 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 21:5475 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x5476;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5476:
    /* PUSH HL */
    /* 21:5476 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e1) */
    /* 21:5477 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5479 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 21:547a */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x547c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($c124) */
    /* 21:547c */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:547f */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 21:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5482:
    /* LD A,$02 */
    /* 21:5482 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:5484 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:5486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5486 */     ctx->hl++;
    /* LD E,A */
    /* 21:5487 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5488 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 21:5489 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:548a */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 3 */
    /* 21:548c */     gb_tick(ctx, 12);
    ctx->pc = 0x5491; return;
loc_548e:
    /* LD A,(HL+) */
    /* 21:548e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:548e */     ctx->hl++;
    /* LD E,A */
    /* 21:548f */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5490 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5491;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5491:
    /* LD A,E */
    /* 21:5491 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 21:5492 */     gb_and8(ctx, 0x1f);
    /* CALL $54f9 */
    /* 21:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5497:
    /* LDH ($FF00+$df),A */
    /* 21:5497 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LD A,E */
    /* 21:5499 */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 21:549a */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 21:549c */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:549e */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD B,A */
    /* 21:54a0 */     ctx->b = ctx->a;
    /* LD A,D */
    /* 21:54a1 */     ctx->a = ctx->d;
    /* AND $03 */
    /* 21:54a2 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 21:54a4 */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:54a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR B */
    /* 21:54a8 */     gb_or8(ctx, ctx->b);
    /* CALL $54f9 */
    /* 21:54a9 */     gb_push16(ctx, 0x54ac);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_54ac:
    /* LDH ($FF00+$e0),A */
    /* 21:54ac */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,D */
    /* 21:54ae */     ctx->a = ctx->d;
    /* AND $7c */
    /* 21:54af */     gb_and8(ctx, 0x7c);
    /* SRL r */
    /* 21:54b1 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 21:54b3 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $54f9 */
    /* 21:54b5 */     gb_push16(ctx, 0x54b8);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_54b8:
    /* SLA r */
    /* 21:54b8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:54ba */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,A */
    /* 21:54bc */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54bd */     ctx->a = gb_read8(ctx, 0xffe0);
    /* SLA r */
    /* 21:54bf */     ctx->a = gb_sla(ctx, ctx->a);
    /* SWAP r */
    /* 21:54c1 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 21:54c3 */     gb_and8(ctx, 0x03);
    /* OR D */
    /* 21:54c5 */     gb_or8(ctx, ctx->d);
    /* LD D,A */
    /* 21:54c6 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54c7 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* AND $07 */
    /* 21:54c9 */     gb_and8(ctx, 0x07);
    /* SWAP r */
    /* 21:54cb */     ctx->a = gb_swap(ctx, ctx->a);
    /* SLA r */
    /* 21:54cd */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:54cf */     ctx->e = ctx->a;
    /* LDH A,($FF00+$df) */
    /* 21:54d0 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* OR E */
    /* 21:54d2 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 21:54d3 */     ctx->e = ctx->a;
    /* POP HL */
    /* 21:54d4 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$e1) */
    /* 21:54d5 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:54d7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 21:54d8 */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54da;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_54da:
    /* LD A,($c124) */
    /* 21:54da */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:54dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 21:54de */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54e0:
    /* LD A,$02 */
    /* 21:54e0 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:54e2 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,E */
    /* 21:54e4 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e5 */     ctx->hl++;
    /* LD A,D */
    /* 21:54e6 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e7 */     ctx->hl++;
    /* XOR A */
    /* 21:54e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:54e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 4 */
    /* 21:54eb */     gb_tick(ctx, 12);
    ctx->pc = 0x54f1; return;
loc_54ed:
    /* LD A,E */
    /* 21:54ed */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54ee */     ctx->hl++;
    /* LD A,D */
    /* 21:54ef */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54f0 */     ctx->hl++;
    ctx->pc = 0x54f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54f1:
    /* LD A,L */
    /* 21:54f1 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 21:54f2 */     gb_and8(ctx, 0x07);
    /* JR NZ,-128 */
    /* 21:54f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54f6:
    /* POP HL */
    /* 21:54f6 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 21:54f7 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 21:54f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 21:5493 */
void func_21_5493(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5476: goto loc_5476;
        case 0x547c: goto loc_547c;
        case 0x5482: goto loc_5482;
        case 0x548e: goto loc_548e;
        case 0x5491: goto loc_5491;
        case 0x5493: goto loc_5493;
        case 0x5497: goto loc_5497;
        case 0x54ac: goto loc_54ac;
        case 0x54b8: goto loc_54b8;
        case 0x54da: goto loc_54da;
        case 0x54e0: goto loc_54e0;
        case 0x54ed: goto loc_54ed;
        case 0x54f1: goto loc_54f1;
        case 0x54f6: goto loc_54f6;
        default: break;
    }

loc_5476:
    /* PUSH HL */
    /* 21:5476 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e1) */
    /* 21:5477 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5479 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 21:547a */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x547c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($c124) */
    /* 21:547c */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:547f */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 21:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5482:
    /* LD A,$02 */
    /* 21:5482 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:5484 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:5486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5486 */     ctx->hl++;
    /* LD E,A */
    /* 21:5487 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5488 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 21:5489 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:548a */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 3 */
    /* 21:548c */     gb_tick(ctx, 12);
    ctx->pc = 0x5491; return;
loc_548e:
    /* LD A,(HL+) */
    /* 21:548e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:548e */     ctx->hl++;
    /* LD E,A */
    /* 21:548f */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5490 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5491;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5491:
    /* LD A,E */
    /* 21:5491 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 21:5492 */     gb_and8(ctx, 0x1f);
    /* CALL $54f9 */
    /* 21:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
    goto loc_5497; /* fallthrough */
loc_5493:
    /* RRA */
    /* 21:5493 */     gb_rra(ctx);
    /* CALL $54f9 */
    /* 21:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5497:
    /* LDH ($FF00+$df),A */
    /* 21:5497 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LD A,E */
    /* 21:5499 */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 21:549a */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 21:549c */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:549e */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD B,A */
    /* 21:54a0 */     ctx->b = ctx->a;
    /* LD A,D */
    /* 21:54a1 */     ctx->a = ctx->d;
    /* AND $03 */
    /* 21:54a2 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 21:54a4 */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:54a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR B */
    /* 21:54a8 */     gb_or8(ctx, ctx->b);
    /* CALL $54f9 */
    /* 21:54a9 */     gb_push16(ctx, 0x54ac);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_54ac:
    /* LDH ($FF00+$e0),A */
    /* 21:54ac */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,D */
    /* 21:54ae */     ctx->a = ctx->d;
    /* AND $7c */
    /* 21:54af */     gb_and8(ctx, 0x7c);
    /* SRL r */
    /* 21:54b1 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 21:54b3 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $54f9 */
    /* 21:54b5 */     gb_push16(ctx, 0x54b8);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_54b8:
    /* SLA r */
    /* 21:54b8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:54ba */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,A */
    /* 21:54bc */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54bd */     ctx->a = gb_read8(ctx, 0xffe0);
    /* SLA r */
    /* 21:54bf */     ctx->a = gb_sla(ctx, ctx->a);
    /* SWAP r */
    /* 21:54c1 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 21:54c3 */     gb_and8(ctx, 0x03);
    /* OR D */
    /* 21:54c5 */     gb_or8(ctx, ctx->d);
    /* LD D,A */
    /* 21:54c6 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54c7 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* AND $07 */
    /* 21:54c9 */     gb_and8(ctx, 0x07);
    /* SWAP r */
    /* 21:54cb */     ctx->a = gb_swap(ctx, ctx->a);
    /* SLA r */
    /* 21:54cd */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:54cf */     ctx->e = ctx->a;
    /* LDH A,($FF00+$df) */
    /* 21:54d0 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* OR E */
    /* 21:54d2 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 21:54d3 */     ctx->e = ctx->a;
    /* POP HL */
    /* 21:54d4 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$e1) */
    /* 21:54d5 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:54d7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 21:54d8 */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54da;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_54da:
    /* LD A,($c124) */
    /* 21:54da */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:54dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 21:54de */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54e0:
    /* LD A,$02 */
    /* 21:54e0 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:54e2 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,E */
    /* 21:54e4 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e5 */     ctx->hl++;
    /* LD A,D */
    /* 21:54e6 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e7 */     ctx->hl++;
    /* XOR A */
    /* 21:54e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:54e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 4 */
    /* 21:54eb */     gb_tick(ctx, 12);
    ctx->pc = 0x54f1; return;
loc_54ed:
    /* LD A,E */
    /* 21:54ed */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54ee */     ctx->hl++;
    /* LD A,D */
    /* 21:54ef */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54f0 */     ctx->hl++;
    ctx->pc = 0x54f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54f1:
    /* LD A,L */
    /* 21:54f1 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 21:54f2 */     gb_and8(ctx, 0x07);
    /* JR NZ,-128 */
    /* 21:54f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54f6:
    /* POP HL */
    /* 21:54f6 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 21:54f7 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 21:54f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 21:54f3 */
void func_21_54f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5476: goto loc_5476;
        case 0x547c: goto loc_547c;
        case 0x5482: goto loc_5482;
        case 0x548e: goto loc_548e;
        case 0x5491: goto loc_5491;
        case 0x5497: goto loc_5497;
        case 0x54ac: goto loc_54ac;
        case 0x54b8: goto loc_54b8;
        case 0x54da: goto loc_54da;
        case 0x54e0: goto loc_54e0;
        case 0x54ed: goto loc_54ed;
        case 0x54f1: goto loc_54f1;
        case 0x54f3: goto loc_54f3;
        case 0x54f6: goto loc_54f6;
        default: break;
    }

loc_5476:
    /* PUSH HL */
    /* 21:5476 */     gb_push16(ctx, ctx->hl);
    /* LDH A,($FF00+$e1) */
    /* 21:5477 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:5479 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 21:547a */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x547c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_547c:
    /* LD A,($c124) */
    /* 21:547c */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:547f */     gb_and8(ctx, ctx->a);
    /* JR NZ,12 */
    /* 21:5480 */     if (!ctx->f_z) {
        ctx->pc = 0x548e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5482;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5482:
    /* LD A,$02 */
    /* 21:5482 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:5484 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,(HL+) */
    /* 21:5486 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:5486 */     ctx->hl++;
    /* LD E,A */
    /* 21:5487 */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5488 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* XOR A */
    /* 21:5489 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:548a */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 3 */
    /* 21:548c */     gb_tick(ctx, 12);
    ctx->pc = 0x5491; return;
loc_548e:
    /* LD A,(HL+) */
    /* 21:548e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 21:548e */     ctx->hl++;
    /* LD E,A */
    /* 21:548f */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 21:5490 */     ctx->d = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5491;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5491:
    /* LD A,E */
    /* 21:5491 */     ctx->a = ctx->e;
    /* AND $1f */
    /* 21:5492 */     gb_and8(ctx, 0x1f);
    /* CALL $54f9 */
    /* 21:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5497:
    /* LDH ($FF00+$df),A */
    /* 21:5497 */     gb_write8(ctx, 0xffdf, ctx->a);
    /* LD A,E */
    /* 21:5499 */     ctx->a = ctx->e;
    /* AND $e0 */
    /* 21:549a */     gb_and8(ctx, 0xe0);
    /* SWAP r */
    /* 21:549c */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:549e */     ctx->a = gb_srl(ctx, ctx->a);
    /* LD B,A */
    /* 21:54a0 */     ctx->b = ctx->a;
    /* LD A,D */
    /* 21:54a1 */     ctx->a = ctx->d;
    /* AND $03 */
    /* 21:54a2 */     gb_and8(ctx, 0x03);
    /* SWAP r */
    /* 21:54a4 */     ctx->a = gb_swap(ctx, ctx->a);
    /* SRL r */
    /* 21:54a6 */     ctx->a = gb_srl(ctx, ctx->a);
    /* OR B */
    /* 21:54a8 */     gb_or8(ctx, ctx->b);
    /* CALL $54f9 */
    /* 21:54a9 */     gb_push16(ctx, 0x54ac);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_54ac:
    /* LDH ($FF00+$e0),A */
    /* 21:54ac */     gb_write8(ctx, 0xffe0, ctx->a);
    /* LD A,D */
    /* 21:54ae */     ctx->a = ctx->d;
    /* AND $7c */
    /* 21:54af */     gb_and8(ctx, 0x7c);
    /* SRL r */
    /* 21:54b1 */     ctx->a = gb_srl(ctx, ctx->a);
    /* SRL r */
    /* 21:54b3 */     ctx->a = gb_srl(ctx, ctx->a);
    /* CALL $54f9 */
    /* 21:54b5 */     gb_push16(ctx, 0x54b8);
    ctx->pc = 0x54f9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_54b8:
    /* SLA r */
    /* 21:54b8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 21:54ba */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD D,A */
    /* 21:54bc */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54bd */     ctx->a = gb_read8(ctx, 0xffe0);
    /* SLA r */
    /* 21:54bf */     ctx->a = gb_sla(ctx, ctx->a);
    /* SWAP r */
    /* 21:54c1 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $03 */
    /* 21:54c3 */     gb_and8(ctx, 0x03);
    /* OR D */
    /* 21:54c5 */     gb_or8(ctx, ctx->d);
    /* LD D,A */
    /* 21:54c6 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$e0) */
    /* 21:54c7 */     ctx->a = gb_read8(ctx, 0xffe0);
    /* AND $07 */
    /* 21:54c9 */     gb_and8(ctx, 0x07);
    /* SWAP r */
    /* 21:54cb */     ctx->a = gb_swap(ctx, ctx->a);
    /* SLA r */
    /* 21:54cd */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 21:54cf */     ctx->e = ctx->a;
    /* LDH A,($FF00+$df) */
    /* 21:54d0 */     ctx->a = gb_read8(ctx, 0xffdf);
    /* OR E */
    /* 21:54d2 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 21:54d3 */     ctx->e = ctx->a;
    /* POP HL */
    /* 21:54d4 */     ctx->hl = gb_pop16(ctx);
    /* LDH A,($FF00+$e1) */
    /* 21:54d5 */     ctx->a = gb_read8(ctx, 0xffe1);
    /* AND A */
    /* 21:54d7 */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 21:54d8 */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54da;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_54da:
    /* LD A,($c124) */
    /* 21:54da */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 21:54dd */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 21:54de */     if (!ctx->f_z) {
        ctx->pc = 0x54ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_54e0:
    /* LD A,$02 */
    /* 21:54e0 */     ctx->a = 0x02;
    /* LDH ($FF00+$70),A */
    /* 21:54e2 */     gb_write8(ctx, 0xff70, ctx->a);
    /* LD A,E */
    /* 21:54e4 */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e5 */     ctx->hl++;
    /* LD A,D */
    /* 21:54e6 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54e7 */     ctx->hl++;
    /* XOR A */
    /* 21:54e8 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$70),A */
    /* 21:54e9 */     gb_write8(ctx, 0xff70, ctx->a);
    /* JR 4 */
    /* 21:54eb */     gb_tick(ctx, 12);
    ctx->pc = 0x54f1; return;
loc_54ed:
    /* LD A,E */
    /* 21:54ed */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 21:54ee */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54ee */     ctx->hl++;
    /* LD A,D */
    /* 21:54ef */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 21:54f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:54f0 */     ctx->hl++;
    ctx->pc = 0x54f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54f1:
    /* LD A,L */
    /* 21:54f1 */     ctx->a = ctx->l;
    /* AND $07 */
    /* 21:54f2 */     gb_and8(ctx, 0x07);
    /* JR NZ,-128 */
    /* 21:54f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_54f6; /* fallthrough */
loc_54f3:
    /* RLCA */
    /* 21:54f3 */     gb_rlca(ctx);
    /* JR NZ,-128 */
    /* 21:54f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54f6;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_54f6:
    /* POP HL */
    /* 21:54f6 */     ctx->hl = gb_pop16(ctx);
    /* POP BC */
    /* 21:54f7 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 21:54f8 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 21:54f9 */
void func_21_54f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54f9: goto loc_54f9;
        case 0x550a: goto loc_550a;
        case 0x5515: goto loc_5515;
        default: break;
    }

loc_54f9:
    /* PUSH DE */
    /* 21:54f9 */     gb_push16(ctx, ctx->de);
    /* LD B,A */
    /* 21:54fa */     ctx->b = ctx->a;
    /* AND $0f */
    /* 21:54fb */     gb_and8(ctx, 0x0f);
    /* SWAP r */
    /* 21:54fd */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 21:54ff */     ctx->e = ctx->a;
    /* LD A,B */
    /* 21:5500 */     ctx->a = ctx->b;
    /* SWAP r */
    /* 21:5501 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $01 */
    /* 21:5503 */     gb_and8(ctx, 0x01);
    /* LD D,A */
    /* 21:5505 */     ctx->d = ctx->a;
    /* XOR A */
    /* 21:5506 */     gb_xor8(ctx, ctx->a);
    /* LD H,A */
    /* 21:5507 */     ctx->h = ctx->a;
    /* LD L,A */
    /* 21:5508 */     ctx->l = ctx->a;
    /* LD B,C */
    /* 21:5509 */     ctx->b = ctx->c;
    ctx->pc = 0x550a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_550a:
    /* LD A,L */
    /* 21:550a */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 21:550b */     gb_add8(ctx, ctx->e);
    /* LD L,A */
    /* 21:550c */     ctx->l = ctx->a;
    /* LD A,H */
    /* 21:550d */     ctx->a = ctx->h;
    /* ADC A,$00 */
    /* 21:550e */     gb_adc8(ctx, 0x00);
    /* ADD A,D */
    /* 21:5510 */     gb_add8(ctx, ctx->d);
    /* LD H,A */
    /* 21:5511 */     ctx->h = ctx->a;
    /* DEC B */
    /* 21:5512 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-11 */
    /* 21:5513 */     if (!ctx->f_z) {
        ctx->pc = 0x550a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5515;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5515:
    /* LD A,H */
    /* 21:5515 */     ctx->a = ctx->h;
    /* POP DE */
    /* 21:5516 */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 21:5517 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:54fc */
void func_21_54fc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54fc: goto loc_54fc;
        case 0x550a: goto loc_550a;
        case 0x5515: goto loc_5515;
        default: break;
    }

loc_54fc:
    /* RRCA */
    /* 21:54fc */     gb_rrca(ctx);
    /* SWAP r */
    /* 21:54fd */     ctx->a = gb_swap(ctx, ctx->a);
    /* LD E,A */
    /* 21:54ff */     ctx->e = ctx->a;
    /* LD A,B */
    /* 21:5500 */     ctx->a = ctx->b;
    /* SWAP r */
    /* 21:5501 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $01 */
    /* 21:5503 */     gb_and8(ctx, 0x01);
    /* LD D,A */
    /* 21:5505 */     ctx->d = ctx->a;
    /* XOR A */
    /* 21:5506 */     gb_xor8(ctx, ctx->a);
    /* LD H,A */
    /* 21:5507 */     ctx->h = ctx->a;
    /* LD L,A */
    /* 21:5508 */     ctx->l = ctx->a;
    /* LD B,C */
    /* 21:5509 */     ctx->b = ctx->c;
    ctx->pc = 0x550a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_550a:
    /* LD A,L */
    /* 21:550a */     ctx->a = ctx->l;
    /* ADD A,E */
    /* 21:550b */     gb_add8(ctx, ctx->e);
    /* LD L,A */
    /* 21:550c */     ctx->l = ctx->a;
    /* LD A,H */
    /* 21:550d */     ctx->a = ctx->h;
    /* ADC A,$00 */
    /* 21:550e */     gb_adc8(ctx, 0x00);
    /* ADD A,D */
    /* 21:5510 */     gb_add8(ctx, ctx->d);
    /* LD H,A */
    /* 21:5511 */     ctx->h = ctx->a;
    /* DEC B */
    /* 21:5512 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* JR NZ,-11 */
    /* 21:5513 */     if (!ctx->f_z) {
        ctx->pc = 0x550a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5515;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5515:
    /* LD A,H */
    /* 21:5515 */     ctx->a = ctx->h;
    /* POP DE */
    /* 21:5516 */     ctx->de = gb_pop16(ctx);
    /* RET */
    /* 21:5517 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 21:5549 */
void func_21_5549(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5549: goto loc_5549;
        case 0x555f: goto loc_555f;
        case 0x5573: goto loc_5573;
        case 0x5575: goto loc_5575;
        case 0x5576: goto loc_5576;
        case 0x5577: goto loc_5577;
        case 0x5589: goto loc_5589;
        case 0x559f: goto loc_559f;
        case 0x55a1: goto loc_55a1;
        case 0x55a5: goto loc_55a5;
        case 0x55a9: goto loc_55a9;
        case 0x55af: goto loc_55af;
        case 0x55b1: goto loc_55b1;
        case 0x55b9: goto loc_55b9;
        default: break;
    }

loc_5549:
    /* LD A,A */
    /* 21:5549 */     ctx->a = ctx->a;
    /* INC C */
    /* 21:554a */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,$04 */
    /* 21:554b */     ctx->e = 0x04;
    /* LD BC,$0000 */
    /* 21:554d */     ctx->bc = 0x0000;
    /* DI */
    /* 21:5550 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5551 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5552;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5552;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,L */
    /* 21:5552 */     gb_adc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 21:5553 */     gb_add16(ctx, ctx->bc);
    /* XOR C */
    /* 21:5554 */     gb_xor8(ctx, ctx->c);
    /* INC C */
    /* 21:5555 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:5556 */     /* NOP */
    /* NOP */
    /* 21:5557 */     /* NOP */
    /* DI */
    /* 21:5558 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5559 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x555a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x555a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR H */
    /* 21:555a */     gb_xor8(ctx, ctx->h);
    /* LD D,C */
    /* 21:555b */     ctx->d = ctx->c;
    /* LD H,(HL) */
    /* 21:555c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 21:555d */     if (!ctx->f_z) {
        ctx->pc = 0x555f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x555f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_555f:
    /* NOP */
    /* 21:555f */     /* NOP */
    /* DI */
    /* 21:5560 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5561 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5562;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5562;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RLA */
    /* 21:5562 */     gb_rla(ctx);
    /* INC D */
    /* 21:5563 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC C */
    /* 21:5564 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* STOP */
    /* 21:5565 */     gb_stop(ctx);
    /* NOP */
    /* 21:5567 */     /* NOP */
    /* DI */
    /* 21:5568 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5569 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x556a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x556a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SUB A */
    /* 21:556a */     gb_sub8(ctx, ctx->a);
    /* ADD HL,BC */
    /* 21:556b */     gb_add16(ctx, ctx->bc);
    /* ADC A,E */
    /* 21:556c */     gb_adc8(ctx, ctx->e);
    /* LD ($0000),SP */
    /* 21:556d */     gb_write16(ctx, 0x0000, ctx->sp);
    /* DI */
    /* 21:5570 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5571 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5572;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5572;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* RET NZ */
    /* 21:5572 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5573;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5573:
    /* JR NC,1 */
    /* 21:5573 */     if (!ctx->f_c) {
        ctx->pc = 0x5576;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5575;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5575:
    /* JR 0 */
    /* 21:5575 */     gb_tick(ctx, 12);
    ctx->pc = 0x5577; return;
loc_5576:
    /* NOP */
    /* 21:5576 */     /* NOP */
    ctx->pc = 0x5577;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5577:
    /* NOP */
    /* 21:5577 */     /* NOP */
    /* LD C,A */
    /* 21:5578 */     ctx->c = ctx->a;
    /* ADD HL,BC */
    /* 21:5579 */     gb_add16(ctx, ctx->bc);
    /* ADC A,L */
    /* 21:557a */     gb_adc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 21:557b */     gb_add16(ctx, ctx->bc);
    /* XOR C */
    /* 21:557c */     gb_xor8(ctx, ctx->c);
    /* INC C */
    /* 21:557d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:557e */     /* NOP */
    /* NOP */
    /* 21:557f */     /* NOP */
    /* DI */
    /* 21:5580 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5581 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5582;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5582;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,$36 */
    /* 21:5582 */     ctx->h = 0x36;
    /* LD H,E */
    /* 21:5584 */     ctx->h = ctx->e;
    /* ADD HL,DE */
    /* 21:5585 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 21:5586 */     /* NOP */
    /* NOP */
    /* 21:5587 */     /* NOP */
    /* RST $38 */
    /* 21:5588 */     gb_push16(ctx, 0x5589);
    ctx->pc = 0x38;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5589:
    /* LD B,A */
    /* 21:5589 */     ctx->b = ctx->a;
    /* DI */
    /* 21:558a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:558b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x558c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x558c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,D */
    /* 21:558c */     ctx->h = ctx->d;
    /* DEC H */
    /* 21:558d */     ctx->h = gb_dec8(ctx, ctx->h);
    /* NOP */
    /* 21:558e */     /* NOP */
    /* NOP */
    /* 21:558f */     /* NOP */
    /* DI */
    /* 21:5590 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5591 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5592;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5592;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD H,$36 */
    /* 21:5592 */     ctx->h = 0x36;
    /* LD H,E */
    /* 21:5594 */     ctx->h = ctx->e;
    /* ADD HL,DE */
    /* 21:5595 */     gb_add16(ctx, ctx->de);
    /* NOP */
    /* 21:5596 */     /* NOP */
    /* NOP */
    /* 21:5597 */     /* NOP */
    /* DI */
    /* 21:5598 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5599 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x559a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x559a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* XOR H */
    /* 21:559a */     gb_xor8(ctx, ctx->h);
    /* LD D,C */
    /* 21:559b */     ctx->d = ctx->c;
    /* LD H,(HL) */
    /* 21:559c */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,0 */
    /* 21:559d */     if (!ctx->f_z) {
        ctx->pc = 0x559f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x559f;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_559f:
    /* NOP */
    /* 21:559f */     /* NOP */
    /* RST $38 */
    /* 21:55a0 */     gb_push16(ctx, 0x55a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a1:
    /* LD B,A */
    /* 21:55a1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:55a2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x55a5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55a5:
    /* DEC D */
    /* 21:55a5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:55a6 */     /* NOP */
    /* NOP */
    /* 21:55a7 */     /* NOP */
    /* RST $38 */
    /* 21:55a8 */     gb_push16(ctx, 0x55a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55a9:
    /* LD B,A */
    /* 21:55a9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:55aa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:55ab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:55ac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:55ad */     if (ctx->f_z) {
        ctx->pc = 0x55af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55af;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55af:
    /* NOP */
    /* 21:55af */     /* NOP */
    /* RST $38 */
    /* 21:55b0 */     gb_push16(ctx, 0x55b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b1:
    /* LD B,A */
    /* 21:55b1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:55b2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:55b3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:55b4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:55b5 */     gb_stop(ctx);
    /* NOP */
    /* 21:55b7 */     /* NOP */
    /* RST $38 */
    /* 21:55b8 */     gb_push16(ctx, 0x55b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55b9:
    /* LD B,A */
    /* 21:55b9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:55ba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x55bb in bank 33 */
    return;
}

/* Function at 21:55d3 */
void func_21_55d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55d3: goto loc_55d3;
        case 0x55d9: goto loc_55d9;
        default: break;
    }

loc_55d3:
    /* LD (DE),A */
    /* 21:55d3 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 21:55d4 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 21:55d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:55d6 */     /* NOP */
    /* NOP */
    /* 21:55d7 */     /* NOP */
    /* RST $38 */
    /* 21:55d8 */     gb_push16(ctx, 0x55d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55d9:
    /* LD B,A */
    /* 21:55d9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:55da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x55db in bank 33 */
    return;
}

/* Function at 21:55f1 */
void func_21_55f1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55f1: goto loc_55f1;
        case 0x55f5: goto loc_55f5;
        case 0x55f9: goto loc_55f9;
        case 0x55ff: goto loc_55ff;
        case 0x5601: goto loc_5601;
        case 0x5609: goto loc_5609;
        default: break;
    }

loc_55f1:
    /* LD B,A */
    /* 21:55f1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:55f2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x55f5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55f5:
    /* DEC D */
    /* 21:55f5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:55f6 */     /* NOP */
    /* NOP */
    /* 21:55f7 */     /* NOP */
    /* RST $38 */
    /* 21:55f8 */     gb_push16(ctx, 0x55f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_55f9:
    /* LD B,A */
    /* 21:55f9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:55fa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:55fb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:55fc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:55fd */     if (ctx->f_z) {
        ctx->pc = 0x55ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55ff:
    /* NOP */
    /* 21:55ff */     /* NOP */
    /* RST $38 */
    /* 21:5600 */     gb_push16(ctx, 0x5601);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5601:
    /* LD B,A */
    /* 21:5601 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5602 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5603 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5604 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5605 */     gb_stop(ctx);
    /* NOP */
    /* 21:5607 */     /* NOP */
    /* RST $38 */
    /* 21:5608 */     gb_push16(ctx, 0x5609);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5609:
    /* LD B,A */
    /* 21:5609 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:560a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x560b in bank 33 */
    return;
}

/* Function at 21:5623 */
void func_21_5623(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5623: goto loc_5623;
        case 0x5629: goto loc_5629;
        default: break;
    }

loc_5623:
    /* LD (DE),A */
    /* 21:5623 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 21:5624 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 21:5625 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5626 */     /* NOP */
    /* NOP */
    /* 21:5627 */     /* NOP */
    /* RST $38 */
    /* 21:5628 */     gb_push16(ctx, 0x5629);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5629:
    /* LD B,A */
    /* 21:5629 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:562a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x562b in bank 33 */
    return;
}

/* Function at 21:563c */
void func_21_563c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x563c: goto loc_563c;
        case 0x5641: goto loc_5641;
        case 0x5645: goto loc_5645;
        case 0x5649: goto loc_5649;
        case 0x564f: goto loc_564f;
        case 0x5651: goto loc_5651;
        case 0x5659: goto loc_5659;
        default: break;
    }

loc_563c:
    /* DEC SP */
    /* 21:563c */     ctx->sp--;
    /* LD C,$9f */
    /* 21:563d */     ctx->c = 0x9f;
    /* DEC HL */
    /* 21:563f */     ctx->hl--;
    /* RST $38 */
    /* 21:5640 */     gb_push16(ctx, 0x5641);
    ctx->pc = 0x38;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5641:
    /* LD B,A */
    /* 21:5641 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5642 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5645);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5645;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5645:
    /* DEC D */
    /* 21:5645 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5646 */     /* NOP */
    /* NOP */
    /* 21:5647 */     /* NOP */
    /* RST $38 */
    /* 21:5648 */     gb_push16(ctx, 0x5649);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5649:
    /* LD B,A */
    /* 21:5649 */     ctx->b = ctx->a;
    /* DI */
    /* 21:564a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:564b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:564c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:564d */     if (ctx->f_z) {
        ctx->pc = 0x564f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x564f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_564f:
    /* NOP */
    /* 21:564f */     /* NOP */
    /* RST $38 */
    /* 21:5650 */     gb_push16(ctx, 0x5651);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5651:
    /* LD B,A */
    /* 21:5651 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5652 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5653 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5654 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5655 */     gb_stop(ctx);
    /* NOP */
    /* 21:5657 */     /* NOP */
    /* RST $38 */
    /* 21:5658 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5659:
    /* LD B,A */
    /* 21:5659 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:565a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_565b(ctx);
    return;
}

/* Function at 21:565b */
void func_21_565b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x565b: goto loc_565b;
        case 0x5661: goto loc_5661;
        default: break;
    }

loc_565b:
    /* LD DE,$10ce */
    /* 21:565b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:565e */     /* NOP */
    /* NOP */
    /* 21:565f */     /* NOP */
    /* RST $38 */
    /* 21:5660 */     gb_push16(ctx, 0x5661);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5661:
    /* LD B,A */
    /* 21:5661 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 21:5662 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 21:5665 */
void func_21_5665(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5665: goto loc_5665;
        default: break;
    }

loc_5665:
    /* INC L */
    /* 21:5665 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 21:5666 */     /* NOP */
    /* NOP */
    /* 21:5667 */     /* NOP */
    /* RETI */
    /* 21:5668 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5669 in bank 33 */
    return;
}

/* Function at 21:5691 */
void func_21_5691(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5691: goto loc_5691;
        case 0x5695: goto loc_5695;
        case 0x5699: goto loc_5699;
        case 0x569f: goto loc_569f;
        case 0x56a1: goto loc_56a1;
        case 0x56a9: goto loc_56a9;
        default: break;
    }

loc_5691:
    /* LD B,A */
    /* 21:5691 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5692 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5695);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5695;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5695:
    /* DEC D */
    /* 21:5695 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5696 */     /* NOP */
    /* NOP */
    /* 21:5697 */     /* NOP */
    /* RST $38 */
    /* 21:5698 */     gb_push16(ctx, 0x5699);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5699:
    /* LD B,A */
    /* 21:5699 */     ctx->b = ctx->a;
    /* DI */
    /* 21:569a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:569b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:569c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:569d */     if (ctx->f_z) {
        ctx->pc = 0x569f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_569f:
    /* NOP */
    /* 21:569f */     /* NOP */
    /* RST $38 */
    /* 21:56a0 */     gb_push16(ctx, 0x56a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a1:
    /* LD B,A */
    /* 21:56a1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:56a2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:56a3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:56a4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:56a5 */     gb_stop(ctx);
    /* NOP */
    /* 21:56a7 */     /* NOP */
    /* RST $38 */
    /* 21:56a8 */     gb_push16(ctx, 0x56a9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56a9:
    /* LD B,A */
    /* 21:56a9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:56aa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_56ab(ctx);
    return;
}

/* Function at 21:56ab */
void func_21_56ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56ab: goto loc_56ab;
        case 0x56b1: goto loc_56b1;
        default: break;
    }

loc_56ab:
    /* LD DE,$10ce */
    /* 21:56ab */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:56ae */     /* NOP */
    /* NOP */
    /* 21:56af */     /* NOP */
    /* RST $38 */
    /* 21:56b0 */     gb_push16(ctx, 0x56b1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56b1:
    /* LD B,A */
    /* 21:56b1 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 21:56b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 21:56b5 */
void func_21_56b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56b5: goto loc_56b5;
        default: break;
    }

loc_56b5:
    /* INC L */
    /* 21:56b5 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 21:56b6 */     /* NOP */
    /* NOP */
    /* 21:56b7 */     /* NOP */
    /* RETI */
    /* 21:56b8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x56b9 in bank 33 */
    return;
}

/* Function at 21:56e1 */
void func_21_56e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56e1: goto loc_56e1;
        case 0x56e5: goto loc_56e5;
        case 0x56e9: goto loc_56e9;
        case 0x56ef: goto loc_56ef;
        case 0x56f1: goto loc_56f1;
        case 0x56f9: goto loc_56f9;
        default: break;
    }

loc_56e1:
    /* LD B,A */
    /* 21:56e1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:56e2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x56e5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56e5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56e5:
    /* DEC D */
    /* 21:56e5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:56e6 */     /* NOP */
    /* NOP */
    /* 21:56e7 */     /* NOP */
    /* RST $38 */
    /* 21:56e8 */     gb_push16(ctx, 0x56e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56e9:
    /* LD B,A */
    /* 21:56e9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:56ea */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:56eb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:56ec */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:56ed */     if (ctx->f_z) {
        ctx->pc = 0x56ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_56ef:
    /* NOP */
    /* 21:56ef */     /* NOP */
    /* RST $38 */
    /* 21:56f0 */     gb_push16(ctx, 0x56f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56f1:
    /* LD B,A */
    /* 21:56f1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:56f2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:56f3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:56f4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:56f5 */     gb_stop(ctx);
    /* NOP */
    /* 21:56f7 */     /* NOP */
    /* RST $38 */
    /* 21:56f8 */     gb_push16(ctx, 0x56f9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_56f9:
    /* LD B,A */
    /* 21:56f9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:56fa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_56fb(ctx);
    return;
}

/* Function at 21:56fb */
void func_21_56fb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x56fb: goto loc_56fb;
        case 0x5701: goto loc_5701;
        default: break;
    }

loc_56fb:
    /* LD DE,$10ce */
    /* 21:56fb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:56fe */     /* NOP */
    /* NOP */
    /* 21:56ff */     /* NOP */
    /* RST $38 */
    /* 21:5700 */     gb_push16(ctx, 0x5701);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5701:
    /* LD B,A */
    /* 21:5701 */     ctx->b = ctx->a;
    /* LD L,B */
    /* 21:5702 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5703 */     ctx->a = ctx->l;
    /* LD A,C */
    /* 21:5704 */     ctx->a = ctx->c;
    /* LD A,H */
    /* 21:5705 */     ctx->a = ctx->h;
    /* NOP */
    /* 21:5706 */     /* NOP */
    /* NOP */
    /* 21:5707 */     /* NOP */
    /* RETI */
    /* 21:5708 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5709 in bank 33 */
    return;
}

/* Function at 21:5731 */
void func_21_5731(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5731: goto loc_5731;
        case 0x5735: goto loc_5735;
        case 0x5739: goto loc_5739;
        case 0x573f: goto loc_573f;
        case 0x5741: goto loc_5741;
        case 0x5749: goto loc_5749;
        default: break;
    }

loc_5731:
    /* LD B,A */
    /* 21:5731 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5732 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5735);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5735;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5735:
    /* DEC D */
    /* 21:5735 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5736 */     /* NOP */
    /* NOP */
    /* 21:5737 */     /* NOP */
    /* RST $38 */
    /* 21:5738 */     gb_push16(ctx, 0x5739);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5739:
    /* LD B,A */
    /* 21:5739 */     ctx->b = ctx->a;
    /* DI */
    /* 21:573a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:573b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:573c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:573d */     if (ctx->f_z) {
        ctx->pc = 0x573f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x573f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_573f:
    /* NOP */
    /* 21:573f */     /* NOP */
    /* RST $38 */
    /* 21:5740 */     gb_push16(ctx, 0x5741);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5741:
    /* LD B,A */
    /* 21:5741 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5742 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5743 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5744 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5745 */     gb_stop(ctx);
    /* NOP */
    /* 21:5747 */     /* NOP */
    /* RST $38 */
    /* 21:5748 */     gb_push16(ctx, 0x5749);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5749:
    /* LD B,A */
    /* 21:5749 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:574a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_574b(ctx);
    return;
}

/* Function at 21:574b */
void func_21_574b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x574b: goto loc_574b;
        case 0x5751: goto loc_5751;
        default: break;
    }

loc_574b:
    /* LD DE,$10ce */
    /* 21:574b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:574e */     /* NOP */
    /* NOP */
    /* 21:574f */     /* NOP */
    /* RST $38 */
    /* 21:5750 */     gb_push16(ctx, 0x5751);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5751:
    /* LD B,A */
    /* 21:5751 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 21:5752 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 21:5755 */
void func_21_5755(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5755: goto loc_5755;
        default: break;
    }

loc_5755:
    /* INC L */
    /* 21:5755 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 21:5756 */     /* NOP */
    /* NOP */
    /* 21:5757 */     /* NOP */
    /* RETI */
    /* 21:5758 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5759 in bank 33 */
    return;
}

/* Function at 21:5781 */
void func_21_5781(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5781: goto loc_5781;
        case 0x5785: goto loc_5785;
        case 0x5789: goto loc_5789;
        case 0x578f: goto loc_578f;
        case 0x5791: goto loc_5791;
        case 0x5799: goto loc_5799;
        default: break;
    }

loc_5781:
    /* LD B,A */
    /* 21:5781 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5782 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5785);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5785;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5785:
    /* DEC D */
    /* 21:5785 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5786 */     /* NOP */
    /* NOP */
    /* 21:5787 */     /* NOP */
    /* RST $38 */
    /* 21:5788 */     gb_push16(ctx, 0x5789);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5789:
    /* LD B,A */
    /* 21:5789 */     ctx->b = ctx->a;
    /* DI */
    /* 21:578a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:578b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:578c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:578d */     if (ctx->f_z) {
        ctx->pc = 0x578f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x578f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_578f:
    /* NOP */
    /* 21:578f */     /* NOP */
    /* RST $38 */
    /* 21:5790 */     gb_push16(ctx, 0x5791);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5791:
    /* LD B,A */
    /* 21:5791 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5792 */     gb_rla(ctx);
    /* INC D */
    /* 21:5793 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5794 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5797 */     /* NOP */
    /* RST $38 */
    /* 21:5798 */     gb_push16(ctx, 0x5799);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5799:
    /* LD B,A */
    /* 21:5799 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:579a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_579b(ctx);
    return;
}

/* Function at 21:579b */
void func_21_579b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x579b: goto loc_579b;
        case 0x57a1: goto loc_57a1;
        default: break;
    }

loc_579b:
    /* LD DE,$10ce */
    /* 21:579b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:579e */     /* NOP */
    /* NOP */
    /* 21:579f */     /* NOP */
    /* RST $38 */
    /* 21:57a0 */     gb_push16(ctx, 0x57a1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57a1:
    /* LD A,A */
    /* 21:57a1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:57a2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:57a3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:57a4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:57a5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:57a6 */     /* NOP */
    /* NOP */
    /* 21:57a7 */     /* NOP */
    /* RETI */
    /* 21:57a8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x57a9 in bank 33 */
    return;
}

/* Function at 21:57d1 */
void func_21_57d1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57d1: goto loc_57d1;
        case 0x57d5: goto loc_57d5;
        case 0x57d9: goto loc_57d9;
        case 0x57df: goto loc_57df;
        case 0x57e1: goto loc_57e1;
        case 0x57e9: goto loc_57e9;
        default: break;
    }

loc_57d1:
    /* LD B,A */
    /* 21:57d1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:57d2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x57d5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_57d5:
    /* DEC D */
    /* 21:57d5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:57d6 */     /* NOP */
    /* NOP */
    /* 21:57d7 */     /* NOP */
    /* RST $38 */
    /* 21:57d8 */     gb_push16(ctx, 0x57d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57d9:
    /* LD B,A */
    /* 21:57d9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:57da */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:57db */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:57dc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:57dd */     if (ctx->f_z) {
        ctx->pc = 0x57df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x57df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_57df:
    /* NOP */
    /* 21:57df */     /* NOP */
    /* RST $38 */
    /* 21:57e0 */     gb_push16(ctx, 0x57e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e1:
    /* LD B,A */
    /* 21:57e1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:57e2 */     gb_rla(ctx);
    /* INC D */
    /* 21:57e3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:57e4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:57e7 */     /* NOP */
    /* RST $38 */
    /* 21:57e8 */     gb_push16(ctx, 0x57e9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57e9:
    /* LD B,A */
    /* 21:57e9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:57ea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_57eb(ctx);
    return;
}

/* Function at 21:57eb */
void func_21_57eb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57eb: goto loc_57eb;
        case 0x57f1: goto loc_57f1;
        default: break;
    }

loc_57eb:
    /* LD DE,$10ce */
    /* 21:57eb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:57ee */     /* NOP */
    /* NOP */
    /* 21:57ef */     /* NOP */
    /* RST $38 */
    /* 21:57f0 */     gb_push16(ctx, 0x57f1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_57f1:
    /* LD A,A */
    /* 21:57f1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:57f2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:57f3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:57f4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:57f5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:57f6 */     /* NOP */
    /* NOP */
    /* 21:57f7 */     /* NOP */
    /* RETI */
    /* 21:57f8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x57f9 in bank 33 */
    return;
}

/* Function at 21:5821 */
void func_21_5821(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5821: goto loc_5821;
        case 0x5825: goto loc_5825;
        case 0x5829: goto loc_5829;
        case 0x582f: goto loc_582f;
        case 0x5831: goto loc_5831;
        case 0x5839: goto loc_5839;
        default: break;
    }

loc_5821:
    /* LD B,A */
    /* 21:5821 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5822 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5825);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5825;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5825:
    /* DEC D */
    /* 21:5825 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5826 */     /* NOP */
    /* NOP */
    /* 21:5827 */     /* NOP */
    /* RST $38 */
    /* 21:5828 */     gb_push16(ctx, 0x5829);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5829:
    /* LD B,A */
    /* 21:5829 */     ctx->b = ctx->a;
    /* DI */
    /* 21:582a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:582b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:582c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:582d */     if (ctx->f_z) {
        ctx->pc = 0x582f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x582f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_582f:
    /* NOP */
    /* 21:582f */     /* NOP */
    /* RST $38 */
    /* 21:5830 */     gb_push16(ctx, 0x5831);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5831:
    /* LD B,A */
    /* 21:5831 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5832 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5833 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5834 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5835 */     gb_stop(ctx);
    /* NOP */
    /* 21:5837 */     /* NOP */
    /* RST $38 */
    /* 21:5838 */     gb_push16(ctx, 0x5839);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5839:
    /* LD B,A */
    /* 21:5839 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:583a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_583b(ctx);
    return;
}

/* Function at 21:583b */
void func_21_583b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x583b: goto loc_583b;
        case 0x5841: goto loc_5841;
        default: break;
    }

loc_583b:
    /* LD DE,$10ce */
    /* 21:583b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:583e */     /* NOP */
    /* NOP */
    /* 21:583f */     /* NOP */
    /* RST $38 */
    /* 21:5840 */     gb_push16(ctx, 0x5841);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5841:
    /* LD D,A */
    /* 21:5841 */     ctx->d = ctx->a;
    /* LD L,B */
    /* 21:5842 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5843 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5844 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5845 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5846 */     /* NOP */
    /* NOP */
    /* 21:5847 */     /* NOP */
    /* RETI */
    /* 21:5848 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5849 in bank 33 */
    return;
}

/* Function at 21:5871 */
void func_21_5871(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5871: goto loc_5871;
        case 0x5875: goto loc_5875;
        case 0x5879: goto loc_5879;
        case 0x587f: goto loc_587f;
        case 0x5881: goto loc_5881;
        case 0x5889: goto loc_5889;
        default: break;
    }

loc_5871:
    /* LD B,A */
    /* 21:5871 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5872 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5875);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5875;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5875:
    /* DEC D */
    /* 21:5875 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5876 */     /* NOP */
    /* NOP */
    /* 21:5877 */     /* NOP */
    /* RST $38 */
    /* 21:5878 */     gb_push16(ctx, 0x5879);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5879:
    /* LD B,A */
    /* 21:5879 */     ctx->b = ctx->a;
    /* DI */
    /* 21:587a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:587b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:587c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:587d */     if (ctx->f_z) {
        ctx->pc = 0x587f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x587f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_587f:
    /* NOP */
    /* 21:587f */     /* NOP */
    /* RST $38 */
    /* 21:5880 */     gb_push16(ctx, 0x5881);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5881:
    /* LD B,A */
    /* 21:5881 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5882 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5883 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5884 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5885 */     gb_stop(ctx);
    /* NOP */
    /* 21:5887 */     /* NOP */
    /* RST $38 */
    /* 21:5888 */     gb_push16(ctx, 0x5889);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5889:
    /* LD B,A */
    /* 21:5889 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:588a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_588b(ctx);
    return;
}

/* Function at 21:588b */
void func_21_588b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x588b: goto loc_588b;
        case 0x5891: goto loc_5891;
        default: break;
    }

loc_588b:
    /* LD DE,$10ce */
    /* 21:588b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:588e */     /* NOP */
    /* NOP */
    /* 21:588f */     /* NOP */
    /* RST $38 */
    /* 21:5890 */     gb_push16(ctx, 0x5891);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5891:
    /* LD A,A */
    /* 21:5891 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5892 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5893 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5894 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5895 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5896 */     /* NOP */
    /* NOP */
    /* 21:5897 */     /* NOP */
    /* RETI */
    /* 21:5898 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5899 in bank 33 */
    return;
}

/* Function at 21:58c1 */
void func_21_58c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c1: goto loc_58c1;
        case 0x58c5: goto loc_58c5;
        case 0x58c9: goto loc_58c9;
        case 0x58cf: goto loc_58cf;
        case 0x58d1: goto loc_58d1;
        case 0x58d9: goto loc_58d9;
        default: break;
    }

loc_58c1:
    /* LD B,A */
    /* 21:58c1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:58c2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x58c5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58c5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_58c5:
    /* DEC D */
    /* 21:58c5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:58c6 */     /* NOP */
    /* NOP */
    /* 21:58c7 */     /* NOP */
    /* RST $38 */
    /* 21:58c8 */     gb_push16(ctx, 0x58c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58c9:
    /* LD B,A */
    /* 21:58c9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:58ca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:58cb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:58cc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:58cd */     if (ctx->f_z) {
        ctx->pc = 0x58cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58cf:
    /* NOP */
    /* 21:58cf */     /* NOP */
    /* RST $38 */
    /* 21:58d0 */     gb_push16(ctx, 0x58d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d1:
    /* LD B,A */
    /* 21:58d1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:58d2 */     gb_rla(ctx);
    /* INC D */
    /* 21:58d3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:58d4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:58d7 */     /* NOP */
    /* RST $38 */
    /* 21:58d8 */     gb_push16(ctx, 0x58d9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58d9:
    /* LD B,A */
    /* 21:58d9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:58da */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_58db(ctx);
    return;
}

/* Function at 21:58db */
void func_21_58db(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58db: goto loc_58db;
        case 0x58e1: goto loc_58e1;
        default: break;
    }

loc_58db:
    /* LD DE,$10ce */
    /* 21:58db */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:58de */     /* NOP */
    /* NOP */
    /* 21:58df */     /* NOP */
    /* RST $38 */
    /* 21:58e0 */     gb_push16(ctx, 0x58e1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_58e1:
    /* LD A,A */
    /* 21:58e1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:58e2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:58e3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:58e4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:58e5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:58e6 */     /* NOP */
    /* NOP */
    /* 21:58e7 */     /* NOP */
    /* RETI */
    /* 21:58e8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x58e9 in bank 33 */
    return;
}

/* Function at 21:5911 */
void func_21_5911(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5911: goto loc_5911;
        case 0x5915: goto loc_5915;
        case 0x5919: goto loc_5919;
        case 0x591f: goto loc_591f;
        case 0x5921: goto loc_5921;
        case 0x5929: goto loc_5929;
        default: break;
    }

loc_5911:
    /* LD B,A */
    /* 21:5911 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5912 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5915);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5915;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5915:
    /* DEC D */
    /* 21:5915 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5916 */     /* NOP */
    /* NOP */
    /* 21:5917 */     /* NOP */
    /* RST $38 */
    /* 21:5918 */     gb_push16(ctx, 0x5919);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5919:
    /* LD B,A */
    /* 21:5919 */     ctx->b = ctx->a;
    /* DI */
    /* 21:591a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:591b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:591c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:591d */     if (ctx->f_z) {
        ctx->pc = 0x591f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x591f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_591f:
    /* NOP */
    /* 21:591f */     /* NOP */
    /* RST $38 */
    /* 21:5920 */     gb_push16(ctx, 0x5921);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5921:
    /* LD B,A */
    /* 21:5921 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5922 */     gb_rla(ctx);
    /* INC D */
    /* 21:5923 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5924 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5927 */     /* NOP */
    /* RST $38 */
    /* 21:5928 */     gb_push16(ctx, 0x5929);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5929:
    /* LD B,A */
    /* 21:5929 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:592a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_592b(ctx);
    return;
}

/* Function at 21:592b */
void func_21_592b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x592b: goto loc_592b;
        case 0x5931: goto loc_5931;
        default: break;
    }

loc_592b:
    /* LD DE,$10ce */
    /* 21:592b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:592e */     /* NOP */
    /* NOP */
    /* 21:592f */     /* NOP */
    /* RST $38 */
    /* 21:5930 */     gb_push16(ctx, 0x5931);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5931:
    /* LD A,A */
    /* 21:5931 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5932 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5933 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5934 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5935 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5936 */     /* NOP */
    /* NOP */
    /* 21:5937 */     /* NOP */
    /* RETI */
    /* 21:5938 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5939 in bank 33 */
    return;
}

/* Function at 21:5961 */
void func_21_5961(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5961: goto loc_5961;
        case 0x5965: goto loc_5965;
        case 0x5969: goto loc_5969;
        case 0x596f: goto loc_596f;
        case 0x5971: goto loc_5971;
        case 0x5979: goto loc_5979;
        default: break;
    }

loc_5961:
    /* LD B,A */
    /* 21:5961 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5962 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5965);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5965;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5965:
    /* DEC D */
    /* 21:5965 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5966 */     /* NOP */
    /* NOP */
    /* 21:5967 */     /* NOP */
    /* RST $38 */
    /* 21:5968 */     gb_push16(ctx, 0x5969);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5969:
    /* LD B,A */
    /* 21:5969 */     ctx->b = ctx->a;
    /* DI */
    /* 21:596a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:596b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:596c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:596d */     if (ctx->f_z) {
        ctx->pc = 0x596f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x596f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_596f:
    /* NOP */
    /* 21:596f */     /* NOP */
    /* RST $38 */
    /* 21:5970 */     gb_push16(ctx, 0x5971);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5971:
    /* LD B,A */
    /* 21:5971 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5972 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5973 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5974 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5975 */     gb_stop(ctx);
    /* NOP */
    /* 21:5977 */     /* NOP */
    /* RST $38 */
    /* 21:5978 */     gb_push16(ctx, 0x5979);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5979:
    /* LD B,A */
    /* 21:5979 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:597a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_597b(ctx);
    return;
}

/* Function at 21:597b */
void func_21_597b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x597b: goto loc_597b;
        case 0x5981: goto loc_5981;
        default: break;
    }

loc_597b:
    /* LD DE,$10ce */
    /* 21:597b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:597e */     /* NOP */
    /* NOP */
    /* 21:597f */     /* NOP */
    /* RST $38 */
    /* 21:5980 */     gb_push16(ctx, 0x5981);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5981:
    /* LD A,A */
    /* 21:5981 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5982 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5983 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5984 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5985 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5986 */     /* NOP */
    /* NOP */
    /* 21:5987 */     /* NOP */
    /* RETI */
    /* 21:5988 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5989 in bank 33 */
    return;
}

/* Function at 21:59b1 */
void func_21_59b1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59b1: goto loc_59b1;
        case 0x59b5: goto loc_59b5;
        case 0x59b9: goto loc_59b9;
        case 0x59bf: goto loc_59bf;
        case 0x59c1: goto loc_59c1;
        case 0x59c9: goto loc_59c9;
        default: break;
    }

loc_59b1:
    /* LD B,A */
    /* 21:59b1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:59b2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x59b5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59b5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59b5:
    /* DEC D */
    /* 21:59b5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:59b6 */     /* NOP */
    /* NOP */
    /* 21:59b7 */     /* NOP */
    /* RST $38 */
    /* 21:59b8 */     gb_push16(ctx, 0x59b9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59b9:
    /* LD B,A */
    /* 21:59b9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:59ba */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:59bb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:59bc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:59bd */     if (ctx->f_z) {
        ctx->pc = 0x59bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_59bf:
    /* NOP */
    /* 21:59bf */     /* NOP */
    /* RST $38 */
    /* 21:59c0 */     gb_push16(ctx, 0x59c1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c1:
    /* LD B,A */
    /* 21:59c1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:59c2 */     gb_rla(ctx);
    /* INC D */
    /* 21:59c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:59c4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:59c7 */     /* NOP */
    /* RST $38 */
    /* 21:59c8 */     gb_push16(ctx, 0x59c9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59c9:
    /* LD B,A */
    /* 21:59c9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:59ca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_59cb(ctx);
    return;
}

/* Function at 21:59cb */
void func_21_59cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x59cb: goto loc_59cb;
        case 0x59d1: goto loc_59d1;
        default: break;
    }

loc_59cb:
    /* LD DE,$10ce */
    /* 21:59cb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:59ce */     /* NOP */
    /* NOP */
    /* 21:59cf */     /* NOP */
    /* RST $38 */
    /* 21:59d0 */     gb_push16(ctx, 0x59d1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d1:
    /* LD B,A */
    /* 21:59d1 */     ctx->b = ctx->a;
    /* LD L,B */
    /* 21:59d2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:59d3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:59d4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:59d5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:59d6 */     /* NOP */
    /* NOP */
    /* 21:59d7 */     /* NOP */
    /* RETI */
    /* 21:59d8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x59d9 in bank 33 */
    return;
}

/* Function at 21:5a01 */
void func_21_5a01(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a01: goto loc_5a01;
        case 0x5a05: goto loc_5a05;
        case 0x5a09: goto loc_5a09;
        case 0x5a0f: goto loc_5a0f;
        case 0x5a11: goto loc_5a11;
        case 0x5a19: goto loc_5a19;
        default: break;
    }

loc_5a01:
    /* LD B,A */
    /* 21:5a01 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5a02 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5a05);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a05;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a05:
    /* DEC D */
    /* 21:5a05 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5a06 */     /* NOP */
    /* NOP */
    /* 21:5a07 */     /* NOP */
    /* RST $38 */
    /* 21:5a08 */     gb_push16(ctx, 0x5a09);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a09:
    /* LD B,A */
    /* 21:5a09 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5a0a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5a0b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5a0c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5a0d */     if (ctx->f_z) {
        ctx->pc = 0x5a0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a0f:
    /* NOP */
    /* 21:5a0f */     /* NOP */
    /* RST $38 */
    /* 21:5a10 */     gb_push16(ctx, 0x5a11);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a11:
    /* LD B,A */
    /* 21:5a11 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5a12 */     gb_rla(ctx);
    /* INC D */
    /* 21:5a13 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5a14 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5a17 */     /* NOP */
    /* RST $38 */
    /* 21:5a18 */     gb_push16(ctx, 0x5a19);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a19:
    /* LD B,A */
    /* 21:5a19 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5a1a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5a1b(ctx);
    return;
}

/* Function at 21:5a1b */
void func_21_5a1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a1b: goto loc_5a1b;
        case 0x5a21: goto loc_5a21;
        default: break;
    }

loc_5a1b:
    /* LD DE,$10ce */
    /* 21:5a1b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5a1e */     /* NOP */
    /* NOP */
    /* 21:5a1f */     /* NOP */
    /* RST $38 */
    /* 21:5a20 */     gb_push16(ctx, 0x5a21);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a21:
    /* LD B,A */
    /* 21:5a21 */     ctx->b = ctx->a;
    /* LD L,B */
    /* 21:5a22 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5a23 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5a24 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5a25 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5a26 */     /* NOP */
    /* NOP */
    /* 21:5a27 */     /* NOP */
    /* RETI */
    /* 21:5a28 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5a29 in bank 33 */
    return;
}

/* Function at 21:5a51 */
void func_21_5a51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a51: goto loc_5a51;
        case 0x5a55: goto loc_5a55;
        case 0x5a59: goto loc_5a59;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a61: goto loc_5a61;
        case 0x5a69: goto loc_5a69;
        default: break;
    }

loc_5a51:
    /* LD B,A */
    /* 21:5a51 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5a52 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5a55);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a55;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a55:
    /* DEC D */
    /* 21:5a55 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5a56 */     /* NOP */
    /* NOP */
    /* 21:5a57 */     /* NOP */
    /* RST $38 */
    /* 21:5a58 */     gb_push16(ctx, 0x5a59);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a59:
    /* LD B,A */
    /* 21:5a59 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5a5a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5a5b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5a5c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5a5d */     if (ctx->f_z) {
        ctx->pc = 0x5a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a5f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a5f:
    /* NOP */
    /* 21:5a5f */     /* NOP */
    /* RST $38 */
    /* 21:5a60 */     gb_push16(ctx, 0x5a61);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a61:
    /* LD B,A */
    /* 21:5a61 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5a62 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5a63 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5a64 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5a65 */     gb_stop(ctx);
    /* NOP */
    /* 21:5a67 */     /* NOP */
    /* RST $38 */
    /* 21:5a68 */     gb_push16(ctx, 0x5a69);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a69:
    /* LD B,A */
    /* 21:5a69 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5a6a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5a6b(ctx);
    return;
}

/* Function at 21:5a6b */
void func_21_5a6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a6b: goto loc_5a6b;
        case 0x5a71: goto loc_5a71;
        default: break;
    }

loc_5a6b:
    /* LD DE,$10ce */
    /* 21:5a6b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5a6e */     /* NOP */
    /* NOP */
    /* 21:5a6f */     /* NOP */
    /* RST $38 */
    /* 21:5a70 */     gb_push16(ctx, 0x5a71);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a71:
    /* LD B,A */
    /* 21:5a71 */     ctx->b = ctx->a;
    /* JP $007c */
    /* 21:5a72 */     gb_tick(ctx, 16);
    ctx->pc = 0x007c; return;
}

/* Function at 21:5a75 */
void func_21_5a75(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a75: goto loc_5a75;
        default: break;
    }

loc_5a75:
    /* INC L */
    /* 21:5a75 */     ctx->l = gb_inc8(ctx, ctx->l);
    /* NOP */
    /* 21:5a76 */     /* NOP */
    /* NOP */
    /* 21:5a77 */     /* NOP */
    /* RETI */
    /* 21:5a78 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5a79 in bank 33 */
    return;
}

/* Function at 21:5aa0 */
void func_21_5aa0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aa0: goto loc_5aa0;
        case 0x5aa9: goto loc_5aa9;
        case 0x5aaf: goto loc_5aaf;
        case 0x5ab1: goto loc_5ab1;
        case 0x5ab9: goto loc_5ab9;
        default: break;
    }

loc_5aa0:
    /* SBC A,L */
    /* 21:5aa0 */     gb_sbc8(ctx, ctx->l);
    /* RRA */
    /* 21:5aa1 */     gb_rra(ctx);
    /* CP $01 */
    /* 21:5aa2 */     gb_cp8(ctx, 0x01);
    /* NOP */
    /* 21:5aa4 */     /* NOP */
    /* LD A,H */
    /* 21:5aa5 */     ctx->a = ctx->h;
    /* NOP */
    /* 21:5aa6 */     /* NOP */
    /* LD A,H */
    /* 21:5aa7 */     ctx->a = ctx->h;
    /* RST $38 */
    /* 21:5aa8 */     gb_push16(ctx, 0x5aa9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5aa9:
    /* LD B,A */
    /* 21:5aa9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5aaa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5aab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5aac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5aad */     if (ctx->f_z) {
        ctx->pc = 0x5aaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5aaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5aaf:
    /* NOP */
    /* 21:5aaf */     /* NOP */
    /* RST $38 */
    /* 21:5ab0 */     gb_push16(ctx, 0x5ab1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab1:
    /* LD B,A */
    /* 21:5ab1 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5ab2 */     gb_rla(ctx);
    /* INC D */
    /* 21:5ab3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5ab4 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5ab7 */     /* NOP */
    /* RST $38 */
    /* 21:5ab8 */     gb_push16(ctx, 0x5ab9);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ab9:
    /* LD B,A */
    /* 21:5ab9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5aba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5abb(ctx);
    return;
}

/* Function at 21:5abb */
void func_21_5abb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5abb: goto loc_5abb;
        default: break;
    }

loc_5abb:
    /* LD DE,$10ce */
    /* 21:5abb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5abe */     /* NOP */
    /* NOP */
    /* 21:5abf */     /* NOP */
    /* ADD HL,DE */
    /* 21:5ac0 */     gb_add16(ctx, ctx->de);
    /* RRA */
    /* 21:5ac1 */     gb_rra(ctx);
    /* SBC A,D */
    /* 21:5ac2 */     gb_sbc8(ctx, ctx->d);
    /* LD BC,$7c00 */
    /* 21:5ac3 */     ctx->bc = 0x7c00;
    /* NOP */
    /* 21:5ac6 */     /* NOP */
    /* LD A,H */
    /* 21:5ac7 */     ctx->a = ctx->h;
    /* RETI */
    /* 21:5ac8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ac9 in bank 33 */
    return;
}

/* Function at 21:5ae9 */
void func_21_5ae9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ae9: goto loc_5ae9;
        case 0x5af1: goto loc_5af1;
        case 0x5af5: goto loc_5af5;
        case 0x5af9: goto loc_5af9;
        case 0x5aff: goto loc_5aff;
        case 0x5b01: goto loc_5b01;
        case 0x5b09: goto loc_5b09;
        default: break;
    }

loc_5ae9:
    /* LD B,A */
    /* 21:5ae9 */     ctx->b = ctx->a;
    /* CP E */
    /* 21:5aea */     gb_cp8(ctx, ctx->e);
    /* LD (DE),A */
    /* 21:5aeb */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD D,C */
    /* 21:5aec */     ctx->d = ctx->c;
    /* LD BC,$0000 */
    /* 21:5aed */     ctx->bc = 0x0000;
    /* RST $38 */
    /* 21:5af0 */     gb_push16(ctx, 0x5af1);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5af1:
    /* LD B,A */
    /* 21:5af1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5af2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5af5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5af5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5af5:
    /* DEC D */
    /* 21:5af5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5af6 */     /* NOP */
    /* NOP */
    /* 21:5af7 */     /* NOP */
    /* RST $38 */
    /* 21:5af8 */     gb_push16(ctx, 0x5af9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5af9:
    /* LD B,A */
    /* 21:5af9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5afa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5afb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5afc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5afd */     if (ctx->f_z) {
        ctx->pc = 0x5aff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5aff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5aff:
    /* NOP */
    /* 21:5aff */     /* NOP */
    /* RST $38 */
    /* 21:5b00 */     gb_push16(ctx, 0x5b01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b01:
    /* LD B,A */
    /* 21:5b01 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5b02 */     gb_rla(ctx);
    /* INC D */
    /* 21:5b03 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5b04 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5b07 */     /* NOP */
    /* RST $38 */
    /* 21:5b08 */     gb_push16(ctx, 0x5b09);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b09:
    /* LD B,A */
    /* 21:5b09 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5b0a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5b0b(ctx);
    return;
}

/* Function at 21:5b0b */
void func_21_5b0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b0b: goto loc_5b0b;
        case 0x5b11: goto loc_5b11;
        default: break;
    }

loc_5b0b:
    /* LD DE,$10ce */
    /* 21:5b0b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5b0e */     /* NOP */
    /* NOP */
    /* 21:5b0f */     /* NOP */
    /* RST $38 */
    /* 21:5b10 */     gb_push16(ctx, 0x5b11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b11:
    /* LD A,A */
    /* 21:5b11 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5b12 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5b13 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5b14 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5b15 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5b16 */     /* NOP */
    /* NOP */
    /* 21:5b17 */     /* NOP */
    /* RETI */
    /* 21:5b18 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5b19 in bank 33 */
    return;
}

/* Function at 21:5b41 */
void func_21_5b41(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b41: goto loc_5b41;
        case 0x5b45: goto loc_5b45;
        case 0x5b49: goto loc_5b49;
        case 0x5b4f: goto loc_5b4f;
        case 0x5b51: goto loc_5b51;
        case 0x5b59: goto loc_5b59;
        default: break;
    }

loc_5b41:
    /* LD B,A */
    /* 21:5b41 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5b42 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5b45);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b45;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b45:
    /* DEC D */
    /* 21:5b45 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5b46 */     /* NOP */
    /* NOP */
    /* 21:5b47 */     /* NOP */
    /* RST $38 */
    /* 21:5b48 */     gb_push16(ctx, 0x5b49);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b49:
    /* LD B,A */
    /* 21:5b49 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5b4a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5b4b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5b4c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5b4d */     if (ctx->f_z) {
        ctx->pc = 0x5b4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b4f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b4f:
    /* NOP */
    /* 21:5b4f */     /* NOP */
    /* RST $38 */
    /* 21:5b50 */     gb_push16(ctx, 0x5b51);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b51:
    /* LD B,A */
    /* 21:5b51 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5b52 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5b53 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5b54 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5b55 */     gb_stop(ctx);
    /* NOP */
    /* 21:5b57 */     /* NOP */
    /* RST $38 */
    /* 21:5b58 */     gb_push16(ctx, 0x5b59);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b59:
    /* LD B,A */
    /* 21:5b59 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5b5a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5b5b(ctx);
    return;
}

/* Function at 21:5b5b */
void func_21_5b5b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b5b: goto loc_5b5b;
        case 0x5b61: goto loc_5b61;
        default: break;
    }

loc_5b5b:
    /* LD DE,$10ce */
    /* 21:5b5b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5b5e */     /* NOP */
    /* NOP */
    /* 21:5b5f */     /* NOP */
    /* RST $38 */
    /* 21:5b60 */     gb_push16(ctx, 0x5b61);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b61:
    /* LD B,A */
    /* 21:5b61 */     ctx->b = ctx->a;
    /* LD D,D */
    /* 21:5b62 */     ctx->d = ctx->d;
    /* LD E,$ce */
    /* 21:5b63 */     ctx->e = 0xce;
    /* STOP */
    /* 21:5b65 */     gb_stop(ctx);
    /* NOP */
    /* 21:5b67 */     /* NOP */
    /* RETI */
    /* 21:5b68 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5b69 in bank 33 */
    return;
}

/* Function at 21:5b79 */
void func_21_5b79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b79: goto loc_5b79;
        case 0x5b7d: goto loc_5b7d;
        case 0x5b89: goto loc_5b89;
        case 0x5b8f: goto loc_5b8f;
        default: break;
    }

loc_5b79:
    /* LD A,A */
    /* 21:5b79 */     ctx->a = ctx->a;
    /* CALL NZ,$1f26 */
    /* 21:5b7a */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5b7d);
        ctx->pc = 0x1f26;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b7d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b7d:
    /* LD BC,$0069 */
    /* 21:5b7d */     ctx->bc = 0x0069;
    /* DI */
    /* 21:5b80 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* HALT */
    /* 21:5b81 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x5b82;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x5b82;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* ADC A,L */
    /* 21:5b82 */     gb_adc8(ctx, ctx->l);
    /* ADD HL,BC */
    /* 21:5b83 */     gb_add16(ctx, ctx->bc);
    /* XOR C */
    /* 21:5b84 */     gb_xor8(ctx, ctx->c);
    /* INC C */
    /* 21:5b85 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* NOP */
    /* 21:5b86 */     /* NOP */
    /* NOP */
    /* 21:5b87 */     /* NOP */
    /* RST $38 */
    /* 21:5b88 */     gb_push16(ctx, 0x5b89);
    ctx->pc = 0x38;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b89:
    /* LD B,A */
    /* 21:5b89 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5b8a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5b8b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5b8c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5b8d */     if (ctx->f_z) {
        ctx->pc = 0x5b8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b8f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b8f:
    /* NOP */
    /* 21:5b8f */     /* NOP */
    /* LD L,B */
    /* 21:5b90 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5b91 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:5b92 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_21_5b93(ctx);
    return;
}

/* Function at 21:5b93 */
void func_21_5b93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b93: goto loc_5b93;
        case 0x5b99: goto loc_5b99;
        case 0x5b9f: goto loc_5b9f;
        case 0x5ba1: goto loc_5ba1;
        case 0x5ba9: goto loc_5ba9;
        default: break;
    }

loc_5b93:
    /* LD DE,$10ce */
    /* 21:5b93 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5b96 */     /* NOP */
    /* NOP */
    /* 21:5b97 */     /* NOP */
    /* RST $38 */
    /* 21:5b98 */     gb_push16(ctx, 0x5b99);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5b99:
    /* LD B,A */
    /* 21:5b99 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5b9a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5b9b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5b9c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5b9d */     if (ctx->f_z) {
        ctx->pc = 0x5b9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b9f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b9f:
    /* NOP */
    /* 21:5b9f */     /* NOP */
    /* RST $38 */
    /* 21:5ba0 */     gb_push16(ctx, 0x5ba1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ba1:
    /* LD B,A */
    /* 21:5ba1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5ba2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5ba3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5ba4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5ba5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5ba7 */     /* NOP */
    /* RST $38 */
    /* 21:5ba8 */     gb_push16(ctx, 0x5ba9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ba9:
    /* LD B,A */
    /* 21:5ba9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5baa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5bab(ctx);
    return;
}

/* Function at 21:5bab */
void func_21_5bab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bab: goto loc_5bab;
        case 0x5bb1: goto loc_5bb1;
        default: break;
    }

loc_5bab:
    /* LD DE,$10ce */
    /* 21:5bab */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5bae */     /* NOP */
    /* NOP */
    /* 21:5baf */     /* NOP */
    /* RST $38 */
    /* 21:5bb0 */     gb_push16(ctx, 0x5bb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5bb1:
    /* LD A,A */
    /* 21:5bb1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5bb2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5bb3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5bb4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5bb5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5bb6 */     /* NOP */
    /* NOP */
    /* 21:5bb7 */     /* NOP */
    /* PUSH BC */
    /* 21:5bb8 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5bb9 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5bba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5bbb in bank 33 */
    return;
}

/* Function at 21:5be1 */
void func_21_5be1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5be1: goto loc_5be1;
        case 0x5be5: goto loc_5be5;
        case 0x5be9: goto loc_5be9;
        case 0x5bef: goto loc_5bef;
        case 0x5bf1: goto loc_5bf1;
        case 0x5bf9: goto loc_5bf9;
        default: break;
    }

loc_5be1:
    /* LD B,A */
    /* 21:5be1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5be2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5be5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5be5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5be5:
    /* DEC D */
    /* 21:5be5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5be6 */     /* NOP */
    /* NOP */
    /* 21:5be7 */     /* NOP */
    /* RST $38 */
    /* 21:5be8 */     gb_push16(ctx, 0x5be9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5be9:
    /* LD B,A */
    /* 21:5be9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5bea */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5beb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5bec */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5bed */     if (ctx->f_z) {
        ctx->pc = 0x5bef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5bef:
    /* NOP */
    /* 21:5bef */     /* NOP */
    /* RST $38 */
    /* 21:5bf0 */     gb_push16(ctx, 0x5bf1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5bf1:
    /* LD B,A */
    /* 21:5bf1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5bf2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5bf3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5bf4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5bf5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5bf7 */     /* NOP */
    /* RST $38 */
    /* 21:5bf8 */     gb_push16(ctx, 0x5bf9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5bf9:
    /* LD B,A */
    /* 21:5bf9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5bfa */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5bfb(ctx);
    return;
}

/* Function at 21:5bfb */
void func_21_5bfb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bfb: goto loc_5bfb;
        default: break;
    }

loc_5bfb:
    /* LD DE,$10ce */
    /* 21:5bfb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5bfe */     /* NOP */
    /* NOP */
    /* 21:5bff */     /* NOP */
    /* SBC A,E */
    /* 21:5c00 */     gb_sbc8(ctx, ctx->e);
    /* LD H,$c4 */
    /* 21:5c01 */     ctx->h = 0xc4;
    /* LD H,$21 */
    /* 21:5c03 */     ctx->h = 0x21;
    /* DEC D */
    /* 21:5c05 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5c06 */     /* NOP */
    /* NOP */
    /* 21:5c07 */     /* NOP */
    /* RETI */
    /* 21:5c08 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5c09 in bank 33 */
    return;
}

/* Function at 21:5c31 */
void func_21_5c31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c31: goto loc_5c31;
        case 0x5c35: goto loc_5c35;
        case 0x5c39: goto loc_5c39;
        case 0x5c3f: goto loc_5c3f;
        case 0x5c41: goto loc_5c41;
        case 0x5c49: goto loc_5c49;
        default: break;
    }

loc_5c31:
    /* LD B,A */
    /* 21:5c31 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5c32 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5c35);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c35;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c35:
    /* DEC D */
    /* 21:5c35 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5c36 */     /* NOP */
    /* NOP */
    /* 21:5c37 */     /* NOP */
    /* RST $38 */
    /* 21:5c38 */     gb_push16(ctx, 0x5c39);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c39:
    /* LD B,A */
    /* 21:5c39 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5c3a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5c3b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5c3c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5c3d */     if (ctx->f_z) {
        ctx->pc = 0x5c3f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c3f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c3f:
    /* NOP */
    /* 21:5c3f */     /* NOP */
    /* RST $38 */
    /* 21:5c40 */     gb_push16(ctx, 0x5c41);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c41:
    /* LD B,A */
    /* 21:5c41 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5c42 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5c43 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5c44 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5c45 */     gb_stop(ctx);
    /* NOP */
    /* 21:5c47 */     /* NOP */
    /* RST $38 */
    /* 21:5c48 */     gb_push16(ctx, 0x5c49);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c49:
    /* LD B,A */
    /* 21:5c49 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5c4a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5c4b(ctx);
    return;
}

/* Function at 21:5c4b */
void func_21_5c4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c4b: goto loc_5c4b;
        default: break;
    }

loc_5c4b:
    /* LD DE,$10ce */
    /* 21:5c4b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5c4e */     /* NOP */
    /* NOP */
    /* 21:5c4f */     /* NOP */
    /* SBC A,E */
    /* 21:5c50 */     gb_sbc8(ctx, ctx->e);
    /* LD H,$c4 */
    /* 21:5c51 */     ctx->h = 0xc4;
    /* LD H,$21 */
    /* 21:5c53 */     ctx->h = 0x21;
    /* DEC D */
    /* 21:5c55 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5c56 */     /* NOP */
    /* NOP */
    /* 21:5c57 */     /* NOP */
    /* RETI */
    /* 21:5c58 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 68);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5c59 in bank 33 */
    return;
}

/* Function at 21:5c63 */
void func_21_5c63(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c63: goto loc_5c63;
        case 0x5c6f: goto loc_5c6f;
        default: break;
    }

loc_5c63:
    /* LD (DE),A */
    /* 21:5c63 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 21:5c64 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 21:5c65 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5c66 */     /* NOP */
    /* NOP */
    /* 21:5c67 */     /* NOP */
    /* LD E,E */
    /* 21:5c68 */     ctx->e = ctx->e;
    /* LD (HL+),A */
    /* 21:5c69 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:5c69 */     ctx->hl++;
    /* DI */
    /* 21:5c6a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5c6b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5c6c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5c6d */     if (ctx->f_z) {
        ctx->pc = 0x5c6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c6f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5c6f:
    /* NOP */
    /* 21:5c6f */     /* NOP */
    /* RETI */
    /* 21:5c70 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5c71(ctx);
    return;
}

/* Function at 21:5c71 */
void func_21_5c71(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c71: goto loc_5c71;
        case 0x5c75: goto loc_5c75;
        case 0x5c77: goto loc_5c77;
        default: break;
    }

loc_5c71:
    /* LD DE,$6233 */
    /* 21:5c71 */     ctx->de = 0x6233;
    /* RET Z */
    /* 21:5c74 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5c75;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c75:
    /* JR C,0 */
    /* 21:5c75 */     if (ctx->f_c) {
        ctx->pc = 0x5c77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5c77;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c77:
    /* NOP */
    /* 21:5c77 */     /* NOP */
    /* RETI */
    /* 21:5c78 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5c79(ctx);
    return;
}

/* Function at 21:5c79 */
void func_21_5c79(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c79: goto loc_5c79;
        case 0x5c81: goto loc_5c81;
        case 0x5c85: goto loc_5c85;
        case 0x5c89: goto loc_5c89;
        case 0x5c8f: goto loc_5c8f;
        case 0x5c91: goto loc_5c91;
        case 0x5c99: goto loc_5c99;
        default: break;
    }

loc_5c79:
    /* LD DE,$0000 */
    /* 21:5c79 */     ctx->de = 0x0000;
    /* XOR D */
    /* 21:5c7c */     gb_xor8(ctx, ctx->d);
    /* LD D,$ff */
    /* 21:5c7d */     ctx->d = 0xff;
    /* LD A,A */
    /* 21:5c7f */     ctx->a = ctx->a;
    /* RST $38 */
    /* 21:5c80 */     gb_push16(ctx, 0x5c81);
    ctx->pc = 0x38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c81:
    /* LD B,A */
    /* 21:5c81 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5c82 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5c85);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c85;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c85:
    /* DEC D */
    /* 21:5c85 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5c86 */     /* NOP */
    /* NOP */
    /* 21:5c87 */     /* NOP */
    /* RST $38 */
    /* 21:5c88 */     gb_push16(ctx, 0x5c89);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c89:
    /* LD B,A */
    /* 21:5c89 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5c8a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5c8b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5c8c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5c8d */     if (ctx->f_z) {
        ctx->pc = 0x5c8f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c8f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c8f:
    /* NOP */
    /* 21:5c8f */     /* NOP */
    /* RST $38 */
    /* 21:5c90 */     gb_push16(ctx, 0x5c91);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c91:
    /* LD B,A */
    /* 21:5c91 */     ctx->b = ctx->a;
    /* RLA */
    /* 21:5c92 */     gb_rla(ctx);
    /* INC D */
    /* 21:5c93 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD ($0010),SP */
    /* 21:5c94 */     gb_write16(ctx, 0x0010, ctx->sp);
    /* NOP */
    /* 21:5c97 */     /* NOP */
    /* RST $38 */
    /* 21:5c98 */     gb_push16(ctx, 0x5c99);
    ctx->pc = 0x38;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c99:
    /* LD B,A */
    /* 21:5c99 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5c9a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5c9b(ctx);
    return;
}

/* Function at 21:5c9b */
void func_21_5c9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c9b: goto loc_5c9b;
        case 0x5ca1: goto loc_5ca1;
        default: break;
    }

loc_5c9b:
    /* LD DE,$10ce */
    /* 21:5c9b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5c9e */     /* NOP */
    /* NOP */
    /* 21:5c9f */     /* NOP */
    /* RST $38 */
    /* 21:5ca0 */     gb_push16(ctx, 0x5ca1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ca1:
    /* LD A,A */
    /* 21:5ca1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5ca2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5ca3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5ca4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5ca5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5ca6 */     /* NOP */
    /* NOP */
    /* 21:5ca7 */     /* NOP */
    /* RETI */
    /* 21:5ca8 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ca9 in bank 33 */
    return;
}

/* Function at 21:5cd1 */
void func_21_5cd1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5cd1: goto loc_5cd1;
        case 0x5cd5: goto loc_5cd5;
        case 0x5cd9: goto loc_5cd9;
        case 0x5cdf: goto loc_5cdf;
        case 0x5ce1: goto loc_5ce1;
        case 0x5ce9: goto loc_5ce9;
        default: break;
    }

loc_5cd1:
    /* LD B,A */
    /* 21:5cd1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5cd2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5cd5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cd5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5cd5:
    /* DEC D */
    /* 21:5cd5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5cd6 */     /* NOP */
    /* NOP */
    /* 21:5cd7 */     /* NOP */
    /* RST $38 */
    /* 21:5cd8 */     gb_push16(ctx, 0x5cd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cd9:
    /* LD B,A */
    /* 21:5cd9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5cda */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5cdb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5cdc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5cdd */     if (ctx->f_z) {
        ctx->pc = 0x5cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cdf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5cdf:
    /* NOP */
    /* 21:5cdf */     /* NOP */
    /* RST $38 */
    /* 21:5ce0 */     gb_push16(ctx, 0x5ce1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ce1:
    /* LD B,A */
    /* 21:5ce1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5ce2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5ce3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5ce4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5ce5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5ce7 */     /* NOP */
    /* RST $38 */
    /* 21:5ce8 */     gb_push16(ctx, 0x5ce9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ce9:
    /* LD B,A */
    /* 21:5ce9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5cea */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ceb in bank 33 */
    return;
}

/* Function at 21:5d21 */
void func_21_5d21(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d21: goto loc_5d21;
        case 0x5d25: goto loc_5d25;
        case 0x5d29: goto loc_5d29;
        case 0x5d2f: goto loc_5d2f;
        case 0x5d31: goto loc_5d31;
        case 0x5d39: goto loc_5d39;
        default: break;
    }

loc_5d21:
    /* LD B,A */
    /* 21:5d21 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5d22 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5d25);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d25;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d25:
    /* DEC D */
    /* 21:5d25 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5d26 */     /* NOP */
    /* NOP */
    /* 21:5d27 */     /* NOP */
    /* RST $38 */
    /* 21:5d28 */     gb_push16(ctx, 0x5d29);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d29:
    /* LD B,A */
    /* 21:5d29 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5d2a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5d2b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5d2c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5d2d */     if (ctx->f_z) {
        ctx->pc = 0x5d2f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d2f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d2f:
    /* NOP */
    /* 21:5d2f */     /* NOP */
    /* RST $38 */
    /* 21:5d30 */     gb_push16(ctx, 0x5d31);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d31:
    /* LD B,A */
    /* 21:5d31 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5d32 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5d33 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5d34 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5d35 */     gb_stop(ctx);
    /* NOP */
    /* 21:5d37 */     /* NOP */
    /* RST $38 */
    /* 21:5d38 */     gb_push16(ctx, 0x5d39);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d39:
    /* LD B,A */
    /* 21:5d39 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5d3a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5d3b in bank 33 */
    return;
}

/* Function at 21:5d71 */
void func_21_5d71(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5d71: goto loc_5d71;
        case 0x5d75: goto loc_5d75;
        case 0x5d79: goto loc_5d79;
        case 0x5d7f: goto loc_5d7f;
        case 0x5d81: goto loc_5d81;
        case 0x5d89: goto loc_5d89;
        default: break;
    }

loc_5d71:
    /* LD B,A */
    /* 21:5d71 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5d72 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5d75);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d75:
    /* DEC D */
    /* 21:5d75 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5d76 */     /* NOP */
    /* NOP */
    /* 21:5d77 */     /* NOP */
    /* RST $38 */
    /* 21:5d78 */     gb_push16(ctx, 0x5d79);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d79:
    /* LD B,A */
    /* 21:5d79 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5d7a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5d7b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5d7c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5d7d */     if (ctx->f_z) {
        ctx->pc = 0x5d7f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5d7f:
    /* NOP */
    /* 21:5d7f */     /* NOP */
    /* RST $38 */
    /* 21:5d80 */     gb_push16(ctx, 0x5d81);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d81:
    /* LD B,A */
    /* 21:5d81 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5d82 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5d83 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5d84 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5d85 */     gb_stop(ctx);
    /* NOP */
    /* 21:5d87 */     /* NOP */
    /* RST $38 */
    /* 21:5d88 */     gb_push16(ctx, 0x5d89);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5d89:
    /* LD B,A */
    /* 21:5d89 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5d8a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5d8b in bank 33 */
    return;
}

/* Function at 21:5dc1 */
void func_21_5dc1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dc1: goto loc_5dc1;
        case 0x5dc5: goto loc_5dc5;
        case 0x5dc9: goto loc_5dc9;
        case 0x5dcf: goto loc_5dcf;
        case 0x5dd1: goto loc_5dd1;
        case 0x5dd9: goto loc_5dd9;
        default: break;
    }

loc_5dc1:
    /* LD B,A */
    /* 21:5dc1 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5dc2 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5dc5);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dc5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dc5:
    /* DEC D */
    /* 21:5dc5 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5dc6 */     /* NOP */
    /* NOP */
    /* 21:5dc7 */     /* NOP */
    /* RST $38 */
    /* 21:5dc8 */     gb_push16(ctx, 0x5dc9);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dc9:
    /* LD B,A */
    /* 21:5dc9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5dca */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5dcb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5dcc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5dcd */     if (ctx->f_z) {
        ctx->pc = 0x5dcf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dcf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5dcf:
    /* NOP */
    /* 21:5dcf */     /* NOP */
    /* RST $38 */
    /* 21:5dd0 */     gb_push16(ctx, 0x5dd1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dd1:
    /* LD B,A */
    /* 21:5dd1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5dd2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5dd3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5dd4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5dd5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5dd7 */     /* NOP */
    /* RST $38 */
    /* 21:5dd8 */     gb_push16(ctx, 0x5dd9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dd9:
    /* LD B,A */
    /* 21:5dd9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5dda */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ddb in bank 33 */
    return;
}

/* Function at 21:5dfc */
void func_21_5dfc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dfc: goto loc_5dfc;
        case 0x5dfd: goto loc_5dfd;
        case 0x5dff: goto loc_5dff;
        case 0x5e01: goto loc_5e01;
        case 0x5e05: goto loc_5e05;
        case 0x5e09: goto loc_5e09;
        case 0x5e0f: goto loc_5e0f;
        default: break;
    }

loc_5dfc:
    /* RST $28 */
    /* 21:5dfc */     gb_push16(ctx, 0x5dfd);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dfd:
    /* ADD HL,BC */
    /* 21:5dfd */     gb_add16(ctx, ctx->bc);
    /* RST $38 */
    /* 21:5dfe */     gb_push16(ctx, 0x5dff);
    ctx->pc = 0x38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5dff:
    /* LD B,A */
    /* 21:5dff */     ctx->b = ctx->a;
    /* RST $38 */
    /* 21:5e00 */     gb_push16(ctx, 0x5e01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e01:
    /* LD B,A */
    /* 21:5e01 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5e02 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5e05);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e05;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e05:
    /* DEC D */
    /* 21:5e05 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5e06 */     /* NOP */
    /* NOP */
    /* 21:5e07 */     /* NOP */
    /* RST $38 */
    /* 21:5e08 */     gb_push16(ctx, 0x5e09);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e09:
    /* LD B,A */
    /* 21:5e09 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5e0a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5e0b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5e0c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5e0d */     if (ctx->f_z) {
        ctx->pc = 0x5e0f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e0f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e0f:
    /* NOP */
    /* 21:5e0f */     /* NOP */
    /* LD L,B */
    /* 21:5e10 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5e11 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:5e12 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_21_5e13(ctx);
    return;
}

/* Function at 21:5e13 */
void func_21_5e13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e13: goto loc_5e13;
        case 0x5e19: goto loc_5e19;
        case 0x5e1f: goto loc_5e1f;
        case 0x5e21: goto loc_5e21;
        case 0x5e29: goto loc_5e29;
        default: break;
    }

loc_5e13:
    /* LD DE,$10ce */
    /* 21:5e13 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5e16 */     /* NOP */
    /* NOP */
    /* 21:5e17 */     /* NOP */
    /* RST $38 */
    /* 21:5e18 */     gb_push16(ctx, 0x5e19);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e19:
    /* LD B,A */
    /* 21:5e19 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5e1a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5e1b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5e1c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5e1d */     if (ctx->f_z) {
        ctx->pc = 0x5e1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e1f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e1f:
    /* NOP */
    /* 21:5e1f */     /* NOP */
    /* RST $38 */
    /* 21:5e20 */     gb_push16(ctx, 0x5e21);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e21:
    /* LD B,A */
    /* 21:5e21 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5e22 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5e23 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5e24 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5e25 */     gb_stop(ctx);
    /* NOP */
    /* 21:5e27 */     /* NOP */
    /* RST $38 */
    /* 21:5e28 */     gb_push16(ctx, 0x5e29);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e29:
    /* LD B,A */
    /* 21:5e29 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5e2a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5e2b(ctx);
    return;
}

/* Function at 21:5e2b */
void func_21_5e2b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e2b: goto loc_5e2b;
        case 0x5e31: goto loc_5e31;
        default: break;
    }

loc_5e2b:
    /* LD DE,$10ce */
    /* 21:5e2b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5e2e */     /* NOP */
    /* NOP */
    /* 21:5e2f */     /* NOP */
    /* RST $38 */
    /* 21:5e30 */     gb_push16(ctx, 0x5e31);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e31:
    /* LD A,A */
    /* 21:5e31 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5e32 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5e33 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5e34 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5e35 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5e36 */     /* NOP */
    /* NOP */
    /* 21:5e37 */     /* NOP */
    /* PUSH BC */
    /* 21:5e38 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5e39 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5e3a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5e3b in bank 33 */
    return;
}

/* Function at 21:5e61 */
void func_21_5e61(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e61: goto loc_5e61;
        case 0x5e65: goto loc_5e65;
        case 0x5e69: goto loc_5e69;
        case 0x5e6f: goto loc_5e6f;
        case 0x5e71: goto loc_5e71;
        case 0x5e79: goto loc_5e79;
        default: break;
    }

loc_5e61:
    /* LD B,A */
    /* 21:5e61 */     ctx->b = ctx->a;
    /* CALL NZ,$2126 */
    /* 21:5e62 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5e65);
        ctx->pc = 0x2126;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e65;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e65:
    /* DEC D */
    /* 21:5e65 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5e66 */     /* NOP */
    /* NOP */
    /* 21:5e67 */     /* NOP */
    /* RST $38 */
    /* 21:5e68 */     gb_push16(ctx, 0x5e69);
    ctx->pc = 0x38;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e69:
    /* LD B,A */
    /* 21:5e69 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5e6a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5e6b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5e6c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5e6d */     if (ctx->f_z) {
        ctx->pc = 0x5e6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e6f:
    /* NOP */
    /* 21:5e6f */     /* NOP */
    /* RST $38 */
    /* 21:5e70 */     gb_push16(ctx, 0x5e71);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e71:
    /* LD B,A */
    /* 21:5e71 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5e72 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5e73 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5e74 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5e75 */     gb_stop(ctx);
    /* NOP */
    /* 21:5e77 */     /* NOP */
    /* RST $38 */
    /* 21:5e78 */     gb_push16(ctx, 0x5e79);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e79:
    /* LD B,A */
    /* 21:5e79 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5e7a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5e7b(ctx);
    return;
}

/* Function at 21:5e7b */
void func_21_5e7b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e7b: goto loc_5e7b;
        case 0x5e81: goto loc_5e81;
        default: break;
    }

loc_5e7b:
    /* LD DE,$10ce */
    /* 21:5e7b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5e7e */     /* NOP */
    /* NOP */
    /* 21:5e7f */     /* NOP */
    /* RST $38 */
    /* 21:5e80 */     gb_push16(ctx, 0x5e81);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e81:
    /* LD A,A */
    /* 21:5e81 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5e82 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5e83 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5e84 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5e85 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5e86 */     /* NOP */
    /* NOP */
    /* 21:5e87 */     /* NOP */
    /* PUSH BC */
    /* 21:5e88 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5e89 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5e8a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5e8b in bank 33 */
    return;
}

/* Function at 21:5e93 */
void func_21_5e93(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e93: goto loc_5e93;
        case 0x5e9f: goto loc_5e9f;
        default: break;
    }

loc_5e93:
    /* LD (DE),A */
    /* 21:5e93 */     gb_write8(ctx, ctx->de, ctx->a);
    /* AND (HL) */
    /* 21:5e94 */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* DEC D */
    /* 21:5e95 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* NOP */
    /* 21:5e96 */     /* NOP */
    /* NOP */
    /* 21:5e97 */     /* NOP */
    /* LD E,E */
    /* 21:5e98 */     ctx->e = ctx->e;
    /* LD (HL+),A */
    /* 21:5e99 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:5e99 */     ctx->hl++;
    /* DI */
    /* 21:5e9a */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5e9b */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5e9c */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5e9d */     if (ctx->f_z) {
        ctx->pc = 0x5e9f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e9f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5e9f:
    /* NOP */
    /* 21:5e9f */     /* NOP */
    /* LD L,B */
    /* 21:5ea0 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5ea1 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:5ea2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_21_5ea3(ctx);
    return;
}

/* Function at 21:5ea3 */
void func_21_5ea3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ea3: goto loc_5ea3;
        case 0x5ea9: goto loc_5ea9;
        case 0x5eaf: goto loc_5eaf;
        case 0x5eb1: goto loc_5eb1;
        case 0x5eb9: goto loc_5eb9;
        default: break;
    }

loc_5ea3:
    /* LD DE,$10ce */
    /* 21:5ea3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5ea6 */     /* NOP */
    /* NOP */
    /* 21:5ea7 */     /* NOP */
    /* RST $38 */
    /* 21:5ea8 */     gb_push16(ctx, 0x5ea9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ea9:
    /* LD B,A */
    /* 21:5ea9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5eaa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5eab */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5eac */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5ead */     if (ctx->f_z) {
        ctx->pc = 0x5eaf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eaf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5eaf:
    /* NOP */
    /* 21:5eaf */     /* NOP */
    /* RST $38 */
    /* 21:5eb0 */     gb_push16(ctx, 0x5eb1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5eb1:
    /* LD B,A */
    /* 21:5eb1 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5eb2 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5eb3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5eb4 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5eb5 */     gb_stop(ctx);
    /* NOP */
    /* 21:5eb7 */     /* NOP */
    /* RST $38 */
    /* 21:5eb8 */     gb_push16(ctx, 0x5eb9);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5eb9:
    /* LD B,A */
    /* 21:5eb9 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5eba */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5ebb(ctx);
    return;
}

/* Function at 21:5ebb */
void func_21_5ebb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ebb: goto loc_5ebb;
        case 0x5ec1: goto loc_5ec1;
        default: break;
    }

loc_5ebb:
    /* LD DE,$10ce */
    /* 21:5ebb */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5ebe */     /* NOP */
    /* NOP */
    /* 21:5ebf */     /* NOP */
    /* RST $38 */
    /* 21:5ec0 */     gb_push16(ctx, 0x5ec1);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ec1:
    /* LD A,A */
    /* 21:5ec1 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5ec2 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5ec3 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5ec4 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5ec5 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5ec6 */     /* NOP */
    /* NOP */
    /* 21:5ec7 */     /* NOP */
    /* PUSH BC */
    /* 21:5ec8 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5ec9 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5eca */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5ecb in bank 33 */
    return;
}

/* Function at 21:5ed4 */
void func_21_5ed4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ed4: goto loc_5ed4;
        case 0x5edf: goto loc_5edf;
        case 0x5ee1: goto loc_5ee1;
        case 0x5ee7: goto loc_5ee7;
        case 0x5eef: goto loc_5eef;
        default: break;
    }

loc_5ed4:
    /* LD HL,$0015 */
    /* 21:5ed4 */     ctx->hl = 0x0015;
    /* NOP */
    /* 21:5ed7 */     /* NOP */
    /* LD E,E */
    /* 21:5ed8 */     ctx->e = ctx->e;
    /* LD (HL+),A */
    /* 21:5ed9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:5ed9 */     ctx->hl++;
    /* DI */
    /* 21:5eda */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5edb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5edc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5edd */     if (ctx->f_z) {
        ctx->pc = 0x5edf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5edf;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5edf:
    /* NOP */
    /* 21:5edf */     /* NOP */
    /* RST $38 */
    /* 21:5ee0 */     gb_push16(ctx, 0x5ee1);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ee1:
    /* LD B,A */
    /* 21:5ee1 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5ee2 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5ee3 */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5ee4 */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5ee5 */     if (ctx->f_z) {
        ctx->pc = 0x5ee7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ee7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ee7:
    /* NOP */
    /* 21:5ee7 */     /* NOP */
    /* LD E,E */
    /* 21:5ee8 */     ctx->e = ctx->e;
    /* LD (HL+),A */
    /* 21:5ee9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 21:5ee9 */     ctx->hl++;
    /* DI */
    /* 21:5eea */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5eeb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5eec */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5eed */     if (ctx->f_z) {
        ctx->pc = 0x5eef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eef;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5eef:
    /* NOP */
    /* 21:5eef */     /* NOP */
    /* LD L,B */
    /* 21:5ef0 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5ef1 */     ctx->a = ctx->l;
    /* RETI */
    /* 21:5ef2 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
    /* fallthrough to function */
    func_21_5ef3(ctx);
    return;
}

/* Function at 21:5ef3 */
void func_21_5ef3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ef3: goto loc_5ef3;
        case 0x5ef9: goto loc_5ef9;
        case 0x5eff: goto loc_5eff;
        case 0x5f01: goto loc_5f01;
        case 0x5f09: goto loc_5f09;
        default: break;
    }

loc_5ef3:
    /* LD DE,$10ce */
    /* 21:5ef3 */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5ef6 */     /* NOP */
    /* NOP */
    /* 21:5ef7 */     /* NOP */
    /* RST $38 */
    /* 21:5ef8 */     gb_push16(ctx, 0x5ef9);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5ef9:
    /* LD B,A */
    /* 21:5ef9 */     ctx->b = ctx->a;
    /* DI */
    /* 21:5efa */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD D,C */
    /* 21:5efb */     ctx->d = ctx->c;
    /* LD H,A */
    /* 21:5efc */     ctx->h = ctx->a;
    /* JR Z,0 */
    /* 21:5efd */     if (ctx->f_z) {
        ctx->pc = 0x5eff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5eff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5eff:
    /* NOP */
    /* 21:5eff */     /* NOP */
    /* RST $38 */
    /* 21:5f00 */     gb_push16(ctx, 0x5f01);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f01:
    /* LD B,A */
    /* 21:5f01 */     ctx->b = ctx->a;
    /* ADD HL,DE */
    /* 21:5f02 */     gb_add16(ctx, ctx->de);
    /* INC D */
    /* 21:5f03 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD A,(BC) */
    /* 21:5f04 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* STOP */
    /* 21:5f05 */     gb_stop(ctx);
    /* NOP */
    /* 21:5f07 */     /* NOP */
    /* RST $38 */
    /* 21:5f08 */     gb_push16(ctx, 0x5f09);
    ctx->pc = 0x38;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f09:
    /* LD B,A */
    /* 21:5f09 */     ctx->b = ctx->a;
    /* RETI */
    /* 21:5f0a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
    /* fallthrough to function */
    func_21_5f0b(ctx);
    return;
}

/* Function at 21:5f0b */
void func_21_5f0b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f0b: goto loc_5f0b;
        case 0x5f11: goto loc_5f11;
        default: break;
    }

loc_5f0b:
    /* LD DE,$10ce */
    /* 21:5f0b */     ctx->de = 0x10ce;
    /* NOP */
    /* 21:5f0e */     /* NOP */
    /* NOP */
    /* 21:5f0f */     /* NOP */
    /* RST $38 */
    /* 21:5f10 */     gb_push16(ctx, 0x5f11);
    ctx->pc = 0x38;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f11:
    /* LD A,A */
    /* 21:5f11 */     ctx->a = ctx->a;
    /* LD L,B */
    /* 21:5f12 */     ctx->l = ctx->b;
    /* LD A,L */
    /* 21:5f13 */     ctx->a = ctx->l;
    /* PUSH BC */
    /* 21:5f14 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5f15 */     ctx->c = ctx->h;
    /* NOP */
    /* 21:5f16 */     /* NOP */
    /* NOP */
    /* 21:5f17 */     /* NOP */
    /* PUSH BC */
    /* 21:5f18 */     gb_push16(ctx, ctx->bc);
    /* LD C,H */
    /* 21:5f19 */     ctx->c = ctx->h;
    /* RETI */
    /* 21:5f1a */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
    /* warning: fallthrough to unanalyzed code at 0x5f1b in bank 33 */
    return;
}

/* Function at 21:5f40 */
