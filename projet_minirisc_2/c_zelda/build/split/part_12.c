#include "prototypes.h"
#include "fast_wait.h"
void func_07_5104(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5104: goto loc_5104;
        case 0x5112: goto loc_5112;
        case 0x5115: goto loc_5115;
        case 0x5120: goto loc_5120;
        case 0x5123: goto loc_5123;
        case 0x5132: goto loc_5132;
        case 0x5134: goto loc_5134;
        case 0x513a: goto loc_513a;
        case 0x514a: goto loc_514a;
        case 0x514d: goto loc_514d;
        case 0x5150: goto loc_5150;
        case 0x5159: goto loc_5159;
        case 0x516c: goto loc_516c;
        case 0x516e: goto loc_516e;
        case 0x5173: goto loc_5173;
        default: break;
    }

loc_5104:
    /* LD B,B */
    /* 07:5104 */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 07:5105 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 07:5106 */     ctx->b = ctx->b;
    /* LD (HL+),A */
    /* 07:5107 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5107 */     ctx->hl++;
    /* LD B,D */
    /* 07:5108 */     ctx->b = ctx->d;
    /* LD (BC),A */
    /* 07:5109 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,D */
    /* 07:510a */     ctx->b = ctx->d;
    /* LD (HL+),A */
    /* 07:510b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:510b */     ctx->hl++;
    /* LD DE,$5104 */
    /* 07:510c */     ctx->de = 0x5104;
    /* CALL $3bb7 */
    /* 07:510f */     gb_push16(ctx, 0x5112);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5112:
    /* CALL $7dd2 */
    /* 07:5112 */     gb_push16(ctx, 0x5115);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5115:
    /* LDH A,($FF00+$e7) */
    /* 07:5115 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:5117 */     gb_rra(ctx);
    /* RRA */
    /* 07:5118 */     gb_rra(ctx);
    /* RRA */
    /* 07:5119 */     gb_rra(ctx);
    /* RRA */
    /* 07:511a */     gb_rra(ctx);
    /* AND $01 */
    /* 07:511b */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:511d */     gb_push16(ctx, 0x5120);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5120:
    /* LDH A,($FF00+$f0) */
    /* 07:5120 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:5122 */     gb_push16(ctx, 0x5123);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5123:
    /* CPL */
    /* 07:5123 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD D,C */
    /* 07:5124 */     ctx->d = ctx->c;
    /* LD A,H */
    /* 07:5125 */     ctx->a = ctx->h;
    /* LD D,C */
    /* 07:5126 */     ctx->d = ctx->c;
    /* LD ($00f8),SP */
    /* 07:5127 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 07:512a */     /* NOP */
    /* NOP */
    /* 07:512b */     /* NOP */
    /* NOP */
    /* 07:512c */     /* NOP */
    /* LD HL,SP+8 */
    /* 07:512d */     gb_ld_hl_sp_n(ctx, 8);
    /* CALL $7d2c */
    /* 07:512f */     gb_push16(ctx, 0x5132);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5132:
    /* JR NC,58 */
    /* 07:5132 */     if (!ctx->f_c) {
        ctx->pc = 0x516e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5134;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5134:
    /* LDH A,($FF00+$cb) */
    /* 07:5134 */     ctx->a = gb_read8(ctx, 0xffcb);
    /* AND $0f */
    /* 07:5136 */     gb_and8(ctx, 0x0f);
    /* JR Z,52 */
    /* 07:5138 */     if (ctx->f_z) {
        ctx->pc = 0x516e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x513a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_513a:
    /* LD A,$01 */
    /* 07:513a */     ctx->a = 0x01;
    /* LD ($c144),A */
    /* 07:513c */     gb_write8(ctx, 0xc144, ctx->a);
    /* LD HL,$c3d0 */
    /* 07:513f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:5142 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5143 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:5144 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:5145 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $10 */
    /* 07:5146 */     gb_cp8(ctx, 0x10);
    /* JR NZ,41 */
    /* 07:5148 */     if (!ctx->f_z) {
        ctx->pc = 0x5173;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x514a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_514a:
    /* CALL $3b09 */
    /* 07:514a */     gb_push16(ctx, 0x514d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_514d:
    /* CALL $7eb9 */
    /* 07:514d */     gb_push16(ctx, 0x5150);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5150:
    /* LD HL,$c380 */
    /* 07:5150 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5153 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 07:5154 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 07:5155 */     gb_xor8(ctx, 0x01);
    /* LD E,A */
    /* 07:5157 */     ctx->e = ctx->a;
    /* LD (HL),E */
    /* 07:5158 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5159;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5159:
    /* LD D,B */
    /* 07:5159 */     ctx->d = ctx->b;
    /* LD HL,$5127 */
    /* 07:515a */     ctx->hl = 0x5127;
    /* ADD HL,DE */
    /* 07:515d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:515e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:515f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5162 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5163 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$512b */
    /* 07:5164 */     ctx->hl = 0x512b;
    /* ADD HL,DE */
    /* 07:5167 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5168 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:5169 */     gb_push16(ctx, 0x516c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_516c:
    /* LD (HL),A */
    /* 07:516c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 07:516d */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_516e:
    /* LD HL,$c3d0 */
    /* 07:516e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:5171 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:5172 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5173;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5173:
    /* RET */
    /* 07:5173 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:5174 */
void func_07_5174(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5174: goto loc_5174;
        case 0x518b: goto loc_518b;
        case 0x518f: goto loc_518f;
        case 0x5195: goto loc_5195;
        case 0x5196: goto loc_5196;
        case 0x5198: goto loc_5198;
        case 0x519e: goto loc_519e;
        case 0x519f: goto loc_519f;
        case 0x51a9: goto loc_51a9;
        case 0x51aa: goto loc_51aa;
        case 0x51ad: goto loc_51ad;
        case 0x51be: goto loc_51be;
        case 0x51e1: goto loc_51e1;
        case 0x51e6: goto loc_51e6;
        case 0x51f1: goto loc_51f1;
        case 0x51f2: goto loc_51f2;
        case 0x5229: goto loc_5229;
        case 0x522d: goto loc_522d;
        case 0x5253: goto loc_5253;
        case 0x5257: goto loc_5257;
        case 0x525b: goto loc_525b;
        case 0x525f: goto loc_525f;
        case 0x5270: goto loc_5270;
        case 0x5279: goto loc_5279;
        case 0x5282: goto loc_5282;
        case 0x5287: goto loc_5287;
        case 0x528f: goto loc_528f;
        case 0x5294: goto loc_5294;
        case 0x5298: goto loc_5298;
        case 0x529b: goto loc_529b;
        case 0x529e: goto loc_529e;
        case 0x529f: goto loc_529f;
        default: break;
    }

loc_5174:
    /* STOP */
    /* 07:5174 */     gb_stop(ctx);
    /* NOP */
    /* 07:5176 */     /* NOP */
    /* NOP */
    /* 07:5177 */     /* NOP */
    /* NOP */
    /* 07:5178 */     /* NOP */
    /* NOP */
    /* 07:5179 */     /* NOP */
    /* LDH A,($FF00+$10) */
    /* 07:517a */     ctx->a = gb_read8(ctx, 0xff10);
    /* LD A,$01 */
    /* 07:517c */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 07:517e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$3e */
    /* 07:5180 */     ctx->a = 0x3e;
    /* LDH ($FF00+$f2),A */
    /* 07:5182 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LDH A,($FF00+$cc) */
    /* 07:5184 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $0f */
    /* 07:5186 */     gb_and8(ctx, 0x0f);
    /* LD D,A */
    /* 07:5188 */     ctx->d = ctx->a;
    /* JR Z,31 */
    /* 07:5189 */     if (ctx->f_z) {
        ctx->pc = 0x51aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518b;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_518b:
    /* AND $03 */
    /* 07:518b */     gb_and8(ctx, 0x03);
    /* JR Z,9 */
    /* 07:518d */     if (ctx->f_z) {
        ctx->pc = 0x5198;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x518f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_518f:
    /* LD E,$00 */
    /* 07:518f */     ctx->e = 0x00;
    /* AND $01 */
    /* 07:5191 */     gb_and8(ctx, 0x01);
    /* JR NZ,1 */
    /* 07:5193 */     if (!ctx->f_z) {
        ctx->pc = 0x5196;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5195;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5195:
    /* INC E */
    /* 07:5195 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5196;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5196:
    /* JR 7 */
    /* 07:5196 */     gb_tick(ctx, 12);
    ctx->pc = 0x519f; return;
loc_5198:
    /* LD E,$02 */
    /* 07:5198 */     ctx->e = 0x02;
    /* BIT 2,D */
    /* 07:519a */     gb_bit(ctx, 2, ctx->d);
    /* JR NZ,1 */
    /* 07:519c */     if (!ctx->f_z) {
        ctx->pc = 0x519f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x519e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_519e:
    /* INC E */
    /* 07:519e */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x519f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_519f:
    /* LD HL,$c380 */
    /* 07:519f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:51a2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:51a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR E */
    /* 07:51a4 */     gb_xor8(ctx, ctx->e);
    /* CP $01 */
    /* 07:51a5 */     gb_cp8(ctx, 0x01);
    /* JR Z,1 */
    /* 07:51a7 */     if (ctx->f_z) {
        ctx->pc = 0x51aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51a9;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_51a9:
    /* LD (HL),E */
    /* 07:51a9 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x51aa;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51aa:
    /* CALL $7e46 */
    /* 07:51aa */     gb_push16(ctx, 0x51ad);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51ad:
    /* LD HL,$c200 */
    /* 07:51ad */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:51b0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:51b1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 07:51b2 */     gb_sub8(ctx, 0x08);
    /* LD HL,$c210 */
    /* 07:51b4 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:51b7 */     gb_add16(ctx, ctx->bc);
    /* OR (HL) */
    /* 07:51b8 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 07:51b9 */     gb_and8(ctx, 0x0f);
    /* JP NZ,$529f */
    /* 07:51bb */     if (!ctx->f_z) {
        ctx->pc = 0x529f;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51be;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_51be:
    /* LD A,(HL) */
    /* 07:51be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 07:51bf */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$cd),A */
    /* 07:51c1 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD HL,$c200 */
    /* 07:51c3 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:51c6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:51c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $08 */
    /* 07:51c8 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ce),A */
    /* 07:51ca */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 07:51cc */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:51ce */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 07:51d0 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 07:51d1 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 07:51d3 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 07:51d5 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 07:51d6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:51d7 */     ctx->d = ctx->b;
    /* LD HL,$d711 */
    /* 07:51d8 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:51db */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0d */
    /* 07:51dc */     gb_write8(ctx, ctx->hl, 0x0d);
    /* CALL $287e */
    /* 07:51de */     gb_push16(ctx, 0x51e1);
    ctx->pc = 0x287e;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_51e1:
    /* LDH A,($FF00+$fe) */
    /* 07:51e1 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:51e3 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:51e4 */     if (ctx->f_z) {
        ctx->pc = 0x51f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x51e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51e6:
    /* PUSH BC */
    /* 07:51e6 */     gb_push16(ctx, ctx->bc);
    /* LD A,$0d */
    /* 07:51e7 */     ctx->a = 0x0d;
    /* LD ($ddd8),A */
    /* 07:51e9 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:51ec */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:51ee */     gb_push16(ctx, 0x51f1);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_51f1:
    /* POP BC */
    /* 07:51f1 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x51f2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_51f2:
    /* LD HL,$d601 */
    /* 07:51f2 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:51f5 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:51f8 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:51f9 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:51fb */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:51fe */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:5200 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:5201 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5203 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5203 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5204 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:5206 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5206 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5207 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5209 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5209 */     ctx->hl++;
    /* LD A,$10 */
    /* 07:520a */     ctx->a = 0x10;
    /* LD (HL+),A */
    /* 07:520c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:520c */     ctx->hl++;
    /* LD A,$12 */
    /* 07:520d */     ctx->a = 0x12;
    /* LD (HL+),A */
    /* 07:520f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:520f */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:5210 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5212 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5212 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5213 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:5215 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:5216 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5216 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5217 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5219 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5219 */     ctx->hl++;
    /* LD A,$11 */
    /* 07:521a */     ctx->a = 0x11;
    /* LD (HL+),A */
    /* 07:521c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:521c */     ctx->hl++;
    /* LD A,$13 */
    /* 07:521d */     ctx->a = 0x13;
    /* LD (HL+),A */
    /* 07:521f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:521f */     ctx->hl++;
    /* LD (HL),B */
    /* 07:5220 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c380 */
    /* 07:5221 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5224 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:5225 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* CALL $5159 */
    /* 07:5226 */     gb_push16(ctx, 0x5229);
    ctx->pc = 0x5159;
    gb_tick(ctx, 312);
    if (ctx->stopped) return;
    return;
loc_5229:
    /* LD HL,$c380 */
    /* 07:5229 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:522c */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x522d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_522d:
    /* LD E,(HL) */
    /* 07:522d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:522e */     ctx->d = ctx->b;
    /* LD HL,$5174 */
    /* 07:522f */     ctx->hl = 0x5174;
    /* ADD HL,DE */
    /* 07:5232 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ce) */
    /* 07:5233 */     ctx->a = gb_read8(ctx, 0xffce);
    /* ADD A,(HL) */
    /* 07:5235 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SWAP r */
    /* 07:5236 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:5238 */     gb_and8(ctx, 0x0f);
    /* PUSH AF */
    /* 07:523a */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$5178 */
    /* 07:523b */     ctx->hl = 0x5178;
    /* ADD HL,DE */
    /* 07:523e */     gb_add16(ctx, ctx->de);
    /* POP AF */
    /* 07:523f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 07:5240 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 07:5241 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* ADD A,(HL) */
    /* 07:5243 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $f0 */
    /* 07:5244 */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 07:5246 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 07:5247 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5248 */     ctx->d = ctx->b;
    /* LD HL,$d711 */
    /* 07:5249 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:524c */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07:524d */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,$01 */
    /* 07:524e */     ctx->d = 0x01;
    /* CALL $2a1d */
    /* 07:5250 */     gb_push16(ctx, 0x5253);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
    return;
loc_5253:
    /* CP $0b */
    /* 07:5253 */     gb_cp8(ctx, 0x0b);
    /* JR Z,72 */
    /* 07:5255 */     if (ctx->f_z) {
        ctx->pc = 0x529f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5257;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5257:
    /* CP $50 */
    /* 07:5257 */     gb_cp8(ctx, 0x50);
    /* JR Z,68 */
    /* 07:5259 */     if (ctx->f_z) {
        ctx->pc = 0x529f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_525b:
    /* CP $51 */
    /* 07:525b */     gb_cp8(ctx, 0x51);
    /* JR Z,64 */
    /* 07:525d */     if (ctx->f_z) {
        ctx->pc = 0x529f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x525f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_525f:
    /* LDH A,($FF00+$ee) */
    /* 07:525f */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 07:5261 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:5263 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 07:5265 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$2f */
    /* 07:5267 */     ctx->a = 0x2f;
    /* LDH ($FF00+$f2),A */
    /* 07:5269 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$02 */
    /* 07:526b */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 07:526d */     gb_push16(ctx, 0x5270);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_5270:
    /* LD HL,$c520 */
    /* 07:5270 */     ctx->hl = 0xc520;
    /* ADD HL,DE */
    /* 07:5273 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 07:5274 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* CALL $7ee0 */
    /* 07:5276 */     gb_push16(ctx, 0x5279);
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5279:
    /* LD A,($c18e) */
    /* 07:5279 */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $0f */
    /* 07:527c */     gb_and8(ctx, 0x0f);
    /* CP $0e */
    /* 07:527e */     gb_cp8(ctx, 0x0e);
    /* JR NZ,29 */
    /* 07:5280 */     if (!ctx->f_z) {
        ctx->pc = 0x529f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5282;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5282:
    /* PUSH BC */
    /* 07:5282 */     gb_push16(ctx, ctx->bc);
    /* LD C,B */
    /* 07:5283 */     ctx->c = ctx->b;
    /* LD HL,$d700 */
    /* 07:5284 */     ctx->hl = 0xd700;
    ctx->pc = 0x5287;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5287:
    /* LD A,(HL+) */
    /* 07:5287 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:5287 */     ctx->hl++;
    /* PUSH HL */
    /* 07:5288 */     gb_push16(ctx, ctx->hl);
    /* LD E,A */
    /* 07:5289 */     ctx->e = ctx->a;
    /* LD D,$01 */
    /* 07:528a */     ctx->d = 0x01;
    /* CALL $2a1d */
    /* 07:528c */     gb_push16(ctx, 0x528f);
    ctx->pc = 0x2a1d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_528f:
    /* POP HL */
    /* 07:528f */     ctx->hl = gb_pop16(ctx);
    /* CP $50 */
    /* 07:5290 */     gb_cp8(ctx, 0x50);
    /* JR Z,10 */
    /* 07:5292 */     if (ctx->f_z) {
        ctx->pc = 0x529e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5294;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5294:
    /* CP $51 */
    /* 07:5294 */     gb_cp8(ctx, 0x51);
    /* JR Z,6 */
    /* 07:5296 */     if (ctx->f_z) {
        ctx->pc = 0x529e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5298;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5298:
    /* DEC C */
    /* 07:5298 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-20 */
    /* 07:5299 */     if (!ctx->f_z) {
        ctx->pc = 0x5287;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x529b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_529b:
    /* CALL $0c5c */
    /* 07:529b */     gb_push16(ctx, 0x529e);
    ctx->pc = 0xc5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_529e:
    /* POP BC */
    /* 07:529e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x529f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_529f:
    /* RET */
    /* 07:529f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:52c0 */
void func_07_52c0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52c0: goto loc_52c0;
        case 0x52e0: goto loc_52e0;
        case 0x52f9: goto loc_52f9;
        case 0x52fb: goto loc_52fb;
        case 0x5302: goto loc_5302;
        case 0x5304: goto loc_5304;
        case 0x5307: goto loc_5307;
        case 0x5314: goto loc_5314;
        default: break;
    }

loc_52c0:
    /* INC B */
    /* 07:52c0 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 07:52c1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC BC */
    /* 07:52c2 */     ctx->bc++;
    /* INC BC */
    /* 07:52c3 */     ctx->bc++;
    /* INC BC */
    /* 07:52c4 */     ctx->bc++;
    /* LD (BC),A */
    /* 07:52c5 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 07:52c6 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (BC),A */
    /* 07:52c7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC C */
    /* 07:52c8 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 07:52c9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 07:52ca */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 07:52cb */     ctx->c = gb_dec8(ctx, ctx->c);
    /* DEC C */
    /* 07:52cc */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0e */
    /* 07:52cd */     ctx->c = 0x0e;
    /* LD C,$04 */
    /* 07:52cf */     ctx->c = 0x04;
    /* INC B */
    /* 07:52d1 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* DEC B */
    /* 07:52d2 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 07:52d3 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* DEC B */
    /* 07:52d4 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD B,$06 */
    /* 07:52d5 */     ctx->b = 0x06;
    /* LD B,$0c */
    /* 07:52d7 */     ctx->b = 0x0c;
    /* INC C */
    /* 07:52d9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC BC */
    /* 07:52da */     ctx->bc--;
    /* DEC BC */
    /* 07:52db */     ctx->bc--;
    /* DEC BC */
    /* 07:52dc */     ctx->bc--;
    /* LD A,(BC) */
    /* 07:52dd */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 07:52de */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD A,(BC) */
    /* 07:52df */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x52e0;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_52e0:
    /* LDH A,($FF00+$d7) */
    /* 07:52e0 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* RLCA */
    /* 07:52e2 */     gb_rlca(ctx);
    /* AND $01 */
    /* 07:52e3 */     gb_and8(ctx, 0x01);
    /* LD E,A */
    /* 07:52e5 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 07:52e6 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* RLCA */
    /* 07:52e8 */     gb_rlca(ctx);
    /* RLA */
    /* 07:52e9 */     gb_rla(ctx);
    /* AND $02 */
    /* 07:52ea */     gb_and8(ctx, 0x02);
    /* OR E */
    /* 07:52ec */     gb_or8(ctx, ctx->e);
    /* RLA */
    /* 07:52ed */     gb_rla(ctx);
    /* RLA */
    /* 07:52ee */     gb_rla(ctx);
    /* RLA */
    /* 07:52ef */     gb_rla(ctx);
    /* AND $18 */
    /* 07:52f0 */     gb_and8(ctx, 0x18);
    /* LD H,A */
    /* 07:52f2 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$d8) */
    /* 07:52f3 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* BIT 7,A */
    /* 07:52f5 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:52f7 */     if (ctx->f_z) {
        ctx->pc = 0x52fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52f9;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_52f9:
    /* CPL */
    /* 07:52f9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:52fa */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x52fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52fb:
    /* LD D,A */
    /* 07:52fb */     ctx->d = ctx->a;
    /* LDH A,($FF00+$d7) */
    /* 07:52fc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* BIT 7,A */
    /* 07:52fe */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:5300 */     if (ctx->f_z) {
        ctx->pc = 0x5304;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5302;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5302:
    /* CPL */
    /* 07:5302 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:5303 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5304;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5304:
    /* CP D */
    /* 07:5304 */     gb_cp8(ctx, ctx->d);
    /* JR NC,13 */
    /* 07:5305 */     if (!ctx->f_c) {
        ctx->pc = 0x5314;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5307;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5307:
    /* SRA r */
    /* 07:5307 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 07:5309 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 07:530b */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 07:530c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:530d */     ctx->d = ctx->b;
    /* LD HL,$52a0 */
    /* 07:530e */     ctx->hl = 0x52a0;
    /* ADD HL,DE */
    /* 07:5311 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5312 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 07:5313 */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_5314:
    /* LD A,D */
    /* 07:5314 */     ctx->a = ctx->d;
    /* SRA r */
    /* 07:5315 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 07:5317 */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,H */
    /* 07:5319 */     gb_add8(ctx, ctx->h);
    /* LD E,A */
    /* 07:531a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:531b */     ctx->d = ctx->b;
    /* LD HL,$52c0 */
    /* 07:531c */     ctx->hl = 0x52c0;
    /* ADD HL,DE */
    /* 07:531f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5320 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 07:5321 */     gb_ret(ctx);
    gb_tick(ctx, 76);
    return;
}

/* Function at 07:5322 */
void func_07_5322(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5322: goto loc_5322;
        case 0x5334: goto loc_5334;
        case 0x5337: goto loc_5337;
        case 0x533a: goto loc_533a;
        case 0x533d: goto loc_533d;
        case 0x5348: goto loc_5348;
        default: break;
    }

loc_5322:
    /* LD HL,$c470 */
    /* 07:5322 */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 07:5325 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:5326 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c3f0 */
    /* 07:5327 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:532a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:532b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c400 */
    /* 07:532c */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:532f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:5330 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $5453 */
    /* 07:5331 */     gb_push16(ctx, 0x5334);
    ctx->pc = 0x5453;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5334:
    /* CALL $7dd2 */
    /* 07:5334 */     gb_push16(ctx, 0x5337);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5337:
    /* CALL $0c52 */
    /* 07:5337 */     gb_push16(ctx, 0x533a);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_533a:
    /* LDH A,($FF00+$f0) */
    /* 07:533a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:533c */     gb_push16(ctx, 0x533d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_533d:
    /* LD C,C */
    /* 07:533d */     ctx->c = ctx->c;
    /* LD D,E */
    /* 07:533e */     ctx->d = ctx->e;
    /* LD E,D */
    /* 07:533f */     ctx->e = ctx->d;
    /* LD D,E */
    /* 07:5340 */     ctx->d = ctx->e;
    /* ADD A,E */
    /* 07:5341 */     gb_add8(ctx, ctx->e);
    /* LD D,E */
    /* 07:5342 */     ctx->d = ctx->e;
    /* CP L */
    /* 07:5343 */     gb_cp8(ctx, ctx->l);
    /* LD D,E */
    /* 07:5344 */     ctx->d = ctx->e;
    /* CALL $d853 */
    /* 07:5345 */     gb_push16(ctx, 0x5348);
    ctx->pc = 0xd853;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5348:
    /* LD D,E */
    /* 07:5348 */     ctx->d = ctx->e;
    /* LDH A,($FF00+$ee) */
    /* 07:5349 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c2b0 */
    /* 07:534b */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:534e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:534f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:5350 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$c2c0 */
    /* 07:5352 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5355 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5356 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 07:5357 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:535a */
void func_07_535a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x535a: goto loc_535a;
        case 0x535d: goto loc_535d;
        case 0x535f: goto loc_535f;
        case 0x5368: goto loc_5368;
        case 0x536e: goto loc_536e;
        case 0x5371: goto loc_5371;
        case 0x5377: goto loc_5377;
        case 0x537a: goto loc_537a;
        case 0x537f: goto loc_537f;
        default: break;
    }

loc_535a:
    /* CALL $0c01 */
    /* 07:535a */     gb_push16(ctx, 0x535d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_535d:
    /* JR NZ,32 */
    /* 07:535d */     if (!ctx->f_z) {
        ctx->pc = 0x537f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x535f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_535f:
    /* LD HL,$c340 */
    /* 07:535f */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:5362 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:5363 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* CALL $7e99 */
    /* 07:5365 */     gb_push16(ctx, 0x5368);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5368:
    /* ADD A,$20 */
    /* 07:5368 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:536a */     gb_cp8(ctx, 0x40);
    /* JR NC,17 */
    /* 07:536c */     if (!ctx->f_c) {
        ctx->pc = 0x537f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x536e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_536e:
    /* CALL $7ea9 */
    /* 07:536e */     gb_push16(ctx, 0x5371);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5371:
    /* ADD A,$20 */
    /* 07:5371 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:5373 */     gb_cp8(ctx, 0x40);
    /* JR NC,8 */
    /* 07:5375 */     if (!ctx->f_c) {
        ctx->pc = 0x537f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5377;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5377:
    /* CALL $0c01 */
    /* 07:5377 */     gb_push16(ctx, 0x537a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_537a:
    /* LD (HL),$30 */
    /* 07:537a */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 07:537c */     gb_push16(ctx, 0x537f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_537f:
    /* XOR A */
    /* 07:537f */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 07:5380 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:5383 */
void func_07_5383(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5383: goto loc_5383;
        case 0x5386: goto loc_5386;
        case 0x5388: goto loc_5388;
        case 0x5390: goto loc_5390;
        case 0x5393: goto loc_5393;
        case 0x539e: goto loc_539e;
        case 0x53a2: goto loc_53a2;
        case 0x53a7: goto loc_53a7;
        case 0x53aa: goto loc_53aa;
        case 0x53b8: goto loc_53b8;
        default: break;
    }

loc_5383:
    /* CALL $0c01 */
    /* 07:5383 */     gb_push16(ctx, 0x5386);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5386:
    /* JR NZ,22 */
    /* 07:5386 */     if (!ctx->f_z) {
        ctx->pc = 0x539e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5388;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5388:
    /* LD HL,$c2d0 */
    /* 07:5388 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:538b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:538c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 07:538d */     gb_push16(ctx, 0x5390);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5390:
    /* CALL $0c01 */
    /* 07:5390 */     gb_push16(ctx, 0x5393);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5393:
    /* LD (HL),$18 */
    /* 07:5393 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c340 */
    /* 07:5395 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:5398 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:5399 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* JP $3b09 */
    /* 07:539b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_539e:
    /* CP $10 */
    /* 07:539e */     gb_cp8(ctx, 0x10);
    /* JR NZ,22 */
    /* 07:53a0 */     if (!ctx->f_z) {
        ctx->pc = 0x53b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53a2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53a2:
    /* LD A,$1f */
    /* 07:53a2 */     ctx->a = 0x1f;
    /* CALL $3ba1 */
    /* 07:53a4 */     gb_push16(ctx, 0x53a7);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_53a7:
    /* CALL $52e0 */
    /* 07:53a7 */     gb_push16(ctx, 0x53aa);
    ctx->pc = 0x52e0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53aa:
    /* SRA r */
    /* 07:53aa */     ctx->a = gb_sra(ctx, ctx->a);
    /* ADD A,$02 */
    /* 07:53ac */     gb_add8(ctx, 0x02);
    /* LD HL,$c2d0 */
    /* 07:53ae */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:53b1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:53b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$18 */
    /* 07:53b3 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 07:53b5 */     gb_push16(ctx, 0x53b8);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_53b8:
    /* LD A,$01 */
    /* 07:53b8 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 07:53ba */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:53bd */
void func_07_53bd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53bd: goto loc_53bd;
        case 0x53c0: goto loc_53c0;
        case 0x53c3: goto loc_53c3;
        case 0x53c5: goto loc_53c5;
        case 0x53ca: goto loc_53ca;
        default: break;
    }

loc_53bd:
    /* CALL $7e46 */
    /* 07:53bd */     gb_push16(ctx, 0x53c0);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53c0:
    /* CALL $0c01 */
    /* 07:53c0 */     gb_push16(ctx, 0x53c3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53c3:
    /* JR NZ,5 */
    /* 07:53c3 */     if (!ctx->f_z) {
        ctx->pc = 0x53ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53c5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53c5:
    /* LD (HL),$20 */
    /* 07:53c5 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:53c7 */     gb_push16(ctx, 0x53ca);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_53ca:
    /* JP $3b30 */
    /* 07:53ca */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 07:53cd */
void func_07_53cd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53cd: goto loc_53cd;
        case 0x53d0: goto loc_53d0;
        case 0x53d2: goto loc_53d2;
        case 0x53d5: goto loc_53d5;
        default: break;
    }

loc_53cd:
    /* CALL $0c01 */
    /* 07:53cd */     gb_push16(ctx, 0x53d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53d0:
    /* JR NZ,3 */
    /* 07:53d0 */     if (!ctx->f_z) {
        ctx->pc = 0x53d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x53d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53d2:
    /* CALL $3b09 */
    /* 07:53d2 */     gb_push16(ctx, 0x53d5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53d5:
    /* JP $3b30 */
    /* 07:53d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 07:53d8 */
void func_07_53d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x53d8: goto loc_53d8;
        case 0x53f1: goto loc_53f1;
        case 0x53f4: goto loc_53f4;
        case 0x53fa: goto loc_53fa;
        case 0x53fd: goto loc_53fd;
        case 0x5403: goto loc_5403;
        case 0x5415: goto loc_5415;
        case 0x5418: goto loc_5418;
        case 0x541d: goto loc_541d;
        case 0x541f: goto loc_541f;
        case 0x5428: goto loc_5428;
        default: break;
    }

loc_53d8:
    /* LDH A,($FF00+$98) */
    /* 07:53d8 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 07:53da */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 07:53db */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:53dd */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c2b0 */
    /* 07:53de */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:53e1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:53e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 07:53e3 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:53e5 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:53e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:53e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 07:53ea */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 07:53ec */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 07:53ee */     gb_push16(ctx, 0x53f1);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_53f1:
    /* CALL $7e99 */
    /* 07:53f1 */     gb_push16(ctx, 0x53f4);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53f4:
    /* ADD A,$02 */
    /* 07:53f4 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 07:53f6 */     gb_cp8(ctx, 0x04);
    /* JR NC,37 */
    /* 07:53f8 */     if (!ctx->f_c) {
        ctx->pc = 0x541f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_53fa:
    /* CALL $7ea9 */
    /* 07:53fa */     gb_push16(ctx, 0x53fd);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_53fd:
    /* ADD A,$02 */
    /* 07:53fd */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 07:53ff */     gb_cp8(ctx, 0x04);
    /* JR NC,28 */
    /* 07:5401 */     if (!ctx->f_c) {
        ctx->pc = 0x541f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5403;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5403:
    /* LD HL,$c200 */
    /* 07:5403 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:5406 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$98) */
    /* 07:5407 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD (HL),A */
    /* 07:5409 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 07:540a */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:540d */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$99) */
    /* 07:540e */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD (HL),A */
    /* 07:5410 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* XOR A */
    /* 07:5411 */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 07:5412 */     gb_push16(ctx, 0x5415);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
    return;
loc_5415:
    /* CALL $3b09 */
    /* 07:5415 */     gb_push16(ctx, 0x5418);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5418:
    /* LD (HL),$01 */
    /* 07:5418 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 07:541a */     gb_push16(ctx, 0x541d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_541d:
    /* LD (HL),$20 */
    /* 07:541d */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x541f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_541f:
    /* POP AF */
    /* 07:541f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:5420 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 07:5422 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 07:5423 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $7e46 */
    /* 07:5425 */     gb_push16(ctx, 0x5428);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5428:
    /* JP $3b30 */
    /* 07:5428 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 07:5451 */
void func_07_5451(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5451: goto loc_5451;
        case 0x5453: goto loc_5453;
        case 0x5459: goto loc_5459;
        case 0x545e: goto loc_545e;
        case 0x548a: goto loc_548a;
        case 0x54bd: goto loc_54bd;
        default: break;
    }

loc_5451:
    /* LD H,(HL) */
    /* 07:5451 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,D */
    /* 07:5452 */     ctx->h = ctx->d;
    ctx->pc = 0x5453;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5453:
    /* LD DE,$542b */
    /* 07:5453 */     ctx->de = 0x542b;
    /* CALL $3bb7 */
    /* 07:5456 */     gb_push16(ctx, 0x5459);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5459:
    /* LDH A,($FF00+$f0) */
    /* 07:5459 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 07:545b */     gb_cp8(ctx, 0x03);
    /* RET C */
    /* 07:545d */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x545e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_545e:
    /* LDH A,($FF00+$ee) */
    /* 07:545e */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c2b0 */
    /* 07:5460 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:5463 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 07:5464 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 07:5465 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 07:5467 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 07:5469 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH ($FF00+$d9),A */
    /* 07:546b */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:546d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD HL,$c2c0 */
    /* 07:546f */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5472 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 07:5473 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* SRA r */
    /* 07:5474 */     ctx->a = gb_sra(ctx, ctx->a);
    /* SRA r */
    /* 07:5476 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 07:5478 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 07:547a */     gb_write8(ctx, 0xffda, ctx->a);
    /* LD A,($c3c0) */
    /* 07:547c */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 07:547f */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07:5480 */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 07:5482 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 07:5485 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 07:5486 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 07:5487 */     ctx->d = ctx->h;
    /* LD A,$03 */
    /* 07:5488 */     ctx->a = 0x03;
    ctx->pc = 0x548a;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
loc_548a:
    /* LDH ($FF00+$db),A */
    /* 07:548a */     gb_write8(ctx, 0xffdb, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:548c */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:548f */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 07:5490 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 07:5492 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (DE),A */
    /* 07:5493 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:5494 */     ctx->de++;
    /* LD HL,$c2b0 */
    /* 07:5495 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:5498 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 07:5499 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 07:549b */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 07:549c */     gb_add8(ctx, 0x04);
    /* LD (DE),A */
    /* 07:549e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:549f */     ctx->de++;
    /* LD A,$6a */
    /* 07:54a0 */     ctx->a = 0x6a;
    /* LD (DE),A */
    /* 07:54a2 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:54a3 */     ctx->de++;
    /* LD A,$02 */
    /* 07:54a4 */     ctx->a = 0x02;
    /* LD (DE),A */
    /* 07:54a6 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:54a7 */     ctx->de++;
    /* LDH A,($FF00+$d7) */
    /* 07:54a8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$ffd9 */
    /* 07:54aa */     ctx->hl = 0xffd9;
    /* ADD A,(HL) */
    /* 07:54ad */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d7),A */
    /* 07:54ae */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:54b0 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 07:54b2 */     ctx->hl = 0xffda;
    /* ADD A,(HL) */
    /* 07:54b5 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$d8),A */
    /* 07:54b6 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$db) */
    /* 07:54b8 */     ctx->a = gb_read8(ctx, 0xffdb);
    /* DEC A */
    /* 07:54ba */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-51 */
    /* 07:54bb */     if (!ctx->f_z) {
        ctx->pc = 0x548a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54bd;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_54bd:
    /* LD A,$03 */
    /* 07:54bd */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 07:54bf */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 07:54f4 */
void func_07_54f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54f4: goto loc_54f4;
        case 0x5516: goto loc_5516;
        case 0x551c: goto loc_551c;
        case 0x5520: goto loc_5520;
        case 0x5524: goto loc_5524;
        case 0x5528: goto loc_5528;
        case 0x552e: goto loc_552e;
        case 0x5535: goto loc_5535;
        case 0x553a: goto loc_553a;
        case 0x553f: goto loc_553f;
        case 0x5545: goto loc_5545;
        case 0x555a: goto loc_555a;
        case 0x5564: goto loc_5564;
        case 0x5569: goto loc_5569;
        case 0x556f: goto loc_556f;
        case 0x5572: goto loc_5572;
        case 0x5575: goto loc_5575;
        case 0x5578: goto loc_5578;
        case 0x557a: goto loc_557a;
        case 0x557d: goto loc_557d;
        case 0x557f: goto loc_557f;
        case 0x558e: goto loc_558e;
        case 0x5599: goto loc_5599;
        case 0x559a: goto loc_559a;
        case 0x559e: goto loc_559e;
        case 0x55ad: goto loc_55ad;
        case 0x55b1: goto loc_55b1;
        case 0x55b4: goto loc_55b4;
        case 0x55b6: goto loc_55b6;
        case 0x55b9: goto loc_55b9;
        case 0x55ba: goto loc_55ba;
        case 0x55bd: goto loc_55bd;
        case 0x55c7: goto loc_55c7;
        case 0x55cd: goto loc_55cd;
        case 0x55da: goto loc_55da;
        case 0x55df: goto loc_55df;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_54f4:
    /* SBC A,D */
    /* 07:54f4 */     gb_sbc8(ctx, ctx->d);
    /* INC D */
    /* 07:54f5 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SBC A,H */
    /* 07:54f6 */     gb_sbc8(ctx, ctx->h);
    /* INC D */
    /* 07:54f7 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* SBC A,D */
    /* 07:54f8 */     gb_sbc8(ctx, ctx->d);
    /* RLA */
    /* 07:54f9 */     gb_rla(ctx);
    /* SBC A,H */
    /* 07:54fa */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 07:54fb */     gb_rla(ctx);
    /* SBC A,D */
    /* 07:54fc */     gb_sbc8(ctx, ctx->d);
    /* LD D,$9c */
    /* 07:54fd */     ctx->d = 0x9c;
    /* LD D,$9a */
    /* 07:54ff */     ctx->d = 0x9a;
    /* RLA */
    /* 07:5501 */     gb_rla(ctx);
    /* SBC A,H */
    /* 07:5502 */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 07:5503 */     gb_rla(ctx);
    /* SBC A,D */
    /* 07:5504 */     gb_sbc8(ctx, ctx->d);
    /* LD D,$9c */
    /* 07:5505 */     ctx->d = 0x9c;
    /* LD D,$9a */
    /* 07:5507 */     ctx->d = 0x9a;
    /* RLA */
    /* 07:5509 */     gb_rla(ctx);
    /* SBC A,H */
    /* 07:550a */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 07:550b */     gb_rla(ctx);
    /* SBC A,D */
    /* 07:550c */     gb_sbc8(ctx, ctx->d);
    /* RLA */
    /* 07:550d */     gb_rla(ctx);
    /* SBC A,H */
    /* 07:550e */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 07:550f */     gb_rla(ctx);
    /* LD A,($dba5) */
    /* 07:5510 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* AND A */
    /* 07:5513 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 07:5514 */     if (!ctx->f_z) {
        ctx->pc = 0x552e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5516;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_5516:
    /* LDH A,($FF00+$f6) */
    /* 07:5516 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $6b */
    /* 07:5518 */     gb_cp8(ctx, 0x6b);
    /* JR Z,12 */
    /* 07:551a */     if (ctx->f_z) {
        ctx->pc = 0x5528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x551c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_551c:
    /* CP $7a */
    /* 07:551c */     gb_cp8(ctx, 0x7a);
    /* JR Z,8 */
    /* 07:551e */     if (ctx->f_z) {
        ctx->pc = 0x5528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5520;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5520:
    /* CP $8b */
    /* 07:5520 */     gb_cp8(ctx, 0x8b);
    /* JR Z,4 */
    /* 07:5522 */     if (ctx->f_z) {
        ctx->pc = 0x5528;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5524;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5524:
    /* CP $7b */
    /* 07:5524 */     gb_cp8(ctx, 0x7b);
    /* JR NZ,6 */
    /* 07:5526 */     if (!ctx->f_z) {
        ctx->pc = 0x552e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5528;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5528:
    /* LD A,($d87b) */
    /* 07:5528 */     ctx->a = gb_read8(ctx, 0xd87b);
    /* AND $10 */
    /* 07:552b */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 07:552d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x552e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_552e:
    /* LDH A,($FF00+$f8) */
    /* 07:552e */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:5530 */     gb_and8(ctx, 0x20);
    /* JP NZ,$7ee0 */
    /* 07:5532 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5535;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5535:
    /* LDH A,($FF00+$fe) */
    /* 07:5535 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:5537 */     gb_and8(ctx, ctx->a);
    /* JR Z,32 */
    /* 07:5538 */     if (ctx->f_z) {
        ctx->pc = 0x555a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x553a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_553a:
    /* LDH A,($FF00+$f9) */
    /* 07:553a */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 07:553c */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 07:553d */     if (ctx->f_z) {
        ctx->pc = 0x5545;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x553f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_553f:
    /* LDH A,($FF00+$ec) */
    /* 07:553f */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$02 */
    /* 07:5541 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$ec),A */
    /* 07:5543 */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x5545;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5545:
    /* PUSH HL */
    /* 07:5545 */     gb_push16(ctx, ctx->hl);
    /* LD DE,$54d8 */
    /* 07:5546 */     ctx->de = 0x54d8;
    /* LD A,($db0e) */
    /* 07:5549 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* DEC A */
    /* 07:554c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 07:554d */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 07:554f */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD L,A */
    /* 07:5551 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 07:5552 */     ctx->h = 0x00;
    /* ADD HL,DE */
    /* 07:5554 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 07:5555 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 07:5556 */     ctx->d = ctx->h;
    /* POP HL */
    /* 07:5557 */     ctx->hl = gb_pop16(ctx);
    /* JR 24 */
    /* 07:5558 */     gb_tick(ctx, 12);
    ctx->pc = 0x5572; return;
loc_555a:
    /* LD DE,$54d4 */
    /* 07:555a */     ctx->de = 0x54d4;
    /* LD A,($db0e) */
    /* 07:555d */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 07:5560 */     gb_cp8(ctx, 0x04);
    /* JR Z,14 */
    /* 07:5562 */     if (ctx->f_z) {
        ctx->pc = 0x5572;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5564;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5564:
    /* LDH A,($FF00+$f9) */
    /* 07:5564 */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 07:5566 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 07:5567 */     if (ctx->f_z) {
        ctx->pc = 0x556f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5569;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5569:
    /* LDH A,($FF00+$ec) */
    /* 07:5569 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$02 */
    /* 07:556b */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$ec),A */
    /* 07:556d */     gb_write8(ctx, 0xffec, ctx->a);
    ctx->pc = 0x556f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_556f:
    /* LD DE,$54d0 */
    /* 07:556f */     ctx->de = 0x54d0;
    ctx->pc = 0x5572;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5572:
    /* CALL $3bb7 */
    /* 07:5572 */     gb_push16(ctx, 0x5575);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5575:
    /* CALL $0c01 */
    /* 07:5575 */     gb_push16(ctx, 0x5578);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5578:
    /* JR NZ,32 */
    /* 07:5578 */     if (!ctx->f_z) {
        ctx->pc = 0x559a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x557a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_557a:
    /* CALL $3b51 */
    /* 07:557a */     gb_push16(ctx, 0x557d);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_557d:
    /* JR NC,26 */
    /* 07:557d */     if (!ctx->f_c) {
        ctx->pc = 0x5599;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x557f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_557f:
    /* LD A,$10 */
    /* 07:557f */     ctx->a = 0x10;
    /* LD ($d368),A */
    /* 07:5581 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LD ($c167),A */
    /* 07:5584 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$bf) */
    /* 07:5587 */     ctx->a = gb_read8(ctx, 0xffbf);
    /* LDH ($FF00+$b0),A */
    /* 07:5589 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* CALL $0c01 */
    /* 07:558b */     gb_push16(ctx, 0x558e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_558e:
    /* LD A,$68 */
    /* 07:558e */     ctx->a = 0x68;
    /* LD (HL),A */
    /* 07:5590 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$66 */
    /* 07:5591 */     ctx->a = 0x66;
    /* LD ($c111),A */
    /* 07:5593 */     gb_write8(ctx, 0xc111, ctx->a);
    /* JP $0cab */
    /* 07:5596 */     gb_tick(ctx, 16);
    ctx->pc = 0x0cab; return;
loc_5599:
    /* RET */
    /* 07:5599 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_559a:
    /* CP $10 */
    /* 07:559a */     gb_cp8(ctx, 0x10);
    /* JR NZ,28 */
    /* 07:559c */     if (!ctx->f_z) {
        ctx->pc = 0x55ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x559e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_559e:
    /* DEC (HL) */
    /* 07:559e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,($db0e) */
    /* 07:559f */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* LD E,A */
    /* 07:55a2 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:55a3 */     ctx->d = ctx->b;
    /* LD HL,$54c1 */
    /* 07:55a4 */     ctx->hl = 0x54c1;
    /* ADD HL,DE */
    /* 07:55a7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:55a8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $9d */
    /* 07:55a9 */     gb_cp8(ctx, 0x9d);
    /* JR Z,4 */
    /* 07:55ab */     if (ctx->f_z) {
        ctx->pc = 0x55b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55ad;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_55ad:
    /* CP $44 */
    /* 07:55ad */     gb_cp8(ctx, 0x44);
    /* JR NZ,5 */
    /* 07:55af */     if (!ctx->f_z) {
        ctx->pc = 0x55b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55b1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55b1:
    /* CALL $237c */
    /* 07:55b1 */     gb_push16(ctx, 0x55b4);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55b4:
    /* JR 3 */
    /* 07:55b4 */     gb_tick(ctx, 12);
    ctx->pc = 0x55b9; return;
loc_55b6:
    /* CALL $236a */
    /* 07:55b6 */     gb_push16(ctx, 0x55b9);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_55b9:
    /* XOR A */
    /* 07:55b9 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x55ba;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_55ba:
    /* DEC A */
    /* 07:55ba */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,16 */
    /* 07:55bb */     if (!ctx->f_z) {
        ctx->pc = 0x55cd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55bd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55bd:
    /* XOR A */
    /* 07:55bd */     gb_xor8(ctx, ctx->a);
    /* LD ($db7f),A */
    /* 07:55be */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD ($c167),A */
    /* 07:55c1 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $560d */
    /* 07:55c4 */     gb_push16(ctx, 0x55c7);
    ctx->pc = 0x560d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_55c7:
    /* OR $20 */
    /* 07:55c7 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 07:55c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7ee0 */
    /* 07:55ca */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_55cd:
    /* LDH A,($FF00+$98) */
    /* 07:55cd */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 07:55cf */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:55d2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:55d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 07:55d4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $c9 */
    /* 07:55d6 */     gb_cp8(ctx, 0xc9);
    /* JR NZ,5 */
    /* 07:55d8 */     if (!ctx->f_z) {
        ctx->pc = 0x55df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55da;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_55da:
    /* LD A,$04 */
    /* 07:55da */     ctx->a = 0x04;
    /* LD ($c13b),A */
    /* 07:55dc */     gb_write8(ctx, 0xc13b, ctx->a);
    ctx->pc = 0x55df;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_55df:
    /* LD HL,$c13b */
    /* 07:55df */     ctx->hl = 0xc13b;
    /* LDH A,($FF00+$99) */
    /* 07:55e2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* ADD A,(HL) */
    /* 07:55e4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:55e5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:55e8 */     gb_add16(ctx, ctx->bc);
    /* SUB $10 */
    /* 07:55e9 */     gb_sub8(ctx, 0x10);
    /* LD (HL),A */
    /* 07:55eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$a2) */
    /* 07:55ec */     ctx->a = gb_read8(ctx, 0xffa2);
    /* LD HL,$c310 */
    /* 07:55ee */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:55f1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:55f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$6c */
    /* 07:55f3 */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 07:55f5 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 07:55f7 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:55f9 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 07:55fb */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 07:55fd */     gb_write8(ctx, 0xff9e, ctx->a);
    /* XOR A */
    /* 07:55ff */     gb_xor8(ctx, ctx->a);
    /* LD ($c137),A */
    /* 07:5600 */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 07:5603 */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LD ($c122),A */
    /* 07:5606 */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD ($c121),A */
    /* 07:5609 */     gb_write8(ctx, 0xc121, ctx->a);
    /* RET */
    /* 07:560c */     gb_ret(ctx);
    gb_tick(ctx, 252);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:560d */
void func_07_560d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x560d: goto loc_560d;
        case 0x561d: goto loc_561d;
        case 0x5621: goto loc_5621;
        case 0x5622: goto loc_5622;
        default: break;
    }

loc_560d:
    /* LD HL,$d800 */
    /* 07:560d */     ctx->hl = 0xd800;
    /* LDH A,($FF00+$f6) */
    /* 07:5610 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 07:5612 */     ctx->e = ctx->a;
    /* LD A,($dba5) */
    /* 07:5613 */     ctx->a = gb_read8(ctx, 0xdba5);
    /* LD D,A */
    /* 07:5616 */     ctx->d = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 07:5617 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 07:5619 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 07:561b */     if (!ctx->f_c) {
        ctx->pc = 0x5622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x561d;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_561d:
    /* CP $06 */
    /* 07:561d */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 07:561f */     if (ctx->f_c) {
        ctx->pc = 0x5622;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5621;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5621:
    /* INC D */
    /* 07:5621 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x5622;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5622:
    /* ADD HL,DE */
    /* 07:5622 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5623 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 07:5624 */     gb_ret(ctx);
    gb_tick(ctx, 32);
    return;
}

/* Function at 07:5643 */
void func_07_5643(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5643: goto loc_5643;
        case 0x5653: goto loc_5653;
        case 0x5656: goto loc_5656;
        case 0x5659: goto loc_5659;
        case 0x5661: goto loc_5661;
        case 0x566d: goto loc_566d;
        case 0x566f: goto loc_566f;
        case 0x5672: goto loc_5672;
        case 0x5675: goto loc_5675;
        case 0x5678: goto loc_5678;
        case 0x5688: goto loc_5688;
        case 0x5693: goto loc_5693;
        case 0x5696: goto loc_5696;
        case 0x569d: goto loc_569d;
        case 0x56a0: goto loc_56a0;
        case 0x56a3: goto loc_56a3;
        case 0x56a5: goto loc_56a5;
        case 0x56a9: goto loc_56a9;
        case 0x56ac: goto loc_56ac;
        case 0x56b4: goto loc_56b4;
        case 0x56b7: goto loc_56b7;
        case 0x56ba: goto loc_56ba;
        case 0x56bd: goto loc_56bd;
        case 0x56c0: goto loc_56c0;
        case 0x56d8: goto loc_56d8;
        case 0x56db: goto loc_56db;
        case 0x56dd: goto loc_56dd;
        case 0x56e0: goto loc_56e0;
        case 0x56fb: goto loc_56fb;
        case 0x56ff: goto loc_56ff;
        case 0x5708: goto loc_5708;
        case 0x570b: goto loc_570b;
        case 0x570d: goto loc_570d;
        case 0x5710: goto loc_5710;
        case 0x571e: goto loc_571e;
        case 0x5721: goto loc_5721;
        case 0x5729: goto loc_5729;
        case 0x572c: goto loc_572c;
        case 0x5732: goto loc_5732;
        case 0x5735: goto loc_5735;
        case 0x573b: goto loc_573b;
        case 0x5742: goto loc_5742;
        case 0x5748: goto loc_5748;
        case 0x574a: goto loc_574a;
        case 0x5751: goto loc_5751;
        case 0x5757: goto loc_5757;
        case 0x575a: goto loc_575a;
        case 0x5764: goto loc_5764;
        case 0x576f: goto loc_576f;
        case 0x5772: goto loc_5772;
        case 0x5777: goto loc_5777;
        case 0x577a: goto loc_577a;
        case 0x5788: goto loc_5788;
        case 0x5790: goto loc_5790;
        case 0x5795: goto loc_5795;
        case 0x5798: goto loc_5798;
        case 0x579d: goto loc_579d;
        case 0x579f: goto loc_579f;
        case 0x737b: goto loc_737b;
        default: break;
    }

loc_5643:
    /* LD E,D */
    /* 07:5643 */     ctx->e = ctx->d;
    /* LD (BC),A */
    /* 07:5644 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,(HL) */
    /* 07:5645 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 07:5646 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5646 */     ctx->hl++;
    /* LD D,H */
    /* 07:5647 */     ctx->d = ctx->h;
    /* LD (HL+),A */
    /* 07:5648 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5648 */     ctx->hl++;
    /* LD E,D */
    /* 07:5649 */     ctx->e = ctx->d;
    /* LD (HL+),A */
    /* 07:564a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:564a */     ctx->hl++;
    /* LD E,B */
    /* 07:564b */     ctx->e = ctx->b;
    /* LD (HL+),A */
    /* 07:564c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:564c */     ctx->hl++;
    /* LD DE,$562d */
    /* 07:564d */     ctx->de = 0x562d;
    /* CALL $3bb7 */
    /* 07:5650 */     gb_push16(ctx, 0x5653);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_5653:
    /* CALL $5805 */
    /* 07:5653 */     gb_push16(ctx, 0x5656);
    ctx->pc = 0x5805;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5656:
    /* CALL $7dd2 */
    /* 07:5656 */     gb_push16(ctx, 0x5659);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5659:
    /* LD HL,$c410 */
    /* 07:5659 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:565c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:565d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:565e */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 07:565f */     if (ctx->f_z) {
        ctx->pc = 0x566f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5661;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5661:
    /* LD HL,$c290 */
    /* 07:5661 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:5664 */     gb_add16(ctx, ctx->bc);
    /* LD A,$01 */
    /* 07:5665 */     ctx->a = 0x01;
    /* LD (HL),A */
    /* 07:5667 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 07:5668 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $0c01 */
    /* 07:566a */     gb_push16(ctx, 0x566d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_566d:
    /* LD (HL),$40 */
    /* 07:566d */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x566f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_566f:
    /* CALL $7dff */
    /* 07:566f */     gb_push16(ctx, 0x5672);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5672:
    /* CALL $7e46 */
    /* 07:5672 */     gb_push16(ctx, 0x5675);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5675:
    /* CALL $7e7f */
    /* 07:5675 */     gb_push16(ctx, 0x5678);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5678:
    /* LD HL,$c320 */
    /* 07:5678 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:567b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:567c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:567d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:5680 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5681 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:5682 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:5684 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,11 */
    /* 07:5686 */     if (ctx->f_z) {
        ctx->pc = 0x5693;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5688;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5688:
    /* LD (HL),B */
    /* 07:5688 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:5689 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:568c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:568d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2c0 */
    /* 07:568e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5691 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:5692 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5693;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5693:
    /* CALL $3b1a */
    /* 07:5693 */     gb_push16(ctx, 0x5696);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5696:
    /* LDH A,($FF00+$f0) */
    /* 07:5696 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 07:5698 */     gb_cp8(ctx, 0x02);
    /* JP Z,$577a */
    /* 07:569a */     if (ctx->f_z) {
        ctx->pc = 0x577a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x569d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_569d:
    /* AND A */
    /* 07:569d */     gb_and8(ctx, ctx->a);
    /* JR Z,95 */
    /* 07:569e */     if (ctx->f_z) {
        ctx->pc = 0x56ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56a0;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_56a0:
    /* CALL $0c01 */
    /* 07:56a0 */     gb_push16(ctx, 0x56a3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56a3:
    /* JR Z,24 */
    /* 07:56a3 */     if (ctx->f_z) {
        ctx->pc = 0x56bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56a5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56a5:
    /* CP $0a */
    /* 07:56a5 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,14 */
    /* 07:56a7 */     if (!ctx->f_z) {
        ctx->pc = 0x56b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56a9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56a9:
    /* CALL $7eb9 */
    /* 07:56a9 */     gb_push16(ctx, 0x56ac);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ac:
    /* LD HL,$c380 */
    /* 07:56ac */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:56af */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 07:56b0 */     ctx->a = ctx->e;
    /* CP (HL) */
    /* 07:56b1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,3 */
    /* 07:56b2 */     if (!ctx->f_z) {
        ctx->pc = 0x56b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56b4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_56b4:
    /* CALL $57b0 */
    /* 07:56b4 */     gb_push16(ctx, 0x56b7);
    ctx->pc = 0x57b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56b7:
    /* CALL $3d76 */
    /* 07:56b7 */     gb_push16(ctx, 0x56ba);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ba:
    /* JP $5721 */
    /* 07:56ba */     gb_tick(ctx, 16);
    ctx->pc = 0x5721; return;
loc_56bd:
    /* CALL $2804 */
    /* 07:56bd */     gb_push16(ctx, 0x56c0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56c0:
    /* AND $1f */
    /* 07:56c0 */     gb_and8(ctx, 0x1f);
    /* OR $20 */
    /* 07:56c2 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 07:56c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 07:56c5 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:56c8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 07:56c9 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c2b0 */
    /* 07:56cb */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:56ce */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:56cf */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:56d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 07:56d1 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 07:56d3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $00 */
    /* 07:56d4 */     gb_cp8(ctx, 0x00);
    /* JR NZ,5 */
    /* 07:56d6 */     if (!ctx->f_z) {
        ctx->pc = 0x56dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56d8;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_56d8:
    /* CALL $7eb9 */
    /* 07:56d8 */     gb_push16(ctx, 0x56db);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56db:
    /* JR 3 */
    /* 07:56db */     gb_tick(ctx, 12);
    ctx->pc = 0x56e0; return;
loc_56dd:
    /* CALL $2804 */
    /* 07:56dd */     gb_push16(ctx, 0x56e0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56e0:
    /* AND $03 */
    /* 07:56e0 */     gb_and8(ctx, 0x03);
    /* LD HL,$c380 */
    /* 07:56e2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:56e5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:56e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 07:56e7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:56e8 */     ctx->d = ctx->b;
    /* LD HL,$5625 */
    /* 07:56e9 */     ctx->hl = 0x5625;
    /* ADD HL,DE */
    /* 07:56ec */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:56ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:56ee */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:56f1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:56f2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5629 */
    /* 07:56f3 */     ctx->hl = 0x5629;
    /* ADD HL,DE */
    /* 07:56f6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:56f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:56f8 */     gb_push16(ctx, 0x56fb);
    ctx->pc = 0x4005;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_56fb:
    /* LD (HL),A */
    /* 07:56fb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $5721 */
    /* 07:56fc */     gb_tick(ctx, 16);
    ctx->pc = 0x5721; return;
loc_56ff:
    /* LD HL,$c2a0 */
    /* 07:56ff */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:5702 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5703 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 07:5704 */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 07:5706 */     if (!ctx->f_z) {
        ctx->pc = 0x570d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5708;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5708:
    /* CALL $0c01 */
    /* 07:5708 */     gb_push16(ctx, 0x570b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_570b:
    /* JR NZ,17 */
    /* 07:570b */     if (!ctx->f_z) {
        ctx->pc = 0x571e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x570d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_570d:
    /* CALL $2804 */
    /* 07:570d */     gb_push16(ctx, 0x5710);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5710:
    /* AND $0f */
    /* 07:5710 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 07:5712 */     gb_or8(ctx, 0x10);
    /* LD (HL),A */
    /* 07:5714 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 07:5715 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:5718 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 07:5719 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3d76 */
    /* 07:571b */     gb_push16(ctx, 0x571e);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_571e:
    /* CALL $7d56 */
    /* 07:571e */     gb_push16(ctx, 0x5721);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5721:
    /* LD HL,$c300 */
    /* 07:5721 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 07:5724 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5725 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:5726 */     gb_and8(ctx, ctx->a);
    /* JR NZ,78 */
    /* 07:5727 */     if (!ctx->f_z) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5729;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5729:
    /* CALL $7e99 */
    /* 07:5729 */     gb_push16(ctx, 0x572c);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_572c:
    /* ADD A,$20 */
    /* 07:572c */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:572e */     gb_cp8(ctx, 0x40);
    /* JR NC,69 */
    /* 07:5730 */     if (!ctx->f_c) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5732;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5732:
    /* CALL $7ea9 */
    /* 07:5732 */     gb_push16(ctx, 0x5735);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5735:
    /* ADD A,$20 */
    /* 07:5735 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:5737 */     gb_cp8(ctx, 0x40);
    /* JR NC,60 */
    /* 07:5739 */     if (!ctx->f_c) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x573b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_573b:
    /* LD A,($db00) */
    /* 07:573b */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $01 */
    /* 07:573e */     gb_cp8(ctx, 0x01);
    /* JR NZ,8 */
    /* 07:5740 */     if (!ctx->f_z) {
        ctx->pc = 0x574a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5742;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5742:
    /* LDH A,($FF00+$cc) */
    /* 07:5742 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 07:5744 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 07:5746 */     if (!ctx->f_z) {
        ctx->pc = 0x5757;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5748;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5748:
    /* JR 45 */
    /* 07:5748 */     gb_tick(ctx, 12);
    ctx->pc = 0x5777; return;
loc_574a:
    /* LD A,($db01) */
    /* 07:574a */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $01 */
    /* 07:574d */     gb_cp8(ctx, 0x01);
    /* JR NZ,38 */
    /* 07:574f */     if (!ctx->f_z) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5751;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5751:
    /* LDH A,($FF00+$cc) */
    /* 07:5751 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:5753 */     gb_and8(ctx, 0x10);
    /* JR Z,32 */
    /* 07:5755 */     if (ctx->f_z) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5757;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5757:
    /* CALL $7eb9 */
    /* 07:5757 */     gb_push16(ctx, 0x575a);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_575a:
    /* LD HL,$c380 */
    /* 07:575a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:575d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:575e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:575f */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 07:5761 */     gb_cp8(ctx, ctx->e);
    /* JR Z,19 */
    /* 07:5762 */     if (ctx->f_z) {
        ctx->pc = 0x5777;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5764;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5764:
    /* LD HL,$c320 */
    /* 07:5764 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5767 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 07:5768 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD A,$10 */
    /* 07:576a */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 07:576c */     gb_push16(ctx, 0x576f);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_576f:
    /* CALL $3b09 */
    /* 07:576f */     gb_push16(ctx, 0x5772);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5772:
    /* LD (HL),$02 */
    /* 07:5772 */     gb_write8(ctx, ctx->hl, 0x02);
    /* JP $737b */
    /* 07:5774 */     gb_tick(ctx, 16);
    ctx->pc = 0x737b; return;
loc_5777:
    /* JP $3b30 */
    /* 07:5777 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
loc_577a:
    /* LDH A,($FF00+$e7) */
    /* 07:577a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:577c */     gb_rra(ctx);
    /* RRA */
    /* 07:577d */     gb_rra(ctx);
    /* AND $01 */
    /* 07:577e */     gb_and8(ctx, 0x01);
    /* LD HL,$c2c0 */
    /* 07:5780 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5783 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5784 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7eb9 */
    /* 07:5785 */     gb_push16(ctx, 0x5788);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5788:
    /* LD HL,$c380 */
    /* 07:5788 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:578b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:578c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $7d56 */
    /* 07:578d */     gb_push16(ctx, 0x5790);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5790:
    /* LDH A,($FF00+$e8) */
    /* 07:5790 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:5792 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 07:5793 */     if (ctx->f_z) {
        ctx->pc = 0x579f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5795;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5795:
    /* CALL $3b09 */
    /* 07:5795 */     gb_push16(ctx, 0x5798);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5798:
    /* LD (HL),$01 */
    /* 07:5798 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 07:579a */     gb_push16(ctx, 0x579d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_579d:
    /* LD (HL),$20 */
    /* 07:579d */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x579f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_579f:
    /* RET */
    /* 07:579f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_737b:
    /* LD A,$24 */
    /* 07:737b */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 07:737d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 07:737f */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:5778 */
void func_07_5778(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5778: goto loc_5778;
        case 0x577a: goto loc_577a;
        case 0x5788: goto loc_5788;
        case 0x5790: goto loc_5790;
        case 0x5795: goto loc_5795;
        case 0x5798: goto loc_5798;
        case 0x579d: goto loc_579d;
        case 0x579f: goto loc_579f;
        case 0x57b5: goto loc_57b5;
        case 0x57b7: goto loc_57b7;
        case 0x57f4: goto loc_57f4;
        default: break;
    }

loc_5778:
    /* JR NC,59 */
    /* 07:5778 */     if (!ctx->f_c) {
        ctx->pc = 0x57b5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x577a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_577a:
    /* LDH A,($FF00+$e7) */
    /* 07:577a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:577c */     gb_rra(ctx);
    /* RRA */
    /* 07:577d */     gb_rra(ctx);
    /* AND $01 */
    /* 07:577e */     gb_and8(ctx, 0x01);
    /* LD HL,$c2c0 */
    /* 07:5780 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5783 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5784 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7eb9 */
    /* 07:5785 */     gb_push16(ctx, 0x5788);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5788:
    /* LD HL,$c380 */
    /* 07:5788 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:578b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:578c */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $7d56 */
    /* 07:578d */     gb_push16(ctx, 0x5790);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5790:
    /* LDH A,($FF00+$e8) */
    /* 07:5790 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:5792 */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 07:5793 */     if (ctx->f_z) {
        ctx->pc = 0x579f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5795;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5795:
    /* CALL $3b09 */
    /* 07:5795 */     gb_push16(ctx, 0x5798);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5798:
    /* LD (HL),$01 */
    /* 07:5798 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 07:579a */     gb_push16(ctx, 0x579d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_579d:
    /* LD (HL),$20 */
    /* 07:579d */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x579f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_579f:
    /* RET */
    /* 07:579f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_57b5:
    /* JR C,61 */
    /* 07:57b5 */     if (ctx->f_c) {
        ctx->pc = 0x57f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57b7:
    /* PUSH BC */
    /* 07:57b7 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3b0 */
    /* 07:57b8 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 07:57bb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 07:57bc */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d9) */
    /* 07:57be */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c380 */
    /* 07:57c0 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 07:57c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,A */
    /* 07:57c5 */     ctx->c = ctx->a;
    /* LD HL,$57a0 */
    /* 07:57c6 */     ctx->hl = 0x57a0;
    /* ADD HL,BC */
    /* 07:57c9 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 07:57ca */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 07:57cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 07:57cd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:57d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57a4 */
    /* 07:57d2 */     ctx->hl = 0x57a4;
    /* ADD HL,BC */
    /* 07:57d5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 07:57d6 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 07:57d8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:57d9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:57dc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57a8 */
    /* 07:57de */     ctx->hl = 0x57a8;
    /* ADD HL,BC */
    /* 07:57e1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:57e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:57e3 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 07:57e6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57ac */
    /* 07:57e8 */     ctx->hl = 0x57ac;
    /* ADD HL,BC */
    /* 07:57eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:57ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 07:57ed */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 07:57f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 07:57f2 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 07:57f3 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x57f4;
    gb_tick(ctx, 356);
    if (ctx->stopped) return;
loc_57f4:
    /* RET */
    /* 07:57f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:57a6 */
void func_07_57a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x578a: goto loc_578a;
        case 0x57a6: goto loc_57a6;
        case 0x57aa: goto loc_57aa;
        case 0x57b0: goto loc_57b0;
        case 0x57b5: goto loc_57b5;
        case 0x57b7: goto loc_57b7;
        case 0x57f4: goto loc_57f4;
        case 0x72ce: goto loc_72ce;
        case 0x72cf: goto loc_72cf;
        case 0x7309: goto loc_7309;
        case 0x730b: goto loc_730b;
        case 0x7319: goto loc_7319;
        case 0x731f: goto loc_731f;
        case 0x7322: goto loc_7322;
        case 0x7324: goto loc_7324;
        case 0x732f: goto loc_732f;
        case 0x7333: goto loc_7333;
        case 0x7335: goto loc_7335;
        case 0x7338: goto loc_7338;
        case 0x733e: goto loc_733e;
        case 0x7341: goto loc_7341;
        case 0x7347: goto loc_7347;
        case 0x734a: goto loc_734a;
        case 0x734d: goto loc_734d;
        case 0x7352: goto loc_7352;
        case 0x735b: goto loc_735b;
        case 0x7397: goto loc_7397;
        case 0x7398: goto loc_7398;
        case 0x739b: goto loc_739b;
        case 0x739e: goto loc_739e;
        case 0x73a0: goto loc_73a0;
        case 0x73a5: goto loc_73a5;
        case 0x73a8: goto loc_73a8;
        case 0x73ae: goto loc_73ae;
        case 0x73b0: goto loc_73b0;
        case 0x7e53: goto loc_7e53;
        case 0x7e5b: goto loc_7e5b;
        case 0x7e6b: goto loc_7e6b;
        case 0x7e73: goto loc_7e73;
        case 0x7e75: goto loc_7e75;
        case 0x7e7e: goto loc_7e7e;
        default: break;
    }

loc_578a:
    /* JP $7309 */
    /* 07:578a */     gb_tick(ctx, 16);
    ctx->pc = 0x7309; return;
loc_57a6:
    /* LD HL,SP+8 */
    /* 07:57a6 */     gb_ld_hl_sp_n(ctx, 8);
    /* JR NZ,-32 */
    /* 07:57a8 */     if (!ctx->f_z) {
        ctx->pc = 0x578a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57aa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_57aa:
    /* NOP */
    /* 07:57aa */     /* NOP */
    /* NOP */
    /* 07:57ab */     /* NOP */
    /* NOP */
    /* 07:57ac */     /* NOP */
    /* NOP */
    /* 07:57ad */     /* NOP */
    /* LDH ($FF00+$20),A */
    /* 07:57ae */     gb_write8(ctx, 0xff20, ctx->a);
    ctx->pc = 0x57b0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_57b0:
    /* LD A,$0a */
    /* 07:57b0 */     ctx->a = 0x0a;
    /* CALL $3b7d */
    /* 07:57b2 */     gb_push16(ctx, 0x57b5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_57b5:
    /* JR C,61 */
    /* 07:57b5 */     if (ctx->f_c) {
        ctx->pc = 0x57f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x57b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57b7:
    /* PUSH BC */
    /* 07:57b7 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3b0 */
    /* 07:57b8 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 07:57bb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 07:57bc */     gb_write8(ctx, ctx->hl, 0x01);
    /* LDH A,($FF00+$d9) */
    /* 07:57be */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$c380 */
    /* 07:57c0 */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 07:57c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD C,A */
    /* 07:57c5 */     ctx->c = ctx->a;
    /* LD HL,$57a0 */
    /* 07:57c6 */     ctx->hl = 0x57a0;
    /* ADD HL,BC */
    /* 07:57c9 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 07:57ca */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 07:57cc */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 07:57cd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:57d0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57a4 */
    /* 07:57d2 */     ctx->hl = 0x57a4;
    /* ADD HL,BC */
    /* 07:57d5 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 07:57d6 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 07:57d8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:57d9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:57dc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57a8 */
    /* 07:57de */     ctx->hl = 0x57a8;
    /* ADD HL,BC */
    /* 07:57e1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:57e2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:57e3 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 07:57e6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$57ac */
    /* 07:57e8 */     ctx->hl = 0x57ac;
    /* ADD HL,BC */
    /* 07:57eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:57ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 07:57ed */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 07:57f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:57f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 07:57f2 */     ctx->bc = gb_pop16(ctx);
    /* AND A */
    /* 07:57f3 */     gb_and8(ctx, ctx->a);
    ctx->pc = 0x57f4;
    gb_tick(ctx, 356);
    if (ctx->stopped) return;
loc_57f4:
    /* RET */
    /* 07:57f4 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_72ce:
    /* RST $20 */
    /* 07:72ce */     gb_push16(ctx, 0x72cf);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_72cf:
    /* RRA */
    /* 07:72cf */     gb_rra(ctx);
    /* RRA */
    /* 07:72d0 */     gb_rra(ctx);
    /* RRA */
    /* 07:72d1 */     gb_rra(ctx);
    /* AND $03 */
    /* 07:72d2 */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 07:72d4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7309:
    /* JR NZ,-61 */
    /* 07:7309 */     if (!ctx->f_z) {
        ctx->pc = 0x72ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x730b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_730b:
    /* ADD HL,BC */
    /* 07:730b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:730c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:730d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:730e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7311 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7312 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:7313 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:7315 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 07:7317 */     if (ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7319;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7319:
    /* LD (HL),B */
    /* 07:7319 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:731a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:731d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:731e */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x731f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_731f:
    /* LDH A,($FF00+$f0) */
    /* 07:731f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:7321 */     gb_push16(ctx, 0x7322);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7322:
    /* JR NC,115 */
    /* 07:7322 */     if (!ctx->f_c) {
        ctx->pc = 0x7397;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7324;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7324:
    /* LD E,H */
    /* 07:7324 */     ctx->e = ctx->h;
    /* LD (HL),E */
    /* 07:7325 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,H */
    /* 07:7326 */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 07:7327 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SBC A,B */
    /* 07:7328 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 07:7329 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CP B */
    /* 07:732a */     gb_cp8(ctx, ctx->b);
    /* LD (HL),E */
    /* 07:732b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL C,$1373 */
    /* 07:732c */     if (ctx->f_c) {
        gb_push16(ctx, 0x732f);
        ctx->pc = 0x1373;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x732f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_732f:
    /* LD (HL),H */
    /* 07:732f */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CALL $0c01 */
    /* 07:7330 */     gb_push16(ctx, 0x7333);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7333:
    /* JR NZ,38 */
    /* 07:7333 */     if (!ctx->f_z) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7335;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7335:
    /* CALL $7e99 */
    /* 07:7335 */     gb_push16(ctx, 0x7338);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7338:
    /* ADD A,$20 */
    /* 07:7338 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:733a */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 07:733c */     if (!ctx->f_c) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x733e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_733e:
    /* CALL $7ea9 */
    /* 07:733e */     gb_push16(ctx, 0x7341);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7341:
    /* ADD A,$20 */
    /* 07:7341 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:7343 */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 07:7345 */     if (!ctx->f_c) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7347;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7347:
    /* CALL $3b09 */
    /* 07:7347 */     gb_push16(ctx, 0x734a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734a:
    /* CALL $0c01 */
    /* 07:734a */     gb_push16(ctx, 0x734d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734d:
    /* LD (HL),$20 */
    /* 07:734d */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $2804 */
    /* 07:734f */     gb_push16(ctx, 0x7352);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7352:
    /* AND $03 */
    /* 07:7352 */     gb_and8(ctx, 0x03);
    /* ADD A,$03 */
    /* 07:7354 */     gb_add8(ctx, 0x03);
    /* LD HL,$c2b0 */
    /* 07:7356 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:7359 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:735a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x735b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_735b:
    /* RET */
    /* 07:735b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7397:
    /* DEC SP */
    /* 07:7397 */     ctx->sp--;
    ctx->pc = 0x7398;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7398:
    /* CALL $3b67 */
    /* 07:7398 */     gb_push16(ctx, 0x739b);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_739b:
    /* CALL $0c01 */
    /* 07:739b */     gb_push16(ctx, 0x739e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_739e:
    /* JR NZ,8 */
    /* 07:739e */     if (!ctx->f_z) {
        ctx->pc = 0x73a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73a0:
    /* LD (HL),$10 */
    /* 07:73a0 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 07:73a2 */     gb_push16(ctx, 0x73a5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_73a5:
    /* JP $3b09 */
    /* 07:73a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_73a8:
    /* LD E,$08 */
    /* 07:73a8 */     ctx->e = 0x08;
    /* AND $04 */
    /* 07:73aa */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 07:73ac */     if (ctx->f_z) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73ae:
    /* LD E,$f8 */
    /* 07:73ae */     ctx->e = 0xf8;
    ctx->pc = 0x73b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73b0:
    /* LD HL,$c240 */
    /* 07:73b0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:73b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:73b4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $7e53 */
    /* 07:73b5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e53; return;
loc_7e53:
    /* LD HL,$c240 */
    /* 07:7e53 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7e58 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 07:7e59 */     if (ctx->f_z) {
        ctx->pc = 0x7e7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e5b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e5b:
    /* PUSH AF */
    /* 07:7e5b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 07:7e5c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 07:7e5e */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 07:7e60 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 07:7e63 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:7e64 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 07:7e66 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 07:7e68 */     ctx->hl = 0xc200;
    ctx->pc = 0x7e6b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7e6b:
    /* ADD HL,BC */
    /* 07:7e6b */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 07:7e6d */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 07:7e6f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7e71 */     if (ctx->f_z) {
        ctx->pc = 0x7e75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e73;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e73:
    /* LD E,$f0 */
    /* 07:7e73 */     ctx->e = 0xf0;
    ctx->pc = 0x7e75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e75:
    /* SWAP r */
    /* 07:7e75 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:7e77 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 07:7e79 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 07:7e7a */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 07:7e7c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e7e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e7e:
    /* RET */
    /* 07:7e7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:57ff */
void func_07_57ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57ff: goto loc_57ff;
        case 0x5806: goto loc_5806;
        case 0x5807: goto loc_5807;
        case 0x580a: goto loc_580a;
        case 0x5827: goto loc_5827;
        case 0x583d: goto loc_583d;
        case 0x5849: goto loc_5849;
        case 0x5854: goto loc_5854;
        case 0x5857: goto loc_5857;
        case 0x585a: goto loc_585a;
        case 0x5862: goto loc_5862;
        case 0x5871: goto loc_5871;
        case 0x5874: goto loc_5874;
        case 0x5877: goto loc_5877;
        case 0x587a: goto loc_587a;
        case 0x588b: goto loc_588b;
        case 0x5891: goto loc_5891;
        case 0x5894: goto loc_5894;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_57ff:
    /* LD (HL+),A */
    /* 07:57ff */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:57ff */     ctx->hl++;
    /* NOP */
    /* 07:5800 */     /* NOP */
    /* NOP */
    /* 07:5801 */     /* NOP */
    /* INC C */
    /* 07:5802 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD (HL+),A */
    /* 07:5803 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5803 */     ctx->hl++;
    /* JR NZ,33 */
    /* 07:5804 */     if (!ctx->f_z) {
        ctx->pc = 0x5827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5806;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5806:
    /* RET NZ */
    /* 07:5806 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5807;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5807:
    /* JP NZ,$7e09 */
    /* 07:5807 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x580a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_580a:
    /* RLA */
    /* 07:580a */     gb_rla(ctx);
    /* RLA */
    /* 07:580b */     gb_rla(ctx);
    /* RLA */
    /* 07:580c */     gb_rla(ctx);
    /* AND $f8 */
    /* 07:580d */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 07:580f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5810 */     ctx->d = ctx->b;
    /* LD HL,$57f5 */
    /* 07:5811 */     ctx->hl = 0x57f5;
    /* ADD HL,DE */
    /* 07:5814 */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 07:5815 */     ctx->c = 0x02;
    /* JP $3cdd */
    /* 07:5817 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
loc_5827:
    /* LD (BC),A */
    /* 07:5827 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 07:5828 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 07:5829 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),H */
    /* 07:582a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 07:582b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 07:582c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x582d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x582d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 07:582d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),D */
    /* 07:582e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 07:582f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:582f */     ctx->hl++;
    /* LD A,B */
    /* 07:5830 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 07:5831 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5831 */     ctx->hl++;
    /* LD (HL),D */
    /* 07:5832 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 07:5833 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5833 */     ctx->hl++;
    /* LD A,D */
    /* 07:5834 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 07:5835 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5835 */     ctx->hl++;
    /* LD (HL),D */
    /* 07:5836 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 07:5837 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5837 */     ctx->hl++;
    /* LD (HL),B */
    /* 07:5838 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 07:5839 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5839 */     ctx->hl++;
    /* LD A,(HL) */
    /* 07:583a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 07:583b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:583b */     ctx->hl++;
    /* LD A,H */
    /* 07:583c */     ctx->a = ctx->h;
    ctx->pc = 0x583d;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_583d:
    /* LD (HL+),A */
    /* 07:583d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:583d */     ctx->hl++;
    /* HALT */
    /* 07:583e */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x583f;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x583f;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 07:583f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:583f */     ctx->hl++;
    /* LD (HL),H */
    /* 07:5840 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 07:5841 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5841 */     ctx->hl++;
    /* LDH A,($FF00+$f8) */
    /* 07:5842 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 07:5844 */     gb_and8(ctx, 0x10);
    /* JP NZ,$7ee0 */
    /* 07:5846 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5849;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5849:
    /* LD DE,$581a */
    /* 07:5849 */     ctx->de = 0x581a;
    /* LD HL,$c380 */
    /* 07:584c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:584f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5850 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:5851 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 07:5852 */     if (!ctx->f_z) {
        ctx->pc = 0x5857;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5854;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5854:
    /* LD DE,$582e */
    /* 07:5854 */     ctx->de = 0x582e;
    ctx->pc = 0x5857;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5857:
    /* CALL $3bb7 */
    /* 07:5857 */     gb_push16(ctx, 0x585a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_585a:
    /* LD HL,$c480 */
    /* 07:585a */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 07:585d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:585e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:585f */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 07:5860 */     if (ctx->f_z) {
        ctx->pc = 0x5874;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5862;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5862:
    /* XOR A */
    /* 07:5862 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$f1),A */
    /* 07:5863 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:5865 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $0e */
    /* 07:5867 */     gb_sub8(ctx, 0x0e);
    /* LDH ($FF00+$ec),A */
    /* 07:5869 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$594d */
    /* 07:586b */     ctx->de = 0x594d;
    /* CALL $3bb7 */
    /* 07:586e */     gb_push16(ctx, 0x5871);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_5871:
    /* CALL $3d81 */
    /* 07:5871 */     gb_push16(ctx, 0x5874);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5874:
    /* CALL $7dd2 */
    /* 07:5874 */     gb_push16(ctx, 0x5877);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5877:
    /* CALL $7e7f */
    /* 07:5877 */     gb_push16(ctx, 0x587a);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_587a:
    /* LD HL,$c320 */
    /* 07:587a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:587d */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:587e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:587f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:5880 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:5883 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5884 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:5885 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:5887 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 07:5889 */     if (ctx->f_z) {
        ctx->pc = 0x5891;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x588b;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_588b:
    /* LD (HL),B */
    /* 07:588b */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:588c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:588f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:5890 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5891;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5891:
    /* LDH A,($FF00+$f0) */
    /* 07:5891 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:5893 */     gb_push16(ctx, 0x5894);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5894:
    /* XOR B */
    /* 07:5894 */     gb_xor8(ctx, ctx->b);
    /* LD E,B */
    /* 07:5895 */     ctx->e = ctx->b;
    /* LD A,(DE) */
    /* 07:5896 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD E,C */
    /* 07:5897 */     ctx->e = ctx->c;
    /* INC (HL) */
    /* 07:5898 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,C */
    /* 07:5899 */     ctx->e = ctx->c;
    /* LD D,C */
    /* 07:589a */     ctx->d = ctx->c;
    /* LD E,C */
    /* 07:589b */     ctx->e = ctx->c;
    /* SUB A */
    /* 07:589c */     gb_sub8(ctx, ctx->a);
    /* LD E,C */
    /* 07:589d */     ctx->e = ctx->c;
    /* XOR H */
    /* 07:589e */     gb_xor8(ctx, ctx->h);
    /* LD E,D */
    /* 07:589f */     ctx->e = ctx->d;
    /* DEC H */
    /* 07:58a0 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD E,E */
    /* 07:58a1 */     ctx->e = ctx->e;
    /* LD L,C */
    /* 07:58a2 */     ctx->l = ctx->c;
    /* LD E,E */
    /* 07:58a3 */     ctx->e = ctx->e;
    /* RETI */
    /* 07:58a4 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 92);
    return;
    /* fallthrough to function */
    func_07_58a5(ctx);
    return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5805 */
void func_07_5805(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5805: goto loc_5805;
        case 0x580a: goto loc_580a;
        default: break;
    }

loc_5805:
    /* LD HL,$c2c0 */
    /* 07:5805 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5808 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5809 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x580a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_580a:
    /* RLA */
    /* 07:580a */     gb_rla(ctx);
    /* RLA */
    /* 07:580b */     gb_rla(ctx);
    /* RLA */
    /* 07:580c */     gb_rla(ctx);
    /* AND $f8 */
    /* 07:580d */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 07:580f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5810 */     ctx->d = ctx->b;
    /* LD HL,$57f5 */
    /* 07:5811 */     ctx->hl = 0x57f5;
    /* ADD HL,DE */
    /* 07:5814 */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 07:5815 */     ctx->c = 0x02;
    /* JP $3cdd */
    /* 07:5817 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 07:58a5 */
void func_07_58a5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58a5: goto loc_58a5;
        case 0x58af: goto loc_58af;
        case 0x58b7: goto loc_58b7;
        case 0x58ba: goto loc_58ba;
        case 0x58c0: goto loc_58c0;
        case 0x58c3: goto loc_58c3;
        case 0x58c9: goto loc_58c9;
        case 0x58cc: goto loc_58cc;
        case 0x58d1: goto loc_58d1;
        case 0x58d5: goto loc_58d5;
        case 0x58d8: goto loc_58d8;
        case 0x58dd: goto loc_58dd;
        case 0x58de: goto loc_58de;
        case 0x58e1: goto loc_58e1;
        case 0x58e4: goto loc_58e4;
        case 0x58e6: goto loc_58e6;
        case 0x58ed: goto loc_58ed;
        case 0x58f2: goto loc_58f2;
        case 0x58f5: goto loc_58f5;
        case 0x58fa: goto loc_58fa;
        case 0x5904: goto loc_5904;
        case 0x590a: goto loc_590a;
        case 0x590d: goto loc_590d;
        case 0x5911: goto loc_5911;
        case 0x5919: goto loc_5919;
        default: break;
    }

loc_58a5:
    /* LD E,E */
    /* 07:58a5 */     ctx->e = ctx->e;
    /* LDH A,($FF00+$5b) */
    /* 07:58a6 */     ctx->a = gb_read8(ctx, 0xff5b);
    /* LD A,($db56) */
    /* 07:58a8 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 07:58ab */     gb_cp8(ctx, 0x01);
    /* JR NZ,47 */
    /* 07:58ad */     if (!ctx->f_z) {
        ctx->pc = 0x58de;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58af;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_58af:
    /* LD HL,$c420 */
    /* 07:58af */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 07:58b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:58b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:58b4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,18 */
    /* 07:58b5 */     if (!ctx->f_z) {
        ctx->pc = 0x58c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58b7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_58b7:
    /* CALL $7e99 */
    /* 07:58b7 */     gb_push16(ctx, 0x58ba);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58ba:
    /* ADD A,$18 */
    /* 07:58ba */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 07:58bc */     gb_cp8(ctx, 0x30);
    /* JR NC,29 */
    /* 07:58be */     if (!ctx->f_c) {
        ctx->pc = 0x58dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58c0:
    /* CALL $7ea9 */
    /* 07:58c0 */     gb_push16(ctx, 0x58c3);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58c3:
    /* ADD A,$18 */
    /* 07:58c3 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 07:58c5 */     gb_cp8(ctx, 0x30);
    /* JR NC,20 */
    /* 07:58c7 */     if (!ctx->f_c) {
        ctx->pc = 0x58dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58c9:
    /* CALL $0c01 */
    /* 07:58c9 */     gb_push16(ctx, 0x58cc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58cc:
    /* LD (HL),$10 */
    /* 07:58cc */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 07:58ce */     gb_push16(ctx, 0x58d1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58d1:
    /* LD (HL),$05 */
    /* 07:58d1 */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD A,$60 */
    /* 07:58d3 */     ctx->a = 0x60;
    ctx->pc = 0x58d5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_58d5:
    /* CALL $236a */
    /* 07:58d5 */     gb_push16(ctx, 0x58d8);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58d8:
    /* LD A,$14 */
    /* 07:58d8 */     ctx->a = 0x14;
    /* LD ($c5ab),A */
    /* 07:58da */     gb_write8(ctx, 0xc5ab, ctx->a);
    ctx->pc = 0x58dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58dd:
    /* RET */
    /* 07:58dd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_58de:
    /* CALL $7d2c */
    /* 07:58de */     gb_push16(ctx, 0x58e1);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58e1:
    /* CALL $7d7f */
    /* 07:58e1 */     gb_push16(ctx, 0x58e4);
    ctx->pc = 0x7d7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58e4:
    /* JR NC,20 */
    /* 07:58e4 */     if (!ctx->f_c) {
        ctx->pc = 0x58fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58e6:
    /* LD A,($db0e) */
    /* 07:58e6 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $04 */
    /* 07:58e9 */     gb_cp8(ctx, 0x04);
    /* JR NZ,8 */
    /* 07:58eb */     if (!ctx->f_z) {
        ctx->pc = 0x58f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58ed;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_58ed:
    /* LD A,$65 */
    /* 07:58ed */     ctx->a = 0x65;
    /* CALL $58d5 */
    /* 07:58ef */     gb_push16(ctx, 0x58f2);
    ctx->pc = 0x58d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_58f2:
    /* JP $3b09 */
    /* 07:58f2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_58f5:
    /* LD A,$61 */
    /* 07:58f5 */     ctx->a = 0x61;
    /* CALL $58d5 */
    /* 07:58f7 */     gb_push16(ctx, 0x58fa);
    ctx->pc = 0x58d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_58fa:
    /* LDH A,($FF00+$e7) */
    /* 07:58fa */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:58fc */     gb_rra(ctx);
    /* RRA */
    /* 07:58fd */     gb_rra(ctx);
    /* RRA */
    /* 07:58fe */     gb_rra(ctx);
    /* AND $01 */
    /* 07:58ff */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 07:5901 */     gb_push16(ctx, 0x5904);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5904:
    /* LDH A,($FF00+$e7) */
    /* 07:5904 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 07:5906 */     gb_and8(ctx, 0x1f);
    /* JR NZ,15 */
    /* 07:5908 */     if (!ctx->f_z) {
        ctx->pc = 0x5919;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x590a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_590a:
    /* CALL $2804 */
    /* 07:590a */     gb_push16(ctx, 0x590d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_590d:
    /* AND $01 */
    /* 07:590d */     gb_and8(ctx, 0x01);
    /* JR NZ,8 */
    /* 07:590f */     if (!ctx->f_z) {
        ctx->pc = 0x5919;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5911;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5911:
    /* LD HL,$c380 */
    /* 07:5911 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5914 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5915 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:5916 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:5918 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5919;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5919:
    /* RET */
    /* 07:5919 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:591a */
void func_07_591a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58d5: goto loc_58d5;
        case 0x58d8: goto loc_58d8;
        case 0x58dd: goto loc_58dd;
        case 0x591a: goto loc_591a;
        case 0x591f: goto loc_591f;
        case 0x5922: goto loc_5922;
        case 0x5928: goto loc_5928;
        case 0x592b: goto loc_592b;
        case 0x592e: goto loc_592e;
        default: break;
    }

loc_58d5:
    /* CALL $236a */
    /* 07:58d5 */     gb_push16(ctx, 0x58d8);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_58d8:
    /* LD A,$14 */
    /* 07:58d8 */     ctx->a = 0x14;
    /* LD ($c5ab),A */
    /* 07:58da */     gb_write8(ctx, 0xc5ab, ctx->a);
    ctx->pc = 0x58dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_58dd:
    /* RET */
    /* 07:58dd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_591a:
    /* LD A,($c19f) */
    /* 07:591a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:591d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:591e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x591f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_591f:
    /* CALL $3b09 */
    /* 07:591f */     gb_push16(ctx, 0x5922);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5922:
    /* LD A,($c177) */
    /* 07:5922 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 07:5925 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 07:5926 */     if (!ctx->f_z) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5928;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5928:
    /* CALL $0c01 */
    /* 07:5928 */     gb_push16(ctx, 0x592b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_592b:
    /* LD (HL),$10 */
    /* 07:592b */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 07:592d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_592e:
    /* LD (HL),B */
    /* 07:592e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$61 */
    /* 07:592f */     ctx->a = 0x61;
    /* JP $58d5 */
    /* 07:5931 */     gb_tick(ctx, 16);
    ctx->pc = 0x58d5; return;
}

/* Function at 07:5932 */
void func_07_5932(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5932: goto loc_5932;
        case 0x5937: goto loc_5937;
        case 0x5939: goto loc_5939;
        case 0x5948: goto loc_5948;
        default: break;
    }

loc_5932:
    /* PUSH DE */
    /* 07:5932 */     gb_push16(ctx, ctx->de);
    /* LD E,B */
    /* 07:5933 */     ctx->e = ctx->b;
    /* CALL $0c01 */
    /* 07:5934 */     gb_push16(ctx, 0x5937);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5937:
    /* JR NZ,15 */
    /* 07:5937 */     if (!ctx->f_z) {
        ctx->pc = 0x5948;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5939;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5939:
    /* LD (HL),$80 */
    /* 07:5939 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c480 */
    /* 07:593b */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 07:593e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 07:593f */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD A,$01 */
    /* 07:5941 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 07:5943 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $3b09 */
    /* 07:5945 */     gb_push16(ctx, 0x5948);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5948:
    /* LD A,$02 */
    /* 07:5948 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:594a */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 07:594c */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:594d */
void func_07_594d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x594d: goto loc_594d;
        case 0x5956: goto loc_5956;
        case 0x5959: goto loc_5959;
        case 0x595b: goto loc_595b;
        case 0x5965: goto loc_5965;
        case 0x596a: goto loc_596a;
        case 0x596e: goto loc_596e;
        case 0x5973: goto loc_5973;
        default: break;
    }

loc_594d:
    /* SBC A,D */
    /* 07:594d */     gb_sbc8(ctx, ctx->d);
    /* RLA */
    /* 07:594e */     gb_rla(ctx);
    /* SBC A,H */
    /* 07:594f */     gb_sbc8(ctx, ctx->h);
    /* RLA */
    /* 07:5950 */     gb_rla(ctx);
    /* LD A,$03 */
    /* 07:5951 */     ctx->a = 0x03;
    /* CALL $3b03 */
    /* 07:5953 */     gb_push16(ctx, 0x5956);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5956:
    /* CALL $0c01 */
    /* 07:5956 */     gb_push16(ctx, 0x5959);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5959:
    /* JR NZ,15 */
    /* 07:5959 */     if (!ctx->f_z) {
        ctx->pc = 0x596a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x595b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_595b:
    /* LD A,$36 */
    /* 07:595b */     ctx->a = 0x36;
    /* LD ($d368),A */
    /* 07:595d */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 07:5960 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* CALL $0bf7 */
    /* 07:5962 */     gb_push16(ctx, 0x5965);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5965:
    /* LD (HL),$80 */
    /* 07:5965 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 07:5967 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_596a:
    /* CP $10 */
    /* 07:596a */     gb_cp8(ctx, 0x10);
    /* JR NZ,5 */
    /* 07:596c */     if (!ctx->f_z) {
        ctx->pc = 0x5973;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x596e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_596e:
    /* LD A,$62 */
    /* 07:596e */     ctx->a = 0x62;
    /* CALL $58d5 */
    /* 07:5970 */     gb_push16(ctx, 0x5973);
    ctx->pc = 0x58d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5973:
    /* LD A,$02 */
    /* 07:5973 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:5975 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 07:5977 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:5978 */
void func_07_5978(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5978: goto loc_5978;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59bc: goto loc_59bc;
        case 0x59bf: goto loc_59bf;
        case 0x59c8: goto loc_59c8;
        case 0x59cc: goto loc_59cc;
        case 0x59d5: goto loc_59d5;
        case 0x59d7: goto loc_59d7;
        case 0x59db: goto loc_59db;
        case 0x59e2: goto loc_59e2;
        case 0x59e4: goto loc_59e4;
        case 0x59e9: goto loc_59e9;
        case 0x59eb: goto loc_59eb;
        case 0x59ef: goto loc_59ef;
        case 0x5a2a: goto loc_5a2a;
        case 0x5a2d: goto loc_5a2d;
        case 0x5a30: goto loc_5a30;
        case 0x5a35: goto loc_5a35;
        case 0x5a3a: goto loc_5a3a;
        case 0x5a3d: goto loc_5a3d;
        case 0x5a4e: goto loc_5a4e;
        case 0x5a53: goto loc_5a53;
        case 0x5a5e: goto loc_5a5e;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a98: goto loc_5a98;
        case 0x5aa2: goto loc_5aa2;
        default: break;
    }

loc_5978:
    /* LD C,B */
    /* 07:5978 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:5979 */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:597a */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:597b */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:597c */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:597d */     ctx->c = ctx->b;
    /* LD C,B */
    /* 07:597e */     ctx->c = ctx->b;
    /* JR 32 */
    /* 07:597f */     gb_tick(ctx, 12);
    ctx->pc = 0x59a1; return;
loc_59a1:
    /* JR NZ,37 */
    /* 07:59a1 */     if (!ctx->f_z) {
        ctx->pc = 0x59c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59a3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59a3:
    /* LD A,$02 */
    /* 07:59a3 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 07:59a5 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($d87b) */
    /* 07:59a7 */     ctx->a = gb_read8(ctx, 0xd87b);
    /* OR $10 */
    /* 07:59aa */     gb_or8(ctx, 0x10);
    /* LD ($d87b),A */
    /* 07:59ac */     gb_write8(ctx, 0xd87b, ctx->a);
    /* LD A,$01 */
    /* 07:59af */     ctx->a = 0x01;
    /* LD ($db7f),A */
    /* 07:59b1 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD A,$63 */
    /* 07:59b4 */     ctx->a = 0x63;
    /* LD ($c168),A */
    /* 07:59b6 */     gb_write8(ctx, 0xc168, ctx->a);
    /* CALL $58d5 */
    /* 07:59b9 */     gb_push16(ctx, 0x59bc);
    ctx->pc = 0x58d5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_59bc:
    /* CALL $3b09 */
    /* 07:59bc */     gb_push16(ctx, 0x59bf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59bf:
    /* LD (HL),$05 */
    /* 07:59bf */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c3d0 */
    /* 07:59c1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:59c4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 07:59c5 */     gb_write8(ctx, ctx->hl, 0x06);
    /* RET */
    /* 07:59c7 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_59c8:
    /* CP $01 */
    /* 07:59c8 */     gb_cp8(ctx, 0x01);
    /* JR NZ,9 */
    /* 07:59ca */     if (!ctx->f_z) {
        ctx->pc = 0x59d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59cc:
    /* LD A,$05 */
    /* 07:59cc */     ctx->a = 0x05;
    /* LD ($db0e),A */
    /* 07:59ce */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:59d1 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:59d3 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x59d5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_59d5:
    /* LDH A,($FF00+$e7) */
    /* 07:59d5 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x59d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59d7:
    /* AND $1f */
    /* 07:59d7 */     gb_and8(ctx, 0x1f);
    /* JR NZ,79 */
    /* 07:59d9 */     if (!ctx->f_z) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59db:
    /* LD HL,$c2d0 */
    /* 07:59db */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:59de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:59df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $07 */
    /* 07:59e0 */     gb_cp8(ctx, 0x07);
    ctx->pc = 0x59e2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_59e2:
    /* JR Z,70 */
    /* 07:59e2 */     if (ctx->f_z) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e4:
    /* LD A,$ad */
    /* 07:59e4 */     ctx->a = 0xad;
    /* CALL $3b7d */
    /* 07:59e6 */     gb_push16(ctx, 0x59e9);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_59e9:
    /* JR C,63 */
    /* 07:59e9 */     if (ctx->f_c) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59eb:
    /* PUSH BC */
    /* 07:59eb */     gb_push16(ctx, ctx->bc);
    /* CALL $737b */
    /* 07:59ec */     gb_push16(ctx, 0x59ef);
    ctx->pc = 0x737b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_59ef:
    /* LD HL,$c2d0 */
    /* 07:59ef */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:59f2 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:59f3 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 07:59f4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5978 */
    /* 07:59f5 */     ctx->hl = 0x5978;
    /* ADD HL,BC */
    /* 07:59f8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:59f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 07:59fa */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:59fd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:59fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$597f */
    /* 07:59ff */     ctx->hl = 0x597f;
    /* ADD HL,BC */
    /* 07:5a02 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 07:5a04 */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 07:5a07 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5986 */
    /* 07:5a09 */     ctx->hl = 0x5986;
    /* ADD HL,BC */
    /* 07:5a0c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 07:5a0e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5a11 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$598d */
    /* 07:5a13 */     ctx->hl = 0x598d;
    /* ADD HL,BC */
    /* 07:5a16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 07:5a18 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5a1b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 07:5a1d */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:5a20 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 07:5a21 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c300 */
    /* 07:5a23 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 07:5a26 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 07:5a27 */     gb_write8(ctx, ctx->hl, 0x80);
    /* POP BC */
    /* 07:5a29 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5a2a;
    gb_tick(ctx, 340);
    if (ctx->stopped) return;
loc_5a2a:
    /* CALL $0bf7 */
    /* 07:5a2a */     gb_push16(ctx, 0x5a2d);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a2d:
    /* CP $40 */
    /* 07:5a2d */     gb_cp8(ctx, 0x40);
    /* RET NC */
    /* 07:5a2f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5a30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a30:
    /* LDH A,($FF00+$e7) */
    /* 07:5a30 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 07:5a32 */     gb_and8(ctx, 0x3f);
    /* RET NZ */
    /* 07:5a34 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a35;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a35:
    /* LD HL,$c440 */
    /* 07:5a35 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:5a38 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a39 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a3a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a3a:
    /* CP $03 */
    /* 07:5a3a */     gb_cp8(ctx, 0x03);
    /* RET NC */
    /* 07:5a3c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a3d:
    /* LD E,A */
    /* 07:5a3d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5a3e */     ctx->d = ctx->b;
    /* INC (HL) */
    /* 07:5a3f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5994 */
    /* 07:5a40 */     ctx->hl = 0x5994;
    /* ADD HL,DE */
    /* 07:5a43 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5a44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$cd),A */
    /* 07:5a45 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$40 */
    /* 07:5a47 */     ctx->a = 0x40;
    /* LDH ($FF00+$ce),A */
    /* 07:5a49 */     gb_write8(ctx, 0xffce, ctx->a);
    /* CALL $287e */
    /* 07:5a4b */     gb_push16(ctx, 0x5a4e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5a4e:
    /* LDH A,($FF00+$fe) */
    /* 07:5a4e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:5a50 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:5a51 */     if (ctx->f_z) {
        ctx->pc = 0x5a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a53:
    /* PUSH BC */
    /* 07:5a53 */     gb_push16(ctx, ctx->bc);
    /* LD A,$db */
    /* 07:5a54 */     ctx->a = 0xdb;
    /* LD ($ddd8),A */
    /* 07:5a56 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:5a59 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:5a5b */     gb_push16(ctx, 0x5a5e);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5a5e:
    /* POP BC */
    /* 07:5a5e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5a5f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a5f:
    /* LD HL,$d601 */
    /* 07:5a5f */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:5a62 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:5a65 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:5a66 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:5a68 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:5a6b */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:5a6d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:5a6e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a70 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a71 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:5a73 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a73 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a74 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a76 */     ctx->hl++;
    /* LD A,$0c */
    /* 07:5a77 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 07:5a79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a79 */     ctx->hl++;
    /* LD A,$1c */
    /* 07:5a7a */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 07:5a7c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7c */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:5a7d */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7f */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a80 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:5a82 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:5a83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a83 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a84 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a86 */     ctx->hl++;
    /* LD A,$0d */
    /* 07:5a87 */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 07:5a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a89 */     ctx->hl++;
    /* LD A,$1d */
    /* 07:5a8a */     ctx->a = 0x1d;
    /* LD (HL+),A */
    /* 07:5a8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a8c */     ctx->hl++;
    /* LD (HL),B */
    /* 07:5a8d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d725 */
    /* 07:5a8e */     ctx->hl = 0xd725;
    /* LD (HL),$db */
    /* 07:5a91 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a93 */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a95 */     gb_push16(ctx, 0x5a98);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
    return;
loc_5a98:
    /* LD HL,$d735 */
    /* 07:5a98 */     ctx->hl = 0xd735;
    /* LD (HL),$db */
    /* 07:5a9b */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a9d */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a9f */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5aa2:
    /* LD HL,$d745 */
    /* 07:5aa2 */     ctx->hl = 0xd745;
    /* LD (HL),$db */
    /* 07:5aa5 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5aa7 */     ctx->a = 0x87;
    /* JP $0b2b */
    /* 07:5aa9 */     gb_tick(ctx, 16);
    ctx->pc = 0x0b2b; return;
}

/* Function at 07:5987 */
void func_07_5987(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5987: goto loc_5987;
        case 0x598a: goto loc_598a;
        case 0x598d: goto loc_598d;
        case 0x5998: goto loc_5998;
        case 0x599e: goto loc_599e;
        case 0x59a1: goto loc_59a1;
        case 0x59a3: goto loc_59a3;
        case 0x59bc: goto loc_59bc;
        case 0x59bf: goto loc_59bf;
        case 0x59c8: goto loc_59c8;
        case 0x59cc: goto loc_59cc;
        case 0x59d5: goto loc_59d5;
        case 0x59d6: goto loc_59d6;
        case 0x59d7: goto loc_59d7;
        case 0x59db: goto loc_59db;
        case 0x59e2: goto loc_59e2;
        case 0x59e4: goto loc_59e4;
        case 0x59e9: goto loc_59e9;
        case 0x59eb: goto loc_59eb;
        case 0x59ed: goto loc_59ed;
        case 0x59ef: goto loc_59ef;
        case 0x5a2a: goto loc_5a2a;
        case 0x5a2d: goto loc_5a2d;
        case 0x5a30: goto loc_5a30;
        case 0x5a35: goto loc_5a35;
        case 0x5a3a: goto loc_5a3a;
        case 0x5a3d: goto loc_5a3d;
        case 0x5a4e: goto loc_5a4e;
        case 0x5a53: goto loc_5a53;
        case 0x5a5e: goto loc_5a5e;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a98: goto loc_5a98;
        case 0x5aa2: goto loc_5aa2;
        default: break;
    }

loc_5987:
    /* LD A,B */
    /* 07:5987 */     ctx->a = ctx->b;
    /* JR Z,88 */
    /* 07:5988 */     if (ctx->f_z) {
        ctx->pc = 0x59e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x598a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_598a:
    /* LD B,B */
    /* 07:598a */     ctx->b = ctx->b;
    /* JR NC,96 */
    /* 07:598b */     if (!ctx->f_c) {
        ctx->pc = 0x59ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x598d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_598d:
    /* NOP */
    /* 07:598d */     /* NOP */
    /* NOP */
    /* 07:598e */     /* NOP */
    /* ADD A,B */
    /* 07:598f */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 07:5990 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 07:5991 */     /* NOP */
    /* ADD A,B */
    /* 07:5992 */     gb_add8(ctx, ctx->b);
    /* NOP */
    /* 07:5993 */     /* NOP */
    /* STOP */
    /* 07:5994 */     gb_stop(ctx);
    /* JR NZ,62 */
    /* 07:5996 */     if (!ctx->f_z) {
        ctx->pc = 0x59d6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5998;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5998:
    /* LD (BC),A */
    /* 07:5998 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 07:5999 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* CALL $58fa */
    /* 07:599b */     gb_push16(ctx, 0x599e);
    ctx->pc = 0x58fa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_599e:
    /* CALL $0bf7 */
    /* 07:599e */     gb_push16(ctx, 0x59a1);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59a1:
    /* JR NZ,37 */
    /* 07:59a1 */     if (!ctx->f_z) {
        ctx->pc = 0x59c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59a3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59a3:
    /* LD A,$02 */
    /* 07:59a3 */     ctx->a = 0x02;
    /* LDH ($FF00+$f2),A */
    /* 07:59a5 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,($d87b) */
    /* 07:59a7 */     ctx->a = gb_read8(ctx, 0xd87b);
    /* OR $10 */
    /* 07:59aa */     gb_or8(ctx, 0x10);
    /* LD ($d87b),A */
    /* 07:59ac */     gb_write8(ctx, 0xd87b, ctx->a);
    /* LD A,$01 */
    /* 07:59af */     ctx->a = 0x01;
    /* LD ($db7f),A */
    /* 07:59b1 */     gb_write8(ctx, 0xdb7f, ctx->a);
    /* LD A,$63 */
    /* 07:59b4 */     ctx->a = 0x63;
    /* LD ($c168),A */
    /* 07:59b6 */     gb_write8(ctx, 0xc168, ctx->a);
    /* CALL $58d5 */
    /* 07:59b9 */     gb_push16(ctx, 0x59bc);
    ctx->pc = 0x58d5;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_59bc:
    /* CALL $3b09 */
    /* 07:59bc */     gb_push16(ctx, 0x59bf);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_59bf:
    /* LD (HL),$05 */
    /* 07:59bf */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c3d0 */
    /* 07:59c1 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:59c4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$06 */
    /* 07:59c5 */     gb_write8(ctx, ctx->hl, 0x06);
    /* RET */
    /* 07:59c7 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
loc_59c8:
    /* CP $01 */
    /* 07:59c8 */     gb_cp8(ctx, 0x01);
    /* JR NZ,9 */
    /* 07:59ca */     if (!ctx->f_z) {
        ctx->pc = 0x59d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59cc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59cc:
    /* LD A,$05 */
    /* 07:59cc */     ctx->a = 0x05;
    /* LD ($db0e),A */
    /* 07:59ce */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 07:59d1 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 07:59d3 */     gb_write8(ctx, 0xffa5, ctx->a);
    ctx->pc = 0x59d5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_59d5:
    /* LDH A,($FF00+$e7) */
    /* 07:59d5 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x59d7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_59d7; /* fallthrough */
loc_59d6:
    /* RST $20 */
    /* 07:59d6 */     gb_push16(ctx, 0x59d7);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_59d7:
    /* AND $1f */
    /* 07:59d7 */     gb_and8(ctx, 0x1f);
    /* JR NZ,79 */
    /* 07:59d9 */     if (!ctx->f_z) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x59db;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59db:
    /* LD HL,$c2d0 */
    /* 07:59db */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:59de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:59df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $07 */
    /* 07:59e0 */     gb_cp8(ctx, 0x07);
    ctx->pc = 0x59e2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_59e2:
    /* JR Z,70 */
    /* 07:59e2 */     if (ctx->f_z) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x59e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59e4:
    /* LD A,$ad */
    /* 07:59e4 */     ctx->a = 0xad;
    /* CALL $3b7d */
    /* 07:59e6 */     gb_push16(ctx, 0x59e9);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_59e9:
    /* JR C,63 */
    /* 07:59e9 */     if (ctx->f_c) {
        ctx->pc = 0x5a2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x59eb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_59eb:
    /* PUSH BC */
    /* 07:59eb */     gb_push16(ctx, ctx->bc);
    /* CALL $737b */
    /* 07:59ec */     gb_push16(ctx, 0x59ef);
    ctx->pc = 0x737b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
    goto loc_59ef; /* fallthrough */
loc_59ed:
    /* LD A,E */
    /* 07:59ed */     ctx->a = ctx->e;
    /* LD (HL),E */
    /* 07:59ee */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x59ef;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_59ef:
    /* LD HL,$c2d0 */
    /* 07:59ef */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:59f2 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:59f3 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 07:59f4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5978 */
    /* 07:59f5 */     ctx->hl = 0x5978;
    /* ADD HL,BC */
    /* 07:59f8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:59f9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 07:59fa */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:59fd */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:59fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$597f */
    /* 07:59ff */     ctx->hl = 0x597f;
    /* ADD HL,BC */
    /* 07:5a02 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2c0 */
    /* 07:5a04 */     ctx->hl = 0xc2c0;
    /* ADD HL,DE */
    /* 07:5a07 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5986 */
    /* 07:5a09 */     ctx->hl = 0x5986;
    /* ADD HL,BC */
    /* 07:5a0c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 07:5a0e */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5a11 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$598d */
    /* 07:5a13 */     ctx->hl = 0x598d;
    /* ADD HL,BC */
    /* 07:5a16 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a17 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 07:5a18 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5a1b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5a1c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c290 */
    /* 07:5a1d */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:5a20 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$07 */
    /* 07:5a21 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c300 */
    /* 07:5a23 */     ctx->hl = 0xc300;
    /* ADD HL,DE */
    /* 07:5a26 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$80 */
    /* 07:5a27 */     gb_write8(ctx, ctx->hl, 0x80);
    /* POP BC */
    /* 07:5a29 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5a2a;
    gb_tick(ctx, 340);
    if (ctx->stopped) return;
loc_5a2a:
    /* CALL $0bf7 */
    /* 07:5a2a */     gb_push16(ctx, 0x5a2d);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a2d:
    /* CP $40 */
    /* 07:5a2d */     gb_cp8(ctx, 0x40);
    /* RET NC */
    /* 07:5a2f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5a30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a30:
    /* LDH A,($FF00+$e7) */
    /* 07:5a30 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 07:5a32 */     gb_and8(ctx, 0x3f);
    /* RET NZ */
    /* 07:5a34 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5a35;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a35:
    /* LD HL,$c440 */
    /* 07:5a35 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:5a38 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5a39 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x5a3a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a3a:
    /* CP $03 */
    /* 07:5a3a */     gb_cp8(ctx, 0x03);
    /* RET NC */
    /* 07:5a3c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a3d:
    /* LD E,A */
    /* 07:5a3d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5a3e */     ctx->d = ctx->b;
    /* INC (HL) */
    /* 07:5a3f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5994 */
    /* 07:5a40 */     ctx->hl = 0x5994;
    /* ADD HL,DE */
    /* 07:5a43 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5a44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$cd),A */
    /* 07:5a45 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$40 */
    /* 07:5a47 */     ctx->a = 0x40;
    /* LDH ($FF00+$ce),A */
    /* 07:5a49 */     gb_write8(ctx, 0xffce, ctx->a);
    /* CALL $287e */
    /* 07:5a4b */     gb_push16(ctx, 0x5a4e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5a4e:
    /* LDH A,($FF00+$fe) */
    /* 07:5a4e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:5a50 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:5a51 */     if (ctx->f_z) {
        ctx->pc = 0x5a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a53:
    /* PUSH BC */
    /* 07:5a53 */     gb_push16(ctx, ctx->bc);
    /* LD A,$db */
    /* 07:5a54 */     ctx->a = 0xdb;
    /* LD ($ddd8),A */
    /* 07:5a56 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:5a59 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:5a5b */     gb_push16(ctx, 0x5a5e);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5a5e:
    /* POP BC */
    /* 07:5a5e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5a5f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a5f:
    /* LD HL,$d601 */
    /* 07:5a5f */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:5a62 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:5a65 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:5a66 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:5a68 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:5a6b */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:5a6d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:5a6e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a70 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a71 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:5a73 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a73 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a74 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a76 */     ctx->hl++;
    /* LD A,$0c */
    /* 07:5a77 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 07:5a79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a79 */     ctx->hl++;
    /* LD A,$1c */
    /* 07:5a7a */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 07:5a7c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7c */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:5a7d */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7f */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a80 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:5a82 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:5a83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a83 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a84 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a86 */     ctx->hl++;
    /* LD A,$0d */
    /* 07:5a87 */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 07:5a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a89 */     ctx->hl++;
    /* LD A,$1d */
    /* 07:5a8a */     ctx->a = 0x1d;
    /* LD (HL+),A */
    /* 07:5a8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a8c */     ctx->hl++;
    /* LD (HL),B */
    /* 07:5a8d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d725 */
    /* 07:5a8e */     ctx->hl = 0xd725;
    /* LD (HL),$db */
    /* 07:5a91 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a93 */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a95 */     gb_push16(ctx, 0x5a98);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
    return;
loc_5a98:
    /* LD HL,$d735 */
    /* 07:5a98 */     ctx->hl = 0xd735;
    /* LD (HL),$db */
    /* 07:5a9b */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a9d */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a9f */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5aa2:
    /* LD HL,$d745 */
    /* 07:5aa2 */     ctx->hl = 0xd745;
    /* LD (HL),$db */
    /* 07:5aa5 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5aa7 */     ctx->a = 0x87;
    /* JP $0b2b */
    /* 07:5aa9 */     gb_tick(ctx, 16);
    ctx->pc = 0x0b2b; return;
}

/* Function at 07:5a36 */
void func_07_5a36(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a36: goto loc_5a36;
        case 0x5a3a: goto loc_5a3a;
        case 0x5a3d: goto loc_5a3d;
        case 0x5a4e: goto loc_5a4e;
        case 0x5a53: goto loc_5a53;
        case 0x5a5e: goto loc_5a5e;
        case 0x5a5f: goto loc_5a5f;
        case 0x5a98: goto loc_5a98;
        case 0x5aa2: goto loc_5aa2;
        default: break;
    }

loc_5a36:
    /* LD B,B */
    /* 07:5a36 */     ctx->b = ctx->b;
    /* CALL NZ,$7e09 */
    /* 07:5a37 */     if (!ctx->f_z) {
        gb_push16(ctx, 0x5a3a);
        ctx->pc = 0x7e09;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a3a:
    /* CP $03 */
    /* 07:5a3a */     gb_cp8(ctx, 0x03);
    /* RET NC */
    /* 07:5a3c */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5a3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5a3d:
    /* LD E,A */
    /* 07:5a3d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5a3e */     ctx->d = ctx->b;
    /* INC (HL) */
    /* 07:5a3f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$5994 */
    /* 07:5a40 */     ctx->hl = 0x5994;
    /* ADD HL,DE */
    /* 07:5a43 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5a44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$cd),A */
    /* 07:5a45 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$40 */
    /* 07:5a47 */     ctx->a = 0x40;
    /* LDH ($FF00+$ce),A */
    /* 07:5a49 */     gb_write8(ctx, 0xffce, ctx->a);
    /* CALL $287e */
    /* 07:5a4b */     gb_push16(ctx, 0x5a4e);
    ctx->pc = 0x287e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_5a4e:
    /* LDH A,($FF00+$fe) */
    /* 07:5a4e */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:5a50 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:5a51 */     if (ctx->f_z) {
        ctx->pc = 0x5a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5a53:
    /* PUSH BC */
    /* 07:5a53 */     gb_push16(ctx, ctx->bc);
    /* LD A,$db */
    /* 07:5a54 */     ctx->a = 0xdb;
    /* LD ($ddd8),A */
    /* 07:5a56 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:5a59 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:5a5b */     gb_push16(ctx, 0x5a5e);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5a5e:
    /* POP BC */
    /* 07:5a5e */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x5a5f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a5f:
    /* LD HL,$d601 */
    /* 07:5a5f */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:5a62 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:5a65 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:5a66 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:5a68 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:5a6b */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:5a6d */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:5a6e */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a70 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a70 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a71 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:5a73 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a73 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a74 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a76 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a76 */     ctx->hl++;
    /* LD A,$0c */
    /* 07:5a77 */     ctx->a = 0x0c;
    /* LD (HL+),A */
    /* 07:5a79 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a79 */     ctx->hl++;
    /* LD A,$1c */
    /* 07:5a7a */     ctx->a = 0x1c;
    /* LD (HL+),A */
    /* 07:5a7c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7c */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:5a7d */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:5a7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a7f */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:5a80 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:5a82 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:5a83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a83 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:5a84 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:5a86 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a86 */     ctx->hl++;
    /* LD A,$0d */
    /* 07:5a87 */     ctx->a = 0x0d;
    /* LD (HL+),A */
    /* 07:5a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a89 */     ctx->hl++;
    /* LD A,$1d */
    /* 07:5a8a */     ctx->a = 0x1d;
    /* LD (HL+),A */
    /* 07:5a8c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5a8c */     ctx->hl++;
    /* LD (HL),B */
    /* 07:5a8d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d725 */
    /* 07:5a8e */     ctx->hl = 0xd725;
    /* LD (HL),$db */
    /* 07:5a91 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a93 */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a95 */     gb_push16(ctx, 0x5a98);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 316);
    if (ctx->stopped) return;
    return;
loc_5a98:
    /* LD HL,$d735 */
    /* 07:5a98 */     ctx->hl = 0xd735;
    /* LD (HL),$db */
    /* 07:5a9b */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5a9d */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:5a9f */     gb_push16(ctx, 0x5aa2);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5aa2:
    /* LD HL,$d745 */
    /* 07:5aa2 */     ctx->hl = 0xd745;
    /* LD (HL),$db */
    /* 07:5aa5 */     gb_write8(ctx, ctx->hl, 0xdb);
    /* LD A,$87 */
    /* 07:5aa7 */     ctx->a = 0x87;
    /* JP $0b2b */
    /* 07:5aa9 */     gb_tick(ctx, 16);
    ctx->pc = 0x0b2b; return;
}

/* Function at 07:5aac */
void func_07_5aac(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5aac: goto loc_5aac;
        case 0x5aaf: goto loc_5aaf;
        case 0x5ab1: goto loc_5ab1;
        case 0x5ab4: goto loc_5ab4;
        case 0x5abd: goto loc_5abd;
        case 0x5ac0: goto loc_5ac0;
        case 0x5acf: goto loc_5acf;
        case 0x5ad1: goto loc_5ad1;
        case 0x5ad9: goto loc_5ad9;
        case 0x5ade: goto loc_5ade;
        case 0x5b02: goto loc_5b02;
        case 0x5b08: goto loc_5b08;
        case 0x5b13: goto loc_5b13;
        case 0x5b14: goto loc_5b14;
        case 0x5b19: goto loc_5b19;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b1f: goto loc_5b1f;
        case 0x5b20: goto loc_5b20;
        default: break;
    }

loc_5aac:
    /* CALL $0c01 */
    /* 07:5aac */     gb_push16(ctx, 0x5aaf);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5aaf:
    /* JR NZ,104 */
    /* 07:5aaf */     if (!ctx->f_z) {
        ctx->pc = 0x5b19;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ab1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ab1:
    /* CALL $3b09 */
    /* 07:5ab1 */     gb_push16(ctx, 0x5ab4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ab4:
    /* LD HL,$c3d0 */
    /* 07:5ab4 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:5ab7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5ab8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 07:5ab9 */     gb_cp8(ctx, 0x05);
    /* JR C,33 */
    /* 07:5abb */     if (ctx->f_c) {
        ctx->pc = 0x5ade;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5abd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5abd:
    /* CALL $2804 */
    /* 07:5abd */     gb_push16(ctx, 0x5ac0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ac0:
    /* AND $0f */
    /* 07:5ac0 */     gb_and8(ctx, 0x0f);
    /* ADD A,$10 */
    /* 07:5ac2 */     gb_add8(ctx, 0x10);
    /* LD HL,$c320 */
    /* 07:5ac4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5ac7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5ac8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,$10 */
    /* 07:5ac9 */     ctx->e = 0x10;
    /* AND $01 */
    /* 07:5acb */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 07:5acd */     if (ctx->f_z) {
        ctx->pc = 0x5ad1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5acf;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5acf:
    /* LD E,$f0 */
    /* 07:5acf */     ctx->e = 0xf0;
    ctx->pc = 0x5ad1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ad1:
    /* LD HL,$c240 */
    /* 07:5ad1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5ad4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:5ad5 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $4005 */
    /* 07:5ad6 */     gb_push16(ctx, 0x5ad9);
    ctx->pc = 0x4005;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5ad9:
    /* LD (HL),$f0 */
    /* 07:5ad9 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* JP $5b08 */
    /* 07:5adb */     gb_tick(ctx, 16);
    ctx->pc = 0x5b08; return;
loc_5ade:
    /* LD HL,$c320 */
    /* 07:5ade */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5ae1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 07:5ae2 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LDH A,($FF00+$98) */
    /* 07:5ae4 */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 07:5ae6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 07:5ae7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:5ae9 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($d154) */
    /* 07:5aea */     ctx->a = gb_read8(ctx, 0xd154);
    /* LD E,A */
    /* 07:5aed */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5aee */     ctx->d = ctx->b;
    /* LD HL,$c200 */
    /* 07:5aef */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5af2 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5af3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 07:5af4 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c210 */
    /* 07:5af6 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5af9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5afa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 07:5afb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$14 */
    /* 07:5afd */     ctx->a = 0x14;
    /* CALL $3ba1 */
    /* 07:5aff */     gb_push16(ctx, 0x5b02);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_5b02:
    /* POP AF */
    /* 07:5b02 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:5b03 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 07:5b05 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 07:5b06 */     gb_write8(ctx, 0xff98, ctx->a);
    ctx->pc = 0x5b08;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5b08:
    /* LD HL,$c240 */
    /* 07:5b08 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5b0b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5b0c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,$00 */
    /* 07:5b0d */     ctx->e = 0x00;
    /* AND $80 */
    /* 07:5b0f */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 07:5b11 */     if (ctx->f_z) {
        ctx->pc = 0x5b14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b13;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5b13:
    /* INC E */
    /* 07:5b13 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x5b14;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5b14:
    /* LD HL,$c380 */
    /* 07:5b14 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5b17 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:5b18 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5b19;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b19:
    /* CALL $58fa */
    /* 07:5b19 */     gb_push16(ctx, 0x5b1c);
    ctx->pc = 0x58fa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b1c:
    /* CALL $0bfc */
    /* 07:5b1c */     gb_push16(ctx, 0x5b1f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b1f:
    /* RET Z */
    /* 07:5b1f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5b20;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b20:
    /* LD A,$04 */
    /* 07:5b20 */     ctx->a = 0x04;
    /* JP $3b03 */
    /* 07:5b22 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:5b25 */
void func_07_5b25(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b25: goto loc_5b25;
        case 0x5b28: goto loc_5b28;
        case 0x5b2f: goto loc_5b2f;
        case 0x5b38: goto loc_5b38;
        case 0x5b3b: goto loc_5b3b;
        case 0x5b40: goto loc_5b40;
        case 0x5b43: goto loc_5b43;
        case 0x5b4e: goto loc_5b4e;
        case 0x5b51: goto loc_5b51;
        case 0x5b56: goto loc_5b56;
        case 0x5b59: goto loc_5b59;
        case 0x5b5c: goto loc_5b5c;
        case 0x5b5f: goto loc_5b5f;
        case 0x5b64: goto loc_5b64;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5b25:
    /* CALL $7e46 */
    /* 07:5b25 */     gb_push16(ctx, 0x5b28);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b28:
    /* LDH A,($FF00+$ef) */
    /* 07:5b28 */     ctx->a = gb_read8(ctx, 0xffef);
    /* CP $08 */
    /* 07:5b2a */     gb_cp8(ctx, 0x08);
    /* JP C,$7ee0 */
    /* 07:5b2c */     if (ctx->f_c) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b2f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b2f:
    /* LD HL,$c3d0 */
    /* 07:5b2f */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:5b32 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5b33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 07:5b34 */     gb_cp8(ctx, 0x05);
    /* JR NC,3 */
    /* 07:5b36 */     if (!ctx->f_c) {
        ctx->pc = 0x5b3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5b38;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5b38:
    /* CALL $3b1a */
    /* 07:5b38 */     gb_push16(ctx, 0x5b3b);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b3b:
    /* LDH A,($FF00+$e8) */
    /* 07:5b3b */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:5b3d */     gb_and8(ctx, ctx->a);
    /* JR Z,36 */
    /* 07:5b3e */     if (ctx->f_z) {
        ctx->pc = 0x5b64;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b40;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b40:
    /* CALL $3b09 */
    /* 07:5b40 */     gb_push16(ctx, 0x5b43);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b43:
    /* LD (HL),$05 */
    /* 07:5b43 */     gb_write8(ctx, ctx->hl, 0x05);
    /* LD HL,$c3d0 */
    /* 07:5b45 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:5b48 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5b49 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 07:5b4a */     gb_cp8(ctx, 0x05);
    /* JR C,11 */
    /* 07:5b4c */     if (ctx->f_c) {
        ctx->pc = 0x5b59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5b4e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5b4e:
    /* CALL $0c01 */
    /* 07:5b4e */     gb_push16(ctx, 0x5b51);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b51:
    /* LD (HL),$10 */
    /* 07:5b51 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $0bfc */
    /* 07:5b53 */     gb_push16(ctx, 0x5b56);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b56:
    /* LD (HL),$10 */
    /* 07:5b56 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 07:5b58 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5b59:
    /* CALL $0c01 */
    /* 07:5b59 */     gb_push16(ctx, 0x5b5c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b5c:
    /* CALL $2804 */
    /* 07:5b5c */     gb_push16(ctx, 0x5b5f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b5f:
    /* AND $3f */
    /* 07:5b5f */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 07:5b61 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 07:5b63 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5b64;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b64:
    /* LD A,$03 */
    /* 07:5b64 */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 07:5b66 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5b69 */
void func_07_5b69(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b69: goto loc_5b69;
        case 0x5b6c: goto loc_5b6c;
        case 0x5b6e: goto loc_5b6e;
        case 0x5b90: goto loc_5b90;
        case 0x5b94: goto loc_5b94;
        case 0x5b98: goto loc_5b98;
        case 0x5ba4: goto loc_5ba4;
        case 0x5ba9: goto loc_5ba9;
        case 0x5bbb: goto loc_5bbb;
        case 0x5bbe: goto loc_5bbe;
        case 0x5bc7: goto loc_5bc7;
        case 0x5bca: goto loc_5bca;
        case 0x5bcd: goto loc_5bcd;
        case 0x5bd4: goto loc_5bd4;
        case 0x5bd6: goto loc_5bd6;
        default: break;
    }

loc_5b69:
    /* CALL $0c01 */
    /* 07:5b69 */     gb_push16(ctx, 0x5b6c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b6c:
    /* JR NZ,92 */
    /* 07:5b6c */     if (!ctx->f_z) {
        ctx->pc = 0x5bca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b6e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b6e:
    /* LDH A,($FF00+$98) */
    /* 07:5b6e */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 07:5b70 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 07:5b71 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 07:5b73 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c2b0 */
    /* 07:5b74 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:5b77 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5b78 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 07:5b79 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:5b7b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:5b7e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5b7f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 07:5b80 */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD HL,$c300 */
    /* 07:5b82 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 07:5b85 */     gb_add16(ctx, ctx->bc);
    /* LD A,($c168) */
    /* 07:5b86 */     ctx->a = gb_read8(ctx, 0xc168);
    /* OR (HL) */
    /* 07:5b89 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD A,$10 */
    /* 07:5b8a */     ctx->a = 0x10;
    /* LD E,$10 */
    /* 07:5b8c */     ctx->e = 0x10;
    /* JR NZ,4 */
    /* 07:5b8e */     if (!ctx->f_z) {
        ctx->pc = 0x5b94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b90;
    gb_tick(ctx, 204);
    if (ctx->stopped) return;
loc_5b90:
    /* LD A,$08 */
    /* 07:5b90 */     ctx->a = 0x08;
    /* LD E,$08 */
    /* 07:5b92 */     ctx->e = 0x08;
    ctx->pc = 0x5b94;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b94:
    /* PUSH DE */
    /* 07:5b94 */     gb_push16(ctx, ctx->de);
    /* CALL $3ba1 */
    /* 07:5b95 */     gb_push16(ctx, 0x5b98);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5b98:
    /* POP DE */
    /* 07:5b98 */     ctx->de = gb_pop16(ctx);
    /* LD HL,$c320 */
    /* 07:5b99 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5b9c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:5b9d */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD A,($c168) */
    /* 07:5b9e */     ctx->a = gb_read8(ctx, 0xc168);
    /* AND A */
    /* 07:5ba1 */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 07:5ba2 */     if (ctx->f_z) {
        ctx->pc = 0x5bbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ba4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5ba4:
    /* LDH A,($FF00+$d7) */
    /* 07:5ba4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CALL $4005 */
    /* 07:5ba6 */     gb_push16(ctx, 0x5ba9);
    ctx->pc = 0x4005;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ba9:
    /* CPL */
    /* 07:5ba9 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:5baa */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:5bab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:5bac */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 07:5bae */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5bb1 */     gb_add16(ctx, ctx->bc);
    /* CPL */
    /* 07:5bb2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:5bb3 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:5bb4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:5bb5 */     ctx->a = gb_read8(ctx, 0xffef);
    /* CP $90 */
    /* 07:5bb7 */     gb_cp8(ctx, 0x90);
    /* JR C,3 */
    /* 07:5bb9 */     if (ctx->f_c) {
        ctx->pc = 0x5bbe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5bbb;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5bbb:
    /* CALL $7ee0 */
    /* 07:5bbb */     gb_push16(ctx, 0x5bbe);
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bbe:
    /* POP AF */
    /* 07:5bbe */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 07:5bbf */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 07:5bc1 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 07:5bc2 */     gb_write8(ctx, 0xff98, ctx->a);
    /* CALL $3b09 */
    /* 07:5bc4 */     gb_push16(ctx, 0x5bc7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5bc7:
    /* CALL $5b08 */
    /* 07:5bc7 */     gb_push16(ctx, 0x5bca);
    ctx->pc = 0x5b08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bca:
    /* CALL $4005 */
    /* 07:5bca */     gb_push16(ctx, 0x5bcd);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bcd:
    /* LD A,(HL) */
    /* 07:5bcd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:5bce */     gb_and8(ctx, 0x80);
    /* LD A,$02 */
    /* 07:5bd0 */     ctx->a = 0x02;
    /* JR Z,2 */
    /* 07:5bd2 */     if (ctx->f_z) {
        ctx->pc = 0x5bd6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bd4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5bd4:
    /* LD A,$04 */
    /* 07:5bd4 */     ctx->a = 0x04;
    ctx->pc = 0x5bd6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bd6:
    /* JP $3b03 */
    /* 07:5bd6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:5bd9 */
void func_07_5bd9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bd9: goto loc_5bd9;
        case 0x5bde: goto loc_5bde;
        case 0x5be1: goto loc_5be1;
        case 0x5be6: goto loc_5be6;
        case 0x5be8: goto loc_5be8;
        case 0x5bed: goto loc_5bed;
        case 0x7e46: goto loc_7e46;
        case 0x7e49: goto loc_7e49;
        case 0x7e51: goto loc_7e51;
        default: break;
    }

loc_5bd9:
    /* LDH A,($FF00+$e8) */
    /* 07:5bd9 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:5bdb */     gb_and8(ctx, ctx->a);
    /* JR Z,10 */
    /* 07:5bdc */     if (ctx->f_z) {
        ctx->pc = 0x5be8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bde;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5bde:
    /* CALL $0c01 */
    /* 07:5bde */     gb_push16(ctx, 0x5be1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5be1:
    /* LD (HL),$08 */
    /* 07:5be1 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $3b09 */
    /* 07:5be3 */     gb_push16(ctx, 0x5be6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5be6:
    /* DEC (HL) */
    /* 07:5be6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:5be7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5be8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5be8:
    /* LD A,$03 */
    /* 07:5be8 */     ctx->a = 0x03;
    /* CALL $3b03 */
    /* 07:5bea */     gb_push16(ctx, 0x5bed);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5bed:
    /* JP $7e46 */
    /* 07:5bed */     gb_tick(ctx, 16);
    ctx->pc = 0x7e46; return;
loc_7e46:
    /* CALL $7e53 */
    /* 07:7e46 */     gb_push16(ctx, 0x7e49);
    ctx->pc = 0x7e53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e49:
    /* PUSH BC */
    /* 07:7e49 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 07:7e4a */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 07:7e4b */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 07:7e4d */     ctx->c = ctx->a;
    /* CALL $7e53 */
    /* 07:7e4e */     gb_push16(ctx, 0x7e51);
    ctx->pc = 0x7e53;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_7e51:
    /* POP BC */
    /* 07:7e51 */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 07:7e52 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 07:5bf1 */
void func_07_5bf1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5bf1: goto loc_5bf1;
        case 0x5bf6: goto loc_5bf6;
        case 0x5bfa: goto loc_5bfa;
        case 0x5bff: goto loc_5bff;
        case 0x5c02: goto loc_5c02;
        case 0x5c05: goto loc_5c05;
        case 0x5c08: goto loc_5c08;
        case 0x5c0b: goto loc_5c0b;
        case 0x5c0e: goto loc_5c0e;
        case 0x5c16: goto loc_5c16;
        case 0x5c2a: goto loc_5c2a;
        case 0x5c2e: goto loc_5c2e;
        case 0x5c31: goto loc_5c31;
        case 0x5c38: goto loc_5c38;
        case 0x5c3a: goto loc_5c3a;
        case 0x5c3d: goto loc_5c3d;
        case 0x5c42: goto loc_5c42;
        case 0x5c45: goto loc_5c45;
        case 0x5c48: goto loc_5c48;
        case 0x5c4d: goto loc_5c4d;
        case 0x5c55: goto loc_5c55;
        case 0x5c58: goto loc_5c58;
        case 0x5c5b: goto loc_5c5b;
        case 0x5c5e: goto loc_5c5e;
        case 0x5c60: goto loc_5c60;
        case 0x5c64: goto loc_5c64;
        case 0x5c66: goto loc_5c66;
        case 0x5c67: goto loc_5c67;
        case 0x5c6f: goto loc_5c6f;
        case 0x5c73: goto loc_5c73;
        case 0x5c75: goto loc_5c75;
        case 0x5c76: goto loc_5c76;
        default: break;
    }

loc_5bf1:
    /* LD L,D */
    /* 07:5bf1 */     ctx->l = ctx->d;
    /* NOP */
    /* 07:5bf2 */     /* NOP */
    /* LD L,D */
    /* 07:5bf3 */     ctx->l = ctx->d;
    /* JR NZ,104 */
    /* 07:5bf4 */     if (!ctx->f_z) {
        ctx->pc = 0x5c5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bf6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5bf6:
    /* NOP */
    /* 07:5bf6 */     /* NOP */
    /* LD L,B */
    /* 07:5bf7 */     ctx->l = ctx->b;
    /* JR NZ,17 */
    /* 07:5bf8 */     if (!ctx->f_z) {
        ctx->pc = 0x5c0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bfa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5bfa:
    /* POP AF */
    /* 07:5bfa */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,E */
    /* 07:5bfb */     ctx->e = ctx->e;
    /* CALL $3bb7 */
    /* 07:5bfc */     gb_push16(ctx, 0x5bff);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5bff:
    /* CALL $7dd2 */
    /* 07:5bff */     gb_push16(ctx, 0x5c02);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c02:
    /* CALL $7dff */
    /* 07:5c02 */     gb_push16(ctx, 0x5c05);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c05:
    /* CALL $3b30 */
    /* 07:5c05 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c08:
    /* CALL $7e46 */
    /* 07:5c08 */     gb_push16(ctx, 0x5c0b);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c0b:
    /* CALL $3b1a */
    /* 07:5c0b */     gb_push16(ctx, 0x5c0e);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c0e:
    /* LD HL,$c470 */
    /* 07:5c0e */     ctx->hl = 0xc470;
    /* ADD HL,BC */
    /* 07:5c11 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5c12 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:5c13 */     gb_and8(ctx, ctx->a);
    /* JR NZ,20 */
    /* 07:5c14 */     if (!ctx->f_z) {
        ctx->pc = 0x5c2a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c16;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c16:
    /* LD HL,$c480 */
    /* 07:5c16 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 07:5c19 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:5c1a */     gb_write8(ctx, ctx->hl, 0x10);
    /* LDH A,($FF00+$ee) */
    /* 07:5c1c */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$c200 */
    /* 07:5c1e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:5c21 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:5c23 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD HL,$c210 */
    /* 07:5c25 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:5c28 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5c29 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5c2a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5c2a:
    /* XOR A */
    /* 07:5c2a */     gb_xor8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 07:5c2b */     gb_push16(ctx, 0x5c2e);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5c2e:
    /* LDH A,($FF00+$f0) */
    /* 07:5c2e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:5c30 */     gb_push16(ctx, 0x5c31);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c31:
    /* DEC (HL) */
    /* 07:5c31 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,H */
    /* 07:5c32 */     ctx->e = ctx->h;
    /* LD A,C */
    /* 07:5c33 */     ctx->a = ctx->c;
    /* LD E,H */
    /* 07:5c34 */     ctx->e = ctx->h;
    /* CALL $0c01 */
    /* 07:5c35 */     gb_push16(ctx, 0x5c38);
    ctx->pc = 0xc01;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5c38:
    /* JR NZ,30 */
    /* 07:5c38 */     if (!ctx->f_z) {
        ctx->pc = 0x5c58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c3a:
    /* CALL $7ea9 */
    /* 07:5c3a */     gb_push16(ctx, 0x5c3d);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c3d:
    /* LD A,E */
    /* 07:5c3d */     ctx->a = ctx->e;
    /* CP $03 */
    /* 07:5c3e */     gb_cp8(ctx, 0x03);
    /* JR Z,22 */
    /* 07:5c40 */     if (ctx->f_z) {
        ctx->pc = 0x5c58;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c42;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5c42:
    /* CALL $3d76 */
    /* 07:5c42 */     gb_push16(ctx, 0x5c45);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c45:
    /* CALL $0c01 */
    /* 07:5c45 */     gb_push16(ctx, 0x5c48);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c48:
    /* LD (HL),$25 */
    /* 07:5c48 */     gb_write8(ctx, ctx->hl, 0x25);
    /* CALL $7e99 */
    /* 07:5c4a */     gb_push16(ctx, 0x5c4d);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5c4d:
    /* LD HL,$c380 */
    /* 07:5c4d */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5c50 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:5c51 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 07:5c52 */     gb_push16(ctx, 0x5c55);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5c55:
    /* LD (HL),$01 */
    /* 07:5c55 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 07:5c57 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5c58:
    /* CALL $4005 */
    /* 07:5c58 */     gb_push16(ctx, 0x5c5b);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c5b:
    /* LD A,(HL) */
    /* 07:5c5b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $04 */
    /* 07:5c5c */     gb_sub8(ctx, 0x04);
    ctx->pc = 0x5c5e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c5e:
    /* JR Z,7 */
    /* 07:5c5e */     if (ctx->f_z) {
        ctx->pc = 0x5c67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c60;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c60:
    /* AND $80 */
    /* 07:5c60 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:5c62 */     if (ctx->f_z) {
        ctx->pc = 0x5c66;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c64;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c64:
    /* INC (HL) */
    /* 07:5c64 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:5c65 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c66;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c66:
    /* DEC (HL) */
    /* 07:5c66 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c67;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c67:
    /* LD HL,$c240 */
    /* 07:5c67 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5c6a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5c6b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:5c6c */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:5c6d */     if (ctx->f_z) {
        ctx->pc = 0x5c76;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c6f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5c6f:
    /* AND $80 */
    /* 07:5c6f */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:5c71 */     if (ctx->f_z) {
        ctx->pc = 0x5c75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5c73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5c73:
    /* INC (HL) */
    /* 07:5c73 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:5c74 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c75;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c75:
    /* DEC (HL) */
    /* 07:5c75 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5c76;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5c76:
    /* RET */
    /* 07:5c76 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:5c77 */
void func_07_5c77(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c77: goto loc_5c77;
        case 0x5c83: goto loc_5c83;
        default: break;
    }

loc_5c77:
    /* LD BC,$cdff */
    /* 07:5c77 */     ctx->bc = 0xcdff;
    /* LD BC,$200c */
    /* 07:5c7a */     ctx->bc = 0x200c;
    /* RLCA */
    /* 07:5c7d */     gb_rlca(ctx);
    /* LD (HL),$40 */
    /* 07:5c7e */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 07:5c80 */     gb_push16(ctx, 0x5c83);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5c83:
    /* LD (HL),B */
    /* 07:5c83 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:5c84 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 07:5c85 */
void func_07_5c85(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c85: goto loc_5c85;
        case 0x5c8b: goto loc_5c8b;
        case 0x5c8e: goto loc_5c8e;
        case 0x5ca0: goto loc_5ca0;
        default: break;
    }

loc_5c85:
    /* LDH A,($FF00+$e7) */
    /* 07:5c85 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 07:5c87 */     gb_and8(ctx, 0x01);
    /* JR NZ,21 */
    /* 07:5c89 */     if (!ctx->f_z) {
        ctx->pc = 0x5ca0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c8b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c8b:
    /* CALL $4005 */
    /* 07:5c8b */     gb_push16(ctx, 0x5c8e);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c8e:
    /* DEC (HL) */
    /* 07:5c8e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c380 */
    /* 07:5c8f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:5c92 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:5c93 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:5c94 */     ctx->d = ctx->b;
    /* LD HL,$5c77 */
    /* 07:5c95 */     ctx->hl = 0x5c77;
    /* ADD HL,DE */
    /* 07:5c98 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5c99 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:5c9a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5c9d */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:5c9e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:5c9f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5ca0;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_5ca0:
    /* LD A,$01 */
    /* 07:5ca0 */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 07:5ca2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:5ca5 */
void func_07_5ca5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ca5: goto loc_5ca5;
        case 0x5caa: goto loc_5caa;
        case 0x5cb8: goto loc_5cb8;
        case 0x5cbf: goto loc_5cbf;
        case 0x5cc0: goto loc_5cc0;
        case 0x5cdb: goto loc_5cdb;
        case 0x5cdf: goto loc_5cdf;
        case 0x5cea: goto loc_5cea;
        case 0x5cf3: goto loc_5cf3;
        default: break;
    }

loc_5ca5:
    /* LDH A,($FF00+$f1) */
    /* 07:5ca5 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* INC A */
    /* 07:5ca7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* JR Z,73 */
    /* 07:5ca8 */     if (ctx->f_z) {
        ctx->pc = 0x5cf3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5caa;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5caa:
    /* PUSH HL */
    /* 07:5caa */     gb_push16(ctx, ctx->hl);
    /* LD A,($c3c0) */
    /* 07:5cab */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 07:5cae */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07:5caf */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 07:5cb1 */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 07:5cb4 */     gb_add16(ctx, ctx->de);
    /* LD E,L */
    /* 07:5cb5 */     ctx->e = ctx->l;
    /* LD D,H */
    /* 07:5cb6 */     ctx->d = ctx->h;
    /* POP HL */
    /* 07:5cb7 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x5cb8;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5cb8:
    /* LDH A,($FF00+$ec) */
    /* 07:5cb8 */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,(HL) */
    /* 07:5cba */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* CP $7e */
    /* 07:5cbb */     gb_cp8(ctx, 0x7e);
    /* JR C,1 */
    /* 07:5cbd */     if (ctx->f_c) {
        ctx->pc = 0x5cc0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5cbf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5cbf:
    /* XOR A */
    /* 07:5cbf */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5cc0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5cc0:
    /* LD (DE),A */
    /* 07:5cc0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 07:5cc1 */     ctx->hl++;
    /* INC DE */
    /* 07:5cc2 */     ctx->de++;
    /* PUSH BC */
    /* 07:5cc3 */     gb_push16(ctx, ctx->bc);
    /* LD A,($c155) */
    /* 07:5cc4 */     ctx->a = gb_read8(ctx, 0xc155);
    /* LD C,A */
    /* 07:5cc7 */     ctx->c = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 07:5cc8 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 07:5cca */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* SUB C */
    /* 07:5ccb */     gb_sub8(ctx, ctx->c);
    /* LD (DE),A */
    /* 07:5ccc */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC HL */
    /* 07:5ccd */     ctx->hl++;
    /* INC DE */
    /* 07:5cce */     ctx->de++;
    /* LDH A,($FF00+$f5) */
    /* 07:5ccf */     ctx->a = gb_read8(ctx, 0xfff5);
    /* LD C,A */
    /* 07:5cd1 */     ctx->c = ctx->a;
    /* LD A,(HL+) */
    /* 07:5cd2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:5cd2 */     ctx->hl++;
    /* PUSH AF */
    /* 07:5cd3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* ADD A,C */
    /* 07:5cd4 */     gb_add8(ctx, ctx->c);
    /* LD (DE),A */
    /* 07:5cd5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* POP AF */
    /* 07:5cd6 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $ff */
    /* 07:5cd7 */     gb_cp8(ctx, 0xff);
    /* JR NZ,4 */
    /* 07:5cd9 */     if (!ctx->f_z) {
        ctx->pc = 0x5cdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cdb;
    gb_tick(ctx, 188);
    if (ctx->stopped) return;
loc_5cdb:
    /* DEC DE */
    /* 07:5cdb */     ctx->de--;
    /* XOR A */
    /* 07:5cdc */     gb_xor8(ctx, ctx->a);
    /* LD (DE),A */
    /* 07:5cdd */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:5cde */     ctx->de++;
    ctx->pc = 0x5cdf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5cdf:
    /* POP BC */
    /* 07:5cdf */     ctx->bc = gb_pop16(ctx);
    /* INC DE */
    /* 07:5ce0 */     ctx->de++;
    /* LDH A,($FF00+$ed) */
    /* 07:5ce1 */     ctx->a = gb_read8(ctx, 0xffed);
    /* XOR (HL) */
    /* 07:5ce3 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* INC HL */
    /* 07:5ce4 */     ctx->hl++;
    /* LD (DE),A */
    /* 07:5ce5 */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:5ce6 */     ctx->de++;
    /* DEC C */
    /* 07:5ce7 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* JR NZ,-50 */
    /* 07:5ce8 */     if (!ctx->f_z) {
        ctx->pc = 0x5cb8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5cea;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5cea:
    /* LD A,($c123) */
    /* 07:5cea */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 07:5ced */     ctx->c = ctx->a;
    /* LD A,$0a */
    /* 07:5cee */     ctx->a = 0x0a;
    /* JP $3d97 */
    /* 07:5cf0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_5cf3:
    /* LD A,($c123) */
    /* 07:5cf3 */     ctx->a = gb_read8(ctx, 0xc123);
    /* LD C,A */
    /* 07:5cf6 */     ctx->c = ctx->a;
    /* RET */
    /* 07:5cf7 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:5dc0 */
void func_07_5dc0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dc0: goto loc_5dc0;
        case 0x5dcb: goto loc_5dcb;
        case 0x5dd0: goto loc_5dd0;
        case 0x5dda: goto loc_5dda;
        case 0x5dde: goto loc_5dde;
        case 0x5de5: goto loc_5de5;
        case 0x5deb: goto loc_5deb;
        case 0x5df5: goto loc_5df5;
        case 0x5dfb: goto loc_5dfb;
        case 0x5e09: goto loc_5e09;
        case 0x5e12: goto loc_5e12;
        case 0x5e15: goto loc_5e15;
        case 0x5e18: goto loc_5e18;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e31: goto loc_5e31;
        case 0x5e33: goto loc_5e33;
        case 0x5e36: goto loc_5e36;
        case 0x5e3c: goto loc_5e3c;
        case 0x5e3e: goto loc_5e3e;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f53: goto loc_5f53;
        case 0x5f56: goto loc_5f56;
        case 0x5f59: goto loc_5f59;
        case 0x5f5c: goto loc_5f5c;
        case 0x5fab: goto loc_5fab;
        case 0x5fb7: goto loc_5fb7;
        case 0x5fba: goto loc_5fba;
        case 0x5fbd: goto loc_5fbd;
        case 0x5fcb: goto loc_5fcb;
        case 0x5fd7: goto loc_5fd7;
        case 0x5fe6: goto loc_5fe6;
        case 0x5ffc: goto loc_5ffc;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5dc0:
    /* LDH A,($FF00+$99) */
    /* 07:5dc0 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD E,A */
    /* 07:5dc2 */     ctx->e = ctx->a;
    /* LD HL,$c210 */
    /* 07:5dc3 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:5dc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5dc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:5dc8 */     gb_sub8(ctx, ctx->e);
    /* JR C,5 */
    /* 07:5dc9 */     if (ctx->f_c) {
        ctx->pc = 0x5dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5dcb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5dcb:
    /* LD A,$01 */
    /* 07:5dcb */     ctx->a = 0x01;
    /* LD ($de00),A */
    /* 07:5dcd */     gb_write8(ctx, 0xde00, ctx->a);
    ctx->pc = 0x5dd0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5dd0:
    /* LD HL,$c2b0 */
    /* 07:5dd0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:5dd3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5dd4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 07:5dd5 */     gb_cp8(ctx, 0x02);
    /* JP Z,$5fab */
    /* 07:5dd7 */     if (ctx->f_z) {
        ctx->pc = 0x5fab;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dda;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5dda:
    /* AND A */
    /* 07:5dda */     gb_and8(ctx, ctx->a);
    /* JP NZ,$5f4d */
    /* 07:5ddb */     if (!ctx->f_z) {
        ctx->pc = 0x5f4d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dde;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dde:
    /* LDH A,($FF00+$f8) */
    /* 07:5dde */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $20 */
    /* 07:5de0 */     gb_and8(ctx, 0x20);
    /* JP NZ,$7ee0 */
    /* 07:5de2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5de5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5de5:
    /* LD A,($c124) */
    /* 07:5de5 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 07:5de8 */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 07:5de9 */     if (!ctx->f_z) {
        ctx->pc = 0x5df5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5deb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5deb:
    /* LD HL,$c3e0 */
    /* 07:5deb */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 07:5dee */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f6) */
    /* 07:5def */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP (HL) */
    /* 07:5df1 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JP NZ,$7ee0 */
    /* 07:5df2 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5df5:
    /* LDH A,($FF00+$f1) */
    /* 07:5df5 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $05 */
    /* 07:5df7 */     gb_cp8(ctx, 0x05);
    /* JR NC,23 */
    /* 07:5df9 */     if (!ctx->f_c) {
        ctx->pc = 0x5e12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5dfb;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5dfb:
    /* RLA */
    /* 07:5dfb */     gb_rla(ctx);
    /* RLA */
    /* 07:5dfc */     gb_rla(ctx);
    /* AND $fc */
    /* 07:5dfd */     gb_and8(ctx, 0xfc);
    /* SLA r */
    /* 07:5dff */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD E,A */
    /* 07:5e01 */     ctx->e = ctx->a;
    /* SLA r */
    /* 07:5e02 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 07:5e04 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 07:5e06 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 07:5e07 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5e08 */     ctx->d = ctx->b;
    ctx->pc = 0x5e09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5e09:
    /* LD HL,$5cf8 */
    /* 07:5e09 */     ctx->hl = 0x5cf8;
    /* ADD HL,DE */
    /* 07:5e0c */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 07:5e0d */     ctx->c = 0x0a;
    /* CALL $5ca5 */
    /* 07:5e0f */     gb_push16(ctx, 0x5e12);
    ctx->pc = 0x5ca5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5e12:
    /* CALL $0c52 */
    /* 07:5e12 */     gb_push16(ctx, 0x5e15);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e15:
    /* CALL $3b67 */
    /* 07:5e15 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e18:
    /* CALL $7d2c */
    /* 07:5e18 */     gb_push16(ctx, 0x5e1b);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1b:
    /* LDH A,($FF00+$f0) */
    /* 07:5e1b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:5e1d */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1e:
    /* LD A,(HL+) */
    /* 07:5e1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:5e1e */     ctx->hl++;
    /* LD E,(HL) */
    /* 07:5e1f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DEC HL */
    /* 07:5e20 */     ctx->hl--;
    /* LD E,(HL) */
    /* 07:5e21 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:5e22 */     ctx->b = ctx->e;
    /* LD E,(HL) */
    /* 07:5e23 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* PUSH BC */
    /* 07:5e24 */     gb_push16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:5e25 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 07:5e26 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD E,(HL) */
    /* 07:5e27 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD DE,$c95f */
    /* 07:5e28 */     ctx->de = 0xc95f;
    /* CALL $5eea */
    /* 07:5e2b */     gb_push16(ctx, 0x5e2e);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5e2e:
    /* CALL $0c01 */
    /* 07:5e2e */     gb_push16(ctx, 0x5e31);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e31:
    /* JR NZ,3 */
    /* 07:5e31 */     if (!ctx->f_z) {
        ctx->pc = 0x5e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e33:
    /* JP $3b09 */
    /* 07:5e33 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5e36:
    /* LD E,$00 */
    /* 07:5e36 */     ctx->e = 0x00;
    /* AND $04 */
    /* 07:5e38 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 07:5e3a */     if (ctx->f_z) {
        ctx->pc = 0x5e3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e3c:
    /* LD E,$02 */
    /* 07:5e3c */     ctx->e = 0x02;
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e3e:
    /* LD A,E */
    /* 07:5e3e */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 07:5e3f */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 07:5e42 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_5f4d:
    /* LD DE,$5f45 */
    /* 07:5f4d */     ctx->de = 0x5f45;
    /* CALL $3bb7 */
    /* 07:5f50 */     gb_push16(ctx, 0x5f53);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f53:
    /* CALL $0c01 */
    /* 07:5f53 */     gb_push16(ctx, 0x5f56);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f56:
    /* JP Z,$7ee0 */
    /* 07:5f56 */     if (ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f59;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f59:
    /* CP $04 */
    /* 07:5f59 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 07:5f5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f5c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f5c:
    /* LD A,$01 */
    /* 07:5f5c */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 07:5f5e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5fab:
    /* LDH A,($FF00+$ec) */
    /* 07:5fab */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 07:5fad */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 07:5faf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$5f9b */
    /* 07:5fb1 */     ctx->de = 0x5f9b;
    /* CALL $3c6e */
    /* 07:5fb4 */     gb_push16(ctx, 0x5fb7);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5fb7:
    /* CALL $7e46 */
    /* 07:5fb7 */     gb_push16(ctx, 0x5fba);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fba:
    /* CALL $7e7f */
    /* 07:5fba */     gb_push16(ctx, 0x5fbd);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fbd:
    /* LD HL,$c320 */
    /* 07:5fbd */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5fc0 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:5fc1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:5fc2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:5fc3 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:5fc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5fc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:5fc8 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 07:5fca */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5fcb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5fcb:
    /* LD (HL),B */
    /* 07:5fcb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c290 */
    /* 07:5fcc */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:5fcf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5fd0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 07:5fd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $04 */
    /* 07:5fd2 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7ee0 */
    /* 07:5fd4 */     if (ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5fd7:
    /* LD E,A */
    /* 07:5fd7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5fd8 */     ctx->d = ctx->b;
    /* LD HL,$5f9f */
    /* 07:5fd9 */     ctx->hl = 0x5f9f;
    /* ADD HL,DE */
    /* 07:5fdc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5fdd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 07:5fde */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5fe1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5fe2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:5fe3 */     gb_push16(ctx, 0x5fe6);
    ctx->pc = 0x2804;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5fe6:
    /* AND $03 */
    /* 07:5fe6 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:5fe8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5fe9 */     ctx->d = ctx->b;
    /* LD HL,$5fa3 */
    /* 07:5fea */     ctx->hl = 0x5fa3;
    /* ADD HL,DE */
    /* 07:5fed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5fee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:5fef */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5ff2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5ff3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5fa7 */
    /* 07:5ff4 */     ctx->hl = 0x5fa7;
    /* ADD HL,DE */
    /* 07:5ff7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5ff8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:5ff9 */     gb_push16(ctx, 0x5ffc);
    ctx->pc = 0x4005;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_5ffc:
    /* LD (HL),A */
    /* 07:5ffc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 07:5ffd */     ctx->a = ctx->e;
    /* AND $01 */
    /* 07:5ffe */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:6000 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5e43 */
void func_07_5e43(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e43: goto loc_5e43;
        case 0x5e46: goto loc_5e46;
        case 0x5e4b: goto loc_5e4b;
        case 0x5e51: goto loc_5e51;
        case 0x5e5d: goto loc_5e5d;
        case 0x5e60: goto loc_5e60;
        case 0x5e64: goto loc_5e64;
        case 0x5e67: goto loc_5e67;
        case 0x5e6d: goto loc_5e6d;
        case 0x5e72: goto loc_5e72;
        case 0x5e74: goto loc_5e74;
        case 0x5e77: goto loc_5e77;
        case 0x5e87: goto loc_5e87;
        case 0x5ea6: goto loc_5ea6;
        case 0x5ea7: goto loc_5ea7;
        case 0x5eb7: goto loc_5eb7;
        case 0x5eba: goto loc_5eba;
        case 0x5ebf: goto loc_5ebf;
        case 0x5ec2: goto loc_5ec2;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5e43:
    /* CALL $5eea */
    /* 07:5e43 */     gb_push16(ctx, 0x5e46);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e46:
    /* LDH A,($FF00+$e7) */
    /* 07:5e46 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* CALL $5e36 */
    /* 07:5e48 */     gb_push16(ctx, 0x5e4b);
    ctx->pc = 0x5e36;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5e4b:
    /* LDH A,($FF00+$e7) */
    /* 07:5e4b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 07:5e4d */     gb_and8(ctx, 0x1f);
    /* JR NZ,22 */
    /* 07:5e4f */     if (!ctx->f_z) {
        ctx->pc = 0x5e67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e51;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e51:
    /* LD HL,$c3b0 */
    /* 07:5e51 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 07:5e54 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5e55 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:5e56 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:5e57 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $05 */
    /* 07:5e58 */     gb_cp8(ctx, 0x05);
    /* JP Z,$5ea7 */
    /* 07:5e5a */     if (ctx->f_z) {
        ctx->pc = 0x5ea7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e5d;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5e5d:
    /* CALL $2804 */
    /* 07:5e5d */     gb_push16(ctx, 0x5e60);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e60:
    /* AND $03 */
    /* 07:5e60 */     gb_and8(ctx, 0x03);
    /* JR Z,3 */
    /* 07:5e62 */     if (ctx->f_z) {
        ctx->pc = 0x5e67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e64;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5e64:
    /* CALL $5f61 */
    /* 07:5e64 */     gb_push16(ctx, 0x5e67);
    ctx->pc = 0x5f61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e67:
    /* LDH A,($FF00+$e7) */
    /* 07:5e67 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 07:5e69 */     gb_and8(ctx, 0x03);
    /* JR NZ,57 */
    /* 07:5e6b */     if (!ctx->f_z) {
        ctx->pc = 0x5ea6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e6d:
    /* LD A,$a7 */
    /* 07:5e6d */     ctx->a = 0xa7;
    /* CALL $3b7d */
    /* 07:5e6f */     gb_push16(ctx, 0x5e72);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e72:
    /* JR C,50 */
    /* 07:5e72 */     if (ctx->f_c) {
        ctx->pc = 0x5ea6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5e74;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e74:
    /* CALL $2804 */
    /* 07:5e74 */     gb_push16(ctx, 0x5e77);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e77:
    /* AND $07 */
    /* 07:5e77 */     gb_and8(ctx, 0x07);
    /* SUB $04 */
    /* 07:5e79 */     gb_sub8(ctx, 0x04);
    /* LD HL,$ffd8 */
    /* 07:5e7b */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 07:5e7e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:5e7f */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5e82 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5e83 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:5e84 */     gb_push16(ctx, 0x5e87);
    ctx->pc = 0x2804;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5e87:
    /* AND $1f */
    /* 07:5e87 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 07:5e89 */     gb_sub8(ctx, 0x10);
    /* LD HL,$ffd7 */
    /* 07:5e8b */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 07:5e8e */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 07:5e8f */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5e92 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5e93 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 07:5e94 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:5e97 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 07:5e98 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c2e0 */
    /* 07:5e9a */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:5e9d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 07:5e9e */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c2b0 */
    /* 07:5ea0 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:5ea3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 07:5ea4 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x5ea6;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_5ea6:
    /* RET */
    /* 07:5ea6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_5ea7:
    /* LD A,$00 */
    /* 07:5ea7 */     ctx->a = 0x00;
    /* LD ($c155),A */
    /* 07:5ea9 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD A,($db72) */
    /* 07:5eac */     ctx->a = gb_read8(ctx, 0xdb72);
    /* INC A */
    /* 07:5eaf */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($db72),A */
    /* 07:5eb0 */     gb_write8(ctx, 0xdb72, ctx->a);
    /* CP $04 */
    /* 07:5eb3 */     gb_cp8(ctx, 0x04);
    /* JR C,8 */
    /* 07:5eb5 */     if (ctx->f_c) {
        ctx->pc = 0x5ebf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5eb7;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5eb7:
    /* CALL $0c01 */
    /* 07:5eb7 */     gb_push16(ctx, 0x5eba);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5eba:
    /* LD (HL),$20 */
    /* 07:5eba */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 07:5ebc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5ebf:
    /* CALL $6ebb */
    /* 07:5ebf */     gb_push16(ctx, 0x5ec2);
    ctx->pc = 0x6ebb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ec2:
    /* JP $7ee0 */
    /* 07:5ec2 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5ec3 */
void func_07_5ec3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ec3: goto loc_5ec3;
        case 0x5ec8: goto loc_5ec8;
        case 0x5eca: goto loc_5eca;
        case 0x5ede: goto loc_5ede;
        case 0x5ee4: goto loc_5ee4;
        case 0x5ee6: goto loc_5ee6;
        case 0x5eea: goto loc_5eea;
        default: break;
    }

loc_5ec3:
    /* LDH ($FF00+$7e),A */
    /* 07:5ec3 */     gb_write8(ctx, 0xff7e, ctx->a);
    /* CALL $0c01 */
    /* 07:5ec5 */     gb_push16(ctx, 0x5ec8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5ec8:
    /* JR NZ,20 */
    /* 07:5ec8 */     if (!ctx->f_z) {
        ctx->pc = 0x5ede;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5eca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5eca:
    /* LD (HL),$20 */
    /* 07:5eca */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$08 */
    /* 07:5ecc */     ctx->a = 0x08;
    /* LD ($db95),A */
    /* 07:5ece */     gb_write8(ctx, 0xdb95, ctx->a);
    /* XOR A */
    /* 07:5ed1 */     gb_xor8(ctx, ctx->a);
    /* LD ($c16b),A */
    /* 07:5ed2 */     gb_write8(ctx, 0xc16b, ctx->a);
    /* LD ($c16c),A */
    /* 07:5ed5 */     gb_write8(ctx, 0xc16c, ctx->a);
    /* LD ($db96),A */
    /* 07:5ed8 */     gb_write8(ctx, 0xdb96, ctx->a);
    /* JP $3b09 */
    /* 07:5edb */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5ede:
    /* LD E,$00 */
    /* 07:5ede */     ctx->e = 0x00;
    /* AND $04 */
    /* 07:5ee0 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 07:5ee2 */     if (ctx->f_z) {
        ctx->pc = 0x5ee6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5ee4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5ee4:
    /* LD E,$02 */
    /* 07:5ee4 */     ctx->e = 0x02;
    ctx->pc = 0x5ee6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ee6:
    /* LD A,E */
    /* 07:5ee6 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 07:5ee7 */     gb_write8(ctx, 0xc155, ctx->a);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5eea:
    /* LD A,$02 */
    /* 07:5eea */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:5eec */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c111),A */
    /* 07:5eee */     gb_write8(ctx, 0xc111, ctx->a);
    /* RET */
    /* 07:5ef1 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 07:5ef2 */
void func_07_5ef2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eea: goto loc_5eea;
        case 0x5ef2: goto loc_5ef2;
        case 0x5ef9: goto loc_5ef9;
        case 0x5efb: goto loc_5efb;
        case 0x5efe: goto loc_5efe;
        case 0x5f06: goto loc_5f06;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5eea:
    /* LD A,$02 */
    /* 07:5eea */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:5eec */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c111),A */
    /* 07:5eee */     gb_write8(ctx, 0xc111, ctx->a);
    /* RET */
    /* 07:5ef1 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
loc_5ef2:
    /* XOR A */
    /* 07:5ef2 */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 07:5ef3 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0c01 */
    /* 07:5ef6 */     gb_push16(ctx, 0x5ef9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5ef9:
    /* JR NZ,11 */
    /* 07:5ef9 */     if (!ctx->f_z) {
        ctx->pc = 0x5f06;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5efb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5efb:
    /* CALL $6ebb */
    /* 07:5efb */     gb_push16(ctx, 0x5efe);
    ctx->pc = 0x6ebb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5efe:
    /* LD HL,$db6b */
    /* 07:5efe */     ctx->hl = 0xdb6b;
    /* SET n,(HL) */
    /* 07:5f01 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 2));
    /* JP $7ee0 */
    /* 07:5f03 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_5f06:
    /* JP $5eea */
    /* 07:5f06 */     gb_tick(ctx, 16);
    ctx->pc = 0x5eea; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5f07 */
void func_07_5f07(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f07: goto loc_5f07;
        case 0x5f18: goto loc_5f18;
        case 0x5f1a: goto loc_5f1a;
        case 0x5f1d: goto loc_5f1d;
        case 0x5f2f: goto loc_5f2f;
        case 0x5f33: goto loc_5f33;
        case 0x5f36: goto loc_5f36;
        case 0x5f37: goto loc_5f37;
        case 0x5f3b: goto loc_5f3b;
        case 0x5f3f: goto loc_5f3f;
        case 0x5f44: goto loc_5f44;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5f07:
    /* LD ($005e),A */
    /* 07:5f07 */     gb_write8(ctx, 0x005e, ctx->a);
    /* LD (BC),A */
    /* 07:5f0a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 07:5f0b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD B,$06 */
    /* 07:5f0c */     ctx->b = 0x06;
    /* INC B */
    /* 07:5f0e */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD (BC),A */
    /* 07:5f0f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 07:5f10 */     /* NOP */
    /* XOR A */
    /* 07:5f11 */     gb_xor8(ctx, ctx->a);
    /* LD ($c156),A */
    /* 07:5f12 */     gb_write8(ctx, 0xc156, ctx->a);
    /* CALL $0c01 */
    /* 07:5f15 */     gb_push16(ctx, 0x5f18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5f18:
    /* JR NZ,3 */
    /* 07:5f18 */     if (!ctx->f_z) {
        ctx->pc = 0x5f1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f1a:
    /* JP $7ee0 */
    /* 07:5f1a */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_5f1d:
    /* PUSH AF */
    /* 07:5f1d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* AND $07 */
    /* 07:5f1e */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 07:5f20 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5f21 */     ctx->d = ctx->b;
    /* LD HL,$5f09 */
    /* 07:5f22 */     ctx->hl = 0x5f09;
    /* ADD HL,DE */
    /* 07:5f25 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5f26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($c156),A */
    /* 07:5f27 */     gb_write8(ctx, 0xc156, ctx->a);
    /* POP AF */
    /* 07:5f2a */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* CP $20 */
    /* 07:5f2b */     gb_cp8(ctx, 0x20);
    /* JR NC,8 */
    /* 07:5f2d */     if (!ctx->f_c) {
        ctx->pc = 0x5f37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f2f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_5f2f:
    /* AND $03 */
    /* 07:5f2f */     gb_and8(ctx, 0x03);
    /* JR NZ,4 */
    /* 07:5f31 */     if (!ctx->f_z) {
        ctx->pc = 0x5f37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f33:
    /* CALL $5f61 */
    /* 07:5f33 */     gb_push16(ctx, 0x5f36);
    ctx->pc = 0x5f61;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f36:
    /* XOR A */
    /* 07:5f36 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x5f37;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_5f37:
    /* CP $40 */
    /* 07:5f37 */     gb_cp8(ctx, 0x40);
    /* JR C,9 */
    /* 07:5f39 */     if (ctx->f_c) {
        ctx->pc = 0x5f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f3b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f3b:
    /* AND $07 */
    /* 07:5f3b */     gb_and8(ctx, 0x07);
    /* JR NZ,5 */
    /* 07:5f3d */     if (!ctx->f_z) {
        ctx->pc = 0x5f44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f3f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f3f:
    /* LD HL,$fff4 */
    /* 07:5f3f */     ctx->hl = 0xfff4;
    /* LD (HL),$0c */
    /* 07:5f42 */     gb_write8(ctx, ctx->hl, 0x0c);
    ctx->pc = 0x5f44;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f44:
    /* RET */
    /* 07:5f44 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5f45 */
void func_07_5f45(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f45: goto loc_5f45;
        case 0x5f47: goto loc_5f47;
        case 0x5f48: goto loc_5f48;
        case 0x5f49: goto loc_5f49;
        case 0x5f4d: goto loc_5f4d;
        case 0x5f53: goto loc_5f53;
        case 0x5f56: goto loc_5f56;
        case 0x5f59: goto loc_5f59;
        case 0x5f5c: goto loc_5f5c;
        case 0x5f6a: goto loc_5f6a;
        case 0x5f6d: goto loc_5f6d;
        case 0x5f7d: goto loc_5f7d;
        case 0x5f8d: goto loc_5f8d;
        case 0x5f9a: goto loc_5f9a;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5f45:
    /* JR NC,1 */
    /* 07:5f45 */     if (!ctx->f_c) {
        ctx->pc = 0x5f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f47;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f47:
    /* JR NC,33 */
    /* 07:5f47 */     if (!ctx->f_c) {
        ctx->pc = 0x5f6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5f49;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_5f49; /* fallthrough */
loc_5f48:
    /* LD HL,$0132 */
    /* 07:5f48 */     ctx->hl = 0x0132;
    /* LD (HL-),A */
    /* 07:5f4b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5f4b */     ctx->hl--;
    /* LD HL,$4511 */
    /* 07:5f4c */     ctx->hl = 0x4511;
    /* LD E,A */
    /* 07:5f4f */     ctx->e = ctx->a;
    /* CALL $3bb7 */
    /* 07:5f50 */     gb_push16(ctx, 0x5f53);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
    goto loc_5f53; /* fallthrough */
loc_5f49:
    /* LD (HL-),A */
    /* 07:5f49 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:5f49 */     ctx->hl--;
    /* LD BC,$2132 */
    /* 07:5f4a */     ctx->bc = 0x2132;
    ctx->pc = 0x5f4d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5f4d:
    /* LD DE,$5f45 */
    /* 07:5f4d */     ctx->de = 0x5f45;
    /* CALL $3bb7 */
    /* 07:5f50 */     gb_push16(ctx, 0x5f53);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5f53:
    /* CALL $0c01 */
    /* 07:5f53 */     gb_push16(ctx, 0x5f56);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f56:
    /* JP Z,$7ee0 */
    /* 07:5f56 */     if (ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f59;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f59:
    /* CP $04 */
    /* 07:5f59 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 07:5f5b */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5f5c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5f5c:
    /* LD A,$01 */
    /* 07:5f5c */     ctx->a = 0x01;
    /* JP $3b03 */
    /* 07:5f5e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_5f6a:
    /* JP NZ,$3619 */
    /* 07:5f6a */     if (!ctx->f_z) {
        ctx->pc = 0x3619;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f6d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5f6d:
    /* LD (BC),A */
    /* 07:5f6d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,$c340 */
    /* 07:5f6e */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:5f71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d1 */
    /* 07:5f72 */     gb_write8(ctx, ctx->hl, 0xd1);
    /* LD HL,$c310 */
    /* 07:5f74 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 07:5f77 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$70 */
    /* 07:5f78 */     gb_write8(ctx, ctx->hl, 0x70);
    /* CALL $2804 */
    /* 07:5f7a */     gb_push16(ctx, 0x5f7d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5f7d:
    /* AND $3f */
    /* 07:5f7d */     gb_and8(ctx, 0x3f);
    /* SUB $20 */
    /* 07:5f7f */     gb_sub8(ctx, 0x20);
    /* LD HL,$ffd7 */
    /* 07:5f81 */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 07:5f84 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 07:5f85 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5f88 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5f89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:5f8a */     gb_push16(ctx, 0x5f8d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5f8d:
    /* AND $3f */
    /* 07:5f8d */     gb_and8(ctx, 0x3f);
    /* SUB $20 */
    /* 07:5f8f */     gb_sub8(ctx, 0x20);
    /* LD HL,$ffd8 */
    /* 07:5f91 */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 07:5f94 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:5f95 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5f98 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5f99 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5f9a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f9a:
    /* RET */
    /* 07:5f9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:5f61 */
void func_07_5f61(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f61: goto loc_5f61;
        case 0x5f66: goto loc_5f66;
        case 0x5f68: goto loc_5f68;
        case 0x5f7d: goto loc_5f7d;
        case 0x5f8d: goto loc_5f8d;
        case 0x5f9a: goto loc_5f9a;
        default: break;
    }

loc_5f61:
    /* LD A,$a7 */
    /* 07:5f61 */     ctx->a = 0xa7;
    /* CALL $3b7d */
    /* 07:5f63 */     gb_push16(ctx, 0x5f66);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f66:
    /* JR C,50 */
    /* 07:5f66 */     if (ctx->f_c) {
        ctx->pc = 0x5f9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5f68;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f68:
    /* LD HL,$c2b0 */
    /* 07:5f68 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:5f6b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 07:5f6c */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c340 */
    /* 07:5f6e */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:5f71 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$d1 */
    /* 07:5f72 */     gb_write8(ctx, ctx->hl, 0xd1);
    /* LD HL,$c310 */
    /* 07:5f74 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 07:5f77 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$70 */
    /* 07:5f78 */     gb_write8(ctx, ctx->hl, 0x70);
    /* CALL $2804 */
    /* 07:5f7a */     gb_push16(ctx, 0x5f7d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5f7d:
    /* AND $3f */
    /* 07:5f7d */     gb_and8(ctx, 0x3f);
    /* SUB $20 */
    /* 07:5f7f */     gb_sub8(ctx, 0x20);
    /* LD HL,$ffd7 */
    /* 07:5f81 */     ctx->hl = 0xffd7;
    /* ADD A,(HL) */
    /* 07:5f84 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 07:5f85 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:5f88 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5f89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:5f8a */     gb_push16(ctx, 0x5f8d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5f8d:
    /* AND $3f */
    /* 07:5f8d */     gb_and8(ctx, 0x3f);
    /* SUB $20 */
    /* 07:5f8f */     gb_sub8(ctx, 0x20);
    /* LD HL,$ffd8 */
    /* 07:5f91 */     ctx->hl = 0xffd8;
    /* ADD A,(HL) */
    /* 07:5f94 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 07:5f95 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:5f98 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:5f99 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5f9a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5f9a:
    /* RET */
    /* 07:5f9a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:5fa9 */
void func_07_5fa9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fa9: goto loc_5fa9;
        case 0x5fab: goto loc_5fab;
        case 0x5fb7: goto loc_5fb7;
        case 0x5fba: goto loc_5fba;
        case 0x5fbd: goto loc_5fbd;
        case 0x5fcb: goto loc_5fcb;
        case 0x5fd7: goto loc_5fd7;
        case 0x5fe6: goto loc_5fe6;
        case 0x5ffc: goto loc_5ffc;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_5fa9:
    /* INC C */
    /* 07:5fa9 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC C */
    /* 07:5faa */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x5fab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5fab:
    /* LDH A,($FF00+$ec) */
    /* 07:5fab */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$08 */
    /* 07:5fad */     gb_add8(ctx, 0x08);
    /* LDH ($FF00+$ec),A */
    /* 07:5faf */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$5f9b */
    /* 07:5fb1 */     ctx->de = 0x5f9b;
    /* CALL $3c6e */
    /* 07:5fb4 */     gb_push16(ctx, 0x5fb7);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_5fb7:
    /* CALL $7e46 */
    /* 07:5fb7 */     gb_push16(ctx, 0x5fba);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fba:
    /* CALL $7e7f */
    /* 07:5fba */     gb_push16(ctx, 0x5fbd);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5fbd:
    /* LD HL,$c320 */
    /* 07:5fbd */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5fc0 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:5fc1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:5fc2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:5fc3 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:5fc6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5fc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:5fc8 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 07:5fca */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5fcb;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_5fcb:
    /* LD (HL),B */
    /* 07:5fcb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c290 */
    /* 07:5fcc */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:5fcf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:5fd0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 07:5fd1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $04 */
    /* 07:5fd2 */     gb_cp8(ctx, 0x04);
    /* JP Z,$7ee0 */
    /* 07:5fd4 */     if (ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5fd7;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5fd7:
    /* LD E,A */
    /* 07:5fd7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5fd8 */     ctx->d = ctx->b;
    /* LD HL,$5f9f */
    /* 07:5fd9 */     ctx->hl = 0x5f9f;
    /* ADD HL,DE */
    /* 07:5fdc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5fdd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 07:5fde */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:5fe1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5fe2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:5fe3 */     gb_push16(ctx, 0x5fe6);
    ctx->pc = 0x2804;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5fe6:
    /* AND $03 */
    /* 07:5fe6 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:5fe8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:5fe9 */     ctx->d = ctx->b;
    /* LD HL,$5fa3 */
    /* 07:5fea */     ctx->hl = 0x5fa3;
    /* ADD HL,DE */
    /* 07:5fed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5fee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:5fef */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:5ff2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:5ff3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$5fa7 */
    /* 07:5ff4 */     ctx->hl = 0x5fa7;
    /* ADD HL,DE */
    /* 07:5ff7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:5ff8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:5ff9 */     gb_push16(ctx, 0x5ffc);
    ctx->pc = 0x4005;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_5ffc:
    /* LD (HL),A */
    /* 07:5ffc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 07:5ffd */     ctx->a = ctx->e;
    /* AND $01 */
    /* 07:5ffe */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:6000 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:601c */
void func_07_601c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x601c: goto loc_601c;
        case 0x6023: goto loc_6023;
        case 0x602a: goto loc_602a;
        case 0x602f: goto loc_602f;
        case 0x6040: goto loc_6040;
        case 0x6046: goto loc_6046;
        case 0x604b: goto loc_604b;
        case 0x605f: goto loc_605f;
        case 0x6064: goto loc_6064;
        case 0x6067: goto loc_6067;
        case 0x606a: goto loc_606a;
        case 0x606d: goto loc_606d;
        case 0x6070: goto loc_6070;
        case 0x6083: goto loc_6083;
        case 0x6090: goto loc_6090;
        case 0x6098: goto loc_6098;
        case 0x6099: goto loc_6099;
        case 0x609e: goto loc_609e;
        case 0x60a3: goto loc_60a3;
        case 0x60a5: goto loc_60a5;
        case 0x60bf: goto loc_60bf;
        case 0x60d1: goto loc_60d1;
        case 0x60d2: goto loc_60d2;
        case 0x60de: goto loc_60de;
        case 0x60e4: goto loc_60e4;
        case 0x60e7: goto loc_60e7;
        case 0x60ec: goto loc_60ec;
        case 0x60f0: goto loc_60f0;
        case 0x60f2: goto loc_60f2;
        case 0x60f3: goto loc_60f3;
        case 0x60f6: goto loc_60f6;
        case 0x60f8: goto loc_60f8;
        case 0x60fe: goto loc_60fe;
        case 0x6105: goto loc_6105;
        case 0x610b: goto loc_610b;
        case 0x610d: goto loc_610d;
        case 0x6114: goto loc_6114;
        case 0x611a: goto loc_611a;
        case 0x6120: goto loc_6120;
        case 0x6125: goto loc_6125;
        case 0x612f: goto loc_612f;
        case 0x6132: goto loc_6132;
        case 0x6147: goto loc_6147;
        case 0x614e: goto loc_614e;
        default: break;
    }

loc_601c:
    /* POP BC */
    /* 07:601c */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$ea) */
    /* 07:601d */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $07 */
    /* 07:601f */     gb_cp8(ctx, 0x07);
    /* JR NZ,29 */
    /* 07:6021 */     if (!ctx->f_z) {
        ctx->pc = 0x6040;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6023;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6023:
    /* LD A,($c11c) */
    /* 07:6023 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $05 */
    /* 07:6026 */     gb_cp8(ctx, 0x05);
    /* JR NZ,5 */
    /* 07:6028 */     if (!ctx->f_z) {
        ctx->pc = 0x602f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x602a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_602a:
    /* LD A,$10 */
    /* 07:602a */     ctx->a = 0x10;
    /* LD ($c5ae),A */
    /* 07:602c */     gb_write8(ctx, 0xc5ae, ctx->a);
    ctx->pc = 0x602f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_602f:
    /* LDH A,($FF00+$f6) */
    /* 07:602f */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD HL,$c3e0 */
    /* 07:6031 */     ctx->hl = 0xc3e0;
    /* ADD HL,BC */
    /* 07:6034 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:6035 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c220 */
    /* 07:6036 */     ctx->hl = 0xc220;
    /* ADD HL,BC */
    /* 07:6039 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:603a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c230 */
    /* 07:603b */     ctx->hl = 0xc230;
    /* ADD HL,BC */
    /* 07:603e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:603f */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6040;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6040:
    /* LD DE,$6003 */
    /* 07:6040 */     ctx->de = 0x6003;
    /* CALL $3bb7 */
    /* 07:6043 */     gb_push16(ctx, 0x6046);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6046:
    /* LD A,($c124) */
    /* 07:6046 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 07:6049 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:604a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x604b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_604b:
    /* LDH A,($FF00+$f6) */
    /* 07:604b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD ($db6f),A */
    /* 07:604d */     gb_write8(ctx, 0xdb6f, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 07:6050 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($db70),A */
    /* 07:6052 */     gb_write8(ctx, 0xdb70, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:6055 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD ($db71),A */
    /* 07:6057 */     gb_write8(ctx, 0xdb71, ctx->a);
    /* LD A,($c19f) */
    /* 07:605a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:605d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:605e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x605f;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_605f:
    /* LDH A,($FF00+$ea) */
    /* 07:605f */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $02 */
    /* 07:6061 */     gb_cp8(ctx, 0x02);
    /* RET Z */
    /* 07:6063 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6064;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6064:
    /* CALL $0c52 */
    /* 07:6064 */     gb_push16(ctx, 0x6067);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6067:
    /* CALL $3b67 */
    /* 07:6067 */     gb_push16(ctx, 0x606a);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_606a:
    /* CALL $7e46 */
    /* 07:606a */     gb_push16(ctx, 0x606d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_606d:
    /* CALL $7e7f */
    /* 07:606d */     gb_push16(ctx, 0x6070);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6070:
    /* LD HL,$c320 */
    /* 07:6070 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6073 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:6074 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:6075 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:6076 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6079 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:607a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 07:607b */     gb_write8(ctx, 0xffe9, ctx->a);
    /* AND $80 */
    /* 07:607d */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:607f */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,34 */
    /* 07:6081 */     if (ctx->f_z) {
        ctx->pc = 0x60a5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6083;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6083:
    /* LD (HL),B */
    /* 07:6083 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:6084 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6087 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6088 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 07:6089 */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 07:608b */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CP $07 */
    /* 07:608c */     gb_cp8(ctx, 0x07);
    /* JR C,8 */
    /* 07:608e */     if (ctx->f_c) {
        ctx->pc = 0x6098;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6090;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_6090:
    /* PUSH AF */
    /* 07:6090 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$17 */
    /* 07:6091 */     ctx->a = 0x17;
    /* LDH ($FF00+$f4),A */
    /* 07:6093 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* POP AF */
    /* 07:6095 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* JR 1 */
    /* 07:6096 */     gb_tick(ctx, 12);
    ctx->pc = 0x6099; return;
loc_6098:
    /* XOR A */
    /* 07:6098 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x6099;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6099:
    /* LD (HL),A */
    /* 07:6099 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:609a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:609d */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x609e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_609e:
    /* SRA (HL) */
    /* 07:609e */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $4005 */
    /* 07:60a0 */     gb_push16(ctx, 0x60a3);
    ctx->pc = 0x4005;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_60a3:
    /* SRA (HL) */
    /* 07:60a3 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x60a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60a5:
    /* LD HL,$c410 */
    /* 07:60a5 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:60a8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 07:60a9 */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD E,$03 */
    /* 07:60ab */     ctx->e = 0x03;
    /* LD A,E */
    /* 07:60ad */     ctx->a = ctx->e;
    /* LDH ($FF00+$ed),A */
    /* 07:60ae */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD HL,$c210 */
    /* 07:60b0 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:60b3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:60b4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 07:60b5 */     gb_add8(ctx, ctx->e);
    /* LD (HL),A */
    /* 07:60b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:60b7 */     ctx->a = gb_read8(ctx, 0xffef);
    /* ADD A,E */
    /* 07:60b9 */     gb_add8(ctx, ctx->e);
    /* LDH ($FF00+$ef),A */
    /* 07:60ba */     gb_write8(ctx, 0xffef, ctx->a);
    /* CALL $3b1a */
    /* 07:60bc */     gb_push16(ctx, 0x60bf);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
    return;
loc_60bf:
    /* LDH A,($FF00+$ed) */
    /* 07:60bf */     ctx->a = gb_read8(ctx, 0xffed);
    /* LD E,A */
    /* 07:60c1 */     ctx->e = ctx->a;
    /* LD HL,$c210 */
    /* 07:60c2 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:60c5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:60c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:60c7 */     gb_sub8(ctx, ctx->e);
    /* LD (HL),A */
    /* 07:60c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:60c9 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB E */
    /* 07:60cb */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$ef),A */
    /* 07:60cc */     gb_write8(ctx, 0xffef, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 07:60ce */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:60d0 */     gb_push16(ctx, 0x60d1);
    ctx->pc = 0x00;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d1:
    /* RST $10 */
    /* 07:60d1 */     gb_push16(ctx, 0x60d2);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60d2:
    /* LD H,B */
    /* 07:60d2 */     ctx->h = ctx->b;
    /* LD C,A */
    /* 07:60d3 */     ctx->c = ctx->a;
    /* LD H,C */
    /* 07:60d4 */     ctx->h = ctx->c;
    /* LD D,B */
    /* 07:60d5 */     ctx->d = ctx->b;
    /* LD H,C */
    /* 07:60d6 */     ctx->h = ctx->c;
    /* LDH A,($FF00+$e9) */
    /* 07:60d7 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* DEC A */
    /* 07:60d9 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $80 */
    /* 07:60da */     gb_and8(ctx, 0x80);
    /* JR Z,21 */
    /* 07:60dc */     if (ctx->f_z) {
        ctx->pc = 0x60f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60de;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_60de:
    /* LD HL,$c250 */
    /* 07:60de */     ctx->hl = 0xc250;
    /* CALL $60e7 */
    /* 07:60e1 */     gb_push16(ctx, 0x60e4);
    ctx->pc = 0x60e7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_60e4:
    /* LD HL,$c240 */
    /* 07:60e4 */     ctx->hl = 0xc240;
    ctx->pc = 0x60e7;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60e7:
    /* ADD HL,BC */
    /* 07:60e7 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:60e8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:60e9 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:60ea */     if (ctx->f_z) {
        ctx->pc = 0x60f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60ec;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60ec:
    /* AND $80 */
    /* 07:60ec */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:60ee */     if (ctx->f_z) {
        ctx->pc = 0x60f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60f0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_60f0:
    /* INC (HL) */
    /* 07:60f0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:60f1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x60f2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_60f2:
    /* DEC (HL) */
    /* 07:60f2 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x60f3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60f3:
    /* CALL $3b51 */
    /* 07:60f3 */     gb_push16(ctx, 0x60f6);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60f6:
    /* JR NC,86 */
    /* 07:60f6 */     if (!ctx->f_c) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x60f8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60f8:
    /* LD A,($c19b) */
    /* 07:60f8 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 07:60fb */     gb_and8(ctx, ctx->a);
    /* JR NZ,80 */
    /* 07:60fc */     if (!ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60fe;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_60fe:
    /* LD A,($db00) */
    /* 07:60fe */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 07:6101 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 07:6103 */     if (!ctx->f_z) {
        ctx->pc = 0x610d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6105;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6105:
    /* LDH A,($FF00+$cc) */
    /* 07:6105 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 07:6107 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 07:6109 */     if (!ctx->f_z) {
        ctx->pc = 0x611a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x610b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_610b:
    /* JR 65 */
    /* 07:610b */     gb_tick(ctx, 12);
    ctx->pc = 0x614e; return;
loc_610d:
    /* LD A,($db01) */
    /* 07:610d */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 07:6110 */     gb_cp8(ctx, 0x03);
    /* JR NZ,58 */
    /* 07:6112 */     if (!ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6114;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6114:
    /* LDH A,($FF00+$cc) */
    /* 07:6114 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:6116 */     gb_and8(ctx, 0x10);
    /* JR Z,52 */
    /* 07:6118 */     if (ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x611a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611a:
    /* LD A,($c3cf) */
    /* 07:611a */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 07:611d */     gb_and8(ctx, ctx->a);
    /* JR NZ,46 */
    /* 07:611e */     if (!ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6120;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6120:
    /* LDH A,($FF00+$ba) */
    /* 07:6120 */     ctx->a = gb_read8(ctx, 0xffba);
    /* AND A */
    /* 07:6122 */     gb_and8(ctx, ctx->a);
    /* JR NZ,41 */
    /* 07:6123 */     if (!ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6125;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6125:
    /* INC A */
    /* 07:6125 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 07:6126 */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* LDH A,($FF00+$ea) */
    /* 07:6129 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $07 */
    /* 07:612b */     gb_cp8(ctx, 0x07);
    /* JR Z,31 */
    /* 07:612d */     if (ctx->f_z) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x612f;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_612f:
    /* CALL $3b09 */
    /* 07:612f */     gb_push16(ctx, 0x6132);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6132:
    /* LD (HL),$02 */
    /* 07:6132 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 07:6134 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:6137 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 07:6138 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 07:613a */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 07:613d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:613e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 07:613f */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 07:6141 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 07:6144 */     gb_push16(ctx, 0x6147);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_6147:
    /* LD (HL),$02 */
    /* 07:6147 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 07:6149 */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 07:614c */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x614e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_614e:
    /* RET */
    /* 07:614e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6150 */
void func_07_6150(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6150: goto loc_6150;
        case 0x6155: goto loc_6155;
        case 0x615d: goto loc_615d;
        case 0x616e: goto loc_616e;
        case 0x6174: goto loc_6174;
        case 0x617d: goto loc_617d;
        case 0x617f: goto loc_617f;
        case 0x6182: goto loc_6182;
        case 0x618a: goto loc_618a;
        case 0x618d: goto loc_618d;
        case 0x6195: goto loc_6195;
        case 0x619e: goto loc_619e;
        case 0x61a2: goto loc_61a2;
        case 0x61a3: goto loc_61a3;
        case 0x61a9: goto loc_61a9;
        default: break;
    }

loc_6150:
    /* LDH A,($FF00+$e8) */
    /* 07:6150 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:6152 */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 07:6153 */     if (!ctx->f_z) {
        ctx->pc = 0x6174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6155;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6155:
    /* LD HL,$c2a0 */
    /* 07:6155 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:6158 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6159 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:615a */     gb_and8(ctx, ctx->a);
    /* JR Z,34 */
    /* 07:615b */     if (ctx->f_z) {
        ctx->pc = 0x617f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_615d:
    /* LD A,$07 */
    /* 07:615d */     ctx->a = 0x07;
    /* LDH ($FF00+$f2),A */
    /* 07:615f */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD HL,$c240 */
    /* 07:6161 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:6164 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6165 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:6166 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:6167 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 07:6168 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:616a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $4005 */
    /* 07:616b */     gb_push16(ctx, 0x616e);
    ctx->pc = 0x4005;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_616e:
    /* LD A,(HL) */
    /* 07:616e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:616f */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:6170 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 07:6171 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:6173 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6174;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6174:
    /* LD HL,$c5d0 */
    /* 07:6174 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 07:6177 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 07:6178 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b09 */
    /* 07:617a */     gb_push16(ctx, 0x617d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_617d:
    /* LD (HL),B */
    /* 07:617d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:617e */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_617f:
    /* CALL $7dd2 */
    /* 07:617f */     gb_push16(ctx, 0x6182);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6182:
    /* LD A,$0b */
    /* 07:6182 */     ctx->a = 0x0b;
    /* LD ($c19e),A */
    /* 07:6184 */     gb_write8(ctx, 0xc19e, ctx->a);
    /* CALL $3b72 */
    /* 07:6187 */     gb_push16(ctx, 0x618a);
    ctx->pc = 0x3b72;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_618a:
    /* LD E,$0f */
    /* 07:618a */     ctx->e = 0x0f;
    /* LD D,B */
    /* 07:618c */     ctx->d = ctx->b;
    ctx->pc = 0x618d;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_618d:
    /* LD HL,$c280 */
    /* 07:618d */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 07:6190 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6191 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6192 */     gb_and8(ctx, ctx->a);
    /* JR Z,14 */
    /* 07:6193 */     if (ctx->f_z) {
        ctx->pc = 0x61a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6195;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6195:
    /* LD HL,$c3a0 */
    /* 07:6195 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 07:6198 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6199 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $a7 */
    /* 07:619a */     gb_cp8(ctx, 0xa7);
    /* JR NZ,5 */
    /* 07:619c */     if (!ctx->f_z) {
        ctx->pc = 0x61a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x619e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_619e:
    /* PUSH DE */
    /* 07:619e */     gb_push16(ctx, ctx->de);
    /* CALL $61aa */
    /* 07:619f */     gb_push16(ctx, 0x61a2);
    ctx->pc = 0x61aa;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_61a2:
    /* POP DE */
    /* 07:61a2 */     ctx->de = gb_pop16(ctx);
    ctx->pc = 0x61a3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_61a3:
    /* DEC E */
    /* 07:61a3 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 07:61a4 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 07:61a5 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-28 */
    /* 07:61a7 */     if (!ctx->f_z) {
        ctx->pc = 0x618d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61a9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_61a9:
    /* RET */
    /* 07:61a9 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:61aa */
void func_07_61aa(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61aa: goto loc_61aa;
        case 0x61ad: goto loc_61ad;
        case 0x61af: goto loc_61af;
        case 0x61bc: goto loc_61bc;
        case 0x61c9: goto loc_61c9;
        case 0x61cc: goto loc_61cc;
        case 0x61d7: goto loc_61d7;
        case 0x61e1: goto loc_61e1;
        case 0x61e8: goto loc_61e8;
        default: break;
    }

loc_61aa:
    /* CALL $0c01 */
    /* 07:61aa */     gb_push16(ctx, 0x61ad);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61ad:
    /* JR NZ,57 */
    /* 07:61ad */     if (!ctx->f_z) {
        ctx->pc = 0x61e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61af;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61af:
    /* LD HL,$c200 */
    /* 07:61af */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:61b2 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 07:61b3 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 07:61b5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 07:61b6 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 07:61b8 */     gb_cp8(ctx, 0x20);
    /* JR NC,44 */
    /* 07:61ba */     if (!ctx->f_c) {
        ctx->pc = 0x61e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61bc;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_61bc:
    /* LD HL,$c210 */
    /* 07:61bc */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:61bf */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 07:61c0 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 07:61c2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$18 */
    /* 07:61c3 */     gb_add8(ctx, 0x18);
    /* CP $28 */
    /* 07:61c5 */     gb_cp8(ctx, 0x28);
    /* JR NC,31 */
    /* 07:61c7 */     if (!ctx->f_c) {
        ctx->pc = 0x61e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x61c9;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_61c9:
    /* CALL $615d */
    /* 07:61c9 */     gb_push16(ctx, 0x61cc);
    ctx->pc = 0x615d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61cc:
    /* LD A,$25 */
    /* 07:61cc */     ctx->a = 0x25;
    /* LDH ($FF00+$f4),A */
    /* 07:61ce */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$0b */
    /* 07:61d0 */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 07:61d2 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $0c01 */
    /* 07:61d4 */     gb_push16(ctx, 0x61d7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_61d7:
    /* LD (HL),$10 */
    /* 07:61d7 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c290 */
    /* 07:61d9 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:61dc */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:61dd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:61de */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 07:61df */     if (!ctx->f_z) {
        ctx->pc = 0x61e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61e1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_61e1:
    /* INC (HL) */
    /* 07:61e1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c2e0 */
    /* 07:61e2 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:61e5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 07:61e6 */     gb_write8(ctx, ctx->hl, 0x50);
    ctx->pc = 0x61e8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_61e8:
    /* RET */
    /* 07:61e8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:61f6 */
void func_07_61f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61f6: goto loc_61f6;
        case 0x61f9: goto loc_61f9;
        case 0x6202: goto loc_6202;
        case 0x620a: goto loc_620a;
        case 0x620d: goto loc_620d;
        case 0x6215: goto loc_6215;
        case 0x621b: goto loc_621b;
        case 0x621e: goto loc_621e;
        case 0x6222: goto loc_6222;
        case 0x6226: goto loc_6226;
        case 0x6228: goto loc_6228;
        case 0x6229: goto loc_6229;
        case 0x6232: goto loc_6232;
        case 0x6240: goto loc_6240;
        case 0x6254: goto loc_6254;
        case 0x6257: goto loc_6257;
        case 0x625b: goto loc_625b;
        case 0x6261: goto loc_6261;
        case 0x6263: goto loc_6263;
        case 0x6266: goto loc_6266;
        case 0x626a: goto loc_626a;
        case 0x626e: goto loc_626e;
        case 0x6270: goto loc_6270;
        case 0x6271: goto loc_6271;
        case 0x6274: goto loc_6274;
        case 0x627a: goto loc_627a;
        case 0x627e: goto loc_627e;
        case 0x6282: goto loc_6282;
        case 0x629b: goto loc_629b;
        case 0x629f: goto loc_629f;
        case 0x62a3: goto loc_62a3;
        case 0x62ac: goto loc_62ac;
        case 0x62b1: goto loc_62b1;
        case 0x62bc: goto loc_62bc;
        case 0x62bd: goto loc_62bd;
        case 0x62ec: goto loc_62ec;
        case 0x62ed: goto loc_62ed;
        case 0x62f6: goto loc_62f6;
        case 0x62fb: goto loc_62fb;
        case 0x6306: goto loc_6306;
        case 0x6307: goto loc_6307;
        default: break;
    }

loc_61f6:
    /* CALL $63b9 */
    /* 07:61f6 */     gb_push16(ctx, 0x61f9);
    ctx->pc = 0x63b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61f9:
    /* LD HL,$c2d0 */
    /* 07:61f9 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:61fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:61fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 07:61fe */     ctx->e = ctx->a;
    /* AND A */
    /* 07:61ff */     gb_and8(ctx, ctx->a);
    /* JR NZ,19 */
    /* 07:6200 */     if (!ctx->f_z) {
        ctx->pc = 0x6215;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6202;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6202:
    /* LD HL,$c2c0 */
    /* 07:6202 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:6205 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6206 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6207 */     gb_and8(ctx, ctx->a);
    /* JR Z,89 */
    /* 07:6208 */     if (ctx->f_z) {
        ctx->pc = 0x6263;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x620a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_620a:
    /* CALL $6337 */
    /* 07:620a */     gb_push16(ctx, 0x620d);
    ctx->pc = 0x6337;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_620d:
    /* LD HL,$c2d0 */
    /* 07:620d */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 07:6210 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$f0 */
    /* 07:6211 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD E,$10 */
    /* 07:6213 */     ctx->e = 0x10;
    ctx->pc = 0x6215;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6215:
    /* LDH A,($FF00+$e7) */
    /* 07:6215 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 07:6217 */     gb_and8(ctx, 0x01);
    /* JR NZ,14 */
    /* 07:6219 */     if (!ctx->f_z) {
        ctx->pc = 0x6229;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x621b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_621b:
    /* CALL $4005 */
    /* 07:621b */     gb_push16(ctx, 0x621e);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_621e:
    /* LD A,(HL) */
    /* 07:621e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:621f */     gb_sub8(ctx, ctx->e);
    /* JR Z,7 */
    /* 07:6220 */     if (ctx->f_z) {
        ctx->pc = 0x6229;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6222;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6222:
    /* AND $80 */
    /* 07:6222 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:6224 */     if (ctx->f_z) {
        ctx->pc = 0x6228;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6226;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6226:
    /* INC (HL) */
    /* 07:6226 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6227 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6228;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6228:
    /* DEC (HL) */
    /* 07:6228 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6229;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6229:
    /* LD HL,$c350 */
    /* 07:6229 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:622c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$02 */
    /* 07:622d */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $4005 */
    /* 07:622f */     gb_push16(ctx, 0x6232);
    ctx->pc = 0x4005;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6232:
    /* LD A,(HL) */
    /* 07:6232 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 07:6233 */     gb_push16(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:6234 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),E */
    /* 07:6235 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD HL,$c210 */
    /* 07:6236 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:6239 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:623a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 07:623b */     gb_push16(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:623c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $3b1a */
    /* 07:623d */     gb_push16(ctx, 0x6240);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_6240:
    /* POP AF */
    /* 07:6240 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 07:6241 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 07:6242 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:6243 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 07:6244 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 07:6245 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c350 */
    /* 07:6246 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6249 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 07:624a */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2a0 */
    /* 07:624c */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:624f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6250 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6251 */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 07:6252 */     if (ctx->f_z) {
        ctx->pc = 0x6261;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6254;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6254:
    /* CALL $4005 */
    /* 07:6254 */     gb_push16(ctx, 0x6257);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6257:
    /* LD (HL),B */
    /* 07:6257 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $6337 */
    /* 07:6258 */     gb_push16(ctx, 0x625b);
    ctx->pc = 0x6337;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_625b:
    /* LD HL,$c250 */
    /* 07:625b */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 07:625e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:625f */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x6261;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6261:
    /* JR 23 */
    /* 07:6261 */     gb_tick(ctx, 12);
    ctx->pc = 0x627a; return;
loc_6263:
    /* CALL $4005 */
    /* 07:6263 */     gb_push16(ctx, 0x6266);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6266:
    /* LD A,(HL) */
    /* 07:6266 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6267 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:6268 */     if (ctx->f_z) {
        ctx->pc = 0x6271;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x626a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_626a:
    /* AND $80 */
    /* 07:626a */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:626c */     if (ctx->f_z) {
        ctx->pc = 0x6270;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x626e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_626e:
    /* INC (HL) */
    /* 07:626e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:626f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6270;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6270:
    /* DEC (HL) */
    /* 07:6270 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6271;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6271:
    /* CALL $6337 */
    /* 07:6271 */     gb_push16(ctx, 0x6274);
    ctx->pc = 0x6337;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6274:
    /* LD HL,$c2d0 */
    /* 07:6274 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 07:6277 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:6278 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x627a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_627a:
    /* LDH A,($FF00+$ef) */
    /* 07:627a */     ctx->a = gb_read8(ctx, 0xffef);
    /* AND $0f */
    /* 07:627c */     gb_and8(ctx, 0x0f);
    ctx->pc = 0x627e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_627e:
    /* CP $00 */
    /* 07:627e */     gb_cp8(ctx, 0x00);
    /* JR NZ,106 */
    /* 07:6280 */     if (!ctx->f_z) {
        ctx->pc = 0x62ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6282;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6282:
    /* LDH A,($FF00+$ef) */
    /* 07:6282 */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 07:6284 */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$cd),A */
    /* 07:6286 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* AND $f0 */
    /* 07:6288 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 07:628a */     ctx->e = ctx->a;
    /* LDH A,($FF00+$ee) */
    /* 07:628b */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $08 */
    /* 07:628d */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ce),A */
    /* 07:628f */     gb_write8(ctx, 0xffce, ctx->a);
    /* SWAP r */
    /* 07:6291 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:6293 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 07:6295 */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 07:6296 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:6297 */     ctx->d = ctx->b;
    /* CALL $4005 */
    /* 07:6298 */     gb_push16(ctx, 0x629b);
    ctx->pc = 0x4005;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_629b:
    /* LD A,(HL) */
    /* 07:629b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:629c */     gb_and8(ctx, ctx->a);
    /* JR Z,77 */
    /* 07:629d */     if (ctx->f_z) {
        ctx->pc = 0x62ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x629f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_629f:
    /* AND $80 */
    /* 07:629f */     gb_and8(ctx, 0x80);
    /* JR NZ,74 */
    /* 07:62a1 */     if (!ctx->f_z) {
        ctx->pc = 0x62ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62a3:
    /* LD HL,$d711 */
    /* 07:62a3 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:62a6 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$4d */
    /* 07:62a7 */     gb_write8(ctx, ctx->hl, 0x4d);
    /* CALL $287e */
    /* 07:62a9 */     gb_push16(ctx, 0x62ac);
    ctx->pc = 0x287e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_62ac:
    /* LDH A,($FF00+$fe) */
    /* 07:62ac */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:62ae */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:62af */     if (ctx->f_z) {
        ctx->pc = 0x62bd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62b1:
    /* PUSH BC */
    /* 07:62b1 */     gb_push16(ctx, ctx->bc);
    /* LD A,$4d */
    /* 07:62b2 */     ctx->a = 0x4d;
    /* LD ($ddd8),A */
    /* 07:62b4 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:62b7 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:62b9 */     gb_push16(ctx, 0x62bc);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_62bc:
    /* POP BC */
    /* 07:62bc */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x62bd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_62bd:
    /* LD HL,$d601 */
    /* 07:62bd */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:62c0 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:62c3 */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:62c4 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:62c6 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:62c9 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:62cb */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:62cc */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:62ce */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62ce */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:62cf */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:62d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62d1 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:62d2 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:62d4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62d4 */     ctx->hl++;
    /* LD A,$44 */
    /* 07:62d5 */     ctx->a = 0x44;
    /* LD (HL+),A */
    /* 07:62d7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62d7 */     ctx->hl++;
    /* LD A,$54 */
    /* 07:62d8 */     ctx->a = 0x54;
    /* LD (HL+),A */
    /* 07:62da */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62da */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:62db */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:62dd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62dd */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:62de */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:62e0 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:62e1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62e1 */     ctx->hl++;
    /* LD A,$81 */
    /* 07:62e2 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:62e4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62e4 */     ctx->hl++;
    /* LD A,$45 */
    /* 07:62e5 */     ctx->a = 0x45;
    /* LD (HL+),A */
    /* 07:62e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62e7 */     ctx->hl++;
    /* LD A,$55 */
    /* 07:62e8 */     ctx->a = 0x55;
    /* LD (HL+),A */
    /* 07:62ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:62ea */     ctx->hl++;
    /* LD (HL),B */
    /* 07:62eb */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x62ec;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
loc_62ec:
    /* RET */
    /* 07:62ec */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_62ed:
    /* LD HL,$d711 */
    /* 07:62ed */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:62f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 07:62f1 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $287e */
    /* 07:62f3 */     gb_push16(ctx, 0x62f6);
    ctx->pc = 0x287e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_62f6:
    /* LDH A,($FF00+$fe) */
    /* 07:62f6 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:62f8 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:62f9 */     if (ctx->f_z) {
        ctx->pc = 0x6307;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x62fb;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_62fb:
    /* PUSH BC */
    /* 07:62fb */     gb_push16(ctx, ctx->bc);
    /* LD A,$04 */
    /* 07:62fc */     ctx->a = 0x04;
    /* LD ($ddd8),A */
    /* 07:62fe */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:6301 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:6303 */     gb_push16(ctx, 0x6306);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6306:
    /* POP BC */
    /* 07:6306 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6307;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6307:
    /* LD HL,$d601 */
    /* 07:6307 */     ctx->hl = 0xd601;
    /* LD A,($d600) */
    /* 07:630a */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:630d */     ctx->e = ctx->a;
    /* ADD A,$0a */
    /* 07:630e */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:6310 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,$00 */
    /* 07:6313 */     ctx->d = 0x00;
    /* ADD HL,DE */
    /* 07:6315 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$cf) */
    /* 07:6316 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:6318 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6318 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:6319 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:631b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:631b */     ctx->hl++;
    /* LD A,$81 */
    /* 07:631c */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:631e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:631e */     ctx->hl++;
    /* LD A,$7e */
    /* 07:631f */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 07:6321 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6321 */     ctx->hl++;
    /* LD A,$7e */
    /* 07:6322 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 07:6324 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6324 */     ctx->hl++;
    /* LDH A,($FF00+$cf) */
    /* 07:6325 */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:6327 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6327 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:6328 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* INC A */
    /* 07:632a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:632b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:632b */     ctx->hl++;
    /* LD A,$81 */
    /* 07:632c */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:632e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:632e */     ctx->hl++;
    /* LD A,$7e */
    /* 07:632f */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 07:6331 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6331 */     ctx->hl++;
    /* LD A,$7e */
    /* 07:6332 */     ctx->a = 0x7e;
    /* LD (HL+),A */
    /* 07:6334 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6334 */     ctx->hl++;
    /* LD (HL),B */
    /* 07:6335 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:6336 */     gb_ret(ctx);
    gb_tick(ctx, 276);
    return;
}

/* Function at 07:6337 */
void func_07_6337(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6337: goto loc_6337;
        case 0x6342: goto loc_6342;
        case 0x634a: goto loc_634a;
        case 0x6353: goto loc_6353;
        case 0x635c: goto loc_635c;
        case 0x6362: goto loc_6362;
        default: break;
    }

loc_6337:
    /* LD HL,$c460 */
    /* 07:6337 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 07:633a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:633b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:633c */     gb_xor8(ctx, 0x01);
    /* LDH ($FF00+$d7),A */
    /* 07:633e */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD E,B */
    /* 07:6340 */     ctx->e = ctx->b;
    /* LD D,B */
    /* 07:6341 */     ctx->d = ctx->b;
    ctx->pc = 0x6342;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6342:
    /* LD HL,$c280 */
    /* 07:6342 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 07:6345 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6346 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6347 */     gb_and8(ctx, ctx->a);
    /* JR Z,18 */
    /* 07:6348 */     if (ctx->f_z) {
        ctx->pc = 0x635c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x634a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_634a:
    /* LD HL,$c3a0 */
    /* 07:634a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 07:634d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:634e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $a6 */
    /* 07:634f */     gb_cp8(ctx, 0xa6);
    /* JR NZ,9 */
    /* 07:6351 */     if (!ctx->f_z) {
        ctx->pc = 0x635c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6353;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6353:
    /* LD HL,$c460 */
    /* 07:6353 */     ctx->hl = 0xc460;
    /* ADD HL,DE */
    /* 07:6356 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 07:6357 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CP (HL) */
    /* 07:6359 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,6 */
    /* 07:635a */     if (ctx->f_z) {
        ctx->pc = 0x6362;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x635c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_635c:
    /* INC E */
    /* 07:635c */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 07:635d */     ctx->a = ctx->e;
    /* CP $10 */
    /* 07:635e */     gb_cp8(ctx, 0x10);
    /* JR NZ,-32 */
    /* 07:6360 */     if (!ctx->f_z) {
        ctx->pc = 0x6342;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6362;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6362:
    /* RET */
    /* 07:6362 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6365 */
void func_07_6365(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6365: goto loc_6365;
        case 0x63c2: goto loc_63c2;
        case 0x63c4: goto loc_63c4;
        case 0x63d1: goto loc_63d1;
        case 0x63d4: goto loc_63d4;
        case 0x63d6: goto loc_63d6;
        case 0x63dc: goto loc_63dc;
        case 0x63df: goto loc_63df;
        case 0x63e5: goto loc_63e5;
        case 0x63fe: goto loc_63fe;
        case 0x6411: goto loc_6411;
        default: break;
    }

loc_6365:
    /* LD D,B */
    /* 07:6365 */     ctx->d = ctx->b;
    /* RLCA */
    /* 07:6366 */     gb_rlca(ctx);
    /* NOP */
    /* 07:6367 */     /* NOP */
    /* LD ($0752),SP */
    /* 07:6368 */     gb_write16(ctx, 0x0752, ctx->sp);
    /* NOP */
    /* 07:636b */     /* NOP */
    /* STOP */
    /* 07:636c */     gb_stop(ctx);
    /* DAA */
    /* 07:636e */     gb_daa(ctx);
    /* NOP */
    /* 07:636f */     /* NOP */
    /* JR 80 */
    /* 07:6370 */     gb_tick(ctx, 12);
    ctx->pc = 0x63c2; return;
loc_63c2:
    /* LD B,(HL) */
    /* 07:63c2 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 07:63c3 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x63c4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63c4:
    /* POP AF */
    /* 07:63c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 07:63c5 */     ctx->e = ctx->a;
    /* LD HL,$c200 */
    /* 07:63c6 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:63c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:63cb */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$e8),A */
    /* 07:63cc */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $3b1a */
    /* 07:63ce */     gb_push16(ctx, 0x63d1);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_63d1:
    /* CALL $3b51 */
    /* 07:63d1 */     gb_push16(ctx, 0x63d4);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63d4:
    /* JR NC,59 */
    /* 07:63d4 */     if (!ctx->f_c) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d6:
    /* LDH A,($FF00+$9b) */
    /* 07:63d6 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 07:63d8 */     gb_and8(ctx, 0x80);
    /* JR NZ,53 */
    /* 07:63da */     if (!ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63dc:
    /* CALL $7ea9 */
    /* 07:63dc */     gb_push16(ctx, 0x63df);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63df:
    /* ADD A,$08 */
    /* 07:63df */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 07:63e1 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,44 */
    /* 07:63e3 */     if (ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63e5:
    /* LD HL,$c210 */
    /* 07:63e5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:63e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 07:63ea */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$99),A */
    /* 07:63ec */     gb_write8(ctx, 0xff99, ctx->a);
    /* LDH A,($FF00+$9a) */
    /* 07:63ee */     ctx->a = gb_read8(ctx, 0xff9a);
    /* PUSH AF */
    /* 07:63f0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e8) */
    /* 07:63f1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH ($FF00+$9a),A */
    /* 07:63f3 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$ff98 */
    /* 07:63f5 */     ctx->hl = 0xff98;
    /* ADD A,(HL) */
    /* 07:63f8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 07:63fa */     gb_push16(ctx, ctx->bc);
    /* CALL $3e10 */
    /* 07:63fb */     gb_push16(ctx, 0x63fe);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_63fe:
    /* POP BC */
    /* 07:63fe */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 07:63ff */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$9a),A */
    /* 07:6400 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$02 */
    /* 07:6402 */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 07:6404 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 07:6406 */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 07:6408 */     gb_write8(ctx, 0xc147, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:640b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:640e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:640f */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6411;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6411:
    /* RET */
    /* 07:6411 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:639e */
void func_07_639e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x639e: goto loc_639e;
        case 0x63ac: goto loc_63ac;
        case 0x63b7: goto loc_63b7;
        case 0x63b9: goto loc_63b9;
        case 0x63c4: goto loc_63c4;
        case 0x63d1: goto loc_63d1;
        case 0x63d4: goto loc_63d4;
        case 0x63d6: goto loc_63d6;
        case 0x63dc: goto loc_63dc;
        case 0x63df: goto loc_63df;
        case 0x63e5: goto loc_63e5;
        case 0x63fe: goto loc_63fe;
        case 0x6411: goto loc_6411;
        default: break;
    }

loc_639e:
    /* LD A,(HL) */
    /* 07:639e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:639f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:63a2 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:63a3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:63a4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6414 */
    /* 07:63a5 */     ctx->hl = 0x6414;
    /* ADD HL,DE */
    /* 07:63a8 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 07:63a9 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,13 */
    /* 07:63aa */     if (!ctx->f_z) {
        ctx->pc = 0x63b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63ac;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_63ac:
    /* LD HL,$c2b0 */
    /* 07:63ac */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:63af */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:63b1 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:63b3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 07:63b4 */     gb_push16(ctx, 0x63b7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_63b7:
    /* LD (HL),$6a */
    /* 07:63b7 */     gb_write8(ctx, ctx->hl, 0x6a);
    ctx->pc = 0x63b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63b9:
    /* LD HL,$c2c0 */
    /* 07:63b9 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:63bc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:63bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$ee) */
    /* 07:63be */     ctx->a = gb_read8(ctx, 0xffee);
    /* PUSH AF */
    /* 07:63c0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7e46 */
    /* 07:63c1 */     gb_push16(ctx, 0x63c4);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_63c4:
    /* POP AF */
    /* 07:63c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 07:63c5 */     ctx->e = ctx->a;
    /* LD HL,$c200 */
    /* 07:63c6 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:63c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:63cb */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$e8),A */
    /* 07:63cc */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $3b1a */
    /* 07:63ce */     gb_push16(ctx, 0x63d1);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_63d1:
    /* CALL $3b51 */
    /* 07:63d1 */     gb_push16(ctx, 0x63d4);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63d4:
    /* JR NC,59 */
    /* 07:63d4 */     if (!ctx->f_c) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d6:
    /* LDH A,($FF00+$9b) */
    /* 07:63d6 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 07:63d8 */     gb_and8(ctx, 0x80);
    /* JR NZ,53 */
    /* 07:63da */     if (!ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63dc:
    /* CALL $7ea9 */
    /* 07:63dc */     gb_push16(ctx, 0x63df);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63df:
    /* ADD A,$08 */
    /* 07:63df */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 07:63e1 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,44 */
    /* 07:63e3 */     if (ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63e5:
    /* LD HL,$c210 */
    /* 07:63e5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:63e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 07:63ea */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$99),A */
    /* 07:63ec */     gb_write8(ctx, 0xff99, ctx->a);
    /* LDH A,($FF00+$9a) */
    /* 07:63ee */     ctx->a = gb_read8(ctx, 0xff9a);
    /* PUSH AF */
    /* 07:63f0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e8) */
    /* 07:63f1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH ($FF00+$9a),A */
    /* 07:63f3 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$ff98 */
    /* 07:63f5 */     ctx->hl = 0xff98;
    /* ADD A,(HL) */
    /* 07:63f8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 07:63fa */     gb_push16(ctx, ctx->bc);
    /* CALL $3e10 */
    /* 07:63fb */     gb_push16(ctx, 0x63fe);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_63fe:
    /* POP BC */
    /* 07:63fe */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 07:63ff */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$9a),A */
    /* 07:6400 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$02 */
    /* 07:6402 */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 07:6404 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 07:6406 */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 07:6408 */     gb_write8(ctx, 0xc147, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:640b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:640e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:640f */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6411;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6411:
    /* RET */
    /* 07:6411 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6412 */
void func_07_6412(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e09: goto loc_5e09;
        case 0x5e12: goto loc_5e12;
        case 0x5e15: goto loc_5e15;
        case 0x5e18: goto loc_5e18;
        case 0x5e1b: goto loc_5e1b;
        case 0x5e1e: goto loc_5e1e;
        case 0x5e2e: goto loc_5e2e;
        case 0x5e31: goto loc_5e31;
        case 0x5e33: goto loc_5e33;
        case 0x5e36: goto loc_5e36;
        case 0x5e3c: goto loc_5e3c;
        case 0x5e3e: goto loc_5e3e;
        case 0x63b9: goto loc_63b9;
        case 0x63c4: goto loc_63c4;
        case 0x63d1: goto loc_63d1;
        case 0x63d4: goto loc_63d4;
        case 0x63d6: goto loc_63d6;
        case 0x63dc: goto loc_63dc;
        case 0x63df: goto loc_63df;
        case 0x63e5: goto loc_63e5;
        case 0x63fe: goto loc_63fe;
        case 0x6411: goto loc_6411;
        case 0x6412: goto loc_6412;
        case 0x641b: goto loc_641b;
        case 0x6424: goto loc_6424;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643a: goto loc_643a;
        default: break;
    }

loc_5e09:
    /* LD HL,$5cf8 */
    /* 07:5e09 */     ctx->hl = 0x5cf8;
    /* ADD HL,DE */
    /* 07:5e0c */     gb_add16(ctx, ctx->de);
    /* LD C,$0a */
    /* 07:5e0d */     ctx->c = 0x0a;
    /* CALL $5ca5 */
    /* 07:5e0f */     gb_push16(ctx, 0x5e12);
    ctx->pc = 0x5ca5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_5e12:
    /* CALL $0c52 */
    /* 07:5e12 */     gb_push16(ctx, 0x5e15);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e15:
    /* CALL $3b67 */
    /* 07:5e15 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e18:
    /* CALL $7d2c */
    /* 07:5e18 */     gb_push16(ctx, 0x5e1b);
    ctx->pc = 0x7d2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e1b:
    /* LDH A,($FF00+$f0) */
    /* 07:5e1b */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:5e1d */     gb_push16(ctx, 0x5e1e);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e1e:
    /* LD A,(HL+) */
    /* 07:5e1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:5e1e */     ctx->hl++;
    /* LD E,(HL) */
    /* 07:5e1f */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DEC HL */
    /* 07:5e20 */     ctx->hl--;
    /* LD E,(HL) */
    /* 07:5e21 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:5e22 */     ctx->b = ctx->e;
    /* LD E,(HL) */
    /* 07:5e23 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* PUSH BC */
    /* 07:5e24 */     gb_push16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:5e25 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,(C) */
    /* 07:5e26 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD E,(HL) */
    /* 07:5e27 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD DE,$c95f */
    /* 07:5e28 */     ctx->de = 0xc95f;
    /* CALL $5eea */
    /* 07:5e2b */     gb_push16(ctx, 0x5e2e);
    ctx->pc = 0x5eea;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_5e2e:
    /* CALL $0c01 */
    /* 07:5e2e */     gb_push16(ctx, 0x5e31);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e31:
    /* JR NZ,3 */
    /* 07:5e31 */     if (!ctx->f_z) {
        ctx->pc = 0x5e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e33;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e33:
    /* JP $3b09 */
    /* 07:5e33 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5e36:
    /* LD E,$00 */
    /* 07:5e36 */     ctx->e = 0x00;
    /* AND $04 */
    /* 07:5e38 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 07:5e3a */     if (ctx->f_z) {
        ctx->pc = 0x5e3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5e3c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e3c:
    /* LD E,$02 */
    /* 07:5e3c */     ctx->e = 0x02;
    ctx->pc = 0x5e3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5e3e:
    /* LD A,E */
    /* 07:5e3e */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 07:5e3f */     gb_write8(ctx, 0xc155, ctx->a);
    /* RET */
    /* 07:5e42 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_63b9:
    /* LD HL,$c2c0 */
    /* 07:63b9 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:63bc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:63bd */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$ee) */
    /* 07:63be */     ctx->a = gb_read8(ctx, 0xffee);
    /* PUSH AF */
    /* 07:63c0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7e46 */
    /* 07:63c1 */     gb_push16(ctx, 0x63c4);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_63c4:
    /* POP AF */
    /* 07:63c4 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 07:63c5 */     ctx->e = ctx->a;
    /* LD HL,$c200 */
    /* 07:63c6 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:63c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:63cb */     gb_sub8(ctx, ctx->e);
    /* LDH ($FF00+$e8),A */
    /* 07:63cc */     gb_write8(ctx, 0xffe8, ctx->a);
    /* CALL $3b1a */
    /* 07:63ce */     gb_push16(ctx, 0x63d1);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_63d1:
    /* CALL $3b51 */
    /* 07:63d1 */     gb_push16(ctx, 0x63d4);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63d4:
    /* JR NC,59 */
    /* 07:63d4 */     if (!ctx->f_c) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63d6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_63d6:
    /* LDH A,($FF00+$9b) */
    /* 07:63d6 */     ctx->a = gb_read8(ctx, 0xff9b);
    /* AND $80 */
    /* 07:63d8 */     gb_and8(ctx, 0x80);
    /* JR NZ,53 */
    /* 07:63da */     if (!ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x63dc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_63dc:
    /* CALL $7ea9 */
    /* 07:63dc */     gb_push16(ctx, 0x63df);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63df:
    /* ADD A,$08 */
    /* 07:63df */     gb_add8(ctx, 0x08);
    /* BIT 7,A */
    /* 07:63e1 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,44 */
    /* 07:63e3 */     if (ctx->f_z) {
        ctx->pc = 0x6411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_63e5:
    /* LD HL,$c210 */
    /* 07:63e5 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:63e8 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:63e9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $10 */
    /* 07:63ea */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$99),A */
    /* 07:63ec */     gb_write8(ctx, 0xff99, ctx->a);
    /* LDH A,($FF00+$9a) */
    /* 07:63ee */     ctx->a = gb_read8(ctx, 0xff9a);
    /* PUSH AF */
    /* 07:63f0 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$e8) */
    /* 07:63f1 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LDH ($FF00+$9a),A */
    /* 07:63f3 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD HL,$ff98 */
    /* 07:63f5 */     ctx->hl = 0xff98;
    /* ADD A,(HL) */
    /* 07:63f8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 07:63fa */     gb_push16(ctx, ctx->bc);
    /* CALL $3e10 */
    /* 07:63fb */     gb_push16(ctx, 0x63fe);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_63fe:
    /* POP BC */
    /* 07:63fe */     ctx->bc = gb_pop16(ctx);
    /* POP AF */
    /* 07:63ff */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$9a),A */
    /* 07:6400 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$02 */
    /* 07:6402 */     ctx->a = 0x02;
    /* LDH ($FF00+$9b),A */
    /* 07:6404 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD A,$01 */
    /* 07:6406 */     ctx->a = 0x01;
    /* LD ($c147),A */
    /* 07:6408 */     gb_write8(ctx, 0xc147, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:640b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:640e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:640f */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6411;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6411:
    /* RET */
    /* 07:6411 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6412:
    /* LD BC,$06ff */
    /* 07:6412 */     ctx->bc = 0x06ff;
    /* LD A,($b021) */
    /* 07:6415 */     ctx->a = gb_read8(ctx, 0xb021);
    /* JP NZ,$5e09 */
    /* 07:6418 */     if (!ctx->f_z) {
        ctx->pc = 0x5e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x641b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_641b:
    /* LD D,B */
    /* 07:641b */     ctx->d = ctx->b;
    /* LD HL,$6412 */
    /* 07:641c */     ctx->hl = 0x6412;
    /* ADD HL,DE */
    /* 07:641f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6420 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0x4005;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* ADD A,(HL) */
    /* 07:6424 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:6425 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6414 */
    /* 07:6426 */     ctx->hl = 0x6414;
    /* ADD HL,DE */
    /* 07:6429 */     gb_add16(ctx, ctx->de);
    /* CP (HL) */
    /* 07:642a */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,13 */
    /* 07:642b */     if (!ctx->f_z) {
        ctx->pc = 0x643a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x642d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_642d:
    /* LD HL,$c2b0 */
    /* 07:642d */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:6430 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6431 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:6432 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:6434 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 07:6435 */     gb_push16(ctx, 0x6438);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6438:
    /* LD (HL),$6a */
    /* 07:6438 */     gb_write8(ctx, ctx->hl, 0x6a);
    ctx->pc = 0x643a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_643a:
    /* JP $63b9 */
    /* 07:643a */     gb_tick(ctx, 16);
    ctx->pc = 0x63b9; return;
}

/* Function at 07:643f */
void func_07_643f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x643f: goto loc_643f;
        case 0x649c: goto loc_649c;
        case 0x64a2: goto loc_64a2;
        case 0x64a3: goto loc_64a3;
        default: break;
    }

loc_643f:
    /* LD D,B */
    /* 07:643f */     ctx->d = ctx->b;
    /* RLCA */
    /* 07:6440 */     gb_rlca(ctx);
    /* NOP */
    /* 07:6441 */     /* NOP */
    /* LD ($0752),SP */
    /* 07:6442 */     gb_write16(ctx, 0x0752, ctx->sp);
    /* NOP */
    /* 07:6445 */     /* NOP */
    /* STOP */
    /* 07:6446 */     gb_stop(ctx);
    /* DAA */
    /* 07:6448 */     gb_daa(ctx);
    /* NOP */
    /* 07:6449 */     /* NOP */
    /* JR 80 */
    /* 07:644a */     gb_tick(ctx, 12);
    ctx->pc = 0x649c; return;
loc_649c:
    /* LD A,(HL) */
    /* 07:649c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:649d */     gb_sub8(ctx, ctx->e);
    /* AND $80 */
    /* 07:649e */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 07:64a0 */     if (ctx->f_z) {
        ctx->pc = 0x64a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64a2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64a2:
    /* INC (HL) */
    /* 07:64a2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x64a3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64a3:
    /* RET */
    /* 07:64a3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:644d */
void func_07_644d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x644d: goto loc_644d;
        case 0x6450: goto loc_6450;
        case 0x6452: goto loc_6452;
        case 0x6456: goto loc_6456;
        case 0x645e: goto loc_645e;
        case 0x6461: goto loc_6461;
        case 0x6464: goto loc_6464;
        case 0x646c: goto loc_646c;
        case 0x6474: goto loc_6474;
        case 0x6477: goto loc_6477;
        case 0x647f: goto loc_647f;
        case 0x6481: goto loc_6481;
        case 0x648a: goto loc_648a;
        case 0x648f: goto loc_648f;
        case 0x6493: goto loc_6493;
        case 0x6499: goto loc_6499;
        case 0x649c: goto loc_649c;
        case 0x64a2: goto loc_64a2;
        case 0x64a3: goto loc_64a3;
        case 0x64a4: goto loc_64a4;
        case 0x64a7: goto loc_64a7;
        default: break;
    }

loc_644d:
    /* CALL $0bfc */
    /* 07:644d */     gb_push16(ctx, 0x6450);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6450:
    /* JR Z,4 */
    /* 07:6450 */     if (ctx->f_z) {
        ctx->pc = 0x6456;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6452;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6452:
    /* LD A,$04 */
    /* 07:6452 */     ctx->a = 0x04;
    /* LDH ($FF00+$f5),A */
    /* 07:6454 */     gb_write8(ctx, 0xfff5, ctx->a);
    ctx->pc = 0x6456;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6456:
    /* LD HL,$643d */
    /* 07:6456 */     ctx->hl = 0x643d;
    /* LD C,$04 */
    /* 07:6459 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 07:645b */     gb_push16(ctx, 0x645e);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_645e:
    /* CALL $7dd2 */
    /* 07:645e */     gb_push16(ctx, 0x6461);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6461:
    /* CALL $63b9 */
    /* 07:6461 */     gb_push16(ctx, 0x6464);
    ctx->pc = 0x63b9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6464:
    /* LD HL,$c2c0 */
    /* 07:6464 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:6467 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6468 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6469 */     gb_and8(ctx, ctx->a);
    /* JR Z,56 */
    /* 07:646a */     if (ctx->f_z) {
        ctx->pc = 0x64a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x646c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_646c:
    /* LD E,$04 */
    /* 07:646c */     ctx->e = 0x04;
    /* LDH A,($FF00+$f6) */
    /* 07:646e */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $3b */
    /* 07:6470 */     gb_cp8(ctx, 0x3b);
    /* JR Z,13 */
    /* 07:6472 */     if (ctx->f_z) {
        ctx->pc = 0x6481;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6474;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6474:
    /* CALL $0bfc */
    /* 07:6474 */     gb_push16(ctx, 0x6477);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6477:
    /* LD (HL),$08 */
    /* 07:6477 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD A,($c3cf) */
    /* 07:6479 */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 07:647c */     gb_and8(ctx, ctx->a);
    /* JR Z,37 */
    /* 07:647d */     if (ctx->f_z) {
        ctx->pc = 0x64a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x647f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_647f:
    /* LD E,$04 */
    /* 07:647f */     ctx->e = 0x04;
    ctx->pc = 0x6481;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6481:
    /* LD HL,$c440 */
    /* 07:6481 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:6484 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6485 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 07:6486 */     gb_cp8(ctx, 0x04);
    /* JR Z,9 */
    /* 07:6488 */     if (ctx->f_z) {
        ctx->pc = 0x6493;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x648a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_648a:
    /* INC (HL) */
    /* 07:648a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CP $03 */
    /* 07:648b */     gb_cp8(ctx, 0x03);
    /* JR NZ,4 */
    /* 07:648d */     if (!ctx->f_z) {
        ctx->pc = 0x6493;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x648f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_648f:
    /* LD A,$11 */
    /* 07:648f */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 07:6491 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6493;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6493:
    /* LDH A,($FF00+$e7) */
    /* 07:6493 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 07:6495 */     gb_and8(ctx, 0x03);
    /* JR NZ,10 */
    /* 07:6497 */     if (!ctx->f_z) {
        ctx->pc = 0x64a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6499;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6499:
    /* CALL $4005 */
    /* 07:6499 */     gb_push16(ctx, 0x649c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_649c:
    /* LD A,(HL) */
    /* 07:649c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB E */
    /* 07:649d */     gb_sub8(ctx, ctx->e);
    /* AND $80 */
    /* 07:649e */     gb_and8(ctx, 0x80);
    /* JR Z,1 */
    /* 07:64a0 */     if (ctx->f_z) {
        ctx->pc = 0x64a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64a2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64a2:
    /* INC (HL) */
    /* 07:64a2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x64a3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64a3:
    /* RET */
    /* 07:64a3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_64a4:
    /* CALL $4005 */
    /* 07:64a4 */     gb_push16(ctx, 0x64a7);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_64a7:
    /* LD (HL),B */
    /* 07:64a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c440 */
    /* 07:64a8 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:64ab */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:64ac */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:64ad */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 07:653e */
void func_07_653e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x653e: goto loc_653e;
        case 0x6558: goto loc_6558;
        case 0x656e: goto loc_656e;
        case 0x657a: goto loc_657a;
        case 0x6580: goto loc_6580;
        case 0x6587: goto loc_6587;
        case 0x65aa: goto loc_65aa;
        case 0x65b0: goto loc_65b0;
        case 0x65b2: goto loc_65b2;
        case 0x65bc: goto loc_65bc;
        case 0x65c0: goto loc_65c0;
        case 0x65d9: goto loc_65d9;
        case 0x65dc: goto loc_65dc;
        case 0x65dd: goto loc_65dd;
        case 0x65e4: goto loc_65e4;
        case 0x65ee: goto loc_65ee;
        case 0x65f5: goto loc_65f5;
        case 0x6601: goto loc_6601;
        case 0x6607: goto loc_6607;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_653e:
    /* XOR A */
    /* 07:653e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 07:653f */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 07:6541 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c12f),A */
    /* 07:6543 */     gb_write8(ctx, 0xc12f, ctx->a);
    /* LD ($c12e),A */
    /* 07:6546 */     gb_write8(ctx, 0xc12e, ctx->a);
    /* LD HL,$d6fd */
    /* 07:6549 */     ctx->hl = 0xd6fd;
    /* RES n,(HL) */
    /* 07:654c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 5));
    /* LD HL,$c3d0 */
    /* 07:654e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6551 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6552 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 07:6553 */     gb_cp8(ctx, 0x09);
    /* JP Z,$65d9 */
    /* 07:6555 */     if (ctx->f_z) {
        ctx->pc = 0x65d9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6558;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6558:
    /* LD A,($d600) */
    /* 07:6558 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:655b */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 07:655c */     gb_add8(ctx, 0x08);
    /* LD ($d600),A */
    /* 07:655e */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,B */
    /* 07:6561 */     ctx->d = ctx->b;
    /* PUSH BC */
    /* 07:6562 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 07:6563 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6566 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:6567 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 07:6568 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:656a */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:656c */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x656e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_656e:
    /* LD HL,$64ae */
    /* 07:656e */     ctx->hl = 0x64ae;
    /* ADD HL,BC */
    /* 07:6571 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 07:6572 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:6573 */     ctx->b = ctx->h;
    /* LD HL,$d601 */
    /* 07:6574 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 07:6577 */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 07:6578 */     ctx->e = 0x08;
    ctx->pc = 0x657a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_657a:
    /* LD A,(BC) */
    /* 07:657a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 07:657b */     ctx->bc++;
    /* LD (HL+),A */
    /* 07:657c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:657c */     ctx->hl++;
    /* DEC E */
    /* 07:657d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 07:657e */     if (!ctx->f_z) {
        ctx->pc = 0x657a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6580;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6580:
    /* LD (HL),$00 */
    /* 07:6580 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$fe) */
    /* 07:6582 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:6584 */     gb_and8(ctx, ctx->a);
    /* JR Z,43 */
    /* 07:6585 */     if (ctx->f_z) {
        ctx->pc = 0x65b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6587;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6587:
    /* POP BC */
    /* 07:6587 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($dc90) */
    /* 07:6588 */     ctx->a = gb_read8(ctx, 0xdc90);
    /* LD E,A */
    /* 07:658b */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 07:658c */     gb_add8(ctx, 0x08);
    /* LD ($dc90),A */
    /* 07:658e */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD D,B */
    /* 07:6591 */     ctx->d = ctx->b;
    /* PUSH BC */
    /* 07:6592 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 07:6593 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6596 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:6597 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 07:6598 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:659a */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:659c */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$64f6 */
    /* 07:659e */     ctx->hl = 0x64f6;
    /* ADD HL,BC */
    /* 07:65a1 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 07:65a2 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:65a3 */     ctx->b = ctx->h;
    /* LD HL,$dc91 */
    /* 07:65a4 */     ctx->hl = 0xdc91;
    /* ADD HL,DE */
    /* 07:65a7 */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 07:65a8 */     ctx->e = 0x08;
    ctx->pc = 0x65aa;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_65aa:
    /* LD A,(BC) */
    /* 07:65aa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 07:65ab */     ctx->bc++;
    /* LD (HL+),A */
    /* 07:65ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:65ac */     ctx->hl++;
    /* DEC E */
    /* 07:65ad */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 07:65ae */     if (!ctx->f_z) {
        ctx->pc = 0x65aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65b0:
    /* LD (HL),$00 */
    /* 07:65b0 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x65b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65b2:
    /* POP BC */
    /* 07:65b2 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c3d0 */
    /* 07:65b3 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:65b6 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:65b7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:65b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 07:65b9 */     gb_cp8(ctx, 0x09);
    /* RET NZ */
    /* 07:65bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65bc;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_65bc:
    /* LDH A,($FF00+$fe) */
    /* 07:65bc */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:65be */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:65bf */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65c0:
    /* LD HL,$dc64 */
    /* 07:65c0 */     ctx->hl = 0xdc64;
    /* LD A,$3f */
    /* 07:65c3 */     ctx->a = 0x3f;
    /* LD (HL+),A */
    /* 07:65c5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:65c5 */     ctx->hl++;
    /* LD A,$14 */
    /* 07:65c6 */     ctx->a = 0x14;
    /* LD (HL),A */
    /* 07:65c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0a */
    /* 07:65c9 */     ctx->a = 0x0a;
    /* LD ($ddd3),A */
    /* 07:65cb */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$01 */
    /* 07:65ce */     ctx->a = 0x01;
    /* LD ($ddd4),A */
    /* 07:65d0 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 07:65d3 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 07:65d5 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 07:65d8 */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
loc_65d9:
    /* CALL $0c01 */
    /* 07:65d9 */     gb_push16(ctx, 0x65dc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65dc:
    /* RET NZ */
    /* 07:65dc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65dd:
    /* LDH A,($FF00+$f7) */
    /* 07:65dd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* ADD A,$50 */
    /* 07:65df */     gb_add8(ctx, 0x50);
    /* CALL $236a */
    /* 07:65e1 */     gb_push16(ctx, 0x65e4);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_65e4:
    /* LD A,$e4 */
    /* 07:65e4 */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 07:65e6 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 07:65e9 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:65eb */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 07:65ec */     if (ctx->f_z) {
        ctx->pc = 0x6607;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65ee;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_65ee:
    /* LD DE,$dc18 */
    /* 07:65ee */     ctx->de = 0xdc18;
    /* LD HL,$ff70 */
    /* 07:65f1 */     ctx->hl = 0xff70;
    /* DI */
    /* 07:65f4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x65f5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_65f5:
    /* LD (HL),$02 */
    /* 07:65f5 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,(DE) */
    /* 07:65f7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:65f8 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 07:65fa */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:65fb */     ctx->de++;
    /* LD A,E */
    /* 07:65fc */     ctx->a = ctx->e;
    /* AND $07 */
    /* 07:65fd */     gb_and8(ctx, 0x07);
    /* JR NZ,-12 */
    /* 07:65ff */     if (!ctx->f_z) {
        ctx->pc = 0x65f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6601;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6601:
    /* LD A,$01 */
    /* 07:6601 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 07:6603 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* EI */
    /* 07:6606 */     ctx->ime_pending = 1;
    ctx->pc = 0x6607;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6607:
    /* JP $7ee0 */
    /* 07:6607 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:660a */
void func_07_660a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x653e: goto loc_653e;
        case 0x6558: goto loc_6558;
        case 0x656e: goto loc_656e;
        case 0x657a: goto loc_657a;
        case 0x6580: goto loc_6580;
        case 0x6587: goto loc_6587;
        case 0x65aa: goto loc_65aa;
        case 0x65b0: goto loc_65b0;
        case 0x65b2: goto loc_65b2;
        case 0x65bc: goto loc_65bc;
        case 0x65c0: goto loc_65c0;
        case 0x65d9: goto loc_65d9;
        case 0x65dc: goto loc_65dc;
        case 0x65dd: goto loc_65dd;
        case 0x65e4: goto loc_65e4;
        case 0x65ee: goto loc_65ee;
        case 0x65f5: goto loc_65f5;
        case 0x6601: goto loc_6601;
        case 0x6607: goto loc_6607;
        case 0x660a: goto loc_660a;
        case 0x661f: goto loc_661f;
        case 0x6625: goto loc_6625;
        case 0x6628: goto loc_6628;
        case 0x662b: goto loc_662b;
        case 0x6631: goto loc_6631;
        case 0x6634: goto loc_6634;
        case 0x6645: goto loc_6645;
        case 0x6648: goto loc_6648;
        case 0x664b: goto loc_664b;
        case 0x664d: goto loc_664d;
        case 0x6650: goto loc_6650;
        case 0x6660: goto loc_6660;
        case 0x6664: goto loc_6664;
        case 0x6666: goto loc_6666;
        case 0x6669: goto loc_6669;
        case 0x666c: goto loc_666c;
        case 0x667f: goto loc_667f;
        case 0x6683: goto loc_6683;
        case 0x669c: goto loc_669c;
        case 0x66a7: goto loc_66a7;
        case 0x66b0: goto loc_66b0;
        case 0x66b2: goto loc_66b2;
        case 0x66ca: goto loc_66ca;
        case 0x66cf: goto loc_66cf;
        case 0x66d5: goto loc_66d5;
        case 0x66d8: goto loc_66d8;
        case 0x66db: goto loc_66db;
        case 0x66de: goto loc_66de;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_653e:
    /* XOR A */
    /* 07:653e */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$96),A */
    /* 07:653f */     gb_write8(ctx, 0xff96, ctx->a);
    /* LDH ($FF00+$97),A */
    /* 07:6541 */     gb_write8(ctx, 0xff97, ctx->a);
    /* LD ($c12f),A */
    /* 07:6543 */     gb_write8(ctx, 0xc12f, ctx->a);
    /* LD ($c12e),A */
    /* 07:6546 */     gb_write8(ctx, 0xc12e, ctx->a);
    /* LD HL,$d6fd */
    /* 07:6549 */     ctx->hl = 0xd6fd;
    /* RES n,(HL) */
    /* 07:654c */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 5));
    /* LD HL,$c3d0 */
    /* 07:654e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6551 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6552 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 07:6553 */     gb_cp8(ctx, 0x09);
    /* JP Z,$65d9 */
    /* 07:6555 */     if (ctx->f_z) {
        ctx->pc = 0x65d9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6558;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
loc_6558:
    /* LD A,($d600) */
    /* 07:6558 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:655b */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 07:655c */     gb_add8(ctx, 0x08);
    /* LD ($d600),A */
    /* 07:655e */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD D,B */
    /* 07:6561 */     ctx->d = ctx->b;
    /* PUSH BC */
    /* 07:6562 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 07:6563 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6566 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:6567 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 07:6568 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:656a */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:656c */     ctx->c = gb_sla(ctx, ctx->c);
    ctx->pc = 0x656e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_656e:
    /* LD HL,$64ae */
    /* 07:656e */     ctx->hl = 0x64ae;
    /* ADD HL,BC */
    /* 07:6571 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 07:6572 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:6573 */     ctx->b = ctx->h;
    /* LD HL,$d601 */
    /* 07:6574 */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 07:6577 */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 07:6578 */     ctx->e = 0x08;
    ctx->pc = 0x657a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_657a:
    /* LD A,(BC) */
    /* 07:657a */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 07:657b */     ctx->bc++;
    /* LD (HL+),A */
    /* 07:657c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:657c */     ctx->hl++;
    /* DEC E */
    /* 07:657d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 07:657e */     if (!ctx->f_z) {
        ctx->pc = 0x657a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6580;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6580:
    /* LD (HL),$00 */
    /* 07:6580 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$fe) */
    /* 07:6582 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:6584 */     gb_and8(ctx, ctx->a);
    /* JR Z,43 */
    /* 07:6585 */     if (ctx->f_z) {
        ctx->pc = 0x65b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6587;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6587:
    /* POP BC */
    /* 07:6587 */     ctx->bc = gb_pop16(ctx);
    /* LD A,($dc90) */
    /* 07:6588 */     ctx->a = gb_read8(ctx, 0xdc90);
    /* LD E,A */
    /* 07:658b */     ctx->e = ctx->a;
    /* ADD A,$08 */
    /* 07:658c */     gb_add8(ctx, 0x08);
    /* LD ($dc90),A */
    /* 07:658e */     gb_write8(ctx, 0xdc90, ctx->a);
    /* LD D,B */
    /* 07:6591 */     ctx->d = ctx->b;
    /* PUSH BC */
    /* 07:6592 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 07:6593 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6596 */     gb_add16(ctx, ctx->bc);
    /* LD C,(HL) */
    /* 07:6597 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 07:6598 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:659a */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 07:659c */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$64f6 */
    /* 07:659e */     ctx->hl = 0x64f6;
    /* ADD HL,BC */
    /* 07:65a1 */     gb_add16(ctx, ctx->bc);
    /* LD C,L */
    /* 07:65a2 */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:65a3 */     ctx->b = ctx->h;
    /* LD HL,$dc91 */
    /* 07:65a4 */     ctx->hl = 0xdc91;
    /* ADD HL,DE */
    /* 07:65a7 */     gb_add16(ctx, ctx->de);
    /* LD E,$08 */
    /* 07:65a8 */     ctx->e = 0x08;
    ctx->pc = 0x65aa;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
loc_65aa:
    /* LD A,(BC) */
    /* 07:65aa */     ctx->a = gb_read8(ctx, ctx->bc);
    /* INC BC */
    /* 07:65ab */     ctx->bc++;
    /* LD (HL+),A */
    /* 07:65ac */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:65ac */     ctx->hl++;
    /* DEC E */
    /* 07:65ad */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-6 */
    /* 07:65ae */     if (!ctx->f_z) {
        ctx->pc = 0x65aa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65b0:
    /* LD (HL),$00 */
    /* 07:65b0 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x65b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65b2:
    /* POP BC */
    /* 07:65b2 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c3d0 */
    /* 07:65b3 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:65b6 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:65b7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:65b8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $09 */
    /* 07:65b9 */     gb_cp8(ctx, 0x09);
    /* RET NZ */
    /* 07:65bb */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65bc;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_65bc:
    /* LDH A,($FF00+$fe) */
    /* 07:65bc */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:65be */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:65bf */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x65c0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65c0:
    /* LD HL,$dc64 */
    /* 07:65c0 */     ctx->hl = 0xdc64;
    /* LD A,$3f */
    /* 07:65c3 */     ctx->a = 0x3f;
    /* LD (HL+),A */
    /* 07:65c5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:65c5 */     ctx->hl++;
    /* LD A,$14 */
    /* 07:65c6 */     ctx->a = 0x14;
    /* LD (HL),A */
    /* 07:65c8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$0a */
    /* 07:65c9 */     ctx->a = 0x0a;
    /* LD ($ddd3),A */
    /* 07:65cb */     gb_write8(ctx, 0xddd3, ctx->a);
    /* LD A,$01 */
    /* 07:65ce */     ctx->a = 0x01;
    /* LD ($ddd4),A */
    /* 07:65d0 */     gb_write8(ctx, 0xddd4, ctx->a);
    /* LD A,$82 */
    /* 07:65d3 */     ctx->a = 0x82;
    /* LD ($ddd1),A */
    /* 07:65d5 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* RET */
    /* 07:65d8 */     gb_ret(ctx);
    gb_tick(ctx, 132);
    return;
loc_65d9:
    /* CALL $0c01 */
    /* 07:65d9 */     gb_push16(ctx, 0x65dc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65dc:
    /* RET NZ */
    /* 07:65dc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x65dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65dd:
    /* LDH A,($FF00+$f7) */
    /* 07:65dd */     ctx->a = gb_read8(ctx, 0xfff7);
    /* ADD A,$50 */
    /* 07:65df */     gb_add8(ctx, 0x50);
    /* CALL $236a */
    /* 07:65e1 */     gb_push16(ctx, 0x65e4);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_65e4:
    /* LD A,$e4 */
    /* 07:65e4 */     ctx->a = 0xe4;
    /* LD ($db97),A */
    /* 07:65e6 */     gb_write8(ctx, 0xdb97, ctx->a);
    /* LDH A,($FF00+$fe) */
    /* 07:65e9 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:65eb */     gb_and8(ctx, ctx->a);
    /* JR Z,25 */
    /* 07:65ec */     if (ctx->f_z) {
        ctx->pc = 0x6607;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65ee;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_65ee:
    /* LD DE,$dc18 */
    /* 07:65ee */     ctx->de = 0xdc18;
    /* LD HL,$ff70 */
    /* 07:65f1 */     ctx->hl = 0xff70;
    /* DI */
    /* 07:65f4 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    ctx->pc = 0x65f5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_65f5:
    /* LD (HL),$02 */
    /* 07:65f5 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,(DE) */
    /* 07:65f7 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:65f8 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD (DE),A */
    /* 07:65fa */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC DE */
    /* 07:65fb */     ctx->de++;
    /* LD A,E */
    /* 07:65fc */     ctx->a = ctx->e;
    /* AND $07 */
    /* 07:65fd */     gb_and8(ctx, 0x07);
    /* JR NZ,-12 */
    /* 07:65ff */     if (!ctx->f_z) {
        ctx->pc = 0x65f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6601;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_6601:
    /* LD A,$01 */
    /* 07:6601 */     ctx->a = 0x01;
    /* LD ($ddd1),A */
    /* 07:6603 */     gb_write8(ctx, 0xddd1, ctx->a);
    /* EI */
    /* 07:6606 */     ctx->ime_pending = 1;
    ctx->pc = 0x6607;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6607:
    /* JP $7ee0 */
    /* 07:6607 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_660a:
    /* LD C,D */
    /* 07:660a */     ctx->c = ctx->d;
    /* LD (BC),A */
    /* 07:660b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,H */
    /* 07:660c */     ctx->c = ctx->h;
    /* LD (BC),A */
    /* 07:660d */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,H */
    /* 07:660e */     ctx->c = ctx->h;
    /* LD (HL+),A */
    /* 07:660f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:660f */     ctx->hl++;
    /* LD C,D */
    /* 07:6610 */     ctx->c = ctx->d;
    /* LD (HL+),A */
    /* 07:6611 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6611 */     ctx->hl++;
    /* LD C,(HL) */
    /* 07:6612 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 07:6613 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD C,(HL) */
    /* 07:6614 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* LD (HL+),A */
    /* 07:6615 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6615 */     ctx->hl++;
    /* LD HL,$c2b0 */
    /* 07:6616 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:6619 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:661a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:661b */     gb_and8(ctx, ctx->a);
    /* JP NZ,$653e */
    /* 07:661c */     if (!ctx->f_z) {
        ctx->pc = 0x653e;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x661f;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
loc_661f:
    /* LD DE,$660a */
    /* 07:661f */     ctx->de = 0x660a;
    /* CALL $3bb7 */
    /* 07:6622 */     gb_push16(ctx, 0x6625);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6625:
    /* CALL $7dd2 */
    /* 07:6625 */     gb_push16(ctx, 0x6628);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6628:
    /* CALL $7dff */
    /* 07:6628 */     gb_push16(ctx, 0x662b);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_662b:
    /* LDH A,($FF00+$f9) */
    /* 07:662b */     ctx->a = gb_read8(ctx, 0xfff9);
    /* AND A */
    /* 07:662d */     gb_and8(ctx, ctx->a);
    /* JP NZ,$66cf */
    /* 07:662e */     if (!ctx->f_z) {
        ctx->pc = 0x66cf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6631;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6631:
    /* LDH A,($FF00+$f0) */
    /* 07:6631 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:6633 */     gb_push16(ctx, 0x6634);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6634:
    /* LD B,D */
    /* 07:6634 */     ctx->b = ctx->d;
    /* LD H,(HL) */
    /* 07:6635 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* ADD A,L */
    /* 07:6636 */     gb_add8(ctx, ctx->l);
    /* LD H,(HL) */
    /* 07:6637 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6638 */     gb_and8(ctx, ctx->a);
    /* LD H,(HL) */
    /* 07:6639 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD ($00f8),SP */
    /* 07:663a */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 07:663d */     /* NOP */
    /* NOP */
    /* 07:663e */     /* NOP */
    /* NOP */
    /* 07:663f */     /* NOP */
    /* LD HL,SP+8 */
    /* 07:6640 */     gb_ld_hl_sp_n(ctx, 8);
    /* CALL $3b67 */
    /* 07:6642 */     gb_push16(ctx, 0x6645);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_6645:
    /* CALL $672e */
    /* 07:6645 */     gb_push16(ctx, 0x6648);
    ctx->pc = 0x672e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6648:
    /* CALL $0c01 */
    /* 07:6648 */     gb_push16(ctx, 0x664b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_664b:
    /* JR NZ,54 */
    /* 07:664b */     if (!ctx->f_z) {
        ctx->pc = 0x6683;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x664d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_664d:
    /* CALL $2804 */
    /* 07:664d */     gb_push16(ctx, 0x6650);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6650:
    /* AND $3f */
    /* 07:6650 */     gb_and8(ctx, 0x3f);
    /* ADD A,$30 */
    /* 07:6652 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 07:6654 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3d0 */
    /* 07:6655 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6658 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6659 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:665a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:665b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $04 */
    /* 07:665c */     gb_cp8(ctx, 0x04);
    /* JR NZ,6 */
    /* 07:665e */     if (!ctx->f_z) {
        ctx->pc = 0x6666;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6660;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6660:
    /* LD (HL),B */
    /* 07:6660 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $7eb9 */
    /* 07:6661 */     gb_push16(ctx, 0x6664);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6664:
    /* JR 6 */
    /* 07:6664 */     gb_tick(ctx, 12);
    ctx->pc = 0x666c; return;
loc_6666:
    /* CALL $2804 */
    /* 07:6666 */     gb_push16(ctx, 0x6669);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6669:
    /* AND $03 */
    /* 07:6669 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:666b */     ctx->e = ctx->a;
    ctx->pc = 0x666c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_666c:
    /* LD D,B */
    /* 07:666c */     ctx->d = ctx->b;
    /* LD HL,$663a */
    /* 07:666d */     ctx->hl = 0x663a;
    /* ADD HL,DE */
    /* 07:6670 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6671 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:6672 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:6675 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:6676 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$663e */
    /* 07:6677 */     ctx->hl = 0x663e;
    /* ADD HL,DE */
    /* 07:667a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:667b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:667c */     gb_push16(ctx, 0x667f);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_667f:
    /* LD (HL),A */
    /* 07:667f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 07:6680 */     gb_push16(ctx, 0x6683);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6683:
    /* JR 23 */
    /* 07:6683 */     gb_tick(ctx, 12);
    ctx->pc = 0x669c; return;
loc_669c:
    /* LDH A,($FF00+$e7) */
    /* 07:669c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:669e */     gb_rra(ctx);
    /* RRA */
    /* 07:669f */     gb_rra(ctx);
    /* RRA */
    /* 07:66a0 */     gb_rra(ctx);
    /* RRA */
    /* 07:66a1 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:66a2 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:66a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_66a7:
    /* LD HL,$c340 */
    /* 07:66a7 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:66aa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$c2 */
    /* 07:66ab */     gb_write8(ctx, ctx->hl, 0xc2);
    /* CALL $0c01 */
    /* 07:66ad */     gb_push16(ctx, 0x66b0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_66b0:
    /* JR NZ,24 */
    /* 07:66b0 */     if (!ctx->f_z) {
        ctx->pc = 0x66ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66b2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66b2:
    /* LD HL,$c4e0 */
    /* 07:66b2 */     ctx->hl = 0xc4e0;
    /* ADD HL,BC */
    /* 07:66b5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$2d */
    /* 07:66b6 */     gb_write8(ctx, ctx->hl, 0x2d);
    /* LD HL,$c480 */
    /* 07:66b8 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 07:66bb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 07:66bc */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c280 */
    /* 07:66be */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:66c1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 07:66c2 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 07:66c4 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:66c7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 07:66c8 */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x66ca;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_66ca:
    /* LD A,$02 */
    /* 07:66ca */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 07:66cc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_66cf:
    /* LDH A,($FF00+$f0) */
    /* 07:66cf */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 07:66d1 */     gb_cp8(ctx, 0x02);
    /* JR Z,-46 */
    /* 07:66d3 */     if (ctx->f_z) {
        ctx->pc = 0x66a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x66d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_66d5:
    /* CALL $3b67 */
    /* 07:66d5 */     gb_push16(ctx, 0x66d8);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66d8:
    /* CALL $673a */
    /* 07:66d8 */     gb_push16(ctx, 0x66db);
    ctx->pc = 0x673a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66db:
    /* LDH A,($FF00+$f0) */
    /* 07:66db */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:66dd */     gb_push16(ctx, 0x66de);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_66de:
    /* LDH (C),A */
    /* 07:66de */     gb_write8(ctx, 0xFF00 + ctx->c, ctx->a);
    /* LD H,(HL) */
    /* 07:66df */     ctx->h = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x66e0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x66e0 in bank 7 */
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:6685 */
void func_07_6685(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6685: goto loc_6685;
        case 0x6688: goto loc_6688;
        case 0x668b: goto loc_668b;
        case 0x668e: goto loc_668e;
        case 0x6690: goto loc_6690;
        case 0x6695: goto loc_6695;
        case 0x6696: goto loc_6696;
        case 0x6699: goto loc_6699;
        case 0x669c: goto loc_669c;
        default: break;
    }

loc_6685:
    /* CALL $3b67 */
    /* 07:6685 */     gb_push16(ctx, 0x6688);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6688:
    /* CALL $672e */
    /* 07:6688 */     gb_push16(ctx, 0x668b);
    ctx->pc = 0x672e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_668b:
    /* CALL $0c01 */
    /* 07:668b */     gb_push16(ctx, 0x668e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_668e:
    /* JR NZ,6 */
    /* 07:668e */     if (!ctx->f_z) {
        ctx->pc = 0x6696;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6690;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6690:
    /* LD (HL),$20 */
    /* 07:6690 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:6692 */     gb_push16(ctx, 0x6695);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6695:
    /* LD (HL),B */
    /* 07:6695 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6696;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6696:
    /* CALL $7e46 */
    /* 07:6696 */     gb_push16(ctx, 0x6699);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6699:
    /* CALL $3b1a */
    /* 07:6699 */     gb_push16(ctx, 0x669c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_669c:
    /* LDH A,($FF00+$e7) */
    /* 07:669c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:669e */     gb_rra(ctx);
    /* RRA */
    /* 07:669f */     gb_rra(ctx);
    /* RRA */
    /* 07:66a0 */     gb_rra(ctx);
    /* RRA */
    /* 07:66a1 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:66a2 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:66a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:66e1 */
void func_07_66e1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66e1: goto loc_66e1;
        case 0x66e5: goto loc_66e5;
        case 0x66ea: goto loc_66ea;
        case 0x66ec: goto loc_66ec;
        default: break;
    }

loc_66e1:
    /* LD H,(HL) */
    /* 07:66e1 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* CALL $7e99 */
    /* 07:66e2 */     gb_push16(ctx, 0x66e5);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_66e5:
    /* LD A,$08 */
    /* 07:66e5 */     ctx->a = 0x08;
    /* DEC E */
    /* 07:66e7 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,2 */
    /* 07:66e8 */     if (!ctx->f_z) {
        ctx->pc = 0x66ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x66ea;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_66ea:
    /* LD A,$f8 */
    /* 07:66ea */     ctx->a = 0xf8;
    ctx->pc = 0x66ec;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_66ec:
    /* LD HL,$c240 */
    /* 07:66ec */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:66ef */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:66f0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 07:66f1 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:66f4 */
void func_07_66f4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x669c: goto loc_669c;
        case 0x66f4: goto loc_66f4;
        case 0x66f7: goto loc_66f7;
        case 0x66fa: goto loc_66fa;
        case 0x66ff: goto loc_66ff;
        case 0x6708: goto loc_6708;
        case 0x6710: goto loc_6710;
        case 0x6719: goto loc_6719;
        case 0x6726: goto loc_6726;
        case 0x672a: goto loc_672a;
        default: break;
    }

loc_669c:
    /* LDH A,($FF00+$e7) */
    /* 07:669c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:669e */     gb_rra(ctx);
    /* RRA */
    /* 07:669f */     gb_rra(ctx);
    /* RRA */
    /* 07:66a0 */     gb_rra(ctx);
    /* RRA */
    /* 07:66a1 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:66a2 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:66a4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_66f4:
    /* CALL $7e46 */
    /* 07:66f4 */     gb_push16(ctx, 0x66f7);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66f7:
    /* CALL $4005 */
    /* 07:66f7 */     gb_push16(ctx, 0x66fa);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_66fa:
    /* INC (HL) */
    /* 07:66fa */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:66fb */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b1a */
    /* 07:66fc */     gb_push16(ctx, 0x66ff);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_66ff:
    /* LD HL,$c2a0 */
    /* 07:66ff */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:6702 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6703 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 07:6704 */     gb_and8(ctx, 0x03);
    /* JR Z,8 */
    /* 07:6706 */     if (ctx->f_z) {
        ctx->pc = 0x6710;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6708;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6708:
    /* LD HL,$c240 */
    /* 07:6708 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:670b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:670c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:670d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:670e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:670f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6710;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6710:
    /* LD HL,$c2a0 */
    /* 07:6710 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:6713 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6714 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $08 */
    /* 07:6715 */     gb_and8(ctx, 0x08);
    /* JR Z,17 */
    /* 07:6717 */     if (ctx->f_z) {
        ctx->pc = 0x672a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6719;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6719:
    /* LD HL,$c210 */
    /* 07:6719 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:671c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:671d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $f0 */
    /* 07:671e */     gb_and8(ctx, 0xf0);
    /* ADD A,$03 */
    /* 07:6720 */     gb_add8(ctx, 0x03);
    /* LD (HL),A */
    /* 07:6722 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $4005 */
    /* 07:6723 */     gb_push16(ctx, 0x6726);
    ctx->pc = 0x4005;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_6726:
    /* LD (HL),B */
    /* 07:6726 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $669c */
    /* 07:6727 */     gb_tick(ctx, 16);
    ctx->pc = 0x669c; return;
loc_672a:
    /* XOR A */
    /* 07:672a */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 07:672b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:672c */
void func_07_672c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x672c: goto loc_672c;
        case 0x672e: goto loc_672e;
        case 0x6734: goto loc_6734;
        case 0x6739: goto loc_6739;
        default: break;
    }

loc_672c:
    /* INC BC */
    /* 07:672c */     ctx->bc++;
    /* DEC SP */
    /* 07:672d */     ctx->sp--;
    ctx->pc = 0x672e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_672e:
    /* LDH A,($FF00+$a2) */
    /* 07:672e */     ctx->a = gb_read8(ctx, 0xffa2);
    /* AND A */
    /* 07:6730 */     gb_and8(ctx, ctx->a);
    /* JP Z,$3b51 */
    /* 07:6731 */     if (ctx->f_z) {
        ctx->pc = 0x3b51;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6734;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6734:
    /* CP $08 */
    /* 07:6734 */     gb_cp8(ctx, 0x08);
    /* JP C,$3b51 */
    /* 07:6736 */     if (ctx->f_c) {
        ctx->pc = 0x3b51;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6739;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6739:
    /* RET */
    /* 07:6739 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:673b */
void func_07_673b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x673b: goto loc_673b;
        case 0x674b: goto loc_674b;
        case 0x674e: goto loc_674e;
        case 0x6751: goto loc_6751;
        case 0x6754: goto loc_6754;
        case 0x6757: goto loc_6757;
        case 0x675a: goto loc_675a;
        case 0x675d: goto loc_675d;
        case 0x676c: goto loc_676c;
        case 0x6771: goto loc_6771;
        case 0x677a: goto loc_677a;
        case 0x6780: goto loc_6780;
        case 0x6783: goto loc_6783;
        case 0x678f: goto loc_678f;
        case 0x6795: goto loc_6795;
        case 0x679d: goto loc_679d;
        case 0x67a1: goto loc_67a1;
        case 0x67a3: goto loc_67a3;
        case 0x67a4: goto loc_67a4;
        case 0x67a7: goto loc_67a7;
        case 0x67ab: goto loc_67ab;
        case 0x67af: goto loc_67af;
        case 0x67b1: goto loc_67b1;
        case 0x67b2: goto loc_67b2;
        case 0x67b5: goto loc_67b5;
        case 0x67b7: goto loc_67b7;
        case 0x67ba: goto loc_67ba;
        case 0x67c2: goto loc_67c2;
        case 0x67c8: goto loc_67c8;
        case 0x67c9: goto loc_67c9;
        case 0x67ea: goto loc_67ea;
        default: break;
    }

loc_673b:
    /* LD D,C */
    /* 07:673b */     ctx->d = ctx->c;
    /* DEC SP */
    /* 07:673c */     ctx->sp--;
    /* LD B,B */
    /* 07:673d */     ctx->b = ctx->b;
    /* LD (BC),A */
    /* 07:673e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,B */
    /* 07:673f */     ctx->b = ctx->b;
    /* LD (HL+),A */
    /* 07:6740 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6740 */     ctx->hl++;
    /* LD B,D */
    /* 07:6741 */     ctx->b = ctx->d;
    /* LD (BC),A */
    /* 07:6742 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,D */
    /* 07:6743 */     ctx->b = ctx->d;
    /* LD (HL+),A */
    /* 07:6744 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6744 */     ctx->hl++;
    /* LD DE,$673d */
    /* 07:6745 */     ctx->de = 0x673d;
    /* CALL $3bb7 */
    /* 07:6748 */     gb_push16(ctx, 0x674b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_674b:
    /* CALL $7dd2 */
    /* 07:674b */     gb_push16(ctx, 0x674e);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_674e:
    /* CALL $7dff */
    /* 07:674e */     gb_push16(ctx, 0x6751);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6751:
    /* CALL $3b30 */
    /* 07:6751 */     gb_push16(ctx, 0x6754);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6754:
    /* CALL $7e46 */
    /* 07:6754 */     gb_push16(ctx, 0x6757);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6757:
    /* CALL $7e7f */
    /* 07:6757 */     gb_push16(ctx, 0x675a);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_675a:
    /* CALL $3b1a */
    /* 07:675a */     gb_push16(ctx, 0x675d);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_675d:
    /* LD HL,$c350 */
    /* 07:675d */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6760 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6761 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c430 */
    /* 07:6763 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:6766 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6767 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LDH A,($FF00+$f0) */
    /* 07:6769 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:676b */     gb_push16(ctx, 0x676c);
    ctx->pc = 0x00;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_676c:
    /* LD (HL),D */
    /* 07:676c */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD H,A */
    /* 07:676d */     ctx->h = ctx->a;
    /* CALL Z,$1367 */
    /* 07:676e */     if (ctx->f_z) {
        gb_push16(ctx, 0x6771);
        ctx->pc = 0x1367;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6771;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6771:
    /* LD L,B */
    /* 07:6771 */     ctx->l = ctx->b;
    /* LD HL,$c310 */
    /* 07:6772 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6775 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6776 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6777 */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 07:6778 */     if (ctx->f_z) {
        ctx->pc = 0x6783;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x677a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_677a:
    /* LDH A,($FF00+$e7) */
    /* 07:677a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:677c */     gb_and8(ctx, 0x07);
    /* JR NZ,15 */
    /* 07:677e */     if (!ctx->f_z) {
        ctx->pc = 0x678f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6780;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6780:
    /* DEC (HL) */
    /* 07:6780 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 12 */
    /* 07:6781 */     gb_tick(ctx, 12);
    ctx->pc = 0x678f; return;
loc_6783:
    /* LD HL,$c350 */
    /* 07:6783 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6786 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:6787 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c430 */
    /* 07:6789 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:678c */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:678d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    ctx->pc = 0x678f;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_678f:
    /* LDH A,($FF00+$e7) */
    /* 07:678f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:6791 */     gb_and8(ctx, 0x07);
    /* JR NZ,29 */
    /* 07:6793 */     if (!ctx->f_z) {
        ctx->pc = 0x67b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6795;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6795:
    /* LD HL,$c240 */
    /* 07:6795 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:6798 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6799 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:679a */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:679b */     if (ctx->f_z) {
        ctx->pc = 0x67a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x679d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_679d:
    /* AND $80 */
    /* 07:679d */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:679f */     if (ctx->f_z) {
        ctx->pc = 0x67a3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67a1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67a1:
    /* INC (HL) */
    /* 07:67a1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:67a2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67a3:
    /* DEC (HL) */
    /* 07:67a3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67a4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67a4:
    /* CALL $4005 */
    /* 07:67a4 */     gb_push16(ctx, 0x67a7);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67a7:
    /* LD A,(HL) */
    /* 07:67a7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:67a8 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:67a9 */     if (ctx->f_z) {
        ctx->pc = 0x67b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67ab;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_67ab:
    /* AND $80 */
    /* 07:67ab */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 07:67ad */     if (ctx->f_z) {
        ctx->pc = 0x67b1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67af;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67af:
    /* INC (HL) */
    /* 07:67af */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:67b0 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67b1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67b1:
    /* DEC (HL) */
    /* 07:67b1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67b2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67b2:
    /* CALL $0bf7 */
    /* 07:67b2 */     gb_push16(ctx, 0x67b5);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67b5:
    /* JR NZ,3 */
    /* 07:67b5 */     if (!ctx->f_z) {
        ctx->pc = 0x67ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_67b7:
    /* CALL $3b09 */
    /* 07:67b7 */     gb_push16(ctx, 0x67ba);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67ba:
    /* LD HL,$c2b0 */
    /* 07:67ba */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:67bd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:67be */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:67bf */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 07:67c0 */     if (ctx->f_z) {
        ctx->pc = 0x67c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67c2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_67c2:
    /* LDH A,($FF00+$e7) */
    /* 07:67c2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 07:67c4 */     gb_and8(ctx, 0x1f);
    /* JR NZ,1 */
    /* 07:67c6 */     if (!ctx->f_z) {
        ctx->pc = 0x67c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67c8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67c8:
    /* DEC (HL) */
    /* 07:67c8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67c9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67c9:
    /* JP $67ea */
    /* 07:67c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x67ea; return;
loc_67ea:
    /* LD HL,$c2b0 */
    /* 07:67ea */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:67ed */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:67ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 07:67ef */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:67f2 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:67f3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:67f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RRA */
    /* 07:67f5 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f6 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f7 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f8 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f9 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:67fa */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:67fc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:67cc */
void func_07_67cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x67cc: goto loc_67cc;
        case 0x67d5: goto loc_67d5;
        case 0x67d8: goto loc_67d8;
        case 0x67db: goto loc_67db;
        case 0x67e3: goto loc_67e3;
        case 0x67e9: goto loc_67e9;
        case 0x67ea: goto loc_67ea;
        default: break;
    }

loc_67cc:
    /* LD HL,$c2b0 */
    /* 07:67cc */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:67cf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:67d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 07:67d1 */     gb_cp8(ctx, 0x08);
    /* JR C,14 */
    /* 07:67d3 */     if (ctx->f_c) {
        ctx->pc = 0x67e3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x67d5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_67d5:
    /* CALL $0bf7 */
    /* 07:67d5 */     gb_push16(ctx, 0x67d8);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67d8:
    /* CALL $2804 */
    /* 07:67d8 */     gb_push16(ctx, 0x67db);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67db:
    /* AND $1f */
    /* 07:67db */     gb_and8(ctx, 0x1f);
    /* ADD A,$80 */
    /* 07:67dd */     gb_add8(ctx, 0x80);
    /* LD (HL),A */
    /* 07:67df */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $3b09 */
    /* 07:67e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_67e3:
    /* LDH A,($FF00+$e7) */
    /* 07:67e3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 07:67e5 */     gb_and8(ctx, 0x0f);
    /* JR NZ,1 */
    /* 07:67e7 */     if (!ctx->f_z) {
        ctx->pc = 0x67ea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67e9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_67e9:
    /* INC (HL) */
    /* 07:67e9 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x67ea;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_67ea:
    /* LD HL,$c2b0 */
    /* 07:67ea */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:67ed */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:67ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 07:67ef */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:67f2 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:67f3 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:67f4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RRA */
    /* 07:67f5 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f6 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f7 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f8 */     gb_rra(ctx);
    /* RRA */
    /* 07:67f9 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:67fa */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:67fc */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:6800 */
void func_07_6800(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6800: goto loc_6800;
        case 0x6816: goto loc_6816;
        case 0x681f: goto loc_681f;
        case 0x6825: goto loc_6825;
        case 0x6826: goto loc_6826;
        case 0x6827: goto loc_6827;
        case 0x682a: goto loc_682a;
        case 0x682c: goto loc_682c;
        case 0x6831: goto loc_6831;
        case 0x6832: goto loc_6832;
        case 0x683c: goto loc_683c;
        case 0x685a: goto loc_685a;
        case 0x686a: goto loc_686a;
        case 0x686e: goto loc_686e;
        case 0x6871: goto loc_6871;
        case 0x6879: goto loc_6879;
        default: break;
    }

loc_6800:
    /* DEC B */
    /* 07:6800 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 07:6801 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 07:6802 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0d */
    /* 07:6803 */     ctx->c = 0x0d;
    /* LD A,(BC) */
    /* 07:6805 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 07:6806 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 07:6807 */     /* NOP */
    /* EI */
    /* 07:6808 */     ctx->ime_pending = 1;
    /* OR $f3 */
    /* 07:6809 */     gb_or8(ctx, 0xf3);
    /* LDH A,(C) */
    /* 07:680b */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* DI */
    /* 07:680c */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* OR $fb */
    /* 07:680d */     gb_or8(ctx, 0xfb);
    /* NOP */
    /* 07:680f */     /* NOP */
    /* DEC B */
    /* 07:6810 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 07:6811 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 07:6812 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* CALL $67ea */
    /* 07:6813 */     gb_push16(ctx, 0x6816);
    ctx->pc = 0x67ea;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6816:
    /* LD HL,$c310 */
    /* 07:6816 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6819 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:681a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $10 */
    /* 07:681b */     gb_cp8(ctx, 0x10);
    /* JR Z,8 */
    /* 07:681d */     if (ctx->f_z) {
        ctx->pc = 0x6827;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x681f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_681f:
    /* LDH A,($FF00+$e7) */
    /* 07:681f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:6821 */     gb_and8(ctx, 0x07);
    /* JR NZ,1 */
    /* 07:6823 */     if (!ctx->f_z) {
        ctx->pc = 0x6826;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6825;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6825:
    /* INC (HL) */
    /* 07:6825 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6826;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6826:
    /* RET */
    /* 07:6826 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6827:
    /* CALL $0bf7 */
    /* 07:6827 */     gb_push16(ctx, 0x682a);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_682a:
    /* JR NZ,6 */
    /* 07:682a */     if (!ctx->f_z) {
        ctx->pc = 0x6832;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x682c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_682c:
    /* LD (HL),$60 */
    /* 07:682c */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $3b09 */
    /* 07:682e */     gb_push16(ctx, 0x6831);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6831:
    /* LD (HL),B */
    /* 07:6831 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6832;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6832:
    /* LD HL,$c2d0 */
    /* 07:6832 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:6835 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:6836 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:6837 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $18 */
    /* 07:6838 */     gb_cp8(ctx, 0x18);
    /* JR C,61 */
    /* 07:683a */     if (ctx->f_c) {
        ctx->pc = 0x6879;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x683c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_683c:
    /* LD (HL),B */
    /* 07:683c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2c0 */
    /* 07:683d */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:6840 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6841 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c440 */
    /* 07:6842 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:6845 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:6846 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 07:6847 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 07:6849 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 07:684a */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:684d */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:684e */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:684f */     ctx->d = ctx->b;
    /* LD HL,$67ff */
    /* 07:6850 */     ctx->hl = 0x67ff;
    /* ADD HL,DE */
    /* 07:6853 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6854 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 07:6855 */     ctx->a = gb_sra(ctx, ctx->a);
    /* CALL $4005 */
    /* 07:6857 */     gb_push16(ctx, 0x685a);
    ctx->pc = 0x4005;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_685a:
    /* LD (HL),A */
    /* 07:685a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$6803 */
    /* 07:685b */     ctx->hl = 0x6803;
    /* ADD HL,DE */
    /* 07:685e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:685f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 07:6860 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 07:6862 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:6865 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:6866 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:6867 */     gb_push16(ctx, 0x686a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_686a:
    /* AND $07 */
    /* 07:686a */     gb_and8(ctx, 0x07);
    /* JR NZ,11 */
    /* 07:686c */     if (!ctx->f_z) {
        ctx->pc = 0x6879;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x686e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_686e:
    /* CALL $2804 */
    /* 07:686e */     gb_push16(ctx, 0x6871);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6871:
    /* AND $02 */
    /* 07:6871 */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 07:6873 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:6874 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:6877 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:6878 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6879;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6879:
    /* RET */
    /* 07:6879 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:68c2 */
void func_07_68c2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x68c2: goto loc_68c2;
        case 0x68d2: goto loc_68d2;
        case 0x68d3: goto loc_68d3;
        case 0x68d6: goto loc_68d6;
        case 0x68d8: goto loc_68d8;
        case 0x68db: goto loc_68db;
        case 0x68de: goto loc_68de;
        case 0x68e1: goto loc_68e1;
        case 0x68e9: goto loc_68e9;
        case 0x68fc: goto loc_68fc;
        case 0x6906: goto loc_6906;
        case 0x690b: goto loc_690b;
        case 0x690c: goto loc_690c;
        case 0x690f: goto loc_690f;
        case 0x6912: goto loc_6912;
        case 0x6922: goto loc_6922;
        default: break;
    }

loc_68c2:
    /* LD L,B */
    /* 07:68c2 */     ctx->l = ctx->b;
    /* INC D */
    /* 07:68c3 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD L,C */
    /* 07:68c4 */     ctx->l = ctx->c;
    /* LD H,L */
    /* 07:68c5 */     ctx->h = ctx->l;
    /* LD L,C */
    /* 07:68c6 */     ctx->l = ctx->c;
    /* LD ($00f8),SP */
    /* 07:68c7 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 07:68ca */     /* NOP */
    /* NOP */
    /* 07:68cb */     /* NOP */
    /* NOP */
    /* 07:68cc */     /* NOP */
    /* LD HL,SP+8 */
    /* 07:68cd */     gb_ld_hl_sp_n(ctx, 8);
    /* LD (BC),A */
    /* 07:68cf */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 07:68d0 */     /* NOP */
    /* RST $38 */
    /* 07:68d1 */     gb_push16(ctx, 0x68d2);
    ctx->pc = 0x38;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d2:
    /* RST $38 */
    /* 07:68d2 */     gb_push16(ctx, 0x68d3);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68d3:
    /* CALL $0c01 */
    /* 07:68d3 */     gb_push16(ctx, 0x68d6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68d6:
    /* JR NZ,52 */
    /* 07:68d6 */     if (!ctx->f_z) {
        ctx->pc = 0x690c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68d8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_68d8:
    /* CALL $3b09 */
    /* 07:68d8 */     gb_push16(ctx, 0x68db);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68db:
    /* CALL $0c01 */
    /* 07:68db */     gb_push16(ctx, 0x68de);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68de:
    /* CALL $2804 */
    /* 07:68de */     gb_push16(ctx, 0x68e1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68e1:
    /* AND $1f */
    /* 07:68e1 */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 07:68e3 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 07:68e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 07:68e6 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:68e8 */     ctx->e = ctx->a;
    ctx->pc = 0x68e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_68e9:
    /* LD D,B */
    /* 07:68e9 */     ctx->d = ctx->b;
    /* LD HL,$68c7 */
    /* 07:68ea */     ctx->hl = 0x68c7;
    /* ADD HL,DE */
    /* 07:68ed */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:68ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:68ef */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:68f2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:68f3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$68cb */
    /* 07:68f4 */     ctx->hl = 0x68cb;
    /* ADD HL,DE */
    /* 07:68f7 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:68f8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:68f9 */     gb_push16(ctx, 0x68fc);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_68fc:
    /* LD (HL),A */
    /* 07:68fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$68cf */
    /* 07:68fd */     ctx->hl = 0x68cf;
    /* ADD HL,DE */
    /* 07:6900 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6901 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 07:6902 */     gb_cp8(ctx, 0xff);
    /* JR Z,5 */
    /* 07:6904 */     if (ctx->f_z) {
        ctx->pc = 0x690b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6906;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6906:
    /* LD HL,$c380 */
    /* 07:6906 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6909 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:690a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x690b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_690b:
    /* RET */
    /* 07:690b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_690c:
    /* CALL $3d76 */
    /* 07:690c */     gb_push16(ctx, 0x690f);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_690f:
    /* CALL $692c */
    /* 07:690f */     gb_push16(ctx, 0x6912);
    ctx->pc = 0x692c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6912:
    /* JR 14 */
    /* 07:6912 */     gb_tick(ctx, 12);
    ctx->pc = 0x6922; return;
loc_6922:
    /* LDH A,($FF00+$e7) */
    /* 07:6922 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:6924 */     gb_rra(ctx);
    /* RRA */
    /* 07:6925 */     gb_rra(ctx);
    /* RRA */
    /* 07:6926 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:6927 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:6929 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:690d */
void func_07_690d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x690d: goto loc_690d;
        case 0x690f: goto loc_690f;
        case 0x6912: goto loc_6912;
        case 0x6922: goto loc_6922;
        default: break;
    }

loc_690d:
    /* HALT */
    /* 07:690d */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x690e;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x690e;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC A */
    /* 07:690e */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x690f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_690f:
    /* CALL $692c */
    /* 07:690f */     gb_push16(ctx, 0x6912);
    ctx->pc = 0x692c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6912:
    /* JR 14 */
    /* 07:6912 */     gb_tick(ctx, 12);
    ctx->pc = 0x6922; return;
loc_6922:
    /* LDH A,($FF00+$e7) */
    /* 07:6922 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:6924 */     gb_rra(ctx);
    /* RRA */
    /* 07:6925 */     gb_rra(ctx);
    /* RRA */
    /* 07:6926 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:6927 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:6929 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:6914 */
void func_07_6914(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6914: goto loc_6914;
        case 0x6917: goto loc_6917;
        case 0x6919: goto loc_6919;
        case 0x691e: goto loc_691e;
        case 0x691f: goto loc_691f;
        case 0x6922: goto loc_6922;
        default: break;
    }

loc_6914:
    /* CALL $0c01 */
    /* 07:6914 */     gb_push16(ctx, 0x6917);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6917:
    /* JR NZ,6 */
    /* 07:6917 */     if (!ctx->f_z) {
        ctx->pc = 0x691f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6919;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6919:
    /* LD (HL),$18 */
    /* 07:6919 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 07:691b */     gb_push16(ctx, 0x691e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_691e:
    /* LD (HL),B */
    /* 07:691e */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x691f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_691f:
    /* CALL $692c */
    /* 07:691f */     gb_push16(ctx, 0x6922);
    ctx->pc = 0x692c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6922:
    /* LDH A,($FF00+$e7) */
    /* 07:6922 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:6924 */     gb_rra(ctx);
    /* RRA */
    /* 07:6925 */     gb_rra(ctx);
    /* RRA */
    /* 07:6926 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:6927 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:6929 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:692c */
void func_07_692c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x692c: goto loc_692c;
        case 0x692f: goto loc_692f;
        case 0x6931: goto loc_6931;
        case 0x6934: goto loc_6934;
        case 0x693a: goto loc_693a;
        case 0x693d: goto loc_693d;
        case 0x6940: goto loc_6940;
        case 0x6949: goto loc_6949;
        case 0x694e: goto loc_694e;
        case 0x6953: goto loc_6953;
        case 0x6955: goto loc_6955;
        case 0x6956: goto loc_6956;
        case 0x6959: goto loc_6959;
        case 0x695f: goto loc_695f;
        case 0x6962: goto loc_6962;
        case 0x6964: goto loc_6964;
        default: break;
    }

loc_692c:
    /* CALL $0bfc */
    /* 07:692c */     gb_push16(ctx, 0x692f);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_692f:
    /* JR NZ,36 */
    /* 07:692f */     if (!ctx->f_z) {
        ctx->pc = 0x6955;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6931;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6931:
    /* CALL $7e99 */
    /* 07:6931 */     gb_push16(ctx, 0x6934);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6934:
    /* ADD A,$08 */
    /* 07:6934 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 07:6936 */     gb_cp8(ctx, 0x10);
    /* JR NC,28 */
    /* 07:6938 */     if (!ctx->f_c) {
        ctx->pc = 0x6956;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x693a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_693a:
    /* CALL $7ea9 */
    /* 07:693a */     gb_push16(ctx, 0x693d);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_693d:
    /* CALL $68e9 */
    /* 07:693d */     gb_push16(ctx, 0x6940);
    ctx->pc = 0x68e9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6940:
    /* LD HL,$c240 */
    /* 07:6940 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:6943 */     gb_add16(ctx, ctx->bc);
    /* SLA (HL) */
    /* 07:6944 */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $4005 */
    /* 07:6946 */     gb_push16(ctx, 0x6949);
    ctx->pc = 0x4005;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6949:
    /* SLA (HL) */
    /* 07:6949 */     gb_write8(ctx, ctx->hl, gb_sla(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 07:694b */     gb_push16(ctx, 0x694e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_694e:
    /* LD (HL),$02 */
    /* 07:694e */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 07:6950 */     gb_push16(ctx, 0x6953);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6953:
    /* LD (HL),$30 */
    /* 07:6953 */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x6955;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6955:
    /* RET */
    /* 07:6955 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6956:
    /* CALL $7ea9 */
    /* 07:6956 */     gb_push16(ctx, 0x6959);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6959:
    /* ADD A,$08 */
    /* 07:6959 */     gb_add8(ctx, 0x08);
    /* CP $10 */
    /* 07:695b */     gb_cp8(ctx, 0x10);
    /* JR NC,5 */
    /* 07:695d */     if (!ctx->f_c) {
        ctx->pc = 0x6964;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x695f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_695f:
    /* CALL $7e99 */
    /* 07:695f */     gb_push16(ctx, 0x6962);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6962:
    /* JR -39 */
    /* 07:6962 */     gb_tick(ctx, 12);
    ctx->pc = 0x693d; return;
loc_6964:
    /* RET */
    /* 07:6964 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6965 */
void func_07_6965(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6965: goto loc_6965;
        case 0x6968: goto loc_6968;
        case 0x696a: goto loc_696a;
        case 0x696f: goto loc_696f;
        case 0x6973: goto loc_6973;
        case 0x6975: goto loc_6975;
        default: break;
    }

loc_6965:
    /* CALL $0c01 */
    /* 07:6965 */     gb_push16(ctx, 0x6968);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6968:
    /* JR NZ,11 */
    /* 07:6968 */     if (!ctx->f_z) {
        ctx->pc = 0x6975;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x696a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_696a:
    /* LD (HL),$20 */
    /* 07:696a */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:696c */     gb_push16(ctx, 0x696f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_696f:
    /* LD (HL),B */
    /* 07:696f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bfc */
    /* 07:6970 */     gb_push16(ctx, 0x6973);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6973:
    /* LD (HL),$40 */
    /* 07:6973 */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x6975;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6975:
    /* LDH A,($FF00+$e7) */
    /* 07:6975 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:6977 */     gb_rra(ctx);
    /* RRA */
    /* 07:6978 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:6979 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:697b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:697e */
void func_07_697e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x697e: goto loc_697e;
        case 0x6987: goto loc_6987;
        case 0x69a2: goto loc_69a2;
        case 0x69a4: goto loc_69a4;
        case 0x69a6: goto loc_69a6;
        case 0x69a9: goto loc_69a9;
        case 0x69b3: goto loc_69b3;
        case 0x69ba: goto loc_69ba;
        case 0x69be: goto loc_69be;
        case 0x69c1: goto loc_69c1;
        case 0x69ca: goto loc_69ca;
        case 0x69dc: goto loc_69dc;
        case 0x69e6: goto loc_69e6;
        case 0x69e8: goto loc_69e8;
        case 0x69ef: goto loc_69ef;
        case 0x69f0: goto loc_69f0;
        case 0x6a00: goto loc_6a00;
        case 0x6a0a: goto loc_6a0a;
        case 0x6a0c: goto loc_6a0c;
        case 0x6a10: goto loc_6a10;
        case 0x6a22: goto loc_6a22;
        case 0x6a37: goto loc_6a37;
        case 0x6a5f: goto loc_6a5f;
        case 0x6a69: goto loc_6a69;
        case 0x6a6e: goto loc_6a6e;
        case 0x6a70: goto loc_6a70;
        case 0x6a7a: goto loc_6a7a;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_697e:
    /* LD A,(HL-) */
    /* 07:697e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:697e */     ctx->hl--;
    /* PUSH DE */
    /* 07:697f */     gb_push16(ctx, ctx->de);
    /* SUB $d7 */
    /* 07:6980 */     gb_sub8(ctx, 0xd7);
    /* LD A,(HL-) */
    /* 07:6982 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:6982 */     ctx->hl--;
    /* LD A,(HL-) */
    /* 07:6983 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:6983 */     ctx->hl--;
    /* CALL $cee1 */
    /* 07:6984 */     gb_push16(ctx, 0x6987);
    ctx->pc = 0xcee1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6987:
    /* LD A,(HL-) */
    /* 07:6987 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:6987 */     ctx->hl--;
    /* INC BC */
    /* 07:6988 */     ctx->bc++;
    /* ADD HL,BC */
    /* 07:6989 */     gb_add16(ctx, ctx->bc);
    /* INC BC */
    /* 07:698a */     ctx->bc++;
    /* ADD HL,BC */
    /* 07:698b */     gb_add16(ctx, ctx->bc);
    /* ADD A,$1b */
    /* 07:698c */     gb_add8(ctx, 0x1b);
    /* DEC DE */
    /* 07:698e */     ctx->de--;
    /* INC BC */
    /* 07:698f */     ctx->bc++;
    /* INC BC */
    /* 07:6990 */     ctx->bc++;
    /* ADD HL,BC */
    /* 07:6991 */     gb_add16(ctx, ctx->bc);
    /* LD C,$1b */
    /* 07:6992 */     ctx->c = 0x1b;
    /* DEC DE */
    /* 07:6994 */     ctx->de--;
    /* DEC DE */
    /* 07:6995 */     ctx->de--;
    /* DEC DE */
    /* 07:6996 */     ctx->de--;
    /* LD (BC),A */
    /* 07:6997 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (DE),A */
    /* 07:6998 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD (HL+),A */
    /* 07:6999 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6999 */     ctx->hl++;
    /* LD (HL-),A */
    /* 07:699a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:699a */     ctx->hl--;
    /* LD B,D */
    /* 07:699b */     ctx->b = ctx->d;
    /* NOP */
    /* 07:699c */     /* NOP */
    /* LD ($1810),SP */
    /* 07:699d */     gb_write16(ctx, 0x1810, ctx->sp);
    /* JR NZ,40 */
    /* 07:69a0 */     if (!ctx->f_z) {
        ctx->pc = 0x69ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69a2;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_69a2:
    /* JR NC,56 */
    /* 07:69a2 */     if (!ctx->f_c) {
        ctx->pc = 0x69dc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x69a4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69a4:
    /* LD B,B */
    /* 07:69a4 */     ctx->b = ctx->b;
    /* LD C,B */
    /* 07:69a5 */     ctx->c = ctx->b;
    ctx->pc = 0x69a6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69a6:
    /* CALL $7dd2 */
    /* 07:69a6 */     gb_push16(ctx, 0x69a9);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a9:
    /* LD A,$02 */
    /* 07:69a9 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:69ab */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:69ad */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 07:69b0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* CP E */
    /* 07:69b3 */     gb_cp8(ctx, ctx->e);
    /* LD L,C */
    /* 07:69b4 */     ctx->l = ctx->c;
    /* ADD A,$69 */
    /* 07:69b5 */     gb_add8(ctx, 0x69);
    /* JP NC,$de69 */
    /* 07:69b7 */     if (!ctx->f_c) {
        ctx->pc = 0xde69;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x69ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69ba:
    /* LD L,C */
    /* 07:69ba */     ctx->l = ctx->c;
    /* CALL $4000 */
    /* 07:69bb */     gb_push16(ctx, 0x69be);
    ctx->pc = 0x4000;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_69be:
    /* CALL $0c01 */
    /* 07:69be */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69c1:
    /* LD (HL),$28 */
    /* 07:69c1 */     gb_write8(ctx, ctx->hl, 0x28);
    /* JP $3b09 */
    /* 07:69c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_69ca:
    /* LD A,$4c */
    /* 07:69ca */     ctx->a = 0x4c;
    /* LD ($d368),A */
    /* 07:69cc */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $3b09 */
    /* 07:69cf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_69dc:
    /* ADD HL,BC */
    /* 07:69dc */     gb_add16(ctx, ctx->bc);
    /* DEC SP */
    /* 07:69dd */     ctx->sp--;
    /* LDH A,($FF00+$e7) */
    /* 07:69de */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,$00 */
    /* 07:69e0 */     ctx->e = 0x00;
    /* AND $08 */
    /* 07:69e2 */     gb_and8(ctx, 0x08);
    /* JR Z,2 */
    /* 07:69e4 */     if (ctx->f_z) {
        ctx->pc = 0x69e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69e6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_69e6:
    /* LD E,$02 */
    /* 07:69e6 */     ctx->e = 0x02;
    ctx->pc = 0x69e8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69e8:
    /* LD A,E */
    /* 07:69e8 */     ctx->a = ctx->e;
    /* LD ($c155),A */
    /* 07:69e9 */     gb_write8(ctx, 0xc155, ctx->a);
    /* CALL $0c01 */
    /* 07:69ec */     gb_push16(ctx, 0x69ef);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_69ef:
    /* RET NZ */
    /* 07:69ef */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69f0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69f0:
    /* LD HL,$c2b0 */
    /* 07:69f0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:69f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:69f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 07:69f5 */     ctx->e = ctx->a;
    /* INC A */
    /* 07:69f6 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:69f7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$e8),A */
    /* 07:69f8 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,E */
    /* 07:69fa */     ctx->a = ctx->e;
    /* AND $1f */
    /* 07:69fb */     gb_and8(ctx, 0x1f);
    /* JP NZ,$6a0c */
    /* 07:69fd */     if (!ctx->f_z) {
        ctx->pc = 0x6a0c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a00;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_6a00:
    /* LD HL,$c3d0 */
    /* 07:6a00 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6a03 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6a04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 07:6a05 */     gb_cp8(ctx, 0x0a);
    /* JP Z,$6a70 */
    /* 07:6a07 */     if (ctx->f_z) {
        ctx->pc = 0x6a70;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a0a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6a0a:
    /* INC A */
    /* 07:6a0a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:6a0b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6a0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a0c:
    /* LD HL,$c3d0 */
    /* 07:6a0c */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6a0f */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x6a10;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a10:
    /* PUSH HL */
    /* 07:6a10 */     gb_push16(ctx, ctx->hl);
    /* LD A,(HL) */
    /* 07:6a11 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 07:6a12 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:6a13 */     ctx->d = ctx->b;
    /* LD HL,$699b */
    /* 07:6a14 */     ctx->hl = 0x699b;
    /* ADD HL,DE */
    /* 07:6a17 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6a18 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$cd),A */
    /* 07:6a19 */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LD A,$20 */
    /* 07:6a1b */     ctx->a = 0x20;
    /* LDH ($FF00+$ce),A */
    /* 07:6a1d */     gb_write8(ctx, 0xffce, ctx->a);
    /* CALL $287e */
    /* 07:6a1f */     gb_push16(ctx, 0x6a22);
    ctx->pc = 0x287e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_6a22:
    /* POP HL */
    /* 07:6a22 */     ctx->hl = gb_pop16(ctx);
    /* LD D,H */
    /* 07:6a23 */     ctx->d = ctx->h;
    /* LD E,L */
    /* 07:6a24 */     ctx->e = ctx->l;
    /* LD HL,$de01 */
    /* 07:6a25 */     ctx->hl = 0xde01;
    /* LD A,$1a */
    /* 07:6a28 */     ctx->a = 0x1a;
    /* LD (HL+),A */
    /* 07:6a2a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6a2a */     ctx->hl++;
    /* LD A,$71 */
    /* 07:6a2b */     ctx->a = 0x71;
    /* LD (HL+),A */
    /* 07:6a2d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6a2d */     ctx->hl++;
    /* LD A,$11 */
    /* 07:6a2e */     ctx->a = 0x11;
    /* LD (HL+),A */
    /* 07:6a30 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6a30 */     ctx->hl++;
    /* LD A,$07 */
    /* 07:6a31 */     ctx->a = 0x07;
    /* LD (HL),A */
    /* 07:6a33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0bd3 */
    /* 07:6a34 */     gb_push16(ctx, 0x6a37);
    ctx->pc = 0xbd3;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_6a37:
    /* PUSH BC */
    /* 07:6a37 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c3d0 */
    /* 07:6a38 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6a3b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6a3c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* DEC A */
    /* 07:6a3d */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RRA */
    /* 07:6a3e */     gb_rra(ctx);
    /* AND $07 */
    /* 07:6a3f */     gb_and8(ctx, 0x07);
    /* PUSH AF */
    /* 07:6a41 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD E,A */
    /* 07:6a42 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:6a43 */     ctx->d = ctx->b;
    /* LD HL,$6997 */
    /* 07:6a44 */     ctx->hl = 0x6997;
    /* ADD HL,DE */
    /* 07:6a47 */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 07:6a48 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$d711 */
    /* 07:6a49 */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:6a4c */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 07:6a4d */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:6a4e */     ctx->b = ctx->h;
    /* POP AF */
    /* 07:6a4f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,A */
    /* 07:6a50 */     ctx->e = ctx->a;
    /* SLA r */
    /* 07:6a51 */     ctx->a = gb_sla(ctx, ctx->a);
    /* SLA r */
    /* 07:6a53 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 07:6a55 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 07:6a56 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07:6a57 */     ctx->d = 0x00;
    /* LD HL,$697e */
    /* 07:6a59 */     ctx->hl = 0x697e;
    /* ADD HL,DE */
    /* 07:6a5c */     gb_add16(ctx, ctx->de);
    /* LD E,$05 */
    /* 07:6a5d */     ctx->e = 0x05;
    ctx->pc = 0x6a5f;
    gb_tick(ctx, 216);
    if (ctx->stopped) return;
loc_6a5f:
    /* LD A,(HL+) */
    /* 07:6a5f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:6a5f */     ctx->hl++;
    /* LD (BC),A */
    /* 07:6a60 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* PUSH HL */
    /* 07:6a61 */     gb_push16(ctx, ctx->hl);
    /* LD H,B */
    /* 07:6a62 */     ctx->h = ctx->b;
    /* LD L,C */
    /* 07:6a63 */     ctx->l = ctx->c;
    /* LD A,$87 */
    /* 07:6a64 */     ctx->a = 0x87;
    /* CALL $0b2b */
    /* 07:6a66 */     gb_push16(ctx, 0x6a69);
    ctx->pc = 0xb2b;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_6a69:
    /* POP HL */
    /* 07:6a69 */     ctx->hl = gb_pop16(ctx);
    /* INC BC */
    /* 07:6a6a */     ctx->bc++;
    /* DEC E */
    /* 07:6a6b */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-15 */
    /* 07:6a6c */     if (!ctx->f_z) {
        ctx->pc = 0x6a5f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a6e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a6e:
    /* POP BC */
    /* 07:6a6e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 07:6a6f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6a70:
    /* XOR A */
    /* 07:6a70 */     gb_xor8(ctx, ctx->a);
    /* LD ($c155),A */
    /* 07:6a71 */     gb_write8(ctx, 0xc155, ctx->a);
    /* LD ($c167),A */
    /* 07:6a74 */     gb_write8(ctx, 0xc167, ctx->a);
    /* CALL $27d4 */
    /* 07:6a77 */     gb_push16(ctx, 0x6a7a);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6a7a:
    /* JP $7ee0 */
    /* 07:6a7a */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:69c6 */
void func_07_69c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69c6: goto loc_69c6;
        case 0x69c9: goto loc_69c9;
        case 0x69ca: goto loc_69ca;
        default: break;
    }

loc_69c6:
    /* CALL $0c01 */
    /* 07:69c6 */     gb_push16(ctx, 0x69c9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69c9:
    /* RET NZ */
    /* 07:69c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x69ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69ca:
    /* LD A,$4c */
    /* 07:69ca */     ctx->a = 0x4c;
    /* LD ($d368),A */
    /* 07:69cc */     gb_write8(ctx, 0xd368, ctx->a);
    /* JP $3b09 */
    /* 07:69cf */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:69d2 */
void func_07_69d2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69d2: goto loc_69d2;
        case 0x69d9: goto loc_69d9;
        default: break;
    }

loc_69d2:
    /* LD A,$1d */
    /* 07:69d2 */     ctx->a = 0x1d;
    /* LDH ($FF00+$f4),A */
    /* 07:69d4 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $0c01 */
    /* 07:69d6 */     gb_push16(ctx, 0x69d9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_69d9:
    /* LD (HL),$80 */
    /* 07:69d9 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 07:69db */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:6a7d */
void func_07_6a7d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69a6: goto loc_69a6;
        case 0x69a9: goto loc_69a9;
        case 0x69b3: goto loc_69b3;
        case 0x69ba: goto loc_69ba;
        case 0x69be: goto loc_69be;
        case 0x69c1: goto loc_69c1;
        case 0x6a7d: goto loc_6a7d;
        case 0x6a87: goto loc_6a87;
        case 0x6a8a: goto loc_6a8a;
        case 0x6a8e: goto loc_6a8e;
        case 0x6a91: goto loc_6a91;
        case 0x6a98: goto loc_6a98;
        case 0x6a9b: goto loc_6a9b;
        case 0x6a9e: goto loc_6a9e;
        case 0x6aa1: goto loc_6aa1;
        case 0x6aaa: goto loc_6aaa;
        case 0x6ab0: goto loc_6ab0;
        case 0x6ab9: goto loc_6ab9;
        case 0x6ac0: goto loc_6ac0;
        case 0x6ac5: goto loc_6ac5;
        case 0x6ac8: goto loc_6ac8;
        case 0x6acb: goto loc_6acb;
        case 0x6adc: goto loc_6adc;
        case 0x6ae2: goto loc_6ae2;
        case 0x6ae8: goto loc_6ae8;
        case 0x6aeb: goto loc_6aeb;
        case 0x6af6: goto loc_6af6;
        case 0x6af9: goto loc_6af9;
        case 0x6afc: goto loc_6afc;
        case 0x6aff: goto loc_6aff;
        case 0x6b0b: goto loc_6b0b;
        case 0x6b77: goto loc_6b77;
        case 0x6b7c: goto loc_6b7c;
        case 0x6b7e: goto loc_6b7e;
        case 0x7ee6: goto loc_7ee6;
        case 0x7eec: goto loc_7eec;
        case 0x7ef5: goto loc_7ef5;
        case 0x7efd: goto loc_7efd;
        default: break;
    }

loc_69a6:
    /* CALL $7dd2 */
    /* 07:69a6 */     gb_push16(ctx, 0x69a9);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a9:
    /* LD A,$02 */
    /* 07:69a9 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 07:69ab */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 07:69ad */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$f0) */
    /* 07:69b0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:69b2 */     gb_push16(ctx, 0x69b3);
    ctx->pc = 0x00;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_69b3:
    /* CP E */
    /* 07:69b3 */     gb_cp8(ctx, ctx->e);
    /* LD L,C */
    /* 07:69b4 */     ctx->l = ctx->c;
    /* ADD A,$69 */
    /* 07:69b5 */     gb_add8(ctx, 0x69);
    /* JP NC,$de69 */
    /* 07:69b7 */     if (!ctx->f_c) {
        ctx->pc = 0xde69;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x69ba;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69ba:
    /* LD L,C */
    /* 07:69ba */     ctx->l = ctx->c;
    /* CALL $4000 */
    /* 07:69bb */     gb_push16(ctx, 0x69be);
    ctx->pc = 0x4000;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_69be:
    /* CALL $0c01 */
    /* 07:69be */     gb_push16(ctx, 0x69c1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69c1:
    /* LD (HL),$28 */
    /* 07:69c1 */     gb_write8(ctx, ctx->hl, 0x28);
    /* JP $3b09 */
    /* 07:69c3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6a7d:
    /* LD HL,$c440 */
    /* 07:6a7d */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 07:6a80 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6a81 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $ff */
    /* 07:6a82 */     gb_cp8(ctx, 0xff);
    /* JP Z,$69a6 */
    /* 07:6a84 */     if (ctx->f_z) {
        ctx->pc = 0x69a6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a87;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6a87:
    /* AND A */
    /* 07:6a87 */     gb_and8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 07:6a88 */     if (!ctx->f_z) {
        ctx->pc = 0x6a8e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a8a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a8a:
    /* INC (HL) */
    /* 07:6a8a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $6f0c */
    /* 07:6a8b */     gb_push16(ctx, 0x6a8e);
    ctx->pc = 0x6f0c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6a8e:
    /* CALL $6fed */
    /* 07:6a8e */     gb_push16(ctx, 0x6a91);
    ctx->pc = 0x6fed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a91:
    /* LDH A,($FF00+$ea) */
    /* 07:6a91 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 07:6a93 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$7ee6 */
    /* 07:6a95 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee6;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a98;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a98:
    /* CALL $7dd2 */
    /* 07:6a98 */     gb_push16(ctx, 0x6a9b);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a9b:
    /* CALL $3944 */
    /* 07:6a9b */     gb_push16(ctx, 0x6a9e);
    ctx->pc = 0x3944;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a9e:
    /* CALL $3edf */
    /* 07:6a9e */     gb_push16(ctx, 0x6aa1);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aa1:
    /* LD HL,$c420 */
    /* 07:6aa1 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 07:6aa4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6aa5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $16 */
    /* 07:6aa6 */     gb_cp8(ctx, 0x16);
    /* JR NZ,27 */
    /* 07:6aa8 */     if (!ctx->f_z) {
        ctx->pc = 0x6ac5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6aaa;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6aaa:
    /* LDH A,($FF00+$f0) */
    /* 07:6aaa */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $09 */
    /* 07:6aac */     gb_cp8(ctx, 0x09);
    /* JR NC,16 */
    /* 07:6aae */     if (!ctx->f_c) {
        ctx->pc = 0x6ac0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ab0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ab0:
    /* LD (HL),B */
    /* 07:6ab0 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:6ab1 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6ab4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:6ab5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3b09 */
    /* 07:6ab6 */     gb_push16(ctx, 0x6ab9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6ab9:
    /* LD A,$09 */
    /* 07:6ab9 */     ctx->a = 0x09;
    /* LD (HL),A */
    /* 07:6abb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f0),A */
    /* 07:6abc */     gb_write8(ctx, 0xfff0, ctx->a);
    /* JR 5 */
    /* 07:6abe */     gb_tick(ctx, 12);
    ctx->pc = 0x6ac5; return;
loc_6ac0:
    /* LD HL,$c3d0 */
    /* 07:6ac0 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6ac3 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:6ac4 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6ac5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6ac5:
    /* CALL $7dff */
    /* 07:6ac5 */     gb_push16(ctx, 0x6ac8);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ac8:
    /* CALL $7e7f */
    /* 07:6ac8 */     gb_push16(ctx, 0x6acb);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6acb:
    /* LD HL,$c320 */
    /* 07:6acb */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6ace */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:6acf */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:6ad0 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:6ad1 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6ad4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6ad5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:6ad6 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:6ad8 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 07:6ada */     if (ctx->f_z) {
        ctx->pc = 0x6ae2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6adc;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_6adc:
    /* LD (HL),B */
    /* 07:6adc */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:6add */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6ae0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:6ae1 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x6ae2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ae2:
    /* LDH A,($FF00+$f0) */
    /* 07:6ae2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $09 */
    /* 07:6ae4 */     gb_cp8(ctx, 0x09);
    /* JR NC,20 */
    /* 07:6ae6 */     if (!ctx->f_c) {
        ctx->pc = 0x6afc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ae8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6ae8:
    /* CALL $3b5c */
    /* 07:6ae8 */     gb_push16(ctx, 0x6aeb);
    ctx->pc = 0x3b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6aeb:
    /* LD HL,$c410 */
    /* 07:6aeb */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:6aee */     gb_add16(ctx, ctx->bc);
    /* LD A,($c13e) */
    /* 07:6aef */     ctx->a = gb_read8(ctx, 0xc13e);
    /* OR (HL) */
    /* 07:6af2 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 07:6af3 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 07:6af4 */     if (!ctx->f_z) {
        ctx->pc = 0x6afc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6af6;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6af6:
    /* CALL $3b51 */
    /* 07:6af6 */     gb_push16(ctx, 0x6af9);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6af9:
    /* CALL $3b67 */
    /* 07:6af9 */     gb_push16(ctx, 0x6afc);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6afc:
    /* LDH A,($FF00+$f0) */
    /* 07:6afc */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:6afe */     gb_push16(ctx, 0x6aff);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_6aff:
    /* DEC DE */
    /* 07:6aff */     ctx->de--;
    /* LD L,E */
    /* 07:6b00 */     ctx->l = ctx->e;
    /* LD SP,$526b */
    /* 07:6b01 */     ctx->sp = 0x526b;
    /* LD L,E */
    /* 07:6b04 */     ctx->l = ctx->e;
    /* AND H */
    /* 07:6b05 */     gb_and8(ctx, ctx->h);
    /* LD L,E */
    /* 07:6b06 */     ctx->l = ctx->e;
    /* INC B */
    /* 07:6b07 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD L,H */
    /* 07:6b08 */     ctx->l = ctx->h;
    /* JR NC,108 */
    /* 07:6b09 */     if (!ctx->f_c) {
        ctx->pc = 0x6b77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6b0b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6b0b:
    /* LD (HL),L */
    /* 07:6b0b */     gb_write8(ctx, ctx->hl, ctx->l);
    /* LD L,H */
    /* 07:6b0c */     ctx->l = ctx->h;
    /* LD D,H */
    /* 07:6b0d */     ctx->d = ctx->h;
    /* LD L,L */
    /* 07:6b0e */     ctx->l = ctx->l;
    /* SBC A,E */
    /* 07:6b0f */     gb_sbc8(ctx, ctx->e);
    /* LD L,L */
    /* 07:6b10 */     ctx->l = ctx->l;
    /* CP E */
    /* 07:6b11 */     gb_cp8(ctx, ctx->e);
    /* LD L,L */
    /* 07:6b12 */     ctx->l = ctx->l;
    ctx->pc = 0x6b13;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x6b13 in bank 7 */
    return;
loc_6b77:
    /* OR $fe */
    /* 07:6b77 */     gb_or8(ctx, 0xfe);
    /* SUB L */
    /* 07:6b79 */     gb_sub8(ctx, ctx->l);
    /* JR Z,2 */
    /* 07:6b7a */     if (ctx->f_z) {
        ctx->pc = 0x6b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b7c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b7c:
    /* LD (HL),$20 */
    /* 07:6b7c */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x6b7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b7e:
    /* JP $3b09 */
    /* 07:6b7e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_7ee6:
    /* LD HL,$c2c0 */
    /* 07:7ee6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:7ee9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7eea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 07:7eeb */     gb_push16(ctx, 0x7eec);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7eec:
    /* LDH A,(C) */
    /* 07:7eec */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* LD A,(HL) */
    /* 07:7eed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 07:7eee */     ctx->bc++;
    /* LD A,A */
    /* 07:7eef */     ctx->a = ctx->a;
    /* LD (DE),A */
    /* 07:7ef0 */     gb_write8(ctx, ctx->de, ctx->a);
    /* LD A,A */
    /* 07:7ef1 */     ctx->a = ctx->a;
    /* CALL $0c01 */
    /* 07:7ef2 */     gb_push16(ctx, 0x7ef5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_7ef5:
    /* LD (HL),$a0 */
    /* 07:7ef5 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 07:7ef7 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 07:7efa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 07:7efb */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7efd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7efd:
    /* LD HL,$c2c0 */
    /* 07:7efd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:7f00 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:7f01 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 07:7f02 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 07:6b14 */
void func_07_6b14(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b14: goto loc_6b14;
        case 0x6b23: goto loc_6b23;
        case 0x6b25: goto loc_6b25;
        case 0x6b2a: goto loc_6b2a;
        case 0x6b30: goto loc_6b30;
        default: break;
    }

loc_6b14:
    /* LD L,L */
    /* 07:6b14 */     ctx->l = ctx->l;
    /* DEC D */
    /* 07:6b15 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD L,(HL) */
    /* 07:6b16 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD (HL-),A */
    /* 07:6b17 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:6b17 */     ctx->hl--;
    /* LD L,(HL) */
    /* 07:6b18 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* SUB H */
    /* 07:6b19 */     gb_sub8(ctx, ctx->h);
    /* LD L,(HL) */
    /* 07:6b1a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 07:6b1b */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6b1e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:6b1f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 07:6b20 */     gb_push16(ctx, 0x6b23);
    ctx->pc = 0xc01;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_6b23:
    /* JR NZ,11 */
    /* 07:6b23 */     if (!ctx->f_z) {
        ctx->pc = 0x6b30;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b25;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b25:
    /* LD (HL),$30 */
    /* 07:6b25 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 07:6b27 */     gb_push16(ctx, 0x6b2a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b2a:
    /* LD HL,$c310 */
    /* 07:6b2a */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6b2d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$6f */
    /* 07:6b2e */     gb_write8(ctx, ctx->hl, 0x6f);
    ctx->pc = 0x6b30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b30:
    /* RET */
    /* 07:6b30 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6b31 */
void func_07_6b31(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b31: goto loc_6b31;
        case 0x6b34: goto loc_6b34;
        case 0x6b36: goto loc_6b36;
        case 0x6b3a: goto loc_6b3a;
        case 0x6b3e: goto loc_6b3e;
        case 0x6b44: goto loc_6b44;
        case 0x6b49: goto loc_6b49;
        case 0x6b4c: goto loc_6b4c;
        case 0x6b51: goto loc_6b51;
        default: break;
    }

loc_6b31:
    /* CALL $0c01 */
    /* 07:6b31 */     gb_push16(ctx, 0x6b34);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b34:
    /* JR Z,14 */
    /* 07:6b34 */     if (ctx->f_z) {
        ctx->pc = 0x6b44;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b36:
    /* CP $01 */
    /* 07:6b36 */     gb_cp8(ctx, 0x01);
    /* JR NZ,4 */
    /* 07:6b38 */     if (!ctx->f_z) {
        ctx->pc = 0x6b3e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b3a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b3a:
    /* LD A,$08 */
    /* 07:6b3a */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 07:6b3c */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6b3e;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b3e:
    /* LD HL,$c320 */
    /* 07:6b3e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6b41 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:6b42 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:6b43 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_6b44:
    /* LDH A,($FF00+$e8) */
    /* 07:6b44 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:6b46 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 07:6b47 */     if (ctx->f_z) {
        ctx->pc = 0x6b51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b49;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6b49:
    /* CALL $0c01 */
    /* 07:6b49 */     gb_push16(ctx, 0x6b4c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b4c:
    /* LD (HL),$40 */
    /* 07:6b4c */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $3b09 */
    /* 07:6b4e */     gb_push16(ctx, 0x6b51);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6b51:
    /* RET */
    /* 07:6b51 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6b52 */
void func_07_6b52(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b52: goto loc_6b52;
        case 0x6b55: goto loc_6b55;
        case 0x6b59: goto loc_6b59;
        case 0x6b61: goto loc_6b61;
        case 0x6b65: goto loc_6b65;
        case 0x6b69: goto loc_6b69;
        case 0x6b6b: goto loc_6b6b;
        case 0x6b6f: goto loc_6b6f;
        case 0x6b72: goto loc_6b72;
        case 0x6b74: goto loc_6b74;
        case 0x6b7c: goto loc_6b7c;
        case 0x6b7e: goto loc_6b7e;
        case 0x6b81: goto loc_6b81;
        case 0x6b94: goto loc_6b94;
        case 0x6ba3: goto loc_6ba3;
        default: break;
    }

loc_6b52:
    /* CALL $0c01 */
    /* 07:6b52 */     gb_push16(ctx, 0x6b55);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b55:
    /* CP $01 */
    /* 07:6b55 */     gb_cp8(ctx, 0x01);
    /* JR NZ,22 */
    /* 07:6b57 */     if (!ctx->f_z) {
        ctx->pc = 0x6b6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b59;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b59:
    /* LD E,$12 */
    /* 07:6b59 */     ctx->e = 0x12;
    /* LDH A,($FF00+$f6) */
    /* 07:6b5b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $92 */
    /* 07:6b5d */     gb_cp8(ctx, 0x92);
    /* JR Z,10 */
    /* 07:6b5f */     if (ctx->f_z) {
        ctx->pc = 0x6b6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b61;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b61:
    /* CP $84 */
    /* 07:6b61 */     gb_cp8(ctx, 0x84);
    /* JR Z,6 */
    /* 07:6b63 */     if (ctx->f_z) {
        ctx->pc = 0x6b6b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b65;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b65:
    /* CP $80 */
    /* 07:6b65 */     gb_cp8(ctx, 0x80);
    /* JR NZ,6 */
    /* 07:6b67 */     if (!ctx->f_z) {
        ctx->pc = 0x6b6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b69;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6b69:
    /* LD E,$14 */
    /* 07:6b69 */     ctx->e = 0x14;
    ctx->pc = 0x6b6b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b6b:
    /* LD A,E */
    /* 07:6b6b */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 07:6b6c */     gb_push16(ctx, 0x6b6f);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6b6f:
    /* CALL $0c01 */
    /* 07:6b6f */     gb_push16(ctx, 0x6b72);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6b72:
    /* JR NZ,13 */
    /* 07:6b72 */     if (!ctx->f_z) {
        ctx->pc = 0x6b81;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b74;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b74:
    /* LD (HL),$a0 */
    /* 07:6b74 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LDH A,($FF00+$f6) */
    /* 07:6b76 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $95 */
    /* 07:6b78 */     gb_cp8(ctx, 0x95);
    /* JR Z,2 */
    /* 07:6b7a */     if (ctx->f_z) {
        ctx->pc = 0x6b7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b7c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b7c:
    /* LD (HL),$20 */
    /* 07:6b7c */     gb_write8(ctx, ctx->hl, 0x20);
    ctx->pc = 0x6b7e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6b7e:
    /* JP $3b09 */
    /* 07:6b7e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6b81:
    /* LD HL,$d20e */
    /* 07:6b81 */     ctx->hl = 0xd20e;
    /* LD (HL),$f0 */
    /* 07:6b84 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$d20b */
    /* 07:6b86 */     ctx->hl = 0xd20b;
    /* LD (HL),$f8 */
    /* 07:6b89 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20d */
    /* 07:6b8b */     ctx->hl = 0xd20d;
    /* LD (HL),$f0 */
    /* 07:6b8e */     gb_write8(ctx, ctx->hl, 0xf0);
    /* CP $20 */
    /* 07:6b90 */     gb_cp8(ctx, 0x20);
    /* JR C,15 */
    /* 07:6b92 */     if (ctx->f_c) {
        ctx->pc = 0x6ba3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6b94;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6b94:
    /* LD HL,$d20e */
    /* 07:6b94 */     ctx->hl = 0xd20e;
    /* LD (HL),$f2 */
    /* 07:6b97 */     gb_write8(ctx, ctx->hl, 0xf2);
    /* LD HL,$d20b */
    /* 07:6b99 */     ctx->hl = 0xd20b;
    /* LD (HL),$fa */
    /* 07:6b9c */     gb_write8(ctx, ctx->hl, 0xfa);
    /* LD HL,$d20d */
    /* 07:6b9e */     ctx->hl = 0xd20d;
    /* LD (HL),$f2 */
    /* 07:6ba1 */     gb_write8(ctx, ctx->hl, 0xf2);
    ctx->pc = 0x6ba3;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6ba3:
    /* RET */
    /* 07:6ba3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6ba4 */
void func_07_6ba4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ba4: goto loc_6ba4;
        case 0x6ba7: goto loc_6ba7;
        case 0x6ba9: goto loc_6ba9;
        case 0x6bae: goto loc_6bae;
        case 0x6bb2: goto loc_6bb2;
        case 0x6bb5: goto loc_6bb5;
        case 0x6bb9: goto loc_6bb9;
        case 0x6bbc: goto loc_6bbc;
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        default: break;
    }

loc_6ba4:
    /* CALL $0c01 */
    /* 07:6ba4 */     gb_push16(ctx, 0x6ba7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ba7:
    /* JR NZ,5 */
    /* 07:6ba7 */     if (!ctx->f_z) {
        ctx->pc = 0x6bae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ba9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6ba9:
    /* LD (HL),$20 */
    /* 07:6ba9 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 07:6bab */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6bae:
    /* AND $3f */
    /* 07:6bae */     gb_and8(ctx, 0x3f);
    /* JR NZ,0 */
    /* 07:6bb0 */     if (!ctx->f_z) {
        ctx->pc = 0x6bb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6bb2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6bb2:
    /* CALL $0c01 */
    /* 07:6bb2 */     gb_push16(ctx, 0x6bb5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bb5:
    /* AND $40 */
    /* 07:6bb5 */     gb_and8(ctx, 0x40);
    /* JR Z,38 */
    /* 07:6bb7 */     if (ctx->f_z) {
        ctx->pc = 0x6bdf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6bb9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6bb9:
    /* CALL $6f2c */
    /* 07:6bb9 */     gb_push16(ctx, 0x6bbc);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6bbc:
    /* LD HL,$d208 */
    /* 07:6bbc */     ctx->hl = 0xd208;
    /* LD (HL),$01 */
    /* 07:6bbf */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$d209 */
    /* 07:6bc1 */     ctx->hl = 0xd209;
    /* LD (HL),B */
    /* 07:6bc4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d20a */
    /* 07:6bc5 */     ctx->hl = 0xd20a;
    /* LD (HL),$f0 */
    /* 07:6bc8 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$d20b */
    /* 07:6bca */     ctx->hl = 0xd20b;
    /* LD (HL),$f8 */
    /* 07:6bcd */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20d */
    /* 07:6bcf */     ctx->hl = 0xd20d;
    /* LD (HL),$f3 */
    /* 07:6bd2 */     gb_write8(ctx, ctx->hl, 0xf3);
    /* LD HL,$d20c */
    /* 07:6bd4 */     ctx->hl = 0xd20c;
    /* LD (HL),$10 */
    /* 07:6bd7 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$d207 */
    /* 07:6bd9 */     ctx->hl = 0xd207;
    /* LD (HL),$00 */
    /* 07:6bdc */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 07:6bde */     gb_ret(ctx);
    gb_tick(ctx, 180);
    return;
loc_6bdf:
    /* CALL $6f2c */
    /* 07:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD HL,$d208 */
    /* 07:6be2 */     ctx->hl = 0xd208;
    /* LD (HL),B */
    /* 07:6be5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d209 */
    /* 07:6be6 */     ctx->hl = 0xd209;
    /* LD (HL),B */
    /* 07:6be9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d20a */
    /* 07:6bea */     ctx->hl = 0xd20a;
    /* LD (HL),$f8 */
    /* 07:6bed */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20b */
    /* 07:6bef */     ctx->hl = 0xd20b;
    /* LD (HL),$f8 */
    /* 07:6bf2 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20d */
    /* 07:6bf4 */     ctx->hl = 0xd20d;
    /* LD (HL),$f0 */
    /* 07:6bf7 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$d20c */
    /* 07:6bf9 */     ctx->hl = 0xd20c;
    /* LD (HL),$10 */
    /* 07:6bfc */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$d207 */
    /* 07:6bfe */     ctx->hl = 0xd207;
    /* LD (HL),$00 */
    /* 07:6c01 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 07:6c03 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
}

/* Function at 07:6c04 */
void func_07_6c04(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        case 0x6c04: goto loc_6c04;
        case 0x6c07: goto loc_6c07;
        case 0x6c0a: goto loc_6c0a;
        case 0x6c0b: goto loc_6c0b;
        case 0x6c0e: goto loc_6c0e;
        case 0x6c18: goto loc_6c18;
        case 0x6c1b: goto loc_6c1b;
        case 0x6c1e: goto loc_6c1e;
        case 0x6c23: goto loc_6c23;
        case 0x6c26: goto loc_6c26;
        case 0x6c2d: goto loc_6c2d;
        default: break;
    }

loc_6bdf:
    /* CALL $6f2c */
    /* 07:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD HL,$d208 */
    /* 07:6be2 */     ctx->hl = 0xd208;
    /* LD (HL),B */
    /* 07:6be5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d209 */
    /* 07:6be6 */     ctx->hl = 0xd209;
    /* LD (HL),B */
    /* 07:6be9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d20a */
    /* 07:6bea */     ctx->hl = 0xd20a;
    /* LD (HL),$f8 */
    /* 07:6bed */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20b */
    /* 07:6bef */     ctx->hl = 0xd20b;
    /* LD (HL),$f8 */
    /* 07:6bf2 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20d */
    /* 07:6bf4 */     ctx->hl = 0xd20d;
    /* LD (HL),$f0 */
    /* 07:6bf7 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$d20c */
    /* 07:6bf9 */     ctx->hl = 0xd20c;
    /* LD (HL),$10 */
    /* 07:6bfc */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$d207 */
    /* 07:6bfe */     ctx->hl = 0xd207;
    /* LD (HL),$00 */
    /* 07:6c01 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 07:6c03 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
loc_6c04:
    /* CALL $6ede */
    /* 07:6c04 */     gb_push16(ctx, 0x6c07);
    ctx->pc = 0x6ede;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c07:
    /* CALL $0c01 */
    /* 07:6c07 */     gb_push16(ctx, 0x6c0a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c0a:
    /* RET NZ */
    /* 07:6c0a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c0b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c0b:
    /* CALL $2804 */
    /* 07:6c0b */     gb_push16(ctx, 0x6c0e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c0e:
    /* AND $1f */
    /* 07:6c0e */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 07:6c10 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 07:6c12 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$08 */
    /* 07:6c13 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 07:6c15 */     gb_push16(ctx, 0x6c18);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6c18:
    /* CALL $3b09 */
    /* 07:6c18 */     gb_push16(ctx, 0x6c1b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c1b:
    /* CALL $7e99 */
    /* 07:6c1b */     gb_push16(ctx, 0x6c1e);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c1e:
    /* LD HL,$c380 */
    /* 07:6c1e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6c21 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:6c22 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6c23;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c23:
    /* CALL $6bb9 */
    /* 07:6c23 */     gb_push16(ctx, 0x6c26);
    ctx->pc = 0x6bb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c26:
    /* LD HL,$c380 */
    /* 07:6c26 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6c29 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6c2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6c2b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:6c2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c2d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c2d:
    /* JP $6bdf */
    /* 07:6c2d */     gb_tick(ctx, 16);
    ctx->pc = 0x6bdf; return;
}

/* Function at 07:6c30 */
void func_07_6c30(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c30: goto loc_6c30;
        case 0x6c33: goto loc_6c33;
        case 0x6c36: goto loc_6c36;
        case 0x6c3c: goto loc_6c3c;
        case 0x6c3f: goto loc_6c3f;
        case 0x6c45: goto loc_6c45;
        case 0x6c48: goto loc_6c48;
        case 0x6c4d: goto loc_6c4d;
        case 0x6c50: goto loc_6c50;
        case 0x6c53: goto loc_6c53;
        case 0x6c55: goto loc_6c55;
        case 0x6c58: goto loc_6c58;
        case 0x6c60: goto loc_6c60;
        case 0x6c63: goto loc_6c63;
        case 0x6c67: goto loc_6c67;
        case 0x6c6f: goto loc_6c6f;
        case 0x6c72: goto loc_6c72;
        default: break;
    }

loc_6c30:
    /* CALL $6ede */
    /* 07:6c30 */     gb_push16(ctx, 0x6c33);
    ctx->pc = 0x6ede;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c33:
    /* CALL $7e99 */
    /* 07:6c33 */     gb_push16(ctx, 0x6c36);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c36:
    /* ADD A,$20 */
    /* 07:6c36 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:6c38 */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 07:6c3a */     if (!ctx->f_c) {
        ctx->pc = 0x6c50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c3c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c3c:
    /* CALL $7ea9 */
    /* 07:6c3c */     gb_push16(ctx, 0x6c3f);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c3f:
    /* ADD A,$1c */
    /* 07:6c3f */     gb_add8(ctx, 0x1c);
    /* CP $38 */
    /* 07:6c41 */     gb_cp8(ctx, 0x38);
    /* JR NC,11 */
    /* 07:6c43 */     if (!ctx->f_c) {
        ctx->pc = 0x6c50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6c45;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6c45:
    /* CALL $3b09 */
    /* 07:6c45 */     gb_push16(ctx, 0x6c48);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c48:
    /* LD (HL),$06 */
    /* 07:6c48 */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $0c01 */
    /* 07:6c4a */     gb_push16(ctx, 0x6c4d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c4d:
    /* LD (HL),$30 */
    /* 07:6c4d */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 07:6c4f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6c50:
    /* CALL $0c01 */
    /* 07:6c50 */     gb_push16(ctx, 0x6c53);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c53:
    /* JR NZ,14 */
    /* 07:6c53 */     if (!ctx->f_z) {
        ctx->pc = 0x6c63;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c55;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c55:
    /* CALL $2804 */
    /* 07:6c55 */     gb_push16(ctx, 0x6c58);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c58:
    /* AND $0f */
    /* 07:6c58 */     gb_and8(ctx, 0x0f);
    /* ADD A,$10 */
    /* 07:6c5a */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 07:6c5c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 07:6c5d */     gb_push16(ctx, 0x6c60);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6c60:
    /* LD (HL),$04 */
    /* 07:6c60 */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 07:6c62 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6c63:
    /* AND $0f */
    /* 07:6c63 */     gb_and8(ctx, 0x0f);
    /* JR NZ,8 */
    /* 07:6c65 */     if (!ctx->f_z) {
        ctx->pc = 0x6c6f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c67;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6c67:
    /* LD A,($d209) */
    /* 07:6c67 */     ctx->a = gb_read8(ctx, 0xd209);
    /* XOR $01 */
    /* 07:6c6a */     gb_xor8(ctx, 0x01);
    /* LD ($d209),A */
    /* 07:6c6c */     gb_write8(ctx, 0xd209, ctx->a);
    ctx->pc = 0x6c6f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c6f:
    /* CALL $7e46 */
    /* 07:6c6f */     gb_push16(ctx, 0x6c72);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c72:
    /* JP $3b1a */
    /* 07:6c72 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
}

/* Function at 07:6c75 */
void func_07_6c75(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c75: goto loc_6c75;
        case 0x6c78: goto loc_6c78;
        case 0x6c7a: goto loc_6c7a;
        case 0x6c7d: goto loc_6c7d;
        case 0x6c82: goto loc_6c82;
        case 0x6c91: goto loc_6c91;
        case 0x6c99: goto loc_6c99;
        case 0x6c9c: goto loc_6c9c;
        case 0x6ca0: goto loc_6ca0;
        case 0x6ca3: goto loc_6ca3;
        case 0x6cb3: goto loc_6cb3;
        case 0x6cb7: goto loc_6cb7;
        case 0x6cbb: goto loc_6cbb;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cda: goto loc_6cda;
        case 0x6cf4: goto loc_6cf4;
        case 0x6cf7: goto loc_6cf7;
        case 0x6cfb: goto loc_6cfb;
        case 0x6cfe: goto loc_6cfe;
        case 0x6d13: goto loc_6d13;
        case 0x6d17: goto loc_6d17;
        case 0x6d1b: goto loc_6d1b;
        case 0x6d25: goto loc_6d25;
        case 0x6d3a: goto loc_6d3a;
        default: break;
    }

loc_6c75:
    /* CALL $0c01 */
    /* 07:6c75 */     gb_push16(ctx, 0x6c78);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c78:
    /* JR NZ,23 */
    /* 07:6c78 */     if (!ctx->f_z) {
        ctx->pc = 0x6c91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c7a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6c7a:
    /* CALL $0c01 */
    /* 07:6c7a */     gb_push16(ctx, 0x6c7d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7d:
    /* LD (HL),$20 */
    /* 07:6c7d */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:6c7f */     gb_push16(ctx, 0x6c82);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c82:
    /* LD (HL),$04 */
    /* 07:6c82 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c350 */
    /* 07:6c84 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6c87 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6c88 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c430 */
    /* 07:6c8a */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:6c8d */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:6c8e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* RET */
    /* 07:6c90 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
loc_6c91:
    /* LD HL,$c380 */
    /* 07:6c91 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6c94 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6c95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6c96 */     gb_and8(ctx, ctx->a);
    /* JR NZ,91 */
    /* 07:6c97 */     if (!ctx->f_z) {
        ctx->pc = 0x6cf4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6c99;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c99:
    /* CALL $0c01 */
    /* 07:6c99 */     gb_push16(ctx, 0x6c9c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c9c:
    /* CP $18 */
    /* 07:6c9c */     gb_cp8(ctx, 0x18);
    /* JR C,19 */
    /* 07:6c9e */     if (ctx->f_c) {
        ctx->pc = 0x6cb3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ca0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ca0:
    /* CALL $6bdf */
    /* 07:6ca0 */     gb_push16(ctx, 0x6ca3);
    ctx->pc = 0x6bdf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ca3:
    /* LD A,$08 */
    /* 07:6ca3 */     ctx->a = 0x08;
    /* LD ($d20c),A */
    /* 07:6ca5 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* LD A,$e0 */
    /* 07:6ca8 */     ctx->a = 0xe0;
    /* LD ($d20d),A */
    /* 07:6caa */     gb_write8(ctx, 0xd20d, ctx->a);
    /* LD A,$01 */
    /* 07:6cad */     ctx->a = 0x01;
    /* LD ($d207),A */
    /* 07:6caf */     gb_write8(ctx, 0xd207, ctx->a);
    /* RET */
    /* 07:6cb2 */     gb_ret(ctx);
    gb_tick(ctx, 88);
    return;
loc_6cb3:
    /* CP $10 */
    /* 07:6cb3 */     gb_cp8(ctx, 0x10);
    /* JR C,35 */
    /* 07:6cb5 */     if (ctx->f_c) {
        ctx->pc = 0x6cda;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cb7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cb7:
    /* CP $17 */
    /* 07:6cb7 */     gb_cp8(ctx, 0x17);
    /* JR NZ,10 */
    /* 07:6cb9 */     if (!ctx->f_z) {
        ctx->pc = 0x6cc5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cbb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cbb:
    /* LD A,$27 */
    /* 07:6cbb */     ctx->a = 0x27;
    /* LDH ($FF00+$f4),A */
    /* 07:6cbd */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c300 */
    /* 07:6cbf */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 07:6cc2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:6cc3 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6cc5;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6cc5:
    /* LD A,$ff */
    /* 07:6cc5 */     ctx->a = 0xff;
    /* LD ($d207),A */
    /* 07:6cc7 */     gb_write8(ctx, 0xd207, ctx->a);
    /* LD A,$f0 */
    /* 07:6cca */     ctx->a = 0xf0;
    /* LD ($d20a),A */
    /* 07:6ccc */     gb_write8(ctx, 0xd20a, ctx->a);
    /* LD A,$f4 */
    /* 07:6ccf */     ctx->a = 0xf4;
    /* LD ($d20b),A */
    /* 07:6cd1 */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,$01 */
    /* 07:6cd4 */     ctx->a = 0x01;
    /* LD ($d208),A */
    /* 07:6cd6 */     gb_write8(ctx, 0xd208, ctx->a);
    /* RET */
    /* 07:6cd9 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
loc_6cda:
    /* LD A,$03 */
    /* 07:6cda */     ctx->a = 0x03;
    /* LD ($d207),A */
    /* 07:6cdc */     gb_write8(ctx, 0xd207, ctx->a);
    /* LD A,$f8 */
    /* 07:6cdf */     ctx->a = 0xf8;
    /* LD ($d20c),A */
    /* 07:6ce1 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* LD A,$08 */
    /* 07:6ce4 */     ctx->a = 0x08;
    /* LD ($d20d),A */
    /* 07:6ce6 */     gb_write8(ctx, 0xd20d, ctx->a);
    /* LD A,$f0 */
    /* 07:6ce9 */     ctx->a = 0xf0;
    /* LD ($d20a),A */
    /* 07:6ceb */     gb_write8(ctx, 0xd20a, ctx->a);
    /* LD A,$f0 */
    /* 07:6cee */     ctx->a = 0xf0;
    /* LD ($d20b),A */
    /* 07:6cf0 */     gb_write8(ctx, 0xd20b, ctx->a);
    /* RET */
    /* 07:6cf3 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_6cf4:
    /* CALL $0c01 */
    /* 07:6cf4 */     gb_push16(ctx, 0x6cf7);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cf7:
    /* CP $18 */
    /* 07:6cf7 */     gb_cp8(ctx, 0x18);
    /* JR C,24 */
    /* 07:6cf9 */     if (ctx->f_c) {
        ctx->pc = 0x6d13;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cfb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cfb:
    /* CALL $6bb9 */
    /* 07:6cfb */     gb_push16(ctx, 0x6cfe);
    ctx->pc = 0x6bb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6cfe:
    /* LD A,$01 */
    /* 07:6cfe */     ctx->a = 0x01;
    /* LD ($d209),A */
    /* 07:6d00 */     gb_write8(ctx, 0xd209, ctx->a);
    /* LD A,$f8 */
    /* 07:6d03 */     ctx->a = 0xf8;
    /* LD ($d20c),A */
    /* 07:6d05 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* LD A,$e8 */
    /* 07:6d08 */     ctx->a = 0xe8;
    /* LD ($d20d),A */
    /* 07:6d0a */     gb_write8(ctx, 0xd20d, ctx->a);
    /* LD A,$00 */
    /* 07:6d0d */     ctx->a = 0x00;
    /* LD ($d207),A */
    /* 07:6d0f */     gb_write8(ctx, 0xd207, ctx->a);
    /* RET */
    /* 07:6d12 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
loc_6d13:
    /* CP $10 */
    /* 07:6d13 */     gb_cp8(ctx, 0x10);
    /* JR C,35 */
    /* 07:6d15 */     if (ctx->f_c) {
        ctx->pc = 0x6d3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6d17;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d17:
    /* CP $17 */
    /* 07:6d17 */     gb_cp8(ctx, 0x17);
    /* JR NZ,10 */
    /* 07:6d19 */     if (!ctx->f_z) {
        ctx->pc = 0x6d25;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d1b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6d1b:
    /* LD A,$27 */
    /* 07:6d1b */     ctx->a = 0x27;
    /* LDH ($FF00+$f4),A */
    /* 07:6d1d */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c300 */
    /* 07:6d1f */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 07:6d22 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 07:6d23 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6d25;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6d25:
    /* LD A,$ff */
    /* 07:6d25 */     ctx->a = 0xff;
    /* LD ($d207),A */
    /* 07:6d27 */     gb_write8(ctx, 0xd207, ctx->a);
    /* LD A,$f0 */
    /* 07:6d2a */     ctx->a = 0xf0;
    /* LD ($d20a),A */
    /* 07:6d2c */     gb_write8(ctx, 0xd20a, ctx->a);
    /* LD A,$f0 */
    /* 07:6d2f */     ctx->a = 0xf0;
    /* LD ($d20b),A */
    /* 07:6d31 */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,$00 */
    /* 07:6d34 */     ctx->a = 0x00;
    /* LD ($d208),A */
    /* 07:6d36 */     gb_write8(ctx, 0xd208, ctx->a);
    /* RET */
    /* 07:6d39 */     gb_ret(ctx);
    gb_tick(ctx, 112);
    return;
loc_6d3a:
    /* LD A,$02 */
    /* 07:6d3a */     ctx->a = 0x02;
    /* LD ($d207),A */
    /* 07:6d3c */     gb_write8(ctx, 0xd207, ctx->a);
    /* LD A,$10 */
    /* 07:6d3f */     ctx->a = 0x10;
    /* LD ($d20c),A */
    /* 07:6d41 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* LD A,$08 */
    /* 07:6d44 */     ctx->a = 0x08;
    /* LD ($d20d),A */
    /* 07:6d46 */     gb_write8(ctx, 0xd20d, ctx->a);
    /* LD A,$f0 */
    /* 07:6d49 */     ctx->a = 0xf0;
    /* LD ($d20a),A */
    /* 07:6d4b */     gb_write8(ctx, 0xd20a, ctx->a);
    /* LD A,$ec */
    /* 07:6d4e */     ctx->a = 0xec;
    /* LD ($d20b),A */
    /* 07:6d50 */     gb_write8(ctx, 0xd20b, ctx->a);
    /* RET */
    /* 07:6d53 */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 07:6d54 */
void func_07_6d54(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d54: goto loc_6d54;
        case 0x6d57: goto loc_6d57;
        case 0x6d5a: goto loc_6d5a;
        case 0x6d5c: goto loc_6d5c;
        case 0x6d5f: goto loc_6d5f;
        case 0x6d62: goto loc_6d62;
        case 0x6d70: goto loc_6d70;
        case 0x6d77: goto loc_6d77;
        case 0x6d7c: goto loc_6d7c;
        case 0x6d7f: goto loc_6d7f;
        case 0x6d82: goto loc_6d82;
        default: break;
    }

loc_6d54:
    /* CALL $6c23 */
    /* 07:6d54 */     gb_push16(ctx, 0x6d57);
    ctx->pc = 0x6c23;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d57:
    /* CALL $0c01 */
    /* 07:6d57 */     gb_push16(ctx, 0x6d5a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d5a:
    /* JR NZ,38 */
    /* 07:6d5a */     if (!ctx->f_z) {
        ctx->pc = 0x6d82;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d5c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6d5c:
    /* CALL $3b09 */
    /* 07:6d5c */     gb_push16(ctx, 0x6d5f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d5f:
    /* CALL $737b */
    /* 07:6d5f */     gb_push16(ctx, 0x6d62);
    ctx->pc = 0x737b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d62:
    /* LD HL,$c2b0 */
    /* 07:6d62 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:6d65 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6d66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c320 */
    /* 07:6d67 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6d6a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 07:6d6b */     gb_write8(ctx, ctx->hl, 0x30);
    /* AND A */
    /* 07:6d6d */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 07:6d6e */     if (!ctx->f_z) {
        ctx->pc = 0x6d77;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6d70;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_6d70:
    /* LD (HL),$28 */
    /* 07:6d70 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$18 */
    /* 07:6d72 */     ctx->a = 0x18;
    /* JP $3ba1 */
    /* 07:6d74 */     gb_tick(ctx, 16);
    ctx->pc = 0x3ba1; return;
loc_6d77:
    /* LD A,$08 */
    /* 07:6d77 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 07:6d79 */     gb_push16(ctx, 0x6d7c);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6d7c:
    /* CALL $4005 */
    /* 07:6d7c */     gb_push16(ctx, 0x6d7f);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d7f:
    /* LD (HL),$f0 */
    /* 07:6d7f */     gb_write8(ctx, ctx->hl, 0xf0);
    /* RET */
    /* 07:6d81 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6d82:
    /* LD A,($d20e) */
    /* 07:6d82 */     ctx->a = gb_read8(ctx, 0xd20e);
    /* ADD A,$02 */
    /* 07:6d85 */     gb_add8(ctx, 0x02);
    /* LD ($d20e),A */
    /* 07:6d87 */     gb_write8(ctx, 0xd20e, ctx->a);
    /* LD A,($d20b) */
    /* 07:6d8a */     ctx->a = gb_read8(ctx, 0xd20b);
    /* ADD A,$02 */
    /* 07:6d8d */     gb_add8(ctx, 0x02);
    /* LD ($d20b),A */
    /* 07:6d8f */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,($d20d) */
    /* 07:6d92 */     ctx->a = gb_read8(ctx, 0xd20d);
    /* ADD A,$02 */
    /* 07:6d95 */     gb_add8(ctx, 0x02);
    /* LD ($d20d),A */
    /* 07:6d97 */     gb_write8(ctx, 0xd20d, ctx->a);
    /* RET */
    /* 07:6d9a */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
}

/* Function at 07:6d9b */
void func_07_6d9b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6b51: goto loc_6b51;
        case 0x6d82: goto loc_6d82;
        case 0x6d9b: goto loc_6d9b;
        case 0x6d9e: goto loc_6d9e;
        case 0x6da0: goto loc_6da0;
        case 0x6da3: goto loc_6da3;
        case 0x6da6: goto loc_6da6;
        case 0x6da9: goto loc_6da9;
        case 0x6dac: goto loc_6dac;
        case 0x6daf: goto loc_6daf;
        case 0x6db3: goto loc_6db3;
        case 0x6db6: goto loc_6db6;
        default: break;
    }

loc_6b51:
    /* RET */
    /* 07:6b51 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6d82:
    /* LD A,($d20e) */
    /* 07:6d82 */     ctx->a = gb_read8(ctx, 0xd20e);
    /* ADD A,$02 */
    /* 07:6d85 */     gb_add8(ctx, 0x02);
    /* LD ($d20e),A */
    /* 07:6d87 */     gb_write8(ctx, 0xd20e, ctx->a);
    /* LD A,($d20b) */
    /* 07:6d8a */     ctx->a = gb_read8(ctx, 0xd20b);
    /* ADD A,$02 */
    /* 07:6d8d */     gb_add8(ctx, 0x02);
    /* LD ($d20b),A */
    /* 07:6d8f */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,($d20d) */
    /* 07:6d92 */     ctx->a = gb_read8(ctx, 0xd20d);
    /* ADD A,$02 */
    /* 07:6d95 */     gb_add8(ctx, 0x02);
    /* LD ($d20d),A */
    /* 07:6d97 */     gb_write8(ctx, 0xd20d, ctx->a);
    /* RET */
    /* 07:6d9a */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_6d9b:
    /* CALL $0c01 */
    /* 07:6d9b */     gb_push16(ctx, 0x6d9e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6d9e:
    /* JR Z,12 */
    /* 07:6d9e */     if (ctx->f_z) {
        ctx->pc = 0x6dac;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6da0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6da0:
    /* DEC A */
    /* 07:6da0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 07:6da1 */     if (!ctx->f_z) {
        ctx->pc = 0x6da6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6da3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6da3:
    /* CALL $6c7a */
    /* 07:6da3 */     gb_push16(ctx, 0x6da6);
    ctx->pc = 0x6c7a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6da6:
    /* CALL $6c23 */
    /* 07:6da6 */     gb_push16(ctx, 0x6da9);
    ctx->pc = 0x6c23;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6da9:
    /* JP $6d82 */
    /* 07:6da9 */     gb_tick(ctx, 16);
    ctx->pc = 0x6d82; return;
loc_6dac:
    /* CALL $6c6f */
    /* 07:6dac */     gb_push16(ctx, 0x6daf);
    ctx->pc = 0x6c6f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6daf:
    /* LDH A,($FF00+$e8) */
    /* 07:6daf */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:6db1 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:6db2 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6db3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6db3:
    /* CALL $0c01 */
    /* 07:6db3 */     gb_push16(ctx, 0x6db6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6db6:
    /* LD (HL),$10 */
    /* 07:6db6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $6b51 */
    /* 07:6db8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6b51; return;
}

/* Function at 07:6dbb */
void func_07_6dbb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c6f: goto loc_6c6f;
        case 0x6c72: goto loc_6c72;
        case 0x6dbb: goto loc_6dbb;
        case 0x6dc0: goto loc_6dc0;
        case 0x6dc3: goto loc_6dc3;
        case 0x6dc6: goto loc_6dc6;
        case 0x6dd8: goto loc_6dd8;
        default: break;
    }

loc_6c6f:
    /* CALL $7e46 */
    /* 07:6c6f */     gb_push16(ctx, 0x6c72);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c72:
    /* JP $3b1a */
    /* 07:6c72 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_6dbb:
    /* LDH A,($FF00+$e8) */
    /* 07:6dbb */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:6dbd */     gb_and8(ctx, ctx->a);
    /* JR Z,24 */
    /* 07:6dbe */     if (ctx->f_z) {
        ctx->pc = 0x6dd8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dc0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6dc0:
    /* CALL $3b09 */
    /* 07:6dc0 */     gb_push16(ctx, 0x6dc3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc3:
    /* CALL $0c01 */
    /* 07:6dc3 */     gb_push16(ctx, 0x6dc6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dc6:
    /* LD (HL),$20 */
    /* 07:6dc6 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c350 */
    /* 07:6dc8 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6dcb */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:6dcc */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c430 */
    /* 07:6dce */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:6dd1 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6dd2 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 6));
    /* LD A,$28 */
    /* 07:6dd4 */     ctx->a = 0x28;
    /* LDH ($FF00+$f2),A */
    /* 07:6dd6 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x6dd8;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_6dd8:
    /* JP $6c6f */
    /* 07:6dd8 */     gb_tick(ctx, 16);
    ctx->pc = 0x6c6f; return;
}

/* Function at 07:6ddb */
void func_07_6ddb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6ddb: goto loc_6ddb;
        case 0x6dde: goto loc_6dde;
        case 0x6de0: goto loc_6de0;
        case 0x6de5: goto loc_6de5;
        case 0x6ded: goto loc_6ded;
        case 0x6df1: goto loc_6df1;
        case 0x6df3: goto loc_6df3;
        case 0x6df4: goto loc_6df4;
        case 0x6dfc: goto loc_6dfc;
        case 0x6e00: goto loc_6e00;
        case 0x6e02: goto loc_6e02;
        case 0x6e03: goto loc_6e03;
        case 0x6e06: goto loc_6e06;
        case 0x6e0a: goto loc_6e0a;
        case 0x6e10: goto loc_6e10;
        case 0x6e14: goto loc_6e14;
        default: break;
    }

loc_6ddb:
    /* CALL $0c01 */
    /* 07:6ddb */     gb_push16(ctx, 0x6dde);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6dde:
    /* JR NZ,5 */
    /* 07:6dde */     if (!ctx->f_z) {
        ctx->pc = 0x6de5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6de0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6de0:
    /* LD (HL),$c0 */
    /* 07:6de0 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 07:6de2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6de5:
    /* LD HL,$d20b */
    /* 07:6de5 */     ctx->hl = 0xd20b;
    /* LD A,(HL) */
    /* 07:6de8 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $03 */
    /* 07:6de9 */     gb_sub8(ctx, 0x03);
    /* JR Z,7 */
    /* 07:6deb */     if (ctx->f_z) {
        ctx->pc = 0x6df4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ded;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ded:
    /* BIT 7,A */
    /* 07:6ded */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6def */     if (ctx->f_z) {
        ctx->pc = 0x6df3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6df1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6df1:
    /* INC (HL) */
    /* 07:6df1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6df2 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6df3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6df3:
    /* DEC (HL) */
    /* 07:6df3 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6df4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6df4:
    /* LD HL,$d20d */
    /* 07:6df4 */     ctx->hl = 0xd20d;
    /* LD A,(HL) */
    /* 07:6df7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $03 */
    /* 07:6df8 */     gb_sub8(ctx, 0x03);
    /* JR Z,7 */
    /* 07:6dfa */     if (ctx->f_z) {
        ctx->pc = 0x6e03;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6dfc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6dfc:
    /* BIT 7,A */
    /* 07:6dfc */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6dfe */     if (ctx->f_z) {
        ctx->pc = 0x6e02;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e00:
    /* INC (HL) */
    /* 07:6e00 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6e01 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e02;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e02:
    /* DEC (HL) */
    /* 07:6e02 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e03;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e03:
    /* CALL $0c01 */
    /* 07:6e03 */     gb_push16(ctx, 0x6e06);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e06:
    /* CP $14 */
    /* 07:6e06 */     gb_cp8(ctx, 0x14);
    /* JR NC,10 */
    /* 07:6e08 */     if (!ctx->f_c) {
        ctx->pc = 0x6e14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e0a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e0a:
    /* LD A,($d20e) */
    /* 07:6e0a */     ctx->a = gb_read8(ctx, 0xd20e);
    /* AND A */
    /* 07:6e0d */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 07:6e0e */     if (ctx->f_z) {
        ctx->pc = 0x6e14;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e10;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6e10:
    /* INC A */
    /* 07:6e10 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d20e),A */
    /* 07:6e11 */     gb_write8(ctx, 0xd20e, ctx->a);
    ctx->pc = 0x6e14;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e14:
    /* RET */
    /* 07:6e14 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6e15 */
void func_07_6e15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e15: goto loc_6e15;
        case 0x6e18: goto loc_6e18;
        case 0x6e1a: goto loc_6e1a;
        case 0x6e1f: goto loc_6e1f;
        case 0x6e23: goto loc_6e23;
        case 0x6e27: goto loc_6e27;
        case 0x6e31: goto loc_6e31;
        default: break;
    }

loc_6e15:
    /* CALL $0c01 */
    /* 07:6e15 */     gb_push16(ctx, 0x6e18);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e18:
    /* JR NZ,5 */
    /* 07:6e18 */     if (!ctx->f_z) {
        ctx->pc = 0x6e1f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e1a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e1a:
    /* LD (HL),$30 */
    /* 07:6e1a */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 07:6e1c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6e1f:
    /* CP $30 */
    /* 07:6e1f */     gb_cp8(ctx, 0x30);
    /* JR NC,14 */
    /* 07:6e21 */     if (!ctx->f_c) {
        ctx->pc = 0x6e31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e23;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e23:
    /* AND $03 */
    /* 07:6e23 */     gb_and8(ctx, 0x03);
    /* JR NZ,10 */
    /* 07:6e25 */     if (!ctx->f_z) {
        ctx->pc = 0x6e31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e27;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e27:
    /* LD A,($d20e) */
    /* 07:6e27 */     ctx->a = gb_read8(ctx, 0xd20e);
    /* ADD A,$02 */
    /* 07:6e2a */     gb_add8(ctx, 0x02);
    /* CPL */
    /* 07:6e2c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:6e2d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($d20e),A */
    /* 07:6e2e */     gb_write8(ctx, 0xd20e, ctx->a);
    ctx->pc = 0x6e31;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6e31:
    /* RET */
    /* 07:6e31 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6e32 */
void func_07_6e32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6c7a: goto loc_6c7a;
        case 0x6c7d: goto loc_6c7d;
        case 0x6c82: goto loc_6c82;
        case 0x6e32: goto loc_6e32;
        case 0x6e39: goto loc_6e39;
        case 0x6e3d: goto loc_6e3d;
        case 0x6e40: goto loc_6e40;
        case 0x6e42: goto loc_6e42;
        case 0x6e4a: goto loc_6e4a;
        case 0x6e50: goto loc_6e50;
        case 0x6e52: goto loc_6e52;
        case 0x6e5a: goto loc_6e5a;
        case 0x6e63: goto loc_6e63;
        case 0x6e68: goto loc_6e68;
        case 0x6e6b: goto loc_6e6b;
        case 0x6e6e: goto loc_6e6e;
        case 0x6e71: goto loc_6e71;
        case 0x6e75: goto loc_6e75;
        case 0x6e7d: goto loc_6e7d;
        case 0x6e81: goto loc_6e81;
        case 0x6e83: goto loc_6e83;
        case 0x6e84: goto loc_6e84;
        case 0x6e8c: goto loc_6e8c;
        case 0x6e90: goto loc_6e90;
        case 0x6e92: goto loc_6e92;
        case 0x6e93: goto loc_6e93;
        default: break;
    }

loc_6c7a:
    /* CALL $0c01 */
    /* 07:6c7a */     gb_push16(ctx, 0x6c7d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c7d:
    /* LD (HL),$20 */
    /* 07:6c7d */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:6c7f */     gb_push16(ctx, 0x6c82);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6c82:
    /* LD (HL),$04 */
    /* 07:6c82 */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c350 */
    /* 07:6c84 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6c87 */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6c88 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD HL,$c430 */
    /* 07:6c8a */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:6c8d */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 07:6c8e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* RET */
    /* 07:6c90 */     gb_ret(ctx);
    gb_tick(ctx, 100);
    return;
loc_6e32:
    /* LD A,($d20e) */
    /* 07:6e32 */     ctx->a = gb_read8(ctx, 0xd20e);
    /* CP $f0 */
    /* 07:6e35 */     gb_cp8(ctx, 0xf0);
    /* JR Z,4 */
    /* 07:6e37 */     if (ctx->f_z) {
        ctx->pc = 0x6e3d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e39;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6e39:
    /* DEC A */
    /* 07:6e39 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD ($d20e),A */
    /* 07:6e3a */     gb_write8(ctx, 0xd20e, ctx->a);
    ctx->pc = 0x6e3d;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6e3d:
    /* CALL $0c01 */
    /* 07:6e3d */     gb_push16(ctx, 0x6e40);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e40:
    /* JR NZ,47 */
    /* 07:6e40 */     if (!ctx->f_z) {
        ctx->pc = 0x6e71;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e42;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e42:
    /* LD E,$ff */
    /* 07:6e42 */     ctx->e = 0xff;
    /* LDH A,($FF00+$f6) */
    /* 07:6e44 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $80 */
    /* 07:6e46 */     gb_cp8(ctx, 0x80);
    /* JR Z,8 */
    /* 07:6e48 */     if (ctx->f_z) {
        ctx->pc = 0x6e52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e4a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e4a:
    /* LD E,$03 */
    /* 07:6e4a */     ctx->e = 0x03;
    /* CP $95 */
    /* 07:6e4c */     gb_cp8(ctx, 0x95);
    /* JR Z,2 */
    /* 07:6e4e */     if (ctx->f_z) {
        ctx->pc = 0x6e52;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e50;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e50:
    /* LD E,$02 */
    /* 07:6e50 */     ctx->e = 0x02;
    ctx->pc = 0x6e52;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e52:
    /* LD HL,$c3d0 */
    /* 07:6e52 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:6e55 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6e56 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP E */
    /* 07:6e57 */     gb_cp8(ctx, ctx->e);
    /* JR C,20 */
    /* 07:6e58 */     if (ctx->f_c) {
        ctx->pc = 0x6e6e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6e5a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6e5a:
    /* LD HL,$c350 */
    /* 07:6e5a */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:6e5d */     gb_add16(ctx, ctx->bc);
    /* SET n,(HL) */
    /* 07:6e5e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $3b09 */
    /* 07:6e60 */     gb_push16(ctx, 0x6e63);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6e63:
    /* LD A,$13 */
    /* 07:6e63 */     ctx->a = 0x13;
    /* CALL $236a */
    /* 07:6e65 */     gb_push16(ctx, 0x6e68);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6e68:
    /* CALL $0c01 */
    /* 07:6e68 */     gb_push16(ctx, 0x6e6b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e6b:
    /* LD (HL),$04 */
    /* 07:6e6b */     gb_write8(ctx, ctx->hl, 0x04);
    /* RET */
    /* 07:6e6d */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_6e6e:
    /* JP $6c7a */
    /* 07:6e6e */     gb_tick(ctx, 16);
    ctx->pc = 0x6c7a; return;
loc_6e71:
    /* CP $24 */
    /* 07:6e71 */     gb_cp8(ctx, 0x24);
    /* JR NC,30 */
    /* 07:6e73 */     if (!ctx->f_c) {
        ctx->pc = 0x6e93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e75:
    /* LD HL,$d20b */
    /* 07:6e75 */     ctx->hl = 0xd20b;
    /* LD A,(HL) */
    /* 07:6e78 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f8 */
    /* 07:6e79 */     gb_sub8(ctx, 0xf8);
    /* JR Z,7 */
    /* 07:6e7b */     if (ctx->f_z) {
        ctx->pc = 0x6e84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e7d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e7d:
    /* BIT 7,A */
    /* 07:6e7d */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6e7f */     if (ctx->f_z) {
        ctx->pc = 0x6e83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e81:
    /* INC (HL) */
    /* 07:6e81 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6e82 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e83;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e83:
    /* DEC (HL) */
    /* 07:6e83 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e84:
    /* LD HL,$d20d */
    /* 07:6e84 */     ctx->hl = 0xd20d;
    /* LD A,(HL) */
    /* 07:6e87 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f0 */
    /* 07:6e88 */     gb_sub8(ctx, 0xf0);
    /* JR Z,7 */
    /* 07:6e8a */     if (ctx->f_z) {
        ctx->pc = 0x6e93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e8c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e8c:
    /* BIT 7,A */
    /* 07:6e8c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6e8e */     if (ctx->f_z) {
        ctx->pc = 0x6e92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e90;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e90:
    /* INC (HL) */
    /* 07:6e90 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6e91 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e92:
    /* DEC (HL) */
    /* 07:6e92 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e93:
    /* RET */
    /* 07:6e93 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6e6f */
void func_07_6e6f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6e6f: goto loc_6e6f;
        case 0x6e71: goto loc_6e71;
        case 0x6e75: goto loc_6e75;
        case 0x6e7d: goto loc_6e7d;
        case 0x6e81: goto loc_6e81;
        case 0x6e83: goto loc_6e83;
        case 0x6e84: goto loc_6e84;
        case 0x6e8c: goto loc_6e8c;
        case 0x6e90: goto loc_6e90;
        case 0x6e92: goto loc_6e92;
        case 0x6e93: goto loc_6e93;
        default: break;
    }

loc_6e6f:
    /* LD A,D */
    /* 07:6e6f */     ctx->a = ctx->d;
    /* LD L,H */
    /* 07:6e70 */     ctx->l = ctx->h;
    ctx->pc = 0x6e71;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e71:
    /* CP $24 */
    /* 07:6e71 */     gb_cp8(ctx, 0x24);
    /* JR NC,30 */
    /* 07:6e73 */     if (!ctx->f_c) {
        ctx->pc = 0x6e93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6e75;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e75:
    /* LD HL,$d20b */
    /* 07:6e75 */     ctx->hl = 0xd20b;
    /* LD A,(HL) */
    /* 07:6e78 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f8 */
    /* 07:6e79 */     gb_sub8(ctx, 0xf8);
    /* JR Z,7 */
    /* 07:6e7b */     if (ctx->f_z) {
        ctx->pc = 0x6e84;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e7d;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e7d:
    /* BIT 7,A */
    /* 07:6e7d */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6e7f */     if (ctx->f_z) {
        ctx->pc = 0x6e83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e81;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e81:
    /* INC (HL) */
    /* 07:6e81 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6e82 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e83;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e83:
    /* DEC (HL) */
    /* 07:6e83 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e84;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e84:
    /* LD HL,$d20d */
    /* 07:6e84 */     ctx->hl = 0xd20d;
    /* LD A,(HL) */
    /* 07:6e87 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f0 */
    /* 07:6e88 */     gb_sub8(ctx, 0xf0);
    /* JR Z,7 */
    /* 07:6e8a */     if (ctx->f_z) {
        ctx->pc = 0x6e93;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e8c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6e8c:
    /* BIT 7,A */
    /* 07:6e8c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:6e8e */     if (ctx->f_z) {
        ctx->pc = 0x6e92;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e90;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6e90:
    /* INC (HL) */
    /* 07:6e90 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:6e91 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e92;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6e92:
    /* DEC (HL) */
    /* 07:6e92 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6e93;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e93:
    /* RET */
    /* 07:6e93 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6e94 */
void func_07_6e94(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6d82: goto loc_6d82;
        case 0x6e94: goto loc_6e94;
        case 0x6e97: goto loc_6e97;
        case 0x6e9a: goto loc_6e9a;
        case 0x6e9c: goto loc_6e9c;
        case 0x6e9f: goto loc_6e9f;
        case 0x6ea3: goto loc_6ea3;
        case 0x6ea6: goto loc_6ea6;
        case 0x6eb5: goto loc_6eb5;
        case 0x6eb8: goto loc_6eb8;
        case 0x6ebb: goto loc_6ebb;
        case 0x6ec4: goto loc_6ec4;
        case 0x6ec9: goto loc_6ec9;
        case 0x6ed1: goto loc_6ed1;
        case 0x6ed5: goto loc_6ed5;
        case 0x6ed6: goto loc_6ed6;
        case 0x6edd: goto loc_6edd;
        default: break;
    }

loc_6d82:
    /* LD A,($d20e) */
    /* 07:6d82 */     ctx->a = gb_read8(ctx, 0xd20e);
    /* ADD A,$02 */
    /* 07:6d85 */     gb_add8(ctx, 0x02);
    /* LD ($d20e),A */
    /* 07:6d87 */     gb_write8(ctx, 0xd20e, ctx->a);
    /* LD A,($d20b) */
    /* 07:6d8a */     ctx->a = gb_read8(ctx, 0xd20b);
    /* ADD A,$02 */
    /* 07:6d8d */     gb_add8(ctx, 0x02);
    /* LD ($d20b),A */
    /* 07:6d8f */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,($d20d) */
    /* 07:6d92 */     ctx->a = gb_read8(ctx, 0xd20d);
    /* ADD A,$02 */
    /* 07:6d95 */     gb_add8(ctx, 0x02);
    /* LD ($d20d),A */
    /* 07:6d97 */     gb_write8(ctx, 0xd20d, ctx->a);
    /* RET */
    /* 07:6d9a */     gb_ret(ctx);
    gb_tick(ctx, 136);
    return;
loc_6e94:
    /* CALL $6c23 */
    /* 07:6e94 */     gb_push16(ctx, 0x6e97);
    ctx->pc = 0x6c23;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e97:
    /* CALL $0c01 */
    /* 07:6e97 */     gb_push16(ctx, 0x6e9a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6e9a:
    /* JR Z,10 */
    /* 07:6e9a */     if (ctx->f_z) {
        ctx->pc = 0x6ea6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6e9c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6e9c:
    /* DEC A */
    /* 07:6e9c */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,4 */
    /* 07:6e9d */     if (!ctx->f_z) {
        ctx->pc = 0x6ea3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6e9f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6e9f:
    /* LD A,$3f */
    /* 07:6e9f */     ctx->a = 0x3f;
    /* LDH ($FF00+$f4),A */
    /* 07:6ea1 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6ea3;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ea3:
    /* JP $6d82 */
    /* 07:6ea3 */     gb_tick(ctx, 16);
    ctx->pc = 0x6d82; return;
loc_6ea6:
    /* LD HL,$c320 */
    /* 07:6ea6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:6ea9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 07:6eaa */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c310 */
    /* 07:6eac */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6eaf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6eb0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $78 */
    /* 07:6eb1 */     gb_cp8(ctx, 0x78);
    /* JR C,40 */
    /* 07:6eb3 */     if (ctx->f_c) {
        ctx->pc = 0x6edd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6eb5;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_6eb5:
    /* CALL $27d4 */
    /* 07:6eb5 */     gb_push16(ctx, 0x6eb8);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eb8:
    /* CALL $7ee0 */
    /* 07:6eb8 */     gb_push16(ctx, 0x6ebb);
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ebb:
    /* LD HL,$d900 */
    /* 07:6ebb */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 07:6ebe */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $ff */
    /* 07:6ec0 */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 07:6ec2 */     if (!ctx->f_z) {
        ctx->pc = 0x6ec9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ec4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ec4:
    /* LD HL,$dde0 */
    /* 07:6ec4 */     ctx->hl = 0xdde0;
    /* JR 13 */
    /* 07:6ec7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ed6; return;
loc_6ec9:
    /* LD E,A */
    /* 07:6ec9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:6eca */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 07:6ecb */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $1a */
    /* 07:6ecd */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 07:6ecf */     if (!ctx->f_c) {
        ctx->pc = 0x6ed6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ed1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6ed1:
    /* CP $06 */
    /* 07:6ed1 */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 07:6ed3 */     if (ctx->f_c) {
        ctx->pc = 0x6ed6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ed5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6ed5:
    /* INC D */
    /* 07:6ed5 */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6ed6;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ed6:
    /* ADD HL,DE */
    /* 07:6ed6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:6ed7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* OR $20 */
    /* 07:6ed8 */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 07:6eda */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$f8),A */
    /* 07:6edb */     gb_write8(ctx, 0xfff8, ctx->a);
    ctx->pc = 0x6edd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6edd:
    /* RET */
    /* 07:6edd */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:6ede */
void func_07_6ede(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bdf: goto loc_6bdf;
        case 0x6be2: goto loc_6be2;
        case 0x6c1b: goto loc_6c1b;
        case 0x6c1e: goto loc_6c1e;
        case 0x6c23: goto loc_6c23;
        case 0x6c26: goto loc_6c26;
        case 0x6c2d: goto loc_6c2d;
        case 0x6ede: goto loc_6ede;
        case 0x6ee6: goto loc_6ee6;
        case 0x6eec: goto loc_6eec;
        case 0x6eef: goto loc_6eef;
        case 0x6ef5: goto loc_6ef5;
        case 0x6ef9: goto loc_6ef9;
        case 0x6eff: goto loc_6eff;
        case 0x6f02: goto loc_6f02;
        case 0x6f07: goto loc_6f07;
        default: break;
    }

loc_6bdf:
    /* CALL $6f2c */
    /* 07:6bdf */     gb_push16(ctx, 0x6be2);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6be2:
    /* LD HL,$d208 */
    /* 07:6be2 */     ctx->hl = 0xd208;
    /* LD (HL),B */
    /* 07:6be5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d209 */
    /* 07:6be6 */     ctx->hl = 0xd209;
    /* LD (HL),B */
    /* 07:6be9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$d20a */
    /* 07:6bea */     ctx->hl = 0xd20a;
    /* LD (HL),$f8 */
    /* 07:6bed */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20b */
    /* 07:6bef */     ctx->hl = 0xd20b;
    /* LD (HL),$f8 */
    /* 07:6bf2 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* LD HL,$d20d */
    /* 07:6bf4 */     ctx->hl = 0xd20d;
    /* LD (HL),$f0 */
    /* 07:6bf7 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$d20c */
    /* 07:6bf9 */     ctx->hl = 0xd20c;
    /* LD (HL),$10 */
    /* 07:6bfc */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$d207 */
    /* 07:6bfe */     ctx->hl = 0xd207;
    /* LD (HL),$00 */
    /* 07:6c01 */     gb_write8(ctx, ctx->hl, 0x00);
    /* RET */
    /* 07:6c03 */     gb_ret(ctx);
    gb_tick(ctx, 176);
    return;
loc_6c1b:
    /* CALL $7e99 */
    /* 07:6c1b */     gb_push16(ctx, 0x6c1e);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c1e:
    /* LD HL,$c380 */
    /* 07:6c1e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6c21 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:6c22 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x6c23;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6c23:
    /* CALL $6bb9 */
    /* 07:6c23 */     gb_push16(ctx, 0x6c26);
    ctx->pc = 0x6bb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6c26:
    /* LD HL,$c380 */
    /* 07:6c26 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:6c29 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6c2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:6c2b */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:6c2c */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6c2d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6c2d:
    /* JP $6bdf */
    /* 07:6c2d */     gb_tick(ctx, 16);
    ctx->pc = 0x6bdf; return;
loc_6ede:
    /* LD HL,$c2b0 */
    /* 07:6ede */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:6ee1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:6ee2 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $7e99 */
    /* 07:6ee3 */     gb_push16(ctx, 0x6ee6);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_6ee6:
    /* ADD A,$30 */
    /* 07:6ee6 */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 07:6ee8 */     gb_cp8(ctx, 0x60);
    /* JR NC,19 */
    /* 07:6eea */     if (!ctx->f_c) {
        ctx->pc = 0x6eff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6eec;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6eec:
    /* CALL $7ea9 */
    /* 07:6eec */     gb_push16(ctx, 0x6eef);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6eef:
    /* ADD A,$30 */
    /* 07:6eef */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 07:6ef1 */     gb_cp8(ctx, 0x60);
    /* JR NC,10 */
    /* 07:6ef3 */     if (!ctx->f_c) {
        ctx->pc = 0x6eff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6ef5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6ef5:
    /* LD A,E */
    /* 07:6ef5 */     ctx->a = ctx->e;
    /* CP $02 */
    /* 07:6ef6 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 07:6ef8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6ef9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6ef9:
    /* LD HL,$c2b0 */
    /* 07:6ef9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:6efc */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 07:6efd */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x6eff;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6eff:
    /* CALL $3b09 */
    /* 07:6eff */     gb_push16(ctx, 0x6f02);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6f02:
    /* LD (HL),$07 */
    /* 07:6f02 */     gb_write8(ctx, ctx->hl, 0x07);
    /* CALL $0c01 */
    /* 07:6f04 */     gb_push16(ctx, 0x6f07);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6f07:
    /* LD (HL),$20 */
    /* 07:6f07 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $6c1b */
    /* 07:6f09 */     gb_tick(ctx, 16);
    ctx->pc = 0x6c1b; return;
}

/* Function at 07:6f0c */
void func_07_6f0c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6f0c: goto loc_6f0c;
        case 0x6f15: goto loc_6f15;
        case 0x6f2a: goto loc_6f2a;
        case 0x6f2c: goto loc_6f2c;
        default: break;
    }

loc_6f0c:
    /* LD HL,$c310 */
    /* 07:6f0c */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6f0f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$7f */
    /* 07:6f10 */     gb_write8(ctx, ctx->hl, 0x7f);
    /* CALL $0c01 */
    /* 07:6f12 */     gb_push16(ctx, 0x6f15);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6f15:
    /* LD (HL),$80 */
    /* 07:6f15 */     gb_write8(ctx, ctx->hl, 0x80);
    /* LDH A,($FF00+$b0) */
    /* 07:6f17 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD HL,$c390 */
    /* 07:6f19 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:6f1c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:6f1d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c360 */
    /* 07:6f1e */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 07:6f21 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 07:6f22 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LDH A,($FF00+$f6) */
    /* 07:6f24 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $80 */
    /* 07:6f26 */     gb_cp8(ctx, 0x80);
    /* JR NZ,2 */
    /* 07:6f28 */     if (!ctx->f_z) {
        ctx->pc = 0x6f2c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6f2a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_6f2a:
    /* LD (HL),$c0 */
    /* 07:6f2a */     gb_write8(ctx, ctx->hl, 0xc0);
    ctx->pc = 0x6f2c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6f2c:
    /* LD A,$f8 */
    /* 07:6f2c */     ctx->a = 0xf8;
    /* LD ($d20a),A */
    /* 07:6f2e */     gb_write8(ctx, 0xd20a, ctx->a);
    /* LD A,$f8 */
    /* 07:6f31 */     ctx->a = 0xf8;
    /* LD ($d20b),A */
    /* 07:6f33 */     gb_write8(ctx, 0xd20b, ctx->a);
    /* LD A,$f0 */
    /* 07:6f36 */     ctx->a = 0xf0;
    /* LD ($d20e),A */
    /* 07:6f38 */     gb_write8(ctx, 0xd20e, ctx->a);
    /* LD A,$00 */
    /* 07:6f3b */     ctx->a = 0x00;
    /* LD ($d207),A */
    /* 07:6f3d */     gb_write8(ctx, 0xd207, ctx->a);
    /* LD ($d208),A */
    /* 07:6f40 */     gb_write8(ctx, 0xd208, ctx->a);
    /* LD ($d209),A */
    /* 07:6f43 */     gb_write8(ctx, 0xd209, ctx->a);
    /* LD A,$10 */
    /* 07:6f46 */     ctx->a = 0x10;
    /* LD ($d20c),A */
    /* 07:6f48 */     gb_write8(ctx, 0xd20c, ctx->a);
    /* LD A,$f0 */
    /* 07:6f4b */     ctx->a = 0xf0;
    /* LD ($d20d),A */
    /* 07:6f4d */     gb_write8(ctx, 0xd20d, ctx->a);
    /* RET */
    /* 07:6f50 */     gb_ret(ctx);
    gb_tick(ctx, 192);
    return;
}

/* Function at 07:6fba */
void func_07_6fba(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6fba: goto loc_6fba;
        case 0x6fce: goto loc_6fce;
        case 0x6fd2: goto loc_6fd2;
        case 0x6fd6: goto loc_6fd6;
        case 0x6fda: goto loc_6fda;
        case 0x6fde: goto loc_6fde;
        case 0x6fe2: goto loc_6fe2;
        case 0x6fea: goto loc_6fea;
        case 0x6fed: goto loc_6fed;
        case 0x6ff5: goto loc_6ff5;
        case 0x6ff8: goto loc_6ff8;
        case 0x6ffb: goto loc_6ffb;
        case 0x6ffe: goto loc_6ffe;
        case 0x7001: goto loc_7001;
        case 0x7004: goto loc_7004;
        case 0x700c: goto loc_700c;
        case 0x701a: goto loc_701a;
        case 0x701f: goto loc_701f;
        default: break;
    }

loc_6fba:
    /* LD ($0078),SP */
    /* 07:6fba */     gb_write16(ctx, 0x0078, ctx->sp);
    /* STOP */
    /* 07:6fbd */     gb_stop(ctx);
    /* LD A,D */
    /* 07:6fbf */     ctx->a = ctx->d;
    /* NOP */
    /* 07:6fc0 */     /* NOP */
    /* LD ($7c18),SP */
    /* 07:6fc1 */     gb_write16(ctx, 0x7c18, ctx->sp);
    /* NOP */
    /* 07:6fc4 */     /* NOP */
    /* LD HL,SP+24 */
    /* 07:6fc5 */     gb_ld_hl_sp_n(ctx, 24);
    /* LD A,(HL) */
    /* 07:6fc7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 07:6fc8 */     /* NOP */
    /* STOP */
    /* 07:6fc9 */     gb_stop(ctx);
    /* HALT */
    /* 07:6fcb */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6fcc;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6fcc;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,16 */
    /* 07:6fcc */     if (!ctx->f_z) {
        ctx->pc = 0x6fde;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fce;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_6fce:
    /* NOP */
    /* 07:6fce */     /* NOP */
    /* LD A,B */
    /* 07:6fcf */     ctx->a = ctx->b;
    /* JR NZ,16 */
    /* 07:6fd0 */     if (!ctx->f_z) {
        ctx->pc = 0x6fe2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fd2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fd2:
    /* LD HL,SP+122 */
    /* 07:6fd2 */     gb_ld_hl_sp_n(ctx, 122);
    /* JR NZ,8 */
    /* 07:6fd4 */     if (!ctx->f_z) {
        ctx->pc = 0x6fde;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fd6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6fd6:
    /* LDH A,($FF00+$7c) */
    /* 07:6fd6 */     ctx->a = gb_read8(ctx, 0xff7c);
    /* JR NZ,-8 */
    /* 07:6fd8 */     if (!ctx->f_z) {
        ctx->pc = 0x6fd2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fda;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6fda:
    /* LDH A,($FF00+$7e) */
    /* 07:6fda */     ctx->a = gb_read8(ctx, 0xff7e);
    /* JR NZ,12 */
    /* 07:6fdc */     if (!ctx->f_z) {
        ctx->pc = 0x6fea;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6fde;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6fde:
    /* EI */
    /* 07:6fde */     ctx->ime_pending = 1;
    /* LD H,$00 */
    /* 07:6fdf */     ctx->h = 0x00;
    /* INC C */
    /* 07:6fe1 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6fe2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6fe2:
    /* LD BC,$0026 */
    /* 07:6fe2 */     ctx->bc = 0x0026;
    /* INC C */
    /* 07:6fe5 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 07:6fe6 */     gb_rlca(ctx);
    /* LD H,$00 */
    /* 07:6fe7 */     ctx->h = 0x00;
    /* INC C */
    /* 07:6fe9 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x6fea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6fea:
    /* DEC C */
    /* 07:6fea */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,$00 */
    /* 07:6feb */     ctx->h = 0x00;
    ctx->pc = 0x6fed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6fed:
    /* LD HL,$c310 */
    /* 07:6fed */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:6ff0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:6ff1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $70 */
    /* 07:6ff2 */     gb_cp8(ctx, 0x70);
    /* RET NC */
    /* 07:6ff4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6ff5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6ff5:
    /* CALL $7022 */
    /* 07:6ff5 */     gb_push16(ctx, 0x6ff8);
    ctx->pc = 0x7022;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ff8:
    /* CALL $7051 */
    /* 07:6ff8 */     gb_push16(ctx, 0x6ffb);
    ctx->pc = 0x7051;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffb:
    /* CALL $7076 */
    /* 07:6ffb */     gb_push16(ctx, 0x6ffe);
    ctx->pc = 0x7076;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6ffe:
    /* CALL $70ab */
    /* 07:6ffe */     gb_push16(ctx, 0x7001);
    ctx->pc = 0x70ab;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7001:
    /* CALL $70cc */
    /* 07:7001 */     gb_push16(ctx, 0x7004);
    ctx->pc = 0x70cc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7004:
    /* LD HL,$c310 */
    /* 07:7004 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7007 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7008 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7009 */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 07:700a */     if (ctx->f_z) {
        ctx->pc = 0x701f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x700c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_700c:
    /* LDH A,($FF00+$ef) */
    /* 07:700c */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $02 */
    /* 07:700e */     gb_sub8(ctx, 0x02);
    /* LDH ($FF00+$ec),A */
    /* 07:7010 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$6fdd */
    /* 07:7012 */     ctx->hl = 0x6fdd;
    /* LD C,$04 */
    /* 07:7015 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 07:7017 */     gb_push16(ctx, 0x701a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_701a:
    /* LD A,$04 */
    /* 07:701a */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 07:701c */     gb_push16(ctx, 0x701f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_701f:
    /* JP $3d81 */
    /* 07:701f */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 07:7022 */
void func_07_7022(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7022: goto loc_7022;
        case 0x7039: goto loc_7039;
        case 0x7049: goto loc_7049;
        case 0x704e: goto loc_704e;
        case 0x7070: goto loc_7070;
        case 0x7073: goto loc_7073;
        default: break;
    }

loc_7022:
    /* LD A,($d20c) */
    /* 07:7022 */     ctx->a = gb_read8(ctx, 0xd20c);
    /* LD HL,$ffee */
    /* 07:7025 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 07:7028 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7029 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d20d) */
    /* 07:702a */     ctx->a = gb_read8(ctx, 0xd20d);
    /* LD HL,$ffec */
    /* 07:702d */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:7030 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7031 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d207) */
    /* 07:7032 */     ctx->a = gb_read8(ctx, 0xd207);
    /* CP $ff */
    /* 07:7035 */     gb_cp8(ctx, 0xff);
    /* JR Z,21 */
    /* 07:7037 */     if (ctx->f_z) {
        ctx->pc = 0x704e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7039;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_7039:
    /* RLA */
    /* 07:7039 */     gb_rla(ctx);
    /* RLA */
    /* 07:703a */     gb_rla(ctx);
    /* RLA */
    /* 07:703b */     gb_rla(ctx);
    /* AND $f8 */
    /* 07:703c */     gb_and8(ctx, 0xf8);
    /* LD E,A */
    /* 07:703e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:703f */     ctx->d = ctx->b;
    /* LD HL,$6f95 */
    /* 07:7040 */     ctx->hl = 0x6f95;
    /* ADD HL,DE */
    /* 07:7043 */     gb_add16(ctx, ctx->de);
    /* LD C,$02 */
    /* 07:7044 */     ctx->c = 0x02;
    /* CALL $3cdd */
    /* 07:7046 */     gb_push16(ctx, 0x7049);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7049:
    /* LD A,$02 */
    /* 07:7049 */     ctx->a = 0x02;
    /* JP $7070 */
    /* 07:704b */     gb_tick(ctx, 16);
    ctx->pc = 0x7070; return;
loc_704e:
    /* JP $3d81 */
    /* 07:704e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_7070:
    /* CALL $3d97 */
    /* 07:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* JP $3d81 */
    /* 07:7073 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 07:704f */
void func_07_704f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x704f: goto loc_704f;
        case 0x7051: goto loc_7051;
        case 0x7058: goto loc_7058;
        case 0x705b: goto loc_705b;
        case 0x7066: goto loc_7066;
        case 0x7069: goto loc_7069;
        case 0x706e: goto loc_706e;
        case 0x7070: goto loc_7070;
        case 0x7073: goto loc_7073;
        default: break;
    }

loc_704f:
    /* ADD A,C */
    /* 07:704f */     gb_add8(ctx, ctx->c);
    /* DEC A */
    /* 07:7050 */     ctx->a = gb_dec8(ctx, ctx->a);
    ctx->pc = 0x7051;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7051:
    /* LD HL,$c300 */
    /* 07:7051 */     ctx->hl = 0xc300;
    /* ADD HL,BC */
    /* 07:7054 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7055 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7056 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:7057 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7058;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7058:
    /* CALL $70f3 */
    /* 07:7058 */     gb_push16(ctx, 0x705b);
    ctx->pc = 0x70f3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_705b:
    /* LD HL,$c380 */
    /* 07:705b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:705e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:705f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$6fb5 */
    /* 07:7060 */     ctx->hl = 0x6fb5;
    /* AND A */
    /* 07:7063 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:7064 */     if (ctx->f_z) {
        ctx->pc = 0x7069;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7066;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7066:
    /* LD HL,$6fc9 */
    /* 07:7066 */     ctx->hl = 0x6fc9;
    ctx->pc = 0x7069;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7069:
    /* LD C,$05 */
    /* 07:7069 */     ctx->c = 0x05;
    /* CALL $3cdd */
    /* 07:706b */     gb_push16(ctx, 0x706e);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_706e:
    /* LD A,$05 */
    /* 07:706e */     ctx->a = 0x05;
    ctx->pc = 0x7070;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7070:
    /* CALL $3d97 */
    /* 07:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* JP $3d81 */
    /* 07:7073 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 07:7076 */
void func_07_7076(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7070: goto loc_7070;
        case 0x7073: goto loc_7073;
        case 0x7076: goto loc_7076;
        case 0x70a6: goto loc_70a6;
        default: break;
    }

loc_7070:
    /* CALL $3d97 */
    /* 07:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* JP $3d81 */
    /* 07:7073 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_7076:
    /* LD A,($d20a) */
    /* 07:7076 */     ctx->a = gb_read8(ctx, 0xd20a);
    /* LD HL,$ffee */
    /* 07:7079 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 07:707c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:707d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d20a) */
    /* 07:707e */     ctx->a = gb_read8(ctx, 0xd20a);
    /* ADD A,$0c */
    /* 07:7081 */     gb_add8(ctx, 0x0c);
    /* LD ($d5c0),A */
    /* 07:7083 */     gb_write8(ctx, 0xd5c0, ctx->a);
    /* LD A,($d20b) */
    /* 07:7086 */     ctx->a = gb_read8(ctx, 0xd20b);
    /* LD HL,$ffec */
    /* 07:7089 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:708c */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:708d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d20b) */
    /* 07:708e */     ctx->a = gb_read8(ctx, 0xd20b);
    /* ADD A,$08 */
    /* 07:7091 */     gb_add8(ctx, 0x08);
    /* LD ($d5c2),A */
    /* 07:7093 */     gb_write8(ctx, 0xd5c2, ctx->a);
    /* LD A,$08 */
    /* 07:7096 */     ctx->a = 0x08;
    /* LD ($d5c1),A */
    /* 07:7098 */     gb_write8(ctx, 0xd5c1, ctx->a);
    /* LD A,$06 */
    /* 07:709b */     ctx->a = 0x06;
    /* LD ($d5c3),A */
    /* 07:709d */     gb_write8(ctx, 0xd5c3, ctx->a);
    /* LD DE,$6f51 */
    /* 07:70a0 */     ctx->de = 0x6f51;
    /* CALL $3bb7 */
    /* 07:70a3 */     gb_push16(ctx, 0x70a6);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 252);
    if (ctx->stopped) return;
    return;
loc_70a6:
    /* LD A,$02 */
    /* 07:70a6 */     ctx->a = 0x02;
    /* JP $7070 */
    /* 07:70a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x7070; return;
}

/* Function at 07:70ab */
void func_07_70ab(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7070: goto loc_7070;
        case 0x7073: goto loc_7073;
        case 0x70ab: goto loc_70ab;
        case 0x70c7: goto loc_70c7;
        default: break;
    }

loc_7070:
    /* CALL $3d97 */
    /* 07:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* JP $3d81 */
    /* 07:7073 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_70ab:
    /* LD A,($d20e) */
    /* 07:70ab */     ctx->a = gb_read8(ctx, 0xd20e);
    /* LD HL,$ffec */
    /* 07:70ae */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:70b1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:70b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d208) */
    /* 07:70b3 */     ctx->a = gb_read8(ctx, 0xd208);
    /* RLA */
    /* 07:70b6 */     gb_rla(ctx);
    /* RLA */
    /* 07:70b7 */     gb_rla(ctx);
    /* RLA */
    /* 07:70b8 */     gb_rla(ctx);
    /* RLA */
    /* 07:70b9 */     gb_rla(ctx);
    /* AND $f0 */
    /* 07:70ba */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 07:70bc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:70bd */     ctx->d = ctx->b;
    /* LD HL,$6f55 */
    /* 07:70be */     ctx->hl = 0x6f55;
    /* ADD HL,DE */
    /* 07:70c1 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 07:70c2 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 07:70c4 */     gb_push16(ctx, 0x70c7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_70c7:
    /* LD A,$04 */
    /* 07:70c7 */     ctx->a = 0x04;
    /* JP $7070 */
    /* 07:70c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x7070; return;
}

/* Function at 07:70cc */
void func_07_70cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7070: goto loc_7070;
        case 0x7073: goto loc_7073;
        case 0x70cc: goto loc_70cc;
        case 0x70d2: goto loc_70d2;
        case 0x70ee: goto loc_70ee;
        default: break;
    }

loc_7070:
    /* CALL $3d97 */
    /* 07:7070 */     gb_push16(ctx, 0x7073);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7073:
    /* JP $3d81 */
    /* 07:7073 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
loc_70cc:
    /* LD A,($d20e) */
    /* 07:70cc */     ctx->a = gb_read8(ctx, 0xd20e);
    /* CP $00 */
    /* 07:70cf */     gb_cp8(ctx, 0x00);
    /* RET Z */
    /* 07:70d1 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x70d2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_70d2:
    /* LD A,($d20f) */
    /* 07:70d2 */     ctx->a = gb_read8(ctx, 0xd20f);
    /* LD HL,$ffec */
    /* 07:70d5 */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:70d8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:70d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($d209) */
    /* 07:70da */     ctx->a = gb_read8(ctx, 0xd209);
    /* RLA */
    /* 07:70dd */     gb_rla(ctx);
    /* RLA */
    /* 07:70de */     gb_rla(ctx);
    /* RLA */
    /* 07:70df */     gb_rla(ctx);
    /* RLA */
    /* 07:70e0 */     gb_rla(ctx);
    /* AND $f0 */
    /* 07:70e1 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 07:70e3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:70e4 */     ctx->d = ctx->b;
    /* LD HL,$6f75 */
    /* 07:70e5 */     ctx->hl = 0x6f75;
    /* ADD HL,DE */
    /* 07:70e8 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 07:70e9 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 07:70eb */     gb_push16(ctx, 0x70ee);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_70ee:
    /* LD A,$04 */
    /* 07:70ee */     ctx->a = 0x04;
    /* JP $7070 */
    /* 07:70f0 */     gb_tick(ctx, 16);
    ctx->pc = 0x7070; return;
}

/* Function at 07:70f3 */
void func_07_70f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x70f3: goto loc_70f3;
        case 0x70fc: goto loc_70fc;
        case 0x7110: goto loc_7110;
        case 0x711a: goto loc_711a;
        case 0x711c: goto loc_711c;
        case 0x7129: goto loc_7129;
        case 0x712e: goto loc_712e;
        case 0x714d: goto loc_714d;
        default: break;
    }

loc_70f3:
    /* LD HL,$c146 */
    /* 07:70f3 */     ctx->hl = 0xc146;
    /* LD A,($dbc7) */
    /* 07:70f6 */     ctx->a = gb_read8(ctx, 0xdbc7);
    /* OR (HL) */
    /* 07:70f9 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,81 */
    /* 07:70fa */     if (!ctx->f_z) {
        ctx->pc = 0x714d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x70fc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_70fc:
    /* LDH A,($FF00+$ec) */
    /* 07:70fc */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$18 */
    /* 07:70fe */     gb_add8(ctx, 0x18);
    /* LD E,A */
    /* 07:7100 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$99) */
    /* 07:7101 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffa2 */
    /* 07:7103 */     ctx->hl = 0xffa2;
    /* SUB (HL) */
    /* 07:7106 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$08 */
    /* 07:7107 */     gb_add8(ctx, 0x08);
    /* SUB E */
    /* 07:7109 */     gb_sub8(ctx, ctx->e);
    /* ADD A,$0c */
    /* 07:710a */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 07:710c */     gb_cp8(ctx, 0x18);
    /* JR NC,61 */
    /* 07:710e */     if (!ctx->f_c) {
        ctx->pc = 0x714d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7110;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_7110:
    /* LD HL,$c380 */
    /* 07:7110 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7113 */     gb_add16(ctx, ctx->bc);
    /* LD E,$08 */
    /* 07:7114 */     ctx->e = 0x08;
    /* LD A,(HL) */
    /* 07:7116 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7117 */     gb_and8(ctx, ctx->a);
    /* JR Z,2 */
    /* 07:7118 */     if (ctx->f_z) {
        ctx->pc = 0x711c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x711a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_711a:
    /* LD E,$f8 */
    /* 07:711a */     ctx->e = 0xf8;
    ctx->pc = 0x711c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_711c:
    /* LDH A,($FF00+$ee) */
    /* 07:711c */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,E */
    /* 07:711e */     gb_add8(ctx, ctx->e);
    /* LD HL,$ff98 */
    /* 07:711f */     ctx->hl = 0xff98;
    /* SUB (HL) */
    /* 07:7122 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$1a */
    /* 07:7123 */     gb_add8(ctx, 0x1a);
    /* CP $34 */
    /* 07:7125 */     gb_cp8(ctx, 0x34);
    /* JR NC,36 */
    /* 07:7127 */     if (!ctx->f_c) {
        ctx->pc = 0x714d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7129;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7129:
    /* LD A,$28 */
    /* 07:7129 */     ctx->a = 0x28;
    /* CALL $3bac */
    /* 07:712b */     gb_push16(ctx, 0x712e);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_712e:
    /* LDH A,($FF00+$d7) */
    /* 07:712e */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 07:7130 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:7132 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 07:7134 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$02 */
    /* 07:7136 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 07:7138 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$13 */
    /* 07:713b */     ctx->a = 0x13;
    /* LDH ($FF00+$a3),A */
    /* 07:713d */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,$08 */
    /* 07:713f */     ctx->a = 0x08;
    /* LD ($db94),A */
    /* 07:7141 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$20 */
    /* 07:7144 */     ctx->a = 0x20;
    /* LD ($dbc7),A */
    /* 07:7146 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$03 */
    /* 07:7149 */     ctx->a = 0x03;
    /* LDH ($FF00+$f3),A */
    /* 07:714b */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x714d;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_714d:
    /* RET */
    /* 07:714d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:714e */
void func_07_714e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x714e: goto loc_714e;
        case 0x715b: goto loc_715b;
        case 0x715e: goto loc_715e;
        case 0x7164: goto loc_7164;
        case 0x7167: goto loc_7167;
        case 0x716d: goto loc_716d;
        case 0x7177: goto loc_7177;
        case 0x717a: goto loc_717a;
        case 0x7183: goto loc_7183;
        case 0x7187: goto loc_7187;
        case 0x718b: goto loc_718b;
        case 0x7194: goto loc_7194;
        case 0x719d: goto loc_719d;
        case 0x71a3: goto loc_71a3;
        case 0x71a4: goto loc_71a4;
        case 0x71a9: goto loc_71a9;
        case 0x71ae: goto loc_71ae;
        case 0x71b0: goto loc_71b0;
        case 0x71ca: goto loc_71ca;
        case 0x71cf: goto loc_71cf;
        case 0x71d2: goto loc_71d2;
        case 0x71d3: goto loc_71d3;
        default: break;
    }

loc_714e:
    /* LD (DE),A */
    /* 07:714e */     gb_write8(ctx, ctx->de, ctx->a);
    /* INC D */
    /* 07:714f */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD D,$18 */
    /* 07:7150 */     ctx->d = 0x18;
    /* ADD HL,DE */
    /* 07:7152 */     gb_add16(ctx, ctx->de);
    /* LD A,(DE) */
    /* 07:7153 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 07:7154 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 07:7155 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 07:7156 */     ctx->a = gb_read8(ctx, ctx->de);
    /* LD A,(DE) */
    /* 07:7157 */     ctx->a = gb_read8(ctx, ctx->de);
    /* CALL $7dd2 */
    /* 07:7158 */     gb_push16(ctx, 0x715b);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_715b:
    /* CALL $7e99 */
    /* 07:715b */     gb_push16(ctx, 0x715e);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_715e:
    /* ADD A,$20 */
    /* 07:715e */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:7160 */     gb_cp8(ctx, 0x40);
    /* JR NC,9 */
    /* 07:7162 */     if (!ctx->f_c) {
        ctx->pc = 0x716d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7164;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7164:
    /* CALL $7ea9 */
    /* 07:7164 */     gb_push16(ctx, 0x7167);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7167:
    /* ADD A,$20 */
    /* 07:7167 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:7169 */     gb_cp8(ctx, 0x40);
    /* JR C,102 */
    /* 07:716b */     if (ctx->f_c) {
        ctx->pc = 0x71d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x716d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_716d:
    /* LD HL,$c3b0 */
    /* 07:716d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 07:7170 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7171 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:7172 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:7173 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $7f */
    /* 07:7174 */     gb_and8(ctx, 0x7f);
    /* RET NZ */
    /* 07:7176 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7177;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7177:
    /* LD E,$0f */
    /* 07:7177 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 07:7179 */     ctx->d = ctx->b;
    ctx->pc = 0x717a;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_717a:
    /* LD HL,$c3a0 */
    /* 07:717a */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 07:717d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:717e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $82 */
    /* 07:717f */     gb_cp8(ctx, 0x82);
    /* JR Z,26 */
    /* 07:7181 */     if (ctx->f_z) {
        ctx->pc = 0x719d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7183;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7183:
    /* CP $9e */
    /* 07:7183 */     gb_cp8(ctx, 0x9e);
    /* JR Z,22 */
    /* 07:7185 */     if (ctx->f_z) {
        ctx->pc = 0x719d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7187;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7187:
    /* CP $7d */
    /* 07:7187 */     gb_cp8(ctx, 0x7d);
    /* JR Z,18 */
    /* 07:7189 */     if (ctx->f_z) {
        ctx->pc = 0x719d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x718b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_718b:
    /* LD HL,$c340 */
    /* 07:718b */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:718e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:718f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:7190 */     gb_and8(ctx, 0x80);
    /* JR NZ,9 */
    /* 07:7192 */     if (!ctx->f_z) {
        ctx->pc = 0x719d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7194;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7194:
    /* LD HL,$c280 */
    /* 07:7194 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 07:7197 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7198 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 07:7199 */     gb_cp8(ctx, 0x05);
    /* JR Z,7 */
    /* 07:719b */     if (ctx->f_z) {
        ctx->pc = 0x71a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x719d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_719d:
    /* DEC E */
    /* 07:719d */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 07:719e */     ctx->a = ctx->e;
    /* CP $ff */
    /* 07:719f */     gb_cp8(ctx, 0xff);
    /* JR NZ,-41 */
    /* 07:71a1 */     if (!ctx->f_z) {
        ctx->pc = 0x717a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x71a3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_71a3:
    /* RET */
    /* 07:71a3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_71a4:
    /* LD A,($c18f) */
    /* 07:71a4 */     ctx->a = gb_read8(ctx, 0xc18f);
    /* AND A */
    /* 07:71a7 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:71a8 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x71a9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71a9:
    /* LD A,$7d */
    /* 07:71a9 */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 07:71ab */     gb_push16(ctx, 0x71ae);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_71ae:
    /* JR C,35 */
    /* 07:71ae */     if (ctx->f_c) {
        ctx->pc = 0x71d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x71b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_71b0:
    /* LDH A,($FF00+$d7) */
    /* 07:71b0 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:71b2 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:71b5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:71b6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:71b7 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:71b9 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:71bc */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:71bd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 07:71be */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 07:71bf */     ctx->c = ctx->e;
    /* LD B,D */
    /* 07:71c0 */     ctx->b = ctx->d;
    /* LDH A,($FF00+$f7) */
    /* 07:71c1 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* LD E,A */
    /* 07:71c3 */     ctx->e = ctx->a;
    /* LD A,$14 */
    /* 07:71c4 */     ctx->a = 0x14;
    /* CP $0a */
    /* 07:71c6 */     gb_cp8(ctx, 0x0a);
    /* JR NC,5 */
    /* 07:71c8 */     if (!ctx->f_c) {
        ctx->pc = 0x71cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x71ca;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
loc_71ca:
    /* LD HL,$714e */
    /* 07:71ca */     ctx->hl = 0x714e;
    /* ADD HL,DE */
    /* 07:71cd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:71ce */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x71cf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_71cf:
    /* CALL $3ba1 */
    /* 07:71cf */     gb_push16(ctx, 0x71d2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_71d2:
    /* POP BC */
    /* 07:71d2 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x71d3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_71d3:
    /* RET */
    /* 07:71d3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7212 */
void func_07_7212(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7212: goto loc_7212;
        case 0x7225: goto loc_7225;
        case 0x7248: goto loc_7248;
        case 0x724d: goto loc_724d;
        case 0x7258: goto loc_7258;
        case 0x7259: goto loc_7259;
        case 0x726d: goto loc_726d;
        case 0x726f: goto loc_726f;
        default: break;
    }

loc_7212:
    /* LDH A,($FF00+$d7) */
    /* 07:7212 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:7214 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:7217 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7218 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:7219 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:721b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:721e */     gb_add16(ctx, ctx->de);
    /* ADD A,$08 */
    /* 07:721f */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 07:7221 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e2b */
    /* 07:7222 */     gb_push16(ctx, 0x7225);
    ctx->pc = 0x3e2b;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7225:
    /* LDH A,($FF00+$ee) */
    /* 07:7225 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB $08 */
    /* 07:7227 */     gb_sub8(ctx, 0x08);
    /* LDH ($FF00+$ce),A */
    /* 07:7229 */     gb_write8(ctx, 0xffce, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 07:722b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 07:722d */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$cd),A */
    /* 07:722f */     gb_write8(ctx, 0xffcd, ctx->a);
    /* LDH A,($FF00+$ce) */
    /* 07:7231 */     ctx->a = gb_read8(ctx, 0xffce);
    /* SWAP r */
    /* 07:7233 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:7235 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 07:7237 */     ctx->e = ctx->a;
    /* LDH A,($FF00+$cd) */
    /* 07:7238 */     ctx->a = gb_read8(ctx, 0xffcd);
    /* AND $f0 */
    /* 07:723a */     gb_and8(ctx, 0xf0);
    /* OR E */
    /* 07:723c */     gb_or8(ctx, ctx->e);
    /* LD E,A */
    /* 07:723d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:723e */     ctx->d = ctx->b;
    /* LD HL,$d711 */
    /* 07:723f */     ctx->hl = 0xd711;
    /* ADD HL,DE */
    /* 07:7242 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$91 */
    /* 07:7243 */     gb_write8(ctx, ctx->hl, 0x91);
    /* CALL $287e */
    /* 07:7245 */     gb_push16(ctx, 0x7248);
    ctx->pc = 0x287e;
    gb_tick(ctx, 184);
    if (ctx->stopped) return;
    return;
loc_7248:
    /* LDH A,($FF00+$fe) */
    /* 07:7248 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:724a */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 07:724b */     if (ctx->f_z) {
        ctx->pc = 0x7259;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x724d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_724d:
    /* PUSH BC */
    /* 07:724d */     gb_push16(ctx, ctx->bc);
    /* LD A,$91 */
    /* 07:724e */     ctx->a = 0x91;
    /* LD ($ddd8),A */
    /* 07:7250 */     gb_write8(ctx, 0xddd8, ctx->a);
    /* LD A,$07 */
    /* 07:7253 */     ctx->a = 0x07;
    /* CALL $0918 */
    /* 07:7255 */     gb_push16(ctx, 0x7258);
    ctx->pc = 0x918;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7258:
    /* POP BC */
    /* 07:7258 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7259;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7259:
    /* LD A,($d600) */
    /* 07:7259 */     ctx->a = gb_read8(ctx, 0xd600);
    /* LD E,A */
    /* 07:725c */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07:725d */     ctx->d = 0x00;
    /* LD HL,$d601 */
    /* 07:725f */     ctx->hl = 0xd601;
    /* ADD HL,DE */
    /* 07:7262 */     gb_add16(ctx, ctx->de);
    /* ADD A,$0a */
    /* 07:7263 */     gb_add8(ctx, 0x0a);
    /* LD ($d600),A */
    /* 07:7265 */     gb_write8(ctx, 0xd600, ctx->a);
    /* LD E,$08 */
    /* 07:7268 */     ctx->e = 0x08;
    /* CALL $726f */
    /* 07:726a */     gb_push16(ctx, 0x726d);
    ctx->pc = 0x726f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_726d:
    /* LD E,$09 */
    /* 07:726d */     ctx->e = 0x09;
    ctx->pc = 0x726f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_726f:
    /* LDH A,($FF00+$cf) */
    /* 07:726f */     ctx->a = gb_read8(ctx, 0xffcf);
    /* LD (HL+),A */
    /* 07:7271 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:7271 */     ctx->hl++;
    /* LDH A,($FF00+$d0) */
    /* 07:7272 */     ctx->a = gb_read8(ctx, 0xffd0);
    /* LD (HL+),A */
    /* 07:7274 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:7274 */     ctx->hl++;
    /* INC A */
    /* 07:7275 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$d0),A */
    /* 07:7276 */     gb_write8(ctx, 0xffd0, ctx->a);
    /* LD A,$81 */
    /* 07:7278 */     ctx->a = 0x81;
    /* LD (HL+),A */
    /* 07:727a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:727a */     ctx->hl++;
    /* LD A,E */
    /* 07:727b */     ctx->a = ctx->e;
    /* LD (HL+),A */
    /* 07:727c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:727c */     ctx->hl++;
    /* INC A */
    /* 07:727d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 07:727e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL+),A */
    /* 07:727f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:727f */     ctx->hl++;
    /* XOR A */
    /* 07:7280 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:7281 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 07:7282 */     gb_ret(ctx);
    gb_tick(ctx, 128);
    return;
}

/* Function at 07:7283 */
void func_07_7283(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7283: goto loc_7283;
        case 0x729d: goto loc_729d;
        case 0x72a0: goto loc_72a0;
        case 0x72a3: goto loc_72a3;
        case 0x72a6: goto loc_72a6;
        case 0x72a9: goto loc_72a9;
        case 0x72ac: goto loc_72ac;
        case 0x72b5: goto loc_72b5;
        case 0x72ba: goto loc_72ba;
        case 0x72bc: goto loc_72bc;
        case 0x72c6: goto loc_72c6;
        case 0x72c9: goto loc_72c9;
        case 0x72cb: goto loc_72cb;
        case 0x72cd: goto loc_72cd;
        case 0x72cf: goto loc_72cf;
        default: break;
    }

loc_7283:
    /* LD (HL),H */
    /* 07:7283 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD BC,$2174 */
    /* 07:7284 */     ctx->bc = 0x2174;
    /* HALT */
    /* 07:7287 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7288;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7288;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD BC,$0178 */
    /* 07:7288 */     ctx->bc = 0x0178;
    /* LD A,D */
    /* 07:728b */     ctx->a = ctx->d;
    /* LD BC,$217a */
    /* 07:728c */     ctx->bc = 0x217a;
    /* LD A,B */
    /* 07:728f */     ctx->a = ctx->b;
    /* LD HL,$2176 */
    /* 07:7290 */     ctx->hl = 0x2176;
    /* LD A,H */
    /* 07:7293 */     ctx->a = ctx->h;
    /* LD BC,$017c */
    /* 07:7294 */     ctx->bc = 0x017c;
    /* LD DE,$7283 */
    /* 07:7297 */     ctx->de = 0x7283;
    /* CALL $3bb7 */
    /* 07:729a */     gb_push16(ctx, 0x729d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_729d:
    /* CALL $7dd2 */
    /* 07:729d */     gb_push16(ctx, 0x72a0);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a0:
    /* CALL $7dff */
    /* 07:72a0 */     gb_push16(ctx, 0x72a3);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a3:
    /* CALL $3b30 */
    /* 07:72a3 */     gb_push16(ctx, 0x72a6);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a6:
    /* CALL $7e46 */
    /* 07:72a6 */     gb_push16(ctx, 0x72a9);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72a9:
    /* CALL $3b1a */
    /* 07:72a9 */     gb_push16(ctx, 0x72ac);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72ac:
    /* LD HL,$c2a0 */
    /* 07:72ac */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:72af */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:72b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 07:72b1 */     gb_and8(ctx, 0x03);
    /* JR NZ,7 */
    /* 07:72b3 */     if (!ctx->f_z) {
        ctx->pc = 0x72bc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72b5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72b5:
    /* LD A,(HL) */
    /* 07:72b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 07:72b6 */     gb_and8(ctx, 0x0c);
    /* JR NZ,12 */
    /* 07:72b8 */     if (!ctx->f_z) {
        ctx->pc = 0x72c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72ba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_72ba:
    /* JR 17 */
    /* 07:72ba */     gb_tick(ctx, 12);
    ctx->pc = 0x72cd; return;
loc_72bc:
    /* LD HL,$c240 */
    /* 07:72bc */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:72bf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:72c0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:72c1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:72c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:72c3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 07:72c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x72cd; return;
loc_72c6:
    /* CALL $4005 */
    /* 07:72c6 */     gb_push16(ctx, 0x72c9);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_72c9:
    /* LD A,(HL) */
    /* 07:72c9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:72ca */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x72cb;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72cb:
    /* INC A */
    /* 07:72cb */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:72cc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x72cd;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72cd:
    /* LDH A,($FF00+$e7) */
    /* 07:72cd */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x72cf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_72cf:
    /* RRA */
    /* 07:72cf */     gb_rra(ctx);
    /* RRA */
    /* 07:72d0 */     gb_rra(ctx);
    /* RRA */
    /* 07:72d1 */     gb_rra(ctx);
    /* AND $03 */
    /* 07:72d2 */     gb_and8(ctx, 0x03);
    /* JP $3b03 */
    /* 07:72d4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:72df */
void func_07_72df(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x72df: goto loc_72df;
        case 0x72e4: goto loc_72e4;
        case 0x72e8: goto loc_72e8;
        case 0x72f1: goto loc_72f1;
        case 0x72f7: goto loc_72f7;
        case 0x72f9: goto loc_72f9;
        case 0x72ff: goto loc_72ff;
        case 0x7302: goto loc_7302;
        case 0x7305: goto loc_7305;
        case 0x7308: goto loc_7308;
        case 0x730b: goto loc_730b;
        case 0x7319: goto loc_7319;
        case 0x731f: goto loc_731f;
        case 0x7322: goto loc_7322;
        case 0x7324: goto loc_7324;
        case 0x732f: goto loc_732f;
        case 0x7333: goto loc_7333;
        case 0x7335: goto loc_7335;
        case 0x7336: goto loc_7336;
        case 0x7338: goto loc_7338;
        case 0x733e: goto loc_733e;
        case 0x7341: goto loc_7341;
        case 0x7347: goto loc_7347;
        case 0x734a: goto loc_734a;
        case 0x734d: goto loc_734d;
        case 0x7352: goto loc_7352;
        case 0x735b: goto loc_735b;
        case 0x7397: goto loc_7397;
        case 0x7398: goto loc_7398;
        case 0x739b: goto loc_739b;
        case 0x739e: goto loc_739e;
        case 0x73a0: goto loc_73a0;
        case 0x73a5: goto loc_73a5;
        case 0x73a8: goto loc_73a8;
        case 0x73ae: goto loc_73ae;
        case 0x73b0: goto loc_73b0;
        case 0x7e53: goto loc_7e53;
        case 0x7e5b: goto loc_7e5b;
        case 0x7e6b: goto loc_7e6b;
        case 0x7e73: goto loc_7e73;
        case 0x7e75: goto loc_7e75;
        case 0x7e7e: goto loc_7e7e;
        default: break;
    }

loc_72df:
    /* LD D,H */
    /* 07:72df */     ctx->d = ctx->h;
    /* NOP */
    /* 07:72e0 */     /* NOP */
    /* LD D,H */
    /* 07:72e1 */     ctx->d = ctx->h;
    /* JR NZ,82 */
    /* 07:72e2 */     if (!ctx->f_z) {
        ctx->pc = 0x7336;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72e4;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_72e4:
    /* NOP */
    /* 07:72e4 */     /* NOP */
    /* LD D,D */
    /* 07:72e5 */     ctx->d = ctx->d;
    /* JR NZ,86 */
    /* 07:72e6 */     if (!ctx->f_z) {
        ctx->pc = 0x733e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72e8;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_72e8:
    /* NOP */
    /* 07:72e8 */     /* NOP */
    /* LD D,(HL) */
    /* 07:72e9 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 07:72ea */     /* NOP */
    /* LDH A,($FF00+$f1) */
    /* 07:72eb */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $01 */
    /* 07:72ed */     gb_cp8(ctx, 0x01);
    /* JR NZ,8 */
    /* 07:72ef */     if (!ctx->f_z) {
        ctx->pc = 0x72f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x72f1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_72f1:
    /* LD DE,$72e7 */
    /* 07:72f1 */     ctx->de = 0x72e7;
    /* CALL $3c6e */
    /* 07:72f4 */     gb_push16(ctx, 0x72f7);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_72f7:
    /* JR 6 */
    /* 07:72f7 */     gb_tick(ctx, 12);
    ctx->pc = 0x72ff; return;
loc_72f9:
    /* LD DE,$72d7 */
    /* 07:72f9 */     ctx->de = 0x72d7;
    /* CALL $3bb7 */
    /* 07:72fc */     gb_push16(ctx, 0x72ff);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_72ff:
    /* CALL $7dd2 */
    /* 07:72ff */     gb_push16(ctx, 0x7302);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7302:
    /* CALL $7dff */
    /* 07:7302 */     gb_push16(ctx, 0x7305);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7305:
    /* CALL $7e7f */
    /* 07:7305 */     gb_push16(ctx, 0x7308);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7308:
    /* LD HL,$c320 */
    /* 07:7308 */     ctx->hl = 0xc320;
    ctx->pc = 0x730b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_730b:
    /* ADD HL,BC */
    /* 07:730b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:730c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:730d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:730e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7311 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7312 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 07:7313 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 07:7315 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 07:7317 */     if (ctx->f_z) {
        ctx->pc = 0x731f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7319;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7319:
    /* LD (HL),B */
    /* 07:7319 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:731a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:731d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:731e */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x731f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_731f:
    /* LDH A,($FF00+$f0) */
    /* 07:731f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:7321 */     gb_push16(ctx, 0x7322);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7322:
    /* JR NC,115 */
    /* 07:7322 */     if (!ctx->f_c) {
        ctx->pc = 0x7397;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7324;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7324:
    /* LD E,H */
    /* 07:7324 */     ctx->e = ctx->h;
    /* LD (HL),E */
    /* 07:7325 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADC A,H */
    /* 07:7326 */     gb_adc8(ctx, ctx->h);
    /* LD (HL),E */
    /* 07:7327 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* SBC A,B */
    /* 07:7328 */     gb_sbc8(ctx, ctx->b);
    /* LD (HL),E */
    /* 07:7329 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CP B */
    /* 07:732a */     gb_cp8(ctx, ctx->b);
    /* LD (HL),E */
    /* 07:732b */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL C,$1373 */
    /* 07:732c */     if (ctx->f_c) {
        gb_push16(ctx, 0x732f);
        ctx->pc = 0x1373;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x732f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_732f:
    /* LD (HL),H */
    /* 07:732f */     gb_write8(ctx, ctx->hl, ctx->h);
    /* CALL $0c01 */
    /* 07:7330 */     gb_push16(ctx, 0x7333);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7333:
    /* JR NZ,38 */
    /* 07:7333 */     if (!ctx->f_z) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7335;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7335:
    /* CALL $7e99 */
    /* 07:7335 */     gb_push16(ctx, 0x7338);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_7338; /* fallthrough */
loc_7336:
    /* SBC A,C */
    /* 07:7336 */     gb_sbc8(ctx, ctx->c);
    /* LD A,(HL) */
    /* 07:7337 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7338;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7338:
    /* ADD A,$20 */
    /* 07:7338 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:733a */     gb_cp8(ctx, 0x40);
    /* JR NC,29 */
    /* 07:733c */     if (!ctx->f_c) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x733e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_733e:
    /* CALL $7ea9 */
    /* 07:733e */     gb_push16(ctx, 0x7341);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7341:
    /* ADD A,$20 */
    /* 07:7341 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 07:7343 */     gb_cp8(ctx, 0x40);
    /* JR NC,20 */
    /* 07:7345 */     if (!ctx->f_c) {
        ctx->pc = 0x735b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7347;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7347:
    /* CALL $3b09 */
    /* 07:7347 */     gb_push16(ctx, 0x734a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734a:
    /* CALL $0c01 */
    /* 07:734a */     gb_push16(ctx, 0x734d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_734d:
    /* LD (HL),$20 */
    /* 07:734d */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $2804 */
    /* 07:734f */     gb_push16(ctx, 0x7352);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7352:
    /* AND $03 */
    /* 07:7352 */     gb_and8(ctx, 0x03);
    /* ADD A,$03 */
    /* 07:7354 */     gb_add8(ctx, 0x03);
    /* LD HL,$c2b0 */
    /* 07:7356 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:7359 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:735a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x735b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_735b:
    /* RET */
    /* 07:735b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7397:
    /* DEC SP */
    /* 07:7397 */     ctx->sp--;
    ctx->pc = 0x7398;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7398:
    /* CALL $3b67 */
    /* 07:7398 */     gb_push16(ctx, 0x739b);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_739b:
    /* CALL $0c01 */
    /* 07:739b */     gb_push16(ctx, 0x739e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_739e:
    /* JR NZ,8 */
    /* 07:739e */     if (!ctx->f_z) {
        ctx->pc = 0x73a8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73a0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73a0:
    /* LD (HL),$10 */
    /* 07:73a0 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 07:73a2 */     gb_push16(ctx, 0x73a5);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_73a5:
    /* JP $3b09 */
    /* 07:73a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_73a8:
    /* LD E,$08 */
    /* 07:73a8 */     ctx->e = 0x08;
    /* AND $04 */
    /* 07:73aa */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 07:73ac */     if (ctx->f_z) {
        ctx->pc = 0x73b0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73ae:
    /* LD E,$f8 */
    /* 07:73ae */     ctx->e = 0xf8;
    ctx->pc = 0x73b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73b0:
    /* LD HL,$c240 */
    /* 07:73b0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:73b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:73b4 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $7e53 */
    /* 07:73b5 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e53; return;
loc_7e53:
    /* LD HL,$c240 */
    /* 07:7e53 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e56 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e57 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7e58 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 07:7e59 */     if (ctx->f_z) {
        ctx->pc = 0x7e7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e5b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e5b:
    /* PUSH AF */
    /* 07:7e5b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 07:7e5c */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 07:7e5e */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 07:7e60 */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 07:7e63 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:7e64 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e65 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 07:7e66 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 07:7e68 */     ctx->hl = 0xc200;
    ctx->pc = 0x7e6b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_7e6b:
    /* ADD HL,BC */
    /* 07:7e6b */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 07:7e6d */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 07:7e6f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7e71 */     if (ctx->f_z) {
        ctx->pc = 0x7e75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e73;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e73:
    /* LD E,$f0 */
    /* 07:7e73 */     ctx->e = 0xf0;
    ctx->pc = 0x7e75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e75:
    /* SWAP r */
    /* 07:7e75 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:7e77 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 07:7e79 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 07:7e7a */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 07:7e7c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e7e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e7e:
    /* RET */
    /* 07:7e7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:735c */
void func_07_735c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x735c: goto loc_735c;
        case 0x735f: goto loc_735f;
        case 0x7361: goto loc_7361;
        case 0x7378: goto loc_7378;
        case 0x737b: goto loc_737b;
        case 0x7380: goto loc_7380;
        case 0x7386: goto loc_7386;
        case 0x7388: goto loc_7388;
        default: break;
    }

loc_735c:
    /* CALL $0c01 */
    /* 07:735c */     gb_push16(ctx, 0x735f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_735f:
    /* JR NZ,31 */
    /* 07:735f */     if (!ctx->f_z) {
        ctx->pc = 0x7380;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7361;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7361:
    /* LD HL,$c310 */
    /* 07:7361 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7364 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 07:7365 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c320 */
    /* 07:7367 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:736a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 07:736b */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c340 */
    /* 07:736d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:7370 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 07:7371 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD A,$03 */
    /* 07:7373 */     ctx->a = 0x03;
    /* CALL $3b03 */
    /* 07:7375 */     gb_push16(ctx, 0x7378);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
    return;
loc_7378:
    /* CALL $3b09 */
    /* 07:7378 */     gb_push16(ctx, 0x737b);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_737b:
    /* LD A,$24 */
    /* 07:737b */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 07:737d */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 07:737f */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_7380:
    /* LD E,$01 */
    /* 07:7380 */     ctx->e = 0x01;
    /* CP $10 */
    /* 07:7382 */     gb_cp8(ctx, 0x10);
    /* JR NC,2 */
    /* 07:7384 */     if (!ctx->f_c) {
        ctx->pc = 0x7388;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7386;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7386:
    /* LD E,$02 */
    /* 07:7386 */     ctx->e = 0x02;
    ctx->pc = 0x7388;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7388:
    /* LD A,E */
    /* 07:7388 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:7389 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:738c */
void func_07_738c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x738c: goto loc_738c;
        case 0x7390: goto loc_7390;
        case 0x7393: goto loc_7393;
        default: break;
    }

loc_738c:
    /* LDH A,($FF00+$e8) */
    /* 07:738c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:738e */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 07:738f */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7390;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7390:
    /* CALL $0c01 */
    /* 07:7390 */     gb_push16(ctx, 0x7393);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7393:
    /* LD (HL),$20 */
    /* 07:7393 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 07:7395 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:73b8 */
void func_07_73b8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73b8: goto loc_73b8;
        case 0x73bb: goto loc_73bb;
        case 0x73be: goto loc_73be;
        case 0x73c1: goto loc_73c1;
        case 0x73c4: goto loc_73c4;
        case 0x73c6: goto loc_73c6;
        case 0x73cb: goto loc_73cb;
        case 0x73d4: goto loc_73d4;
        case 0x73d7: goto loc_73d7;
        default: break;
    }

loc_73b8:
    /* CALL $3b30 */
    /* 07:73b8 */     gb_push16(ctx, 0x73bb);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73bb:
    /* CALL $7e46 */
    /* 07:73bb */     gb_push16(ctx, 0x73be);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73be:
    /* CALL $7433 */
    /* 07:73be */     gb_push16(ctx, 0x73c1);
    ctx->pc = 0x7433;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73c1:
    /* CALL $0c01 */
    /* 07:73c1 */     gb_push16(ctx, 0x73c4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73c4:
    /* JR NZ,17 */
    /* 07:73c4 */     if (!ctx->f_z) {
        ctx->pc = 0x73d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73c6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_73c6:
    /* LD A,$0c */
    /* 07:73c6 */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 07:73c8 */     gb_push16(ctx, 0x73cb);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_73cb:
    /* LD HL,$c320 */
    /* 07:73cb */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:73ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 07:73cf */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $737b */
    /* 07:73d1 */     gb_push16(ctx, 0x73d4);
    ctx->pc = 0x737b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_73d4:
    /* CALL $3b09 */
    /* 07:73d4 */     gb_push16(ctx, 0x73d7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73d7:
    /* LD A,$03 */
    /* 07:73d7 */     ctx->a = 0x03;
    /* JP $3b03 */
    /* 07:73d9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:73dc */
void func_07_73dc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x73dc: goto loc_73dc;
        case 0x73df: goto loc_73df;
        case 0x73e2: goto loc_73e2;
        case 0x73e5: goto loc_73e5;
        case 0x73ea: goto loc_73ea;
        case 0x73ed: goto loc_73ed;
        case 0x73f0: goto loc_73f0;
        case 0x73f5: goto loc_73f5;
        case 0x73fe: goto loc_73fe;
        case 0x7401: goto loc_7401;
        case 0x7406: goto loc_7406;
        case 0x740e: goto loc_740e;
        default: break;
    }

loc_73dc:
    /* CALL $3b30 */
    /* 07:73dc */     gb_push16(ctx, 0x73df);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73df:
    /* CALL $7e46 */
    /* 07:73df */     gb_push16(ctx, 0x73e2);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73e2:
    /* CALL $7433 */
    /* 07:73e2 */     gb_push16(ctx, 0x73e5);
    ctx->pc = 0x7433;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73e5:
    /* LDH A,($FF00+$e8) */
    /* 07:73e5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 07:73e7 */     gb_and8(ctx, ctx->a);
    /* JR Z,36 */
    /* 07:73e8 */     if (ctx->f_z) {
        ctx->pc = 0x740e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x73ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_73ea:
    /* CALL $3d76 */
    /* 07:73ea */     gb_push16(ctx, 0x73ed);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73ed:
    /* CALL $3b09 */
    /* 07:73ed */     gb_push16(ctx, 0x73f0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_73f0:
    /* LD (HL),$04 */
    /* 07:73f0 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $0c01 */
    /* 07:73f2 */     gb_push16(ctx, 0x73f5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_73f5:
    /* LD (HL),$20 */
    /* 07:73f5 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c2b0 */
    /* 07:73f7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:73fa */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:73fb */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,16 */
    /* 07:73fc */     if (!ctx->f_z) {
        ctx->pc = 0x740e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x73fe;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_73fe:
    /* CALL $3b09 */
    /* 07:73fe */     gb_push16(ctx, 0x7401);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7401:
    /* LD (HL),$06 */
    /* 07:7401 */     gb_write8(ctx, ctx->hl, 0x06);
    /* CALL $0c01 */
    /* 07:7403 */     gb_push16(ctx, 0x7406);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7406:
    /* LD (HL),$30 */
    /* 07:7406 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c340 */
    /* 07:7408 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 07:740b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$d2 */
    /* 07:740c */     gb_write8(ctx, ctx->hl, 0xd2);
    ctx->pc = 0x740e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_740e:
    /* LD A,$02 */
    /* 07:740e */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 07:7410 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:7413 */
void func_07_7413(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7413: goto loc_7413;
        case 0x7416: goto loc_7416;
        case 0x7418: goto loc_7418;
        case 0x741d: goto loc_741d;
        case 0x7422: goto loc_7422;
        case 0x7428: goto loc_7428;
        case 0x742e: goto loc_742e;
        case 0x742f: goto loc_742f;
        default: break;
    }

loc_7413:
    /* CALL $0c01 */
    /* 07:7413 */     gb_push16(ctx, 0x7416);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7416:
    /* JR NZ,10 */
    /* 07:7416 */     if (!ctx->f_z) {
        ctx->pc = 0x7422;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7418;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7418:
    /* LD (HL),$50 */
    /* 07:7418 */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 07:741a */     gb_push16(ctx, 0x741d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_741d:
    /* LD (HL),B */
    /* 07:741d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 07:741e */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 07:741f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_7422:
    /* LD E,$03 */
    /* 07:7422 */     ctx->e = 0x03;
    /* CP $20 */
    /* 07:7424 */     gb_cp8(ctx, 0x20);
    /* JR NC,7 */
    /* 07:7426 */     if (!ctx->f_c) {
        ctx->pc = 0x742f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7428;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7428:
    /* LD E,$01 */
    /* 07:7428 */     ctx->e = 0x01;
    /* CP $10 */
    /* 07:742a */     gb_cp8(ctx, 0x10);
    /* JR C,1 */
    /* 07:742c */     if (ctx->f_c) {
        ctx->pc = 0x742f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x742e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_742e:
    /* INC E */
    /* 07:742e */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x742f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_742f:
    /* LD A,E */
    /* 07:742f */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 07:7430 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:7433 */
void func_07_7433(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7433: goto loc_7433;
        case 0x743c: goto loc_743c;
        default: break;
    }

loc_7433:
    /* LD HL,$c410 */
    /* 07:7433 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:7436 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$03 */
    /* 07:7437 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $3b1a */
    /* 07:7439 */     gb_push16(ctx, 0x743c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_743c:
    /* LD HL,$c410 */
    /* 07:743c */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:743f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7440 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7441 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:744b */
void func_07_744b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x744b: goto loc_744b;
        case 0x7456: goto loc_7456;
        default: break;
    }

loc_744b:
    /* LD (HL),H */
    /* 07:744b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LDH A,($FF00+$ee) */
    /* 07:744c */     ctx->a = gb_read8(ctx, 0xffee);
    /* AND $70 */
    /* 07:744e */     gb_and8(ctx, 0x70);
    /* LD ($d201),A */
    /* 07:7450 */     gb_write8(ctx, 0xd201, ctx->a);
    /* CALL $0c01 */
    /* 07:7453 */     gb_push16(ctx, 0x7456);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7456:
    /* LD (HL),$80 */
    /* 07:7456 */     gb_write8(ctx, ctx->hl, 0x80);
    /* JP $3b09 */
    /* 07:7458 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 07:749a */
void func_07_749a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x749a: goto loc_749a;
        case 0x74dd: goto loc_74dd;
        case 0x74df: goto loc_74df;
        case 0x74e1: goto loc_74e1;
        case 0x74e3: goto loc_74e3;
        case 0x74e5: goto loc_74e5;
        case 0x74e6: goto loc_74e6;
        case 0x7506: goto loc_7506;
        case 0x750b: goto loc_750b;
        case 0x750d: goto loc_750d;
        case 0x750f: goto loc_750f;
        case 0x7511: goto loc_7511;
        case 0x7512: goto loc_7512;
        case 0x7523: goto loc_7523;
        case 0x7524: goto loc_7524;
        case 0x7529: goto loc_7529;
        case 0x7532: goto loc_7532;
        case 0x7534: goto loc_7534;
        case 0x7568: goto loc_7568;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        default: break;
    }

loc_749a:
    /* LD D,H */
    /* 07:749a */     ctx->d = ctx->h;
    /* INC HL */
    /* 07:749b */     ctx->hl++;
    /* LD D,(HL) */
    /* 07:749c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,$53 */
    /* 07:749d */     ctx->h = 0x53;
    /* LD (HL-),A */
    /* 07:749f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:749f */     ctx->hl--;
    /* LD B,A */
    /* 07:74a0 */     ctx->b = ctx->a;
    /* LD B,D */
    /* 07:74a1 */     ctx->b = ctx->d;
    /* SCF */
    /* 07:74a2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC SP */
    /* 07:74a3 */     ctx->sp++;
    /* LD B,(HL) */
    /* 07:74a4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:74a5 */     ctx->b = ctx->e;
    /* LD (HL),$24 */
    /* 07:74a6 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD D,L */
    /* 07:74a8 */     ctx->d = ctx->l;
    /* DEC H */
    /* 07:74a9 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,H */
    /* 07:74aa */     ctx->d = ctx->h;
    /* INC HL */
    /* 07:74ab */     ctx->hl++;
    /* LD D,(HL) */
    /* 07:74ac */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,$53 */
    /* 07:74ad */     ctx->h = 0x53;
    /* LD (HL-),A */
    /* 07:74af */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:74af */     ctx->hl--;
    /* LD B,A */
    /* 07:74b0 */     ctx->b = ctx->a;
    /* LD B,D */
    /* 07:74b1 */     ctx->b = ctx->d;
    /* SCF */
    /* 07:74b2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC SP */
    /* 07:74b3 */     ctx->sp++;
    /* LD B,(HL) */
    /* 07:74b4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:74b5 */     ctx->b = ctx->e;
    /* LD (HL),$24 */
    /* 07:74b6 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD D,L */
    /* 07:74b8 */     ctx->d = ctx->l;
    /* DEC H */
    /* 07:74b9 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,H */
    /* 07:74ba */     ctx->d = ctx->h;
    /* INC HL */
    /* 07:74bb */     ctx->hl++;
    /* LD D,(HL) */
    /* 07:74bc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,$53 */
    /* 07:74bd */     ctx->h = 0x53;
    /* LD (HL-),A */
    /* 07:74bf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:74bf */     ctx->hl--;
    /* LD B,A */
    /* 07:74c0 */     ctx->b = ctx->a;
    /* LD B,D */
    /* 07:74c1 */     ctx->b = ctx->d;
    /* SCF */
    /* 07:74c2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC SP */
    /* 07:74c3 */     ctx->sp++;
    /* LD B,(HL) */
    /* 07:74c4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:74c5 */     ctx->b = ctx->e;
    /* LD (HL),$24 */
    /* 07:74c6 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD D,L */
    /* 07:74c8 */     ctx->d = ctx->l;
    /* DEC H */
    /* 07:74c9 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,H */
    /* 07:74ca */     ctx->d = ctx->h;
    /* INC HL */
    /* 07:74cb */     ctx->hl++;
    /* LD D,(HL) */
    /* 07:74cc */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD H,$53 */
    /* 07:74cd */     ctx->h = 0x53;
    /* LD (HL-),A */
    /* 07:74cf */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:74cf */     ctx->hl--;
    /* LD B,A */
    /* 07:74d0 */     ctx->b = ctx->a;
    /* LD B,D */
    /* 07:74d1 */     ctx->b = ctx->d;
    /* SCF */
    /* 07:74d2 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* INC SP */
    /* 07:74d3 */     ctx->sp++;
    /* LD B,(HL) */
    /* 07:74d4 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD B,E */
    /* 07:74d5 */     ctx->b = ctx->e;
    /* LD (HL),$24 */
    /* 07:74d6 */     gb_write8(ctx, ctx->hl, 0x24);
    /* LD D,L */
    /* 07:74d8 */     ctx->d = ctx->l;
    /* DEC H */
    /* 07:74d9 */     ctx->h = gb_dec8(ctx, ctx->h);
    /* LD D,H */
    /* 07:74da */     ctx->d = ctx->h;
    /* JR NC,48 */
    /* 07:74db */     if (!ctx->f_c) {
        ctx->pc = 0x750d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74dd;
    gb_tick(ctx, 364);
    if (ctx->stopped) return;
loc_74dd:
    /* JR NC,48 */
    /* 07:74dd */     if (!ctx->f_c) {
        ctx->pc = 0x750f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74df;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74df:
    /* JR NC,48 */
    /* 07:74df */     if (!ctx->f_c) {
        ctx->pc = 0x7511;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74e1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e1:
    /* JR NC,40 */
    /* 07:74e1 */     if (!ctx->f_c) {
        ctx->pc = 0x750b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x74e3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e3:
    /* JR Z,33 */
    /* 07:74e3 */     if (ctx->f_z) {
        ctx->pc = 0x7506;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x74e5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e5:
    /* RET NC */
    /* 07:74e5 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x74e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_74e6:
    /* JP $7e09 */
    /* 07:74e6 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_7506:
    /* LD HL,$c2b0 */
    /* 07:7506 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:7509 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 07:750a */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 07:750c */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x750d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    goto loc_750d; /* fallthrough */
loc_750b:
    /* LD (BC),A */
    /* 07:750b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* PUSH BC */
    /* 07:750c */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x750d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_750d:
    /* LD A,($d201) */
    /* 07:750d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD HL,$c3d0 */
    /* 07:7510 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7513 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:7514 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC (HL) */
    /* 07:7515 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,A */
    /* 07:7516 */     ctx->c = ctx->a;
    /* LD HL,$c440 */
    /* 07:7517 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 07:751a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 07:751b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 07:751d */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 07:751f */     gb_and8(ctx, 0xf0);
    /* JR Z,1 */
    /* 07:7521 */     if (ctx->f_z) {
        ctx->pc = 0x7524;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7523;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    goto loc_7523; /* fallthrough */
loc_750f:
    /* JP NC,$d021 */
    /* 07:750f */     if (!ctx->f_c) {
        ctx->pc = 0xd021;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7512;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_7512; /* fallthrough */
loc_7511:
    /* RET NC */
    /* 07:7511 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x7512;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7512:
    /* JP $8609 */
    /* 07:7512 */     gb_tick(ctx, 16);
    ctx->pc = 0x8609; return;
loc_7523:
    /* LD (HL),A */
    /* 07:7523 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7524;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7524:
    /* LD A,C */
    /* 07:7524 */     ctx->a = ctx->c;
    /* CP $0f */
    /* 07:7525 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,11 */
    /* 07:7527 */     if (!ctx->f_z) {
        ctx->pc = 0x7534;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7529;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7529:
    /* LD A,($c18e) */
    /* 07:7529 */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $1f */
    /* 07:752c */     gb_and8(ctx, 0x1f);
    /* CP $03 */
    /* 07:752e */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 07:7530 */     if (!ctx->f_z) {
        ctx->pc = 0x7534;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7532;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7532:
    /* LD (HL),$01 */
    /* 07:7532 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7534;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7534:
    /* LD HL,$745b */
    /* 07:7534 */     ctx->hl = 0x745b;
    /* ADD HL,BC */
    /* 07:7537 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7538 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7539 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 07:753a */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 07:753c */     gb_and8(ctx, 0xf0);
    /* OR $08 */
    /* 07:753e */     gb_or8(ctx, 0x08);
    /* LD HL,$c200 */
    /* 07:7540 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:7543 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7544 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7545 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $f0 */
    /* 07:7546 */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 07:7548 */     gb_add8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 07:754a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:754d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:754e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 07:754f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:7552 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 07:7553 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 07:7555 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 07:7558 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:7559 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 07:755b */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 07:755e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:755f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 07:7561 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 07:7564 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:7565 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 07:7567 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7568;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_7568:
    /* RET */
    /* 07:7568 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:74f7 */
void func_07_74f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x74f7: goto loc_74f7;
        case 0x7504: goto loc_7504;
        case 0x7506: goto loc_7506;
        case 0x750d: goto loc_750d;
        case 0x7523: goto loc_7523;
        case 0x7524: goto loc_7524;
        case 0x7529: goto loc_7529;
        case 0x7532: goto loc_7532;
        case 0x7534: goto loc_7534;
        case 0x7568: goto loc_7568;
        default: break;
    }

loc_74f7:
    /* LD D,B */
    /* 07:74f7 */     ctx->d = ctx->b;
    /* LD HL,$74db */
    /* 07:74f8 */     ctx->hl = 0x74db;
    /* ADD HL,DE */
    /* 07:74fb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:74fc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 07:74fd */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 07:74fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$5a */
    /* 07:74ff */     ctx->a = 0x5a;
    /* CALL $3b7d */
    /* 07:7501 */     gb_push16(ctx, 0x7504);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_7504:
    /* JR C,98 */
    /* 07:7504 */     if (ctx->f_c) {
        ctx->pc = 0x7568;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7506;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7506:
    /* LD HL,$c2b0 */
    /* 07:7506 */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 07:7509 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 07:750a */     gb_write8(ctx, ctx->hl, 0x02);
    /* PUSH BC */
    /* 07:750c */     gb_push16(ctx, ctx->bc);
    ctx->pc = 0x750d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_750d:
    /* LD A,($d201) */
    /* 07:750d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD HL,$c3d0 */
    /* 07:7510 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7513 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:7514 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* INC (HL) */
    /* 07:7515 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD C,A */
    /* 07:7516 */     ctx->c = ctx->a;
    /* LD HL,$c440 */
    /* 07:7517 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 07:751a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 07:751b */     ctx->a = gb_read8(ctx, 0xffef);
    /* SUB $10 */
    /* 07:751d */     gb_sub8(ctx, 0x10);
    /* AND $f0 */
    /* 07:751f */     gb_and8(ctx, 0xf0);
    /* JR Z,1 */
    /* 07:7521 */     if (ctx->f_z) {
        ctx->pc = 0x7524;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7523;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_7523:
    /* LD (HL),A */
    /* 07:7523 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7524;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7524:
    /* LD A,C */
    /* 07:7524 */     ctx->a = ctx->c;
    /* CP $0f */
    /* 07:7525 */     gb_cp8(ctx, 0x0f);
    /* JR NZ,11 */
    /* 07:7527 */     if (!ctx->f_z) {
        ctx->pc = 0x7534;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7529;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7529:
    /* LD A,($c18e) */
    /* 07:7529 */     ctx->a = gb_read8(ctx, 0xc18e);
    /* AND $1f */
    /* 07:752c */     gb_and8(ctx, 0x1f);
    /* CP $03 */
    /* 07:752e */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 07:7530 */     if (!ctx->f_z) {
        ctx->pc = 0x7534;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7532;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7532:
    /* LD (HL),$01 */
    /* 07:7532 */     gb_write8(ctx, ctx->hl, 0x01);
    ctx->pc = 0x7534;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7534:
    /* LD HL,$745b */
    /* 07:7534 */     ctx->hl = 0x745b;
    /* ADD HL,BC */
    /* 07:7537 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7538 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7539 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 07:753a */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 07:753c */     gb_and8(ctx, 0xf0);
    /* OR $08 */
    /* 07:753e */     gb_or8(ctx, 0x08);
    /* LD HL,$c200 */
    /* 07:7540 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:7543 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7544 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7545 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* AND $f0 */
    /* 07:7546 */     gb_and8(ctx, 0xf0);
    /* ADD A,$10 */
    /* 07:7548 */     gb_add8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 07:754a */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:754d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:754e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c340 */
    /* 07:754f */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 07:7552 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$12 */
    /* 07:7553 */     gb_write8(ctx, ctx->hl, 0x12);
    /* LD HL,$c350 */
    /* 07:7555 */     ctx->hl = 0xc350;
    /* ADD HL,DE */
    /* 07:7558 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:7559 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c430 */
    /* 07:755b */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 07:755e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:755f */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c4d0 */
    /* 07:7561 */     ctx->hl = 0xc4d0;
    /* ADD HL,DE */
    /* 07:7564 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:7565 */     gb_write8(ctx, ctx->hl, 0x00);
    /* POP BC */
    /* 07:7567 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x7568;
    gb_tick(ctx, 292);
    if (ctx->stopped) return;
loc_7568:
    /* RET */
    /* 07:7568 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:75af */
void func_07_75af(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75af: goto loc_75af;
        case 0x75b5: goto loc_75b5;
        case 0x75b7: goto loc_75b7;
        case 0x75bc: goto loc_75bc;
        case 0x75bf: goto loc_75bf;
        case 0x75ca: goto loc_75ca;
        case 0x75d2: goto loc_75d2;
        default: break;
    }

loc_75af:
    /* LD (HL),L */
    /* 07:75af */     gb_write8(ctx, ctx->hl, ctx->l);
    /* DI */
    /* 07:75b0 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* LD (HL),L */
    /* 07:75b1 */     gb_write8(ctx, ctx->hl, ctx->l);
    /* CALL $0c01 */
    /* 07:75b2 */     gb_push16(ctx, 0x75b5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_75b5:
    /* JR NZ,27 */
    /* 07:75b5 */     if (!ctx->f_z) {
        ctx->pc = 0x75d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75b7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_75b7:
    /* LD (HL),$20 */
    /* 07:75b7 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 07:75b9 */     gb_push16(ctx, 0x75bc);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_75bc:
    /* CALL $2804 */
    /* 07:75bc */     gb_push16(ctx, 0x75bf);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75bf:
    /* AND $02 */
    /* 07:75bf */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 07:75c1 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2b0 */
    /* 07:75c2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:75c5 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:75c6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:75c7 */     gb_push16(ctx, 0x75ca);
    ctx->pc = 0x2804;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_75ca:
    /* AND $02 */
    /* 07:75ca */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 07:75cc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:75cd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:75d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:75d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75d2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_75d2:
    /* RET */
    /* 07:75d2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:75d3 */
void func_07_75d3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75d3: goto loc_75d3;
        case 0x75d6: goto loc_75d6;
        case 0x75d9: goto loc_75d9;
        case 0x75dd: goto loc_75dd;
        case 0x75f0: goto loc_75f0;
        case 0x75f2: goto loc_75f2;
        default: break;
    }

loc_75d3:
    /* CALL $0c01 */
    /* 07:75d3 */     gb_push16(ctx, 0x75d6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_75d6:
    /* JP Z,$3b09 */
    /* 07:75d6 */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x75d9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_75d9:
    /* AND $01 */
    /* 07:75d9 */     gb_and8(ctx, 0x01);
    /* JR NZ,21 */
    /* 07:75db */     if (!ctx->f_z) {
        ctx->pc = 0x75f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75dd:
    /* LD HL,$c2b0 */
    /* 07:75dd */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 07:75e0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:75e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:75e2 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:75e5 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:75e6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:75e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 07:75e8 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:75eb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:75ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:75ed */     gb_push16(ctx, 0x75f0);
    ctx->pc = 0x4005;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_75f0:
    /* ADD A,(HL) */
    /* 07:75f0 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:75f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x75f2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_75f2:
    /* RET */
    /* 07:75f2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:75f3 */
void func_07_75f3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x75f3: goto loc_75f3;
        case 0x75f9: goto loc_75f9;
        case 0x7601: goto loc_7601;
        case 0x7604: goto loc_7604;
        case 0x7608: goto loc_7608;
        case 0x760b: goto loc_760b;
        case 0x760e: goto loc_760e;
        case 0x7611: goto loc_7611;
        case 0x7612: goto loc_7612;
        case 0x7616: goto loc_7616;
        case 0x7618: goto loc_7618;
        case 0x7619: goto loc_7619;
        default: break;
    }

loc_75f3:
    /* LDH A,($FF00+$e7) */
    /* 07:75f3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 07:75f5 */     gb_and8(ctx, 0x01);
    /* JR NZ,32 */
    /* 07:75f7 */     if (!ctx->f_z) {
        ctx->pc = 0x7619;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x75f9;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_75f9:
    /* LD HL,$c240 */
    /* 07:75f9 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:75fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:75fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:75fe */     gb_and8(ctx, ctx->a);
    /* JR NZ,10 */
    /* 07:75ff */     if (!ctx->f_z) {
        ctx->pc = 0x760b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7601;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7601:
    /* CALL $3b09 */
    /* 07:7601 */     gb_push16(ctx, 0x7604);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7604:
    /* LD (HL),B */
    /* 07:7604 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 07:7605 */     gb_push16(ctx, 0x7608);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7608:
    /* LD (HL),$10 */
    /* 07:7608 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 07:760a */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_760b:
    /* CALL $7612 */
    /* 07:760b */     gb_push16(ctx, 0x760e);
    ctx->pc = 0x7612;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_760e:
    /* CALL $4005 */
    /* 07:760e */     gb_push16(ctx, 0x7611);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7611:
    /* LD A,(HL) */
    /* 07:7611 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7612;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7612:
    /* BIT 7,A */
    /* 07:7612 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7614 */     if (ctx->f_z) {
        ctx->pc = 0x7618;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7616;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7616:
    /* INC (HL) */
    /* 07:7616 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:7617 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7618;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7618:
    /* DEC (HL) */
    /* 07:7618 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7619;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7619:
    /* RET */
    /* 07:7619 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:761e */
void func_07_761e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x761e: goto loc_761e;
        case 0x7636: goto loc_7636;
        case 0x763a: goto loc_763a;
        case 0x7640: goto loc_7640;
        case 0x7643: goto loc_7643;
        case 0x7646: goto loc_7646;
        case 0x7649: goto loc_7649;
        case 0x764c: goto loc_764c;
        case 0x765e: goto loc_765e;
        case 0x766d: goto loc_766d;
        case 0x766e: goto loc_766e;
        case 0x766f: goto loc_766f;
        case 0x7672: goto loc_7672;
        case 0x776f: goto loc_776f;
        case 0x7772: goto loc_7772;
        case 0x7774: goto loc_7774;
        case 0x777a: goto loc_777a;
        case 0x7781: goto loc_7781;
        case 0x7787: goto loc_7787;
        case 0x7789: goto loc_7789;
        case 0x7790: goto loc_7790;
        case 0x7796: goto loc_7796;
        case 0x779c: goto loc_779c;
        case 0x77a3: goto loc_77a3;
        case 0x77b8: goto loc_77b8;
        case 0x77bf: goto loc_77bf;
        default: break;
    }

loc_761e:
    /* LD H,H */
    /* 07:761e */     ctx->h = ctx->h;
    /* INC BC */
    /* 07:761f */     ctx->bc++;
    /* LD H,(HL) */
    /* 07:7620 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 07:7621 */     ctx->bc++;
    /* LD H,D */
    /* 07:7622 */     ctx->h = ctx->d;
    /* LD H,E */
    /* 07:7623 */     ctx->h = ctx->e;
    /* LD H,B */
    /* 07:7624 */     ctx->h = ctx->b;
    /* LD H,E */
    /* 07:7625 */     ctx->h = ctx->e;
    /* LD H,(HL) */
    /* 07:7626 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD H,E */
    /* 07:7627 */     ctx->h = ctx->e;
    /* LD H,H */
    /* 07:7628 */     ctx->h = ctx->h;
    /* LD H,E */
    /* 07:7629 */     ctx->h = ctx->e;
    /* LD H,(HL) */
    /* 07:762a */     ctx->h = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 07:762b */     ctx->hl++;
    /* LD H,H */
    /* 07:762c */     ctx->h = ctx->h;
    /* INC HL */
    /* 07:762d */     ctx->hl++;
    /* LD HL,$c460 */
    /* 07:762e */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 07:7631 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7632 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7633 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 07:7634 */     if (ctx->f_z) {
        ctx->pc = 0x763a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7636;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_7636:
    /* LD A,C */
    /* 07:7636 */     ctx->a = ctx->c;
    /* LD ($d201),A */
    /* 07:7637 */     gb_write8(ctx, 0xd201, ctx->a);
    ctx->pc = 0x763a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_763a:
    /* LD DE,$761a */
    /* 07:763a */     ctx->de = 0x761a;
    /* CALL $3bb7 */
    /* 07:763d */     gb_push16(ctx, 0x7640);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7640:
    /* CALL $7dd2 */
    /* 07:7640 */     gb_push16(ctx, 0x7643);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7643:
    /* CALL $7e46 */
    /* 07:7643 */     gb_push16(ctx, 0x7646);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7646:
    /* CALL $7e7f */
    /* 07:7646 */     gb_push16(ctx, 0x7649);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7649:
    /* CALL $3b1a */
    /* 07:7649 */     gb_push16(ctx, 0x764c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_764c:
    /* LD HL,$c320 */
    /* 07:764c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:764f */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:7650 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:7651 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:7652 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7655 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7656 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e8),A */
    /* 07:7657 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* DEC A */
    /* 07:7659 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $80 */
    /* 07:765a */     gb_and8(ctx, 0x80);
    /* JR Z,17 */
    /* 07:765c */     if (ctx->f_z) {
        ctx->pc = 0x766f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x765e;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
loc_765e:
    /* LD (HL),B */
    /* 07:765e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:765f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:7662 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7663 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 07:7664 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* SRA r */
    /* 07:7666 */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 07:7668 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CP $07 */
    /* 07:7669 */     gb_cp8(ctx, 0x07);
    /* JR NC,1 */
    /* 07:766b */     if (!ctx->f_c) {
        ctx->pc = 0x766e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x766d;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_766d:
    /* XOR A */
    /* 07:766d */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x766e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_766e:
    /* LD (HL),A */
    /* 07:766e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x766f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_766f:
    /* LDH A,($FF00+$f0) */
    /* 07:766f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:7671 */     gb_push16(ctx, 0x7672);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7672:
    /* LD A,H */
    /* 07:7672 */     ctx->a = ctx->h;
    /* HALT */
    /* 07:7673 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7674;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7674;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,H */
    /* 07:7674 */     ctx->a = ctx->h;
    /* HALT */
    /* 07:7675 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7676;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7676;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* SUB E */
    /* 07:7676 */     gb_sub8(ctx, ctx->e);
    /* HALT */
    /* 07:7677 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7678;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7678;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD A,(HL+) */
    /* 07:7678 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 07:7678 */     ctx->hl++;
    /* LD (HL),A */
    /* 07:7679 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD H,B */
    /* 07:767a */     ctx->h = ctx->b;
    /* LD (HL),A */
    /* 07:767b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $776f */
    /* 07:767c */     gb_tick(ctx, 16);
    ctx->pc = 0x776f; return;
loc_776f:
    /* CALL $3b51 */
    /* 07:776f */     gb_push16(ctx, 0x7772);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7772:
    /* JR NC,75 */
    /* 07:7772 */     if (!ctx->f_c) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7774;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7774:
    /* LD A,($c19b) */
    /* 07:7774 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 07:7777 */     gb_and8(ctx, ctx->a);
    /* JR NZ,69 */
    /* 07:7778 */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x777a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_777a:
    /* LD A,($db00) */
    /* 07:777a */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 07:777d */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 07:777f */     if (!ctx->f_z) {
        ctx->pc = 0x7789;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7781;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7781:
    /* LDH A,($FF00+$cc) */
    /* 07:7781 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 07:7783 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 07:7785 */     if (!ctx->f_z) {
        ctx->pc = 0x7796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7787;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7787:
    /* JR 54 */
    /* 07:7787 */     gb_tick(ctx, 12);
    ctx->pc = 0x77bf; return;
loc_7789:
    /* LD A,($db01) */
    /* 07:7789 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 07:778c */     gb_cp8(ctx, 0x03);
    /* JR NZ,47 */
    /* 07:778e */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7790;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7790:
    /* LDH A,($FF00+$cc) */
    /* 07:7790 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:7792 */     gb_and8(ctx, 0x10);
    /* JR Z,41 */
    /* 07:7794 */     if (ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7796;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7796:
    /* LD A,($c3cf) */
    /* 07:7796 */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 07:7799 */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 07:779a */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_779c:
    /* INC A */
    /* 07:779c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 07:779d */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* CALL $3b09 */
    /* 07:77a0 */     gb_push16(ctx, 0x77a3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_77a3:
    /* LD (HL),$02 */
    /* 07:77a3 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 07:77a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:77a8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 07:77a9 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 07:77ab */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 07:77ae */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:77af */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 07:77b0 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 07:77b2 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 07:77b5 */     gb_push16(ctx, 0x77b8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_77b8:
    /* LD (HL),$02 */
    /* 07:77b8 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 07:77ba */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 07:77bd */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x77bf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77bf:
    /* RET */
    /* 07:77bf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7690 */
void func_07_7690(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7690: goto loc_7690;
        case 0x7696: goto loc_7696;
        case 0x7698: goto loc_7698;
        case 0x769b: goto loc_769b;
        case 0x769e: goto loc_769e;
        case 0x76a1: goto loc_76a1;
        case 0x76ad: goto loc_76ad;
        case 0x76b1: goto loc_76b1;
        case 0x76b7: goto loc_76b7;
        case 0x76ba: goto loc_76ba;
        case 0x76c1: goto loc_76c1;
        case 0x76c4: goto loc_76c4;
        case 0x76cc: goto loc_76cc;
        case 0x76d2: goto loc_76d2;
        case 0x76d5: goto loc_76d5;
        case 0x76db: goto loc_76db;
        case 0x76dd: goto loc_76dd;
        case 0x76fa: goto loc_76fa;
        case 0x76fe: goto loc_76fe;
        case 0x7706: goto loc_7706;
        case 0x7711: goto loc_7711;
        case 0x7719: goto loc_7719;
        case 0x771c: goto loc_771c;
        case 0x7723: goto loc_7723;
        case 0x7729: goto loc_7729;
        default: break;
    }

loc_7690:
    /* LD BC,$0004 */
    /* 07:7690 */     ctx->bc = 0x0004;
    /* CALL $0c01 */
    /* 07:7693 */     gb_push16(ctx, 0x7696);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7696:
    /* JR NZ,21 */
    /* 07:7696 */     if (!ctx->f_z) {
        ctx->pc = 0x76ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7698;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7698:
    /* CALL $3d76 */
    /* 07:7698 */     gb_push16(ctx, 0x769b);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_769b:
    /* CALL $3b09 */
    /* 07:769b */     gb_push16(ctx, 0x769e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_769e:
    /* CALL $2804 */
    /* 07:769e */     gb_push16(ctx, 0x76a1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76a1:
    /* AND $03 */
    /* 07:76a1 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:76a3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:76a4 */     ctx->d = ctx->b;
    /* LD HL,$768f */
    /* 07:76a5 */     ctx->hl = 0x768f;
    /* ADD HL,DE */
    /* 07:76a8 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:76a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* JP $3b03 */
    /* 07:76aa */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_76ad:
    /* AND $07 */
    /* 07:76ad */     gb_and8(ctx, 0x07);
    /* JR NZ,9 */
    /* 07:76af */     if (!ctx->f_z) {
        ctx->pc = 0x76ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76b1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76b1:
    /* LD HL,$c3b0 */
    /* 07:76b1 */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 07:76b4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:76b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:76b6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x76b7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76b7:
    /* AND $03 */
    /* 07:76b7 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 07:76b9 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x76ba;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_76ba:
    /* LDH A,($FF00+$e8) */
    /* 07:76ba */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 07:76bc */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $80 */
    /* 07:76bd */     gb_and8(ctx, 0x80);
    /* JR Z,61 */
    /* 07:76bf */     if (ctx->f_z) {
        ctx->pc = 0x76fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76c1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_76c1:
    /* CALL $7723 */
    /* 07:76c1 */     gb_push16(ctx, 0x76c4);
    ctx->pc = 0x7723;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76c4:
    /* LDH A,($FF00+$e9) */
    /* 07:76c4 */     ctx->a = gb_read8(ctx, 0xffe9);
    /* SUB $fc */
    /* 07:76c6 */     gb_sub8(ctx, 0xfc);
    /* AND $80 */
    /* 07:76c8 */     gb_and8(ctx, 0x80);
    /* JR NZ,6 */
    /* 07:76ca */     if (!ctx->f_z) {
        ctx->pc = 0x76d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76cc;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_76cc:
    /* LDH A,($FF00+$e7) */
    /* 07:76cc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 07:76ce */     gb_and8(ctx, 0x07);
    /* JR NZ,44 */
    /* 07:76d0 */     if (!ctx->f_z) {
        ctx->pc = 0x76fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x76d2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_76d2:
    /* CALL $2804 */
    /* 07:76d2 */     gb_push16(ctx, 0x76d5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_76d5:
    /* AND $01 */
    /* 07:76d5 */     gb_and8(ctx, 0x01);
    /* LD E,$01 */
    /* 07:76d7 */     ctx->e = 0x01;
    /* JR Z,2 */
    /* 07:76d9 */     if (ctx->f_z) {
        ctx->pc = 0x76dd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x76db;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_76db:
    /* LD E,$ff */
    /* 07:76db */     ctx->e = 0xff;
    ctx->pc = 0x76dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_76dd:
    /* LD HL,$c380 */
    /* 07:76dd */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:76e0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:76e1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 07:76e2 */     gb_add8(ctx, ctx->e);
    /* AND $07 */
    /* 07:76e3 */     gb_and8(ctx, 0x07);
    /* LD (HL),A */
    /* 07:76e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 07:76e6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:76e7 */     ctx->d = ctx->b;
    /* LD HL,$767f */
    /* 07:76e8 */     ctx->hl = 0x767f;
    /* ADD HL,DE */
    /* 07:76eb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:76ec */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:76ed */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:76f0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:76f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$7687 */
    /* 07:76f2 */     ctx->hl = 0x7687;
    /* ADD HL,DE */
    /* 07:76f5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:76f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:76f7 */     gb_push16(ctx, 0x76fa);
    ctx->pc = 0x4005;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_76fa:
    /* LD (HL),A */
    /* 07:76fa */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7723 */
    /* 07:76fb */     gb_push16(ctx, 0x76fe);
    ctx->pc = 0x7723;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_76fe:
    /* LD HL,$c2a0 */
    /* 07:76fe */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:7701 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7702 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7703 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 07:7704 */     if (ctx->f_z) {
        ctx->pc = 0x7729;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7706;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7706:
    /* LD HL,$c380 */
    /* 07:7706 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7709 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:770a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $04 */
    /* 07:770b */     gb_xor8(ctx, 0x04);
    /* LD (HL),A */
    /* 07:770d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 07:770e */     gb_push16(ctx, 0x7711);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7711:
    /* SRL (HL) */
    /* 07:7711 */     gb_write8(ctx, ctx->hl, gb_srl(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 07:7713 */     ctx->hl = 0xc240;
    /* CALL $771c */
    /* 07:7716 */     gb_push16(ctx, 0x7719);
    ctx->pc = 0x771c;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7719:
    /* LD HL,$c250 */
    /* 07:7719 */     ctx->hl = 0xc250;
    ctx->pc = 0x771c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_771c:
    /* ADD HL,BC */
    /* 07:771c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:771d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 07:771e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* SRA r */
    /* 07:771f */     ctx->a = gb_sra(ctx, ctx->a);
    /* INC A */
    /* 07:7721 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:7722 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7723;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7723:
    /* LD HL,$c5d0 */
    /* 07:7723 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 07:7726 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 07:7727 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x7729;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7729:
    /* RET */
    /* 07:7729 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:772a */
void func_07_772a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x772a: goto loc_772a;
        case 0x7731: goto loc_7731;
        case 0x773e: goto loc_773e;
        case 0x7742: goto loc_7742;
        case 0x7748: goto loc_7748;
        case 0x7752: goto loc_7752;
        case 0x775b: goto loc_775b;
        default: break;
    }

loc_772a:
    /* LD HL,$c460 */
    /* 07:772a */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 07:772d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:772e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:772f */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:7730 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7731;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7731:
    /* LD A,($d201) */
    /* 07:7731 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 07:7734 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:7735 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 07:7736 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:7739 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:773a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 07:773b */     gb_cp8(ctx, 0x03);
    /* RET NZ */
    /* 07:773d */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x773e;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_773e:
    /* INC (HL) */
    /* 07:773e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $3b09 */
    /* 07:773f */     gb_push16(ctx, 0x7742);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7742:
    /* LDH A,($FF00+$f1) */
    /* 07:7742 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $00 */
    /* 07:7744 */     gb_cp8(ctx, 0x00);
    /* JR NZ,10 */
    /* 07:7746 */     if (!ctx->f_z) {
        ctx->pc = 0x7752;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7748;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7748:
    /* LD HL,$c3b0 */
    /* 07:7748 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 07:774b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:774c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 07:774d */     gb_cp8(ctx, 0x00);
    /* JP Z,$0c5c */
    /* 07:774f */     if (ctx->f_z) {
        ctx->pc = 0xc5c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7752;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7752:
    /* LD HL,$c2e0 */
    /* 07:7752 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 07:7755 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 07:7756 */     gb_write8(ctx, ctx->hl, 0x40);
    /* CALL $0c01 */
    /* 07:7758 */     gb_push16(ctx, 0x775b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_775b:
    /* LD (HL),$40 */
    /* 07:775b */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $0c1c */
    /* 07:775d */     gb_tick(ctx, 16);
    ctx->pc = 0x0c1c; return;
}

/* Function at 07:7760 */
void func_07_7760(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7760: goto loc_7760;
        case 0x7763: goto loc_7763;
        case 0x7767: goto loc_7767;
        case 0x776c: goto loc_776c;
        case 0x776f: goto loc_776f;
        case 0x7772: goto loc_7772;
        case 0x7774: goto loc_7774;
        case 0x777a: goto loc_777a;
        case 0x7781: goto loc_7781;
        case 0x7787: goto loc_7787;
        case 0x7789: goto loc_7789;
        case 0x7790: goto loc_7790;
        case 0x7796: goto loc_7796;
        case 0x779c: goto loc_779c;
        case 0x77a3: goto loc_77a3;
        case 0x77b8: goto loc_77b8;
        case 0x77bf: goto loc_77bf;
        default: break;
    }

loc_7760:
    /* CALL $0c01 */
    /* 07:7760 */     gb_push16(ctx, 0x7763);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7763:
    /* CP $01 */
    /* 07:7763 */     gb_cp8(ctx, 0x01);
    /* JR NZ,5 */
    /* 07:7765 */     if (!ctx->f_z) {
        ctx->pc = 0x776c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7767;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7767:
    /* LD A,$01 */
    /* 07:7767 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 07:7769 */     gb_push16(ctx, 0x776c);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_776c:
    /* JP $776f */
    /* 07:776c */     gb_tick(ctx, 16);
    ctx->pc = 0x776f; return;
loc_776f:
    /* CALL $3b51 */
    /* 07:776f */     gb_push16(ctx, 0x7772);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7772:
    /* JR NC,75 */
    /* 07:7772 */     if (!ctx->f_c) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7774;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7774:
    /* LD A,($c19b) */
    /* 07:7774 */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 07:7777 */     gb_and8(ctx, ctx->a);
    /* JR NZ,69 */
    /* 07:7778 */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x777a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_777a:
    /* LD A,($db00) */
    /* 07:777a */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 07:777d */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 07:777f */     if (!ctx->f_z) {
        ctx->pc = 0x7789;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7781;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7781:
    /* LDH A,($FF00+$cc) */
    /* 07:7781 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 07:7783 */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 07:7785 */     if (!ctx->f_z) {
        ctx->pc = 0x7796;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7787;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7787:
    /* JR 54 */
    /* 07:7787 */     gb_tick(ctx, 12);
    ctx->pc = 0x77bf; return;
loc_7789:
    /* LD A,($db01) */
    /* 07:7789 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 07:778c */     gb_cp8(ctx, 0x03);
    /* JR NZ,47 */
    /* 07:778e */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7790;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7790:
    /* LDH A,($FF00+$cc) */
    /* 07:7790 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:7792 */     gb_and8(ctx, 0x10);
    /* JR Z,41 */
    /* 07:7794 */     if (ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7796;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7796:
    /* LD A,($c3cf) */
    /* 07:7796 */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 07:7799 */     gb_and8(ctx, ctx->a);
    /* JR NZ,35 */
    /* 07:779a */     if (!ctx->f_z) {
        ctx->pc = 0x77bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x779c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_779c:
    /* INC A */
    /* 07:779c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD ($c3cf),A */
    /* 07:779d */     gb_write8(ctx, 0xc3cf, ctx->a);
    /* CALL $3b09 */
    /* 07:77a0 */     gb_push16(ctx, 0x77a3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_77a3:
    /* LD (HL),$02 */
    /* 07:77a3 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 07:77a5 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:77a8 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 07:77a9 */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 07:77ab */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 07:77ae */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:77af */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 07:77b0 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 07:77b2 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 07:77b5 */     gb_push16(ctx, 0x77b8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_77b8:
    /* LD (HL),$02 */
    /* 07:77b8 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 07:77ba */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 07:77bd */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x77bf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77bf:
    /* RET */
    /* 07:77bf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:77ce */
void func_07_77ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x77ce: goto loc_77ce;
        case 0x77d1: goto loc_77d1;
        case 0x77d5: goto loc_77d5;
        case 0x77d9: goto loc_77d9;
        case 0x77dd: goto loc_77dd;
        case 0x77e1: goto loc_77e1;
        case 0x77e2: goto loc_77e2;
        case 0x77e9: goto loc_77e9;
        case 0x77ec: goto loc_77ec;
        case 0x77ef: goto loc_77ef;
        case 0x77f2: goto loc_77f2;
        case 0x77f6: goto loc_77f6;
        case 0x77fa: goto loc_77fa;
        case 0x77fd: goto loc_77fd;
        case 0x7800: goto loc_7800;
        case 0x7803: goto loc_7803;
        case 0x7806: goto loc_7806;
        case 0x7809: goto loc_7809;
        case 0x780c: goto loc_780c;
        case 0x781b: goto loc_781b;
        case 0x781e: goto loc_781e;
        case 0x7825: goto loc_7825;
        case 0x782e: goto loc_782e;
        case 0x7831: goto loc_7831;
        case 0x7833: goto loc_7833;
        case 0x7837: goto loc_7837;
        case 0x783d: goto loc_783d;
        case 0x783e: goto loc_783e;
        case 0x7842: goto loc_7842;
        case 0x7843: goto loc_7843;
        case 0x7844: goto loc_7844;
        case 0x7849: goto loc_7849;
        case 0x784f: goto loc_784f;
        case 0x7850: goto loc_7850;
        case 0x7851: goto loc_7851;
        case 0x7859: goto loc_7859;
        case 0x7867: goto loc_7867;
        case 0x7869: goto loc_7869;
        case 0x786c: goto loc_786c;
        case 0x7874: goto loc_7874;
        case 0x7877: goto loc_7877;
        case 0x787b: goto loc_787b;
        case 0x787e: goto loc_787e;
        case 0x7880: goto loc_7880;
        case 0x7883: goto loc_7883;
        case 0x7886: goto loc_7886;
        case 0x7899: goto loc_7899;
        case 0x789a: goto loc_789a;
        case 0x78aa: goto loc_78aa;
        case 0x78b9: goto loc_78b9;
        case 0x78bf: goto loc_78bf;
        case 0x78c2: goto loc_78c2;
        case 0x78c8: goto loc_78c8;
        case 0x78cb: goto loc_78cb;
        case 0x78d2: goto loc_78d2;
        case 0x78d3: goto loc_78d3;
        case 0x78d6: goto loc_78d6;
        case 0x78d8: goto loc_78d8;
        default: break;
    }

loc_77ce:
    /* HALT */
    /* 07:77ce */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x77cf;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x77cf;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,96 */
    /* 07:77cf */     if (!ctx->f_z) {
        ctx->pc = 0x7831;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77d1:
    /* NOP */
    /* 07:77d1 */     /* NOP */
    /* LD H,B */
    /* 07:77d2 */     ctx->h = ctx->b;
    /* JR NZ,98 */
    /* 07:77d3 */     if (!ctx->f_z) {
        ctx->pc = 0x7837;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77d5:
    /* NOP */
    /* 07:77d5 */     /* NOP */
    /* LD H,D */
    /* 07:77d6 */     ctx->h = ctx->d;
    /* JR NZ,100 */
    /* 07:77d7 */     if (!ctx->f_z) {
        ctx->pc = 0x783d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77d9:
    /* NOP */
    /* 07:77d9 */     /* NOP */
    /* LD H,H */
    /* 07:77da */     ctx->h = ctx->h;
    /* JR NZ,102 */
    /* 07:77db */     if (!ctx->f_z) {
        ctx->pc = 0x7843;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_77dd:
    /* NOP */
    /* 07:77dd */     /* NOP */
    /* LD H,(HL) */
    /* 07:77de */     ctx->h = gb_read8(ctx, ctx->hl);
    /* JR NZ,17 */
    /* 07:77df */     if (!ctx->f_z) {
        ctx->pc = 0x77f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e1;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77e1:
    /* RET NZ */
    /* 07:77e1 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x77e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_77e2:
    /* LD (HL),A */
    /* 07:77e2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$f7) */
    /* 07:77e3 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $03 */
    /* 07:77e5 */     gb_cp8(ctx, 0x03);
    /* JR NZ,3 */
    /* 07:77e7 */     if (!ctx->f_z) {
        ctx->pc = 0x77ec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x77e9;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_77e9:
    /* LD DE,$77d0 */
    /* 07:77e9 */     ctx->de = 0x77d0;
    ctx->pc = 0x77ec;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_77ec:
    /* CALL $3bb7 */
    /* 07:77ec */     gb_push16(ctx, 0x77ef);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77ef:
    /* CALL $7dd2 */
    /* 07:77ef */     gb_push16(ctx, 0x77f2);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77f2:
    /* LD HL,$c410 */
    /* 07:77f2 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:77f5 */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x77f6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77f6:
    /* LD A,(HL) */
    /* 07:77f6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:77f7 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:77f8 */     if (ctx->f_z) {
        ctx->pc = 0x77fd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x77fa;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_77fa:
    /* CALL $3d76 */
    /* 07:77fa */     gb_push16(ctx, 0x77fd);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_77fd:
    /* CALL $7dff */
    /* 07:77fd */     gb_push16(ctx, 0x7800);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7800:
    /* CALL $3b30 */
    /* 07:7800 */     gb_push16(ctx, 0x7803);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7803:
    /* CALL $7e46 */
    /* 07:7803 */     gb_push16(ctx, 0x7806);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7806:
    /* CALL $7e7f */
    /* 07:7806 */     gb_push16(ctx, 0x7809);
    ctx->pc = 0x7e7f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7809:
    /* CALL $3b1a */
    /* 07:7809 */     gb_push16(ctx, 0x780c);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_780c:
    /* LD HL,$c320 */
    /* 07:780c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:780f */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 07:7810 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 07:7811 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 07:7812 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 07:7815 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7816 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 07:7817 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,3 */
    /* 07:7819 */     if (!ctx->f_z) {
        ctx->pc = 0x781e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x781b;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_781b:
    /* AND A */
    /* 07:781b */     gb_and8(ctx, ctx->a);
    /* JR NZ,43 */
    /* 07:781c */     if (!ctx->f_z) {
        ctx->pc = 0x7849;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x781e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_781e:
    /* LD (HL),B */
    /* 07:781e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$f0) */
    /* 07:781f */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $03 */
    /* 07:7821 */     gb_cp8(ctx, 0x03);
    /* JR NZ,31 */
    /* 07:7823 */     if (!ctx->f_z) {
        ctx->pc = 0x7844;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7825;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7825:
    /* LD HL,$c240 */
    /* 07:7825 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7828 */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 07:7829 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $4005 */
    /* 07:782b */     gb_push16(ctx, 0x782e);
    ctx->pc = 0x4005;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_782e:
    /* SRA (HL) */
    /* 07:782e */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c320 */
    /* 07:7830 */     ctx->hl = 0xc320;
    ctx->pc = 0x7833;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_7833; /* fallthrough */
loc_7831:
    /* JR NZ,-61 */
    /* 07:7831 */     if (!ctx->f_z) {
        ctx->pc = 0x77f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7833;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7833:
    /* ADD HL,BC */
    /* 07:7833 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7834 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 07:7835 */     ctx->a = gb_sra(ctx, ctx->a);
    ctx->pc = 0x7837;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7837:
    /* CPL */
    /* 07:7837 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* LD (HL),A */
    /* 07:7838 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $07 */
    /* 07:7839 */     gb_cp8(ctx, 0x07);
    /* JP NC,$7849 */
    /* 07:783b */     if (!ctx->f_c) {
        ctx->pc = 0x7849;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x783e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_783e; /* fallthrough */
loc_783d:
    /* LD A,B */
    /* 07:783d */     ctx->a = ctx->b;
    ctx->pc = 0x783e;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_783e:
    /* LD (HL),B */
    /* 07:783e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3d76 */
    /* 07:783f */     gb_push16(ctx, 0x7842);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7842:
    /* JR 5 */
    /* 07:7842 */     gb_tick(ctx, 12);
    ctx->pc = 0x7849; return;
loc_7843:
    /* DEC B */
    /* 07:7843 */     ctx->b = gb_dec8(ctx, ctx->b);
    ctx->pc = 0x7844;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7844:
    /* LD HL,$c320 */
    /* 07:7844 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:7847 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7848 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7849;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7849:
    /* LDH A,($FF00+$f0) */
    /* 07:7849 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 07:784b */     gb_cp8(ctx, 0x04);
    /* JR C,1 */
    /* 07:784d */     if (ctx->f_c) {
        ctx->pc = 0x7850;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x784f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_784f:
    /* RET */
    /* 07:784f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7850:
    /* RST $00 */
    /* 07:7850 */     gb_push16(ctx, 0x7851);
    ctx->pc = 0x00;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7851:
    /* LD H,C */
    /* 07:7851 */     ctx->h = ctx->c;
    /* LD A,B */
    /* 07:7852 */     ctx->a = ctx->b;
    /* SBC A,H */
    /* 07:7853 */     gb_sbc8(ctx, ctx->h);
    /* LD A,B */
    /* 07:7854 */     ctx->a = ctx->b;
    /* POP HL */
    /* 07:7855 */     ctx->hl = gb_pop16(ctx);
    /* LD A,B */
    /* 07:7856 */     ctx->a = ctx->b;
    /* JR Z,121 */
    /* 07:7857 */     if (ctx->f_z) {
        ctx->pc = 0x78d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7859;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7859:
    /* LD B,$fa */
    /* 07:7859 */     ctx->b = 0xfa;
    /* NOP */
    /* 07:785b */     /* NOP */
    /* NOP */
    /* 07:785c */     /* NOP */
    /* NOP */
    /* 07:785d */     /* NOP */
    /* NOP */
    /* 07:785e */     /* NOP */
    /* LD A,($cd06) */
    /* 07:785f */     ctx->a = gb_read8(ctx, 0xcd06);
    /* HALT */
    /* 07:7862 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x7863;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x7863;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* DEC A */
    /* 07:7863 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CALL $0c01 */
    /* 07:7864 */     gb_push16(ctx, 0x7867);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7867:
    /* JR NZ,49 */
    /* 07:7867 */     if (!ctx->f_z) {
        ctx->pc = 0x789a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7869;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7869:
    /* CALL $2804 */
    /* 07:7869 */     gb_push16(ctx, 0x786c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_786c:
    /* AND $1f */
    /* 07:786c */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 07:786e */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 07:7870 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 07:7871 */     gb_push16(ctx, 0x7874);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_7874:
    /* CALL $2804 */
    /* 07:7874 */     gb_push16(ctx, 0x7877);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7877:
    /* AND $06 */
    /* 07:7877 */     gb_and8(ctx, 0x06);
    /* JR NZ,5 */
    /* 07:7879 */     if (!ctx->f_z) {
        ctx->pc = 0x7880;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x787b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_787b:
    /* CALL $7eb9 */
    /* 07:787b */     gb_push16(ctx, 0x787e);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_787e:
    /* JR 6 */
    /* 07:787e */     gb_tick(ctx, 12);
    ctx->pc = 0x7886; return;
loc_7880:
    /* CALL $2804 */
    /* 07:7880 */     gb_push16(ctx, 0x7883);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7883:
    /* AND $03 */
    /* 07:7883 */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 07:7885 */     ctx->e = ctx->a;
    ctx->pc = 0x7886;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7886:
    /* LD D,B */
    /* 07:7886 */     ctx->d = ctx->b;
    /* LD HL,$7859 */
    /* 07:7887 */     ctx->hl = 0x7859;
    /* ADD HL,DE */
    /* 07:788a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:788b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:788c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:788f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7890 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$785d */
    /* 07:7891 */     ctx->hl = 0x785d;
    /* ADD HL,DE */
    /* 07:7894 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7895 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7896 */     gb_push16(ctx, 0x7899);
    ctx->pc = 0x4005;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
    return;
loc_7899:
    /* LD (HL),A */
    /* 07:7899 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x789a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_789a:
    /* JR 14 */
    /* 07:789a */     gb_tick(ctx, 12);
    ctx->pc = 0x78aa; return;
loc_78aa:
    /* LD HL,$c350 */
    /* 07:78aa */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:78ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 07:78ae */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c430 */
    /* 07:78b0 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:78b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 07:78b4 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $7e99 */
    /* 07:78b6 */     gb_push16(ctx, 0x78b9);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_78b9:
    /* ADD A,$06 */
    /* 07:78b9 */     gb_add8(ctx, 0x06);
    /* CP $0a */
    /* 07:78bb */     gb_cp8(ctx, 0x0a);
    /* JR C,9 */
    /* 07:78bd */     if (ctx->f_c) {
        ctx->pc = 0x78c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78bf:
    /* CALL $7ea9 */
    /* 07:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78c2:
    /* ADD A,$06 */
    /* 07:78c2 */     gb_add8(ctx, 0x06);
    /* CP $0a */
    /* 07:78c4 */     gb_cp8(ctx, 0x0a);
    /* JR NC,16 */
    /* 07:78c6 */     if (!ctx->f_c) {
        ctx->pc = 0x78d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78c8:
    /* CALL $7eb9 */
    /* 07:78c8 */     gb_push16(ctx, 0x78cb);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cb:
    /* LD HL,$c380 */
    /* 07:78cb */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:78ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:78cf */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 07:78d0 */     gb_push16(ctx, 0x78d3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
    goto loc_78d3; /* fallthrough */
loc_78d2:
    /* DEC SP */
    /* 07:78d2 */     ctx->sp--;
    ctx->pc = 0x78d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78d3:
    /* CALL $0c01 */
    /* 07:78d3 */     gb_push16(ctx, 0x78d6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d6:
    /* LD (HL),$ff */
    /* 07:78d6 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x78d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78d8:
    /* RET */
    /* 07:78d8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:789c */
void func_07_789c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x789c: goto loc_789c;
        case 0x789f: goto loc_789f;
        case 0x78a1: goto loc_78a1;
        case 0x78a6: goto loc_78a6;
        case 0x78a7: goto loc_78a7;
        case 0x78aa: goto loc_78aa;
        case 0x78b9: goto loc_78b9;
        case 0x78bf: goto loc_78bf;
        case 0x78c2: goto loc_78c2;
        case 0x78c8: goto loc_78c8;
        case 0x78cb: goto loc_78cb;
        case 0x78d3: goto loc_78d3;
        case 0x78d6: goto loc_78d6;
        case 0x78d8: goto loc_78d8;
        default: break;
    }

loc_789c:
    /* CALL $0c01 */
    /* 07:789c */     gb_push16(ctx, 0x789f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_789f:
    /* JR NZ,6 */
    /* 07:789f */     if (!ctx->f_z) {
        ctx->pc = 0x78a7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78a1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a1:
    /* LD (HL),$18 */
    /* 07:78a1 */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $3b09 */
    /* 07:78a3 */     gb_push16(ctx, 0x78a6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_78a6:
    /* LD (HL),B */
    /* 07:78a6 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x78a7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78a7:
    /* CALL $791d */
    /* 07:78a7 */     gb_push16(ctx, 0x78aa);
    ctx->pc = 0x791d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78aa:
    /* LD HL,$c350 */
    /* 07:78aa */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:78ad */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$80 */
    /* 07:78ae */     gb_write8(ctx, ctx->hl, 0x80);
    /* LD HL,$c430 */
    /* 07:78b0 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:78b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$48 */
    /* 07:78b4 */     gb_write8(ctx, ctx->hl, 0x48);
    /* CALL $7e99 */
    /* 07:78b6 */     gb_push16(ctx, 0x78b9);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_78b9:
    /* ADD A,$06 */
    /* 07:78b9 */     gb_add8(ctx, 0x06);
    /* CP $0a */
    /* 07:78bb */     gb_cp8(ctx, 0x0a);
    /* JR C,9 */
    /* 07:78bd */     if (ctx->f_c) {
        ctx->pc = 0x78c8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x78bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78bf:
    /* CALL $7ea9 */
    /* 07:78bf */     gb_push16(ctx, 0x78c2);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78c2:
    /* ADD A,$06 */
    /* 07:78c2 */     gb_add8(ctx, 0x06);
    /* CP $0a */
    /* 07:78c4 */     gb_cp8(ctx, 0x0a);
    /* JR NC,16 */
    /* 07:78c6 */     if (!ctx->f_c) {
        ctx->pc = 0x78d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x78c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78c8:
    /* CALL $7eb9 */
    /* 07:78c8 */     gb_push16(ctx, 0x78cb);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78cb:
    /* LD HL,$c380 */
    /* 07:78cb */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:78ce */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 07:78cf */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $3b09 */
    /* 07:78d0 */     gb_push16(ctx, 0x78d3);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_78d3:
    /* CALL $0c01 */
    /* 07:78d3 */     gb_push16(ctx, 0x78d6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_78d6:
    /* LD (HL),$ff */
    /* 07:78d6 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x78d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78d8:
    /* RET */
    /* 07:78d8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:78da */
void func_07_78da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x78da: goto loc_78da;
        case 0x78e4: goto loc_78e4;
        case 0x78e6: goto loc_78e6;
        case 0x78f8: goto loc_78f8;
        case 0x78fc: goto loc_78fc;
        case 0x78fe: goto loc_78fe;
        case 0x78ff: goto loc_78ff;
        case 0x7907: goto loc_7907;
        case 0x790a: goto loc_790a;
        case 0x790e: goto loc_790e;
        case 0x7910: goto loc_7910;
        case 0x7911: goto loc_7911;
        case 0x7919: goto loc_7919;
        case 0x791c: goto loc_791c;
        case 0x791d: goto loc_791d;
        default: break;
    }

loc_78da:
    /* ADD SP,0 */
    /* 07:78da */     gb_add_sp(ctx, 0);
    /* NOP */
    /* 07:78dc */     /* NOP */
    /* NOP */
    /* 07:78dd */     /* NOP */
    /* NOP */
    /* 07:78de */     /* NOP */
    /* ADD SP,24 */
    /* 07:78df */     gb_add_sp(ctx, 24);
    /* CALL $0c01 */
    /* 07:78e1 */     gb_push16(ctx, 0x78e4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_78e4:
    /* JR Z,51 */
    /* 07:78e4 */     if (ctx->f_z) {
        ctx->pc = 0x7919;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78e6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_78e6:
    /* LD HL,$c380 */
    /* 07:78e6 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:78e9 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:78ea */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:78eb */     ctx->d = ctx->b;
    /* LD HL,$78d9 */
    /* 07:78ec */     ctx->hl = 0x78d9;
    /* ADD HL,DE */
    /* 07:78ef */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:78f0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:78f1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:78f4 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 07:78f5 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 07:78f6 */     if (ctx->f_z) {
        ctx->pc = 0x78ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x78f8;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_78f8:
    /* AND $80 */
    /* 07:78f8 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 07:78fa */     if (!ctx->f_z) {
        ctx->pc = 0x78fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x78fc;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_78fc:
    /* INC (HL) */
    /* 07:78fc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:78fd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x78fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_78fe:
    /* DEC (HL) */
    /* 07:78fe */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x78ff;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_78ff:
    /* LD HL,$78dd */
    /* 07:78ff */     ctx->hl = 0x78dd;
    /* ADD HL,DE */
    /* 07:7902 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7903 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7904 */     gb_push16(ctx, 0x7907);
    ctx->pc = 0x4005;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_7907:
    /* SUB (HL) */
    /* 07:7907 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 07:7908 */     if (ctx->f_z) {
        ctx->pc = 0x7911;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x790a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_790a:
    /* AND $80 */
    /* 07:790a */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 07:790c */     if (!ctx->f_z) {
        ctx->pc = 0x7910;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x790e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_790e:
    /* INC (HL) */
    /* 07:790e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 07:790f */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7910;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7910:
    /* DEC (HL) */
    /* 07:7910 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x7911;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7911:
    /* LD HL,$c2a0 */
    /* 07:7911 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:7914 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7915 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7916 */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 07:7917 */     if (ctx->f_z) {
        ctx->pc = 0x791d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7919;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7919:
    /* CALL $3b09 */
    /* 07:7919 */     gb_push16(ctx, 0x791c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_791c:
    /* LD (HL),B */
    /* 07:791c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x791d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_791d:
    /* LDH A,($FF00+$e7) */
    /* 07:791d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:791f */     gb_rra(ctx);
    /* RRA */
    /* 07:7920 */     gb_rra(ctx);
    /* RRA */
    /* 07:7921 */     gb_rra(ctx);
    /* RRA */
    /* 07:7922 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:7923 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 07:7925 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:7928 */
void func_07_7928(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7928: goto loc_7928;
        case 0x7941: goto loc_7941;
        case 0x7944: goto loc_7944;
        case 0x7946: goto loc_7946;
        case 0x7949: goto loc_7949;
        case 0x7956: goto loc_7956;
        case 0x795a: goto loc_795a;
        case 0x7960: goto loc_7960;
        case 0x7962: goto loc_7962;
        case 0x7967: goto loc_7967;
        case 0x7972: goto loc_7972;
        default: break;
    }

loc_7928:
    /* LD HL,$c430 */
    /* 07:7928 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:792b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 07:792c */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c350 */
    /* 07:792e */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 07:7931 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 07:7932 */     gb_write8(ctx, ctx->hl, 0x00);
    /* LDH A,($FF00+$e7) */
    /* 07:7934 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 07:7936 */     gb_rra(ctx);
    /* RRA */
    /* 07:7937 */     gb_rra(ctx);
    /* RRA */
    /* 07:7938 */     gb_rra(ctx);
    /* RRA */
    /* 07:7939 */     gb_rra(ctx);
    /* AND $01 */
    /* 07:793a */     gb_and8(ctx, 0x01);
    /* INC A */
    /* 07:793c */     ctx->a = gb_inc8(ctx, ctx->a);
    /* INC A */
    /* 07:793d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CALL $3b03 */
    /* 07:793e */     gb_push16(ctx, 0x7941);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7941:
    /* CALL $0c01 */
    /* 07:7941 */     gb_push16(ctx, 0x7944);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7944:
    /* JR NZ,16 */
    /* 07:7944 */     if (!ctx->f_z) {
        ctx->pc = 0x7956;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7946;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7946:
    /* CALL $3b09 */
    /* 07:7946 */     gb_push16(ctx, 0x7949);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7949:
    /* LD (HL),B */
    /* 07:7949 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 07:794a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:794d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 07:794e */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c240 */
    /* 07:7950 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7953 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7954 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7955 */     gb_ret(ctx);
    gb_tick(ctx, 84);
    return;
loc_7956:
    /* CP $60 */
    /* 07:7956 */     gb_cp8(ctx, 0x60);
    /* JR NC,13 */
    /* 07:7958 */     if (!ctx->f_c) {
        ctx->pc = 0x7967;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x795a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_795a:
    /* AND $04 */
    /* 07:795a */     gb_and8(ctx, 0x04);
    /* LD A,$08 */
    /* 07:795c */     ctx->a = 0x08;
    /* JR NZ,2 */
    /* 07:795e */     if (!ctx->f_z) {
        ctx->pc = 0x7962;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7960;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7960:
    /* LD A,$f8 */
    /* 07:7960 */     ctx->a = 0xf8;
    ctx->pc = 0x7962;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7962:
    /* LD HL,$c240 */
    /* 07:7962 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7965 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7966 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7967;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7967:
    /* LD HL,$c410 */
    /* 07:7967 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:796a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:796b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:796c */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$01 */
    /* 07:796d */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 07:796f */     gb_push16(ctx, 0x7972);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7972:
    /* POP AF */
    /* 07:7972 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c410 */
    /* 07:7973 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:7976 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7977 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 07:7978 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
}

/* Function at 07:797d */
void func_07_797d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x797d: goto loc_797d;
        case 0x7983: goto loc_7983;
        case 0x798b: goto loc_798b;
        case 0x798e: goto loc_798e;
        case 0x7991: goto loc_7991;
        case 0x7997: goto loc_7997;
        case 0x799f: goto loc_799f;
        case 0x79a2: goto loc_79a2;
        case 0x79a5: goto loc_79a5;
        case 0x79a8: goto loc_79a8;
        case 0x79ab: goto loc_79ab;
        case 0x79ae: goto loc_79ae;
        case 0x79c8: goto loc_79c8;
        case 0x79cb: goto loc_79cb;
        case 0x79cd: goto loc_79cd;
        case 0x79d2: goto loc_79d2;
        case 0x79ee: goto loc_79ee;
        case 0x79ef: goto loc_79ef;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_797d:
    /* LDH A,($FF00+$f7) */
    /* 07:797d */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $15 */
    /* 07:797f */     gb_cp8(ctx, 0x15);
    /* JR NZ,8 */
    /* 07:7981 */     if (!ctx->f_z) {
        ctx->pc = 0x798b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7983;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7983:
    /* LD A,($db56) */
    /* 07:7983 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 07:7986 */     gb_cp8(ctx, 0x80);
    /* JP NZ,$7ee0 */
    /* 07:7988 */     if (!ctx->f_z) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x798b;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_798b:
    /* CALL $7af1 */
    /* 07:798b */     gb_push16(ctx, 0x798e);
    ctx->pc = 0x7af1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_798e:
    /* CALL $7dd2 */
    /* 07:798e */     gb_push16(ctx, 0x7991);
    ctx->pc = 0x7dd2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7991:
    /* LDH A,($FF00+$f7) */
    /* 07:7991 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $15 */
    /* 07:7993 */     gb_cp8(ctx, 0x15);
    /* JR Z,8 */
    /* 07:7995 */     if (ctx->f_z) {
        ctx->pc = 0x799f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7997;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7997:
    /* LD HL,$c410 */
    /* 07:7997 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:799a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:799b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:799c */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:799d */     if (ctx->f_z) {
        ctx->pc = 0x79a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x799f;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_799f:
    /* CALL $7a91 */
    /* 07:799f */     gb_push16(ctx, 0x79a2);
    ctx->pc = 0x7a91;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79a2:
    /* CALL $7dff */
    /* 07:79a2 */     gb_push16(ctx, 0x79a5);
    ctx->pc = 0x7dff;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79a5:
    /* CALL $3b5c */
    /* 07:79a5 */     gb_push16(ctx, 0x79a8);
    ctx->pc = 0x3b5c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79a8:
    /* CALL $3b30 */
    /* 07:79a8 */     gb_push16(ctx, 0x79ab);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79ab:
    /* LDH A,($FF00+$f0) */
    /* 07:79ab */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 07:79ad */     gb_push16(ctx, 0x79ae);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_79ae:
    /* CP H */
    /* 07:79ae */     gb_cp8(ctx, ctx->h);
    /* LD A,C */
    /* 07:79af */     ctx->a = ctx->c;
    /* LDH A,($FF00+$79) */
    /* 07:79b0 */     ctx->a = gb_read8(ctx, 0xff79);
    /* INC DE */
    /* 07:79b2 */     ctx->de++;
    /* LD A,D */
    /* 07:79b3 */     ctx->a = ctx->d;
    /* LD B,$fa */
    /* 07:79b4 */     ctx->b = 0xfa;
    /* NOP */
    /* 07:79b6 */     /* NOP */
    /* NOP */
    /* 07:79b7 */     /* NOP */
    /* NOP */
    /* 07:79b8 */     /* NOP */
    /* NOP */
    /* 07:79b9 */     /* NOP */
    /* LD A,($cd06) */
    /* 07:79ba */     ctx->a = gb_read8(ctx, 0xcd06);
    /* LD A,(DE) */
    /* 07:79bd */     ctx->a = gb_read8(ctx, ctx->de);
    /* DEC SP */
    /* 07:79be */     ctx->sp--;
    /* LD HL,$c3d0 */
    /* 07:79bf */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:79c2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$00 */
    /* 07:79c3 */     gb_write8(ctx, ctx->hl, 0x00);
    /* CALL $7a69 */
    /* 07:79c5 */     gb_push16(ctx, 0x79c8);
    ctx->pc = 0x7a69;
    gb_tick(ctx, 144);
    if (ctx->stopped) return;
    return;
loc_79c8:
    /* CALL $0c01 */
    /* 07:79c8 */     gb_push16(ctx, 0x79cb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79cb:
    /* JR NZ,34 */
    /* 07:79cb */     if (!ctx->f_z) {
        ctx->pc = 0x79ef;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x79cd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79cd:
    /* LD (HL),$80 */
    /* 07:79cd */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 07:79cf */     gb_push16(ctx, 0x79d2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_79d2:
    /* LD HL,$c380 */
    /* 07:79d2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:79d5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:79d6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $01 */
    /* 07:79d7 */     gb_xor8(ctx, 0x01);
    /* LD (HL),A */
    /* 07:79d9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 07:79da */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:79db */     ctx->d = ctx->b;
    /* LD HL,$79b4 */
    /* 07:79dc */     ctx->hl = 0x79b4;
    /* ADD HL,DE */
    /* 07:79df */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:79e0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:79e1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:79e4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:79e5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$79b8 */
    /* 07:79e6 */     ctx->hl = 0x79b8;
    /* ADD HL,DE */
    /* 07:79e9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:79ea */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:79eb */     gb_push16(ctx, 0x79ee);
    ctx->pc = 0x4005;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_79ee:
    /* LD (HL),A */
    /* 07:79ee */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x79ef;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_79ef:
    /* RET */
    /* 07:79ef */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:79f0 */
void func_07_79f0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x79f0: goto loc_79f0;
        case 0x79f3: goto loc_79f3;
        case 0x79fb: goto loc_79fb;
        case 0x79fe: goto loc_79fe;
        case 0x7a01: goto loc_7a01;
        case 0x7a04: goto loc_7a04;
        case 0x7a07: goto loc_7a07;
        case 0x7a0a: goto loc_7a0a;
        case 0x7a0c: goto loc_7a0c;
        case 0x7a0e: goto loc_7a0e;
        case 0x7a11: goto loc_7a11;
        case 0x7a12: goto loc_7a12;
        default: break;
    }

loc_79f0:
    /* CALL $7a69 */
    /* 07:79f0 */     gb_push16(ctx, 0x79f3);
    ctx->pc = 0x7a69;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79f3:
    /* LD HL,$c2a0 */
    /* 07:79f3 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 07:79f6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:79f7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:79f8 */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 07:79f9 */     if (ctx->f_z) {
        ctx->pc = 0x79fe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x79fb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_79fb:
    /* CALL $79d2 */
    /* 07:79fb */     gb_push16(ctx, 0x79fe);
    ctx->pc = 0x79d2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_79fe:
    /* CALL $7e46 */
    /* 07:79fe */     gb_push16(ctx, 0x7a01);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a01:
    /* CALL $3b1a */
    /* 07:7a01 */     gb_push16(ctx, 0x7a04);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a04:
    /* CALL $7d56 */
    /* 07:7a04 */     gb_push16(ctx, 0x7a07);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a07:
    /* CALL $0c01 */
    /* 07:7a07 */     gb_push16(ctx, 0x7a0a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a0a:
    /* JR NZ,6 */
    /* 07:7a0a */     if (!ctx->f_z) {
        ctx->pc = 0x7a12;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a0c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a0c:
    /* LD (HL),$30 */
    /* 07:7a0c */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7a0e:
    /* CALL $3b09 */
    /* 07:7a0e */     gb_push16(ctx, 0x7a11);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a11:
    /* LD (HL),B */
    /* 07:7a11 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x7a12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a12:
    /* RET */
    /* 07:7a12 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7a13 */
void func_07_7a13(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a13: goto loc_7a13;
        case 0x7a16: goto loc_7a16;
        case 0x7a18: goto loc_7a18;
        case 0x7a1f: goto loc_7a1f;
        case 0x7a25: goto loc_7a25;
        case 0x7a2d: goto loc_7a2d;
        case 0x7a33: goto loc_7a33;
        case 0x7a35: goto loc_7a35;
        case 0x7a39: goto loc_7a39;
        case 0x7a3c: goto loc_7a3c;
        case 0x7a3e: goto loc_7a3e;
        case 0x7a43: goto loc_7a43;
        case 0x7a46: goto loc_7a46;
        case 0x7a49: goto loc_7a49;
        case 0x7a4c: goto loc_7a4c;
        case 0x7a4f: goto loc_7a4f;
        case 0x7a55: goto loc_7a55;
        case 0x7a5a: goto loc_7a5a;
        case 0x7a5d: goto loc_7a5d;
        case 0x7d56: goto loc_7d56;
        default: break;
    }

loc_7a13:
    /* CALL $0bfc */
    /* 07:7a13 */     gb_push16(ctx, 0x7a16);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a16:
    /* JR Z,29 */
    /* 07:7a16 */     if (ctx->f_z) {
        ctx->pc = 0x7a35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a18;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a18:
    /* LD A,($c16b) */
    /* 07:7a18 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 07:7a1b */     gb_cp8(ctx, 0x04);
    /* JR NZ,22 */
    /* 07:7a1d */     if (!ctx->f_z) {
        ctx->pc = 0x7a35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a1f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a1f:
    /* LDH A,($FF00+$f7) */
    /* 07:7a1f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $15 */
    /* 07:7a21 */     gb_cp8(ctx, 0x15);
    /* JR NZ,16 */
    /* 07:7a23 */     if (!ctx->f_z) {
        ctx->pc = 0x7a35;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a25;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a25:
    /* LD HL,$c2d0 */
    /* 07:7a25 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 07:7a28 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7a29 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7a2a */     gb_and8(ctx, ctx->a);
    /* JR NZ,45 */
    /* 07:7a2b */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a2d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7a2d:
    /* INC (HL) */
    /* 07:7a2d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$90 */
    /* 07:7a2e */     ctx->a = 0x90;
    /* CALL $236a */
    /* 07:7a30 */     gb_push16(ctx, 0x7a33);
    ctx->pc = 0x236a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_7a33:
    /* JR 37 */
    /* 07:7a33 */     gb_tick(ctx, 12);
    ctx->pc = 0x7a5a; return;
loc_7a35:
    /* LD A,(HL) */
    /* 07:7a35 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7a36 */     gb_and8(ctx, ctx->a);
    /* JR NZ,33 */
    /* 07:7a37 */     if (!ctx->f_z) {
        ctx->pc = 0x7a5a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a39;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a39:
    /* CALL $0c01 */
    /* 07:7a39 */     gb_push16(ctx, 0x7a3c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a3c:
    /* JR NZ,5 */
    /* 07:7a3c */     if (!ctx->f_z) {
        ctx->pc = 0x7a43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a3e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7a3e:
    /* LD (HL),$18 */
    /* 07:7a3e */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $7a0e */
    /* 07:7a40 */     gb_push16(ctx, 0x7a43);
    ctx->pc = 0x7a0e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7a43:
    /* CALL $7d56 */
    /* 07:7a43 */     gb_push16(ctx, 0x7a46);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a46:
    /* CALL $7d56 */
    /* 07:7a46 */     gb_push16(ctx, 0x7a49);
    ctx->pc = 0x7d56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a49:
    /* CALL $7e46 */
    /* 07:7a49 */     gb_push16(ctx, 0x7a4c);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a4c:
    /* CALL $3b1a */
    /* 07:7a4c */     gb_push16(ctx, 0x7a4f);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a4f:
    /* LDH A,($FF00+$e7) */
    /* 07:7a4f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 07:7a51 */     gb_xor8(ctx, ctx->c);
    /* AND $0f */
    /* 07:7a52 */     gb_and8(ctx, 0x0f);
    /* RET NZ */
    /* 07:7a54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7a55;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7a55:
    /* LD A,$0a */
    /* 07:7a55 */     ctx->a = 0x0a;
    /* CALL $3ba1 */
    /* 07:7a57 */     gb_push16(ctx, 0x7a5a);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7a5a:
    /* CALL $7eb9 */
    /* 07:7a5a */     gb_push16(ctx, 0x7a5d);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a5d:
    /* LD HL,$c380 */
    /* 07:7a5d */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7a60 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7a61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7d56 */
    /* 07:7a62 */     gb_tick(ctx, 16);
    ctx->pc = 0x7d56; return;
loc_7d56:
    /* LD HL,$c380 */
    /* 07:7d56 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7d59 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:7d5a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:7d5b */     ctx->d = ctx->b;
    /* LD HL,$7d52 */
    /* 07:7d5c */     ctx->hl = 0x7d52;
    /* ADD HL,DE */
    /* 07:7d5f */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07:7d60 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 07:7d61 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7d64 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:7d65 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:7d66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 07:7d67 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d68 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d69 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d6a */     gb_rra(ctx);
    /* POP HL */
    /* 07:7d6b */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 07:7d6c */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 07:7d6e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 07:7d6f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:7a65 */
void func_07_7a65(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7a65: goto loc_7a65;
        case 0x7a69: goto loc_7a69;
        case 0x7a6f: goto loc_7a6f;
        case 0x7a72: goto loc_7a72;
        case 0x7a78: goto loc_7a78;
        case 0x7a7b: goto loc_7a7b;
        case 0x7a81: goto loc_7a81;
        case 0x7a84: goto loc_7a84;
        case 0x7a91: goto loc_7a91;
        case 0x7a9a: goto loc_7a9a;
        case 0x7a9e: goto loc_7a9e;
        case 0x7aa1: goto loc_7aa1;
        case 0x7aa6: goto loc_7aa6;
        case 0x7aa8: goto loc_7aa8;
        default: break;
    }

loc_7a65:
    /* LD BC,$0300 */
    /* 07:7a65 */     ctx->bc = 0x0300;
    /* LD (BC),A */
    /* 07:7a68 */     gb_write8(ctx, ctx->bc, ctx->a);
    ctx->pc = 0x7a69;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7a69:
    /* LD A,($c502) */
    /* 07:7a69 */     ctx->a = gb_read8(ctx, 0xc502);
    /* AND A */
    /* 07:7a6c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 07:7a6d */     if (!ctx->f_z) {
        ctx->pc = 0x7a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7a6f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7a6f:
    /* CALL $7e99 */
    /* 07:7a6f */     gb_push16(ctx, 0x7a72);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a72:
    /* ADD A,$30 */
    /* 07:7a72 */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 07:7a74 */     gb_cp8(ctx, 0x60);
    /* JR NC,48 */
    /* 07:7a76 */     if (!ctx->f_c) {
        ctx->pc = 0x7aa8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a78;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a78:
    /* CALL $7ea9 */
    /* 07:7a78 */     gb_push16(ctx, 0x7a7b);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a7b:
    /* ADD A,$30 */
    /* 07:7a7b */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 07:7a7d */     gb_cp8(ctx, 0x60);
    /* JR NC,39 */
    /* 07:7a7f */     if (!ctx->f_c) {
        ctx->pc = 0x7aa8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7a81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7a81:
    /* CALL $7eb9 */
    /* 07:7a81 */     gb_push16(ctx, 0x7a84);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7a84:
    /* LD D,B */
    /* 07:7a84 */     ctx->d = ctx->b;
    /* LD HL,$7a65 */
    /* 07:7a85 */     ctx->hl = 0x7a65;
    /* ADD HL,DE */
    /* 07:7a88 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7a89 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 07:7a8a */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7a8d */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 07:7a8e */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,23 */
    /* 07:7a8f */     if (ctx->f_z) {
        ctx->pc = 0x7aa8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a91;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_7a91:
    /* LD HL,$c290 */
    /* 07:7a91 */     ctx->hl = 0xc290;
    /* ADD HL,BC */
    /* 07:7a94 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7a95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 07:7a96 */     gb_cp8(ctx, 0x02);
    /* JR Z,7 */
    /* 07:7a98 */     if (ctx->f_z) {
        ctx->pc = 0x7aa1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7a9a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7a9a:
    /* PUSH HL */
    /* 07:7a9a */     gb_push16(ctx, ctx->hl);
    /* CALL $0bfc */
    /* 07:7a9b */     gb_push16(ctx, 0x7a9e);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7a9e:
    /* LD (HL),$10 */
    /* 07:7a9e */     gb_write8(ctx, ctx->hl, 0x10);
    /* POP HL */
    /* 07:7aa0 */     ctx->hl = gb_pop16(ctx);
    ctx->pc = 0x7aa1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7aa1:
    /* LD (HL),$02 */
    /* 07:7aa1 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 07:7aa3 */     gb_push16(ctx, 0x7aa6);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7aa6:
    /* LD (HL),$80 */
    /* 07:7aa6 */     gb_write8(ctx, ctx->hl, 0x80);
    ctx->pc = 0x7aa8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7aa8:
    /* RET */
    /* 07:7aa8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7af1 */
void func_07_7af1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7af1: goto loc_7af1;
        case 0x7af4: goto loc_7af4;
        case 0x7afa: goto loc_7afa;
        case 0x7afd: goto loc_7afd;
        case 0x7b03: goto loc_7b03;
        case 0x7b07: goto loc_7b07;
        case 0x7b0d: goto loc_7b0d;
        case 0x7b58: goto loc_7b58;
        case 0x7b5d: goto loc_7b5d;
        case 0x7b63: goto loc_7b63;
        case 0x7b66: goto loc_7b66;
        default: break;
    }

loc_7af1:
    /* CALL $3d4e */
    /* 07:7af1 */     gb_push16(ctx, 0x7af4);
    ctx->pc = 0x3d4e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7af4:
    /* LDH A,($FF00+$f1) */
    /* 07:7af4 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 07:7af6 */     gb_cp8(ctx, 0x02);
    /* JR NC,3 */
    /* 07:7af8 */     if (!ctx->f_c) {
        ctx->pc = 0x7afd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7afa;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7afa:
    /* CALL $7b6c */
    /* 07:7afa */     gb_push16(ctx, 0x7afd);
    ctx->pc = 0x7b6c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7afd:
    /* LDH A,($FF00+$f1) */
    /* 07:7afd */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 07:7aff */     gb_cp8(ctx, 0x02);
    /* JR Z,4 */
    /* 07:7b01 */     if (ctx->f_z) {
        ctx->pc = 0x7b07;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7b03:
    /* CP $03 */
    /* 07:7b03 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 07:7b05 */     if (!ctx->f_z) {
        ctx->pc = 0x7b0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7b07;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b07:
    /* LD DE,$7ad1 */
    /* 07:7b07 */     ctx->de = 0x7ad1;
    /* CALL $3bb7 */
    /* 07:7b0a */     gb_push16(ctx, 0x7b0d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_7b0d:
    /* PUSH BC */
    /* 07:7b0d */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$ec) */
    /* 07:7b0e */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d7),A */
    /* 07:7b10 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 07:7b12 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d8),A */
    /* 07:7b14 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 07:7b16 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 07:7b18 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:7b19 */     ctx->d = ctx->b;
    /* LD HL,$7ac1 */
    /* 07:7b1a */     ctx->hl = 0x7ac1;
    /* ADD HL,DE */
    /* 07:7b1d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7b1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d5c0),A */
    /* 07:7b1f */     gb_write8(ctx, 0xd5c0, ctx->a);
    /* LD HL,$7ac9 */
    /* 07:7b22 */     ctx->hl = 0x7ac9;
    /* ADD HL,DE */
    /* 07:7b25 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7b26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d5c2),A */
    /* 07:7b27 */     gb_write8(ctx, 0xd5c2, ctx->a);
    /* LD A,$02 */
    /* 07:7b2a */     ctx->a = 0x02;
    /* LD ($d5c1),A */
    /* 07:7b2c */     gb_write8(ctx, 0xd5c1, ctx->a);
    /* LD ($d5c3),A */
    /* 07:7b2f */     gb_write8(ctx, 0xd5c3, ctx->a);
    /* LD HL,$7ab9 */
    /* 07:7b32 */     ctx->hl = 0x7ab9;
    /* ADD HL,DE */
    /* 07:7b35 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7b36 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d9),A */
    /* 07:7b37 */     gb_write8(ctx, 0xffd9, ctx->a);
    /* LD HL,$7ab1 */
    /* 07:7b39 */     ctx->hl = 0x7ab1;
    /* ADD HL,DE */
    /* 07:7b3c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7b3d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$7aa9 */
    /* 07:7b3e */     ctx->hl = 0x7aa9;
    /* ADD HL,DE */
    /* 07:7b41 */     gb_add16(ctx, ctx->de);
    /* LD L,(HL) */
    /* 07:7b42 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,A */
    /* 07:7b43 */     ctx->h = ctx->a;
    /* PUSH HL */
    /* 07:7b44 */     gb_push16(ctx, ctx->hl);
    /* LD A,($c3c0) */
    /* 07:7b45 */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD E,A */
    /* 07:7b48 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 07:7b49 */     ctx->d = 0x00;
    /* LD HL,$c030 */
    /* 07:7b4b */     ctx->hl = 0xc030;
    /* ADD HL,DE */
    /* 07:7b4e */     gb_add16(ctx, ctx->de);
    /* LD C,L */
    /* 07:7b4f */     ctx->c = ctx->l;
    /* LD B,H */
    /* 07:7b50 */     ctx->b = ctx->h;
    /* XOR A */
    /* 07:7b51 */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$da),A */
    /* 07:7b52 */     gb_write8(ctx, 0xffda, ctx->a);
    /* POP HL */
    /* 07:7b54 */     ctx->hl = gb_pop16(ctx);
    /* CALL $1818 */
    /* 07:7b55 */     gb_push16(ctx, 0x7b58);
    ctx->pc = 0x1818;
    gb_tick(ctx, 436);
    if (ctx->stopped) return;
    return;
loc_7b58:
    /* LD A,$02 */
    /* 07:7b58 */     ctx->a = 0x02;
    /* CALL $3d97 */
    /* 07:7b5a */     gb_push16(ctx, 0x7b5d);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7b5d:
    /* POP BC */
    /* 07:7b5d */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$f1) */
    /* 07:7b5e */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 07:7b60 */     gb_cp8(ctx, 0x02);
    /* RET Z */
    /* 07:7b62 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7b63;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7b63:
    /* CP $03 */
    /* 07:7b63 */     gb_cp8(ctx, 0x03);
    /* RET Z */
    /* 07:7b65 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x7b66;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7b66:
    /* LD DE,$7ad1 */
    /* 07:7b66 */     ctx->de = 0x7ad1;
    /* JP $3bb7 */
    /* 07:7b69 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
}

/* Function at 07:7b6c */
void func_07_7b6c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7b6c: goto loc_7b6c;
        default: break;
    }

loc_7b6c:
    /* XOR $01 */
    /* 07:7b6c */     gb_xor8(ctx, 0x01);
    /* PUSH AF */
    /* 07:7b6e */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,($c3c0) */
    /* 07:7b6f */     ctx->a = gb_read8(ctx, 0xc3c0);
    /* LD L,A */
    /* 07:7b72 */     ctx->l = ctx->a;
    /* LD H,$00 */
    /* 07:7b73 */     ctx->h = 0x00;
    /* LD DE,$c030 */
    /* 07:7b75 */     ctx->de = 0xc030;
    /* ADD HL,DE */
    /* 07:7b78 */     gb_add16(ctx, ctx->de);
    /* POP DE */
    /* 07:7b79 */     ctx->de = gb_pop16(ctx);
    /* LDH A,($FF00+$ec) */
    /* 07:7b7a */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,D */
    /* 07:7b7c */     gb_add8(ctx, ctx->d);
    /* ADD A,$04 */
    /* 07:7b7d */     gb_add8(ctx, 0x04);
    /* LD (HL+),A */
    /* 07:7b7f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:7b7f */     ctx->hl++;
    /* LDH A,($FF00+$ee) */
    /* 07:7b80 */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,$fe */
    /* 07:7b82 */     gb_add8(ctx, 0xfe);
    /* LD (HL+),A */
    /* 07:7b84 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:7b84 */     ctx->hl++;
    /* LD A,$86 */
    /* 07:7b85 */     ctx->a = 0x86;
    /* LD (HL+),A */
    /* 07:7b87 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 07:7b87 */     ctx->hl++;
    /* LD (HL),$16 */
    /* 07:7b88 */     gb_write8(ctx, ctx->hl, 0x16);
    /* LD A,$01 */
    /* 07:7b8a */     ctx->a = 0x01;
    /* JP $3d97 */
    /* 07:7b8c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 07:7bea */
void func_07_7bea(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7bea: goto loc_7bea;
        case 0x7bf6: goto loc_7bf6;
        case 0x7c2a: goto loc_7c2a;
        case 0x7c2f: goto loc_7c2f;
        case 0x7c32: goto loc_7c32;
        case 0x7c65: goto loc_7c65;
        case 0x7c69: goto loc_7c69;
        case 0x7c6d: goto loc_7c6d;
        case 0x7c72: goto loc_7c72;
        case 0x7c77: goto loc_7c77;
        case 0x7c7d: goto loc_7c7d;
        case 0x7c83: goto loc_7c83;
        case 0x7c85: goto loc_7c85;
        case 0x7c89: goto loc_7c89;
        case 0x7c8f: goto loc_7c8f;
        case 0x7c94: goto loc_7c94;
        case 0x7c97: goto loc_7c97;
        case 0x7c9a: goto loc_7c9a;
        case 0x7c9f: goto loc_7c9f;
        case 0x7ca2: goto loc_7ca2;
        case 0x7cad: goto loc_7cad;
        case 0x7cb0: goto loc_7cb0;
        case 0x7cb2: goto loc_7cb2;
        case 0x7cb6: goto loc_7cb6;
        case 0x7cc2: goto loc_7cc2;
        case 0x7cc6: goto loc_7cc6;
        case 0x7ccc: goto loc_7ccc;
        case 0x7ccf: goto loc_7ccf;
        case 0x7cd8: goto loc_7cd8;
        case 0x7ce0: goto loc_7ce0;
        case 0x7ce6: goto loc_7ce6;
        case 0x7ceb: goto loc_7ceb;
        case 0x7ced: goto loc_7ced;
        case 0x7cf2: goto loc_7cf2;
        case 0x7cf9: goto loc_7cf9;
        case 0x7cfd: goto loc_7cfd;
        case 0x7d02: goto loc_7d02;
        case 0x7d09: goto loc_7d09;
        case 0x7d0d: goto loc_7d0d;
        case 0x7d12: goto loc_7d12;
        case 0x7d19: goto loc_7d19;
        case 0x7d1d: goto loc_7d1d;
        case 0x7d22: goto loc_7d22;
        case 0x7d25: goto loc_7d25;
        case 0x7d26: goto loc_7d26;
        case 0x7d29: goto loc_7d29;
        case 0x7ee0: goto loc_7ee0;
        default: break;
    }

loc_7bea:
    /* AND L */
    /* 07:7bea */     gb_and8(ctx, ctx->l);
    /* AND (HL) */
    /* 07:7beb */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* AND A */
    /* 07:7bec */     gb_and8(ctx, ctx->a);
    /* XOR B */
    /* 07:7bed */     gb_xor8(ctx, ctx->b);
    /* XOR C */
    /* 07:7bee */     gb_xor8(ctx, ctx->c);
    /* XOR D */
    /* 07:7bef */     gb_xor8(ctx, ctx->d);
    /* XOR H */
    /* 07:7bf0 */     gb_xor8(ctx, ctx->h);
    /* XOR E */
    /* 07:7bf1 */     gb_xor8(ctx, ctx->e);
    /* XOR L */
    /* 07:7bf2 */     gb_xor8(ctx, ctx->l);
    /* XOR (HL) */
    /* 07:7bf3 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* XOR (HL) */
    /* 07:7bf4 */     gb_xor8(ctx, gb_read8(ctx, ctx->hl));
    /* RST $28 */
    /* 07:7bf5 */     gb_push16(ctx, 0x7bf6);
    ctx->pc = 0x28;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_7bf6:
    /* LD B,$10 */
    /* 07:7bf6 */     ctx->b = 0x10;
    /* STOP */
    /* 07:7bf8 */     gb_stop(ctx);
    /* STOP */
    /* 07:7bfa */     gb_stop(ctx);
    /* STOP */
    /* 07:7bfc */     gb_stop(ctx);
    /* STOP */
    /* 07:7bfe */     gb_stop(ctx);
    /* LD BC,$1001 */
    /* 07:7c00 */     ctx->bc = 0x1001;
    /* STOP */
    /* 07:7c03 */     gb_stop(ctx);
    /* STOP */
    /* 07:7c05 */     gb_stop(ctx);
    /* LD BC,$1010 */
    /* 07:7c07 */     ctx->bc = 0x1010;
    /* STOP */
    /* 07:7c0a */     gb_stop(ctx);
    /* STOP */
    /* 07:7c0c */     gb_stop(ctx);
    /* LD BC,$0101 */
    /* 07:7c0e */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 07:7c11 */     ctx->bc = 0x0101;
    /* LD BC,$0101 */
    /* 07:7c14 */     ctx->bc = 0x0101;
    /* LD BC,$3e00 */
    /* 07:7c17 */     ctx->bc = 0x3e00;
    /* LD (BC),A */
    /* 07:7c1a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH ($FF00+$a1),A */
    /* 07:7c1b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* XOR A */
    /* 07:7c1d */     gb_xor8(ctx, ctx->a);
    /* LD ($c137),A */
    /* 07:7c1e */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 07:7c21 */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LDH A,($FF00+$f1) */
    /* 07:7c24 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $22 */
    /* 07:7c26 */     gb_cp8(ctx, 0x22);
    /* JR NZ,59 */
    /* 07:7c28 */     if (!ctx->f_z) {
        ctx->pc = 0x7c65;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c2a;
    gb_tick(ctx, 196);
    if (ctx->stopped) return;
loc_7c2a:
    /* LD A,$1b */
    /* 07:7c2a */     ctx->a = 0x1b;
    /* CALL $3b7d */
    /* 07:7c2c */     gb_push16(ctx, 0x7c2f);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7c2f:
    /* JP C,$7ee0 */
    /* 07:7c2f */     if (ctx->f_c) {
        ctx->pc = 0x7ee0;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7c32;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c32:
    /* LDH A,($FF00+$d7) */
    /* 07:7c32 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:7c34 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:7c37 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7c38 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:7c39 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:7c3b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:7c3e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7c3f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 07:7c40 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 07:7c43 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 07:7c44 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c310 */
    /* 07:7c46 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 07:7c49 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$06 */
    /* 07:7c4a */     gb_write8(ctx, ctx->hl, 0x06);
    /* LD HL,$c2f0 */
    /* 07:7c4c */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 07:7c4f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$50 */
    /* 07:7c50 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD HL,$c240 */
    /* 07:7c52 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 07:7c55 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$08 */
    /* 07:7c56 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c290 */
    /* 07:7c58 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 07:7c5b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$03 */
    /* 07:7c5c */     gb_write8(ctx, ctx->hl, 0x03);
    /* LD A,$1d */
    /* 07:7c5e */     ctx->a = 0x1d;
    /* LDH ($FF00+$f2),A */
    /* 07:7c60 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $7ee0 */
    /* 07:7c62 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7c65:
    /* CP $21 */
    /* 07:7c65 */     gb_cp8(ctx, 0x21);
    /* JR Z,49 */
    /* 07:7c67 */     if (ctx->f_z) {
        ctx->pc = 0x7c9a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c69;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c69:
    /* CP $10 */
    /* 07:7c69 */     gb_cp8(ctx, 0x10);
    /* JR NZ,5 */
    /* 07:7c6b */     if (!ctx->f_z) {
        ctx->pc = 0x7c72;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c6d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c6d:
    /* LD A,$01 */
    /* 07:7c6d */     ctx->a = 0x01;
    /* LD ($db0d),A */
    /* 07:7c6f */     gb_write8(ctx, 0xdb0d, ctx->a);
    ctx->pc = 0x7c72;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c72:
    /* LDH A,($FF00+$fe) */
    /* 07:7c72 */     ctx->a = gb_read8(ctx, 0xfffe);
    /* AND A */
    /* 07:7c74 */     gb_and8(ctx, ctx->a);
    /* JR Z,29 */
    /* 07:7c75 */     if (ctx->f_z) {
        ctx->pc = 0x7c94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7c77;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7c77:
    /* LDH A,($FF00+$f7) */
    /* 07:7c77 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $05 */
    /* 07:7c79 */     gb_cp8(ctx, 0x05);
    /* JR NZ,8 */
    /* 07:7c7b */     if (!ctx->f_z) {
        ctx->pc = 0x7c85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c7d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c7d:
    /* LDH A,($FF00+$f6) */
    /* 07:7c7d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $ce */
    /* 07:7c7f */     gb_cp8(ctx, 0xce);
    /* JR NZ,17 */
    /* 07:7c81 */     if (!ctx->f_z) {
        ctx->pc = 0x7c94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c83;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c83:
    /* JR 10 */
    /* 07:7c83 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c8f; return;
loc_7c85:
    /* CP $06 */
    /* 07:7c85 */     gb_cp8(ctx, 0x06);
    /* JR NZ,11 */
    /* 07:7c87 */     if (!ctx->f_z) {
        ctx->pc = 0x7c94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c89;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7c89:
    /* LDH A,($FF00+$f6) */
    /* 07:7c89 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $1a */
    /* 07:7c8b */     gb_cp8(ctx, 0x1a);
    /* JR NZ,5 */
    /* 07:7c8d */     if (!ctx->f_z) {
        ctx->pc = 0x7c94;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7c8f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c8f:
    /* LD DE,$7b8f */
    /* 07:7c8f */     ctx->de = 0x7b8f;
    /* JR 3 */
    /* 07:7c92 */     gb_tick(ctx, 12);
    ctx->pc = 0x7c97; return;
loc_7c94:
    /* LD DE,$7b93 */
    /* 07:7c94 */     ctx->de = 0x7b93;
    ctx->pc = 0x7c97;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7c97:
    /* CALL $3c6e */
    /* 07:7c97 */     gb_push16(ctx, 0x7c9a);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7c9a:
    /* LD A,($c19f) */
    /* 07:7c9a */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 07:7c9d */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 07:7c9e */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7c9f;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7c9f:
    /* CALL $7e46 */
    /* 07:7c9f */     gb_push16(ctx, 0x7ca2);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ca2:
    /* LD HL,$c3d0 */
    /* 07:7ca2 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7ca5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 07:7ca7 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:7ca8 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $10 */
    /* 07:7ca9 */     gb_cp8(ctx, 0x10);
    /* JR NZ,5 */
    /* 07:7cab */     if (!ctx->f_z) {
        ctx->pc = 0x7cb2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cad;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7cad:
    /* CALL $4005 */
    /* 07:7cad */     gb_push16(ctx, 0x7cb0);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7cb0:
    /* LD (HL),$00 */
    /* 07:7cb0 */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7cb2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7cb2:
    /* CP $08 */
    /* 07:7cb2 */     gb_cp8(ctx, 0x08);
    /* JR NZ,25 */
    /* 07:7cb4 */     if (!ctx->f_z) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cb6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cb6:
    /* LDH A,($FF00+$f1) */
    /* 07:7cb6 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 07:7cb8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:7cb9 */     ctx->d = ctx->b;
    /* LD HL,$7bf7 */
    /* 07:7cba */     ctx->hl = 0x7bf7;
    /* ADD HL,DE */
    /* 07:7cbd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7cbe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7cbf */     gb_and8(ctx, ctx->a);
    /* JR Z,13 */
    /* 07:7cc0 */     if (ctx->f_z) {
        ctx->pc = 0x7ccf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7cc2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7cc2:
    /* CP $01 */
    /* 07:7cc2 */     gb_cp8(ctx, 0x01);
    /* JR NZ,6 */
    /* 07:7cc4 */     if (!ctx->f_z) {
        ctx->pc = 0x7ccc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cc6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7cc6:
    /* LD A,$01 */
    /* 07:7cc6 */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 07:7cc8 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JR 3 */
    /* 07:7cca */     gb_tick(ctx, 12);
    ctx->pc = 0x7ccf; return;
loc_7ccc:
    /* LD ($d368),A */
    /* 07:7ccc */     gb_write8(ctx, 0xd368, ctx->a);
    ctx->pc = 0x7ccf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7ccf:
    /* LD HL,$c3d0 */
    /* 07:7ccf */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7cd2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7cd3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $26 */
    /* 07:7cd4 */     gb_cp8(ctx, 0x26);
    /* JR NZ,78 */
    /* 07:7cd6 */     if (!ctx->f_z) {
        ctx->pc = 0x7d26;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cd8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7cd8:
    /* LDH A,($FF00+$f1) */
    /* 07:7cd8 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* LD E,A */
    /* 07:7cda */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:7cdb */     ctx->d = ctx->b;
    /* CP $21 */
    /* 07:7cdc */     gb_cp8(ctx, 0x21);
    /* JR NZ,13 */
    /* 07:7cde */     if (!ctx->f_z) {
        ctx->pc = 0x7ced;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ce0;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ce0:
    /* LDH A,($FF00+$f6) */
    /* 07:7ce0 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $96 */
    /* 07:7ce2 */     gb_cp8(ctx, 0x96);
    /* JR NZ,7 */
    /* 07:7ce4 */     if (!ctx->f_z) {
        ctx->pc = 0x7ced;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7ce6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7ce6:
    /* LD A,$11 */
    /* 07:7ce6 */     ctx->a = 0x11;
    /* CALL $236a */
    /* 07:7ce8 */     gb_push16(ctx, 0x7ceb);
    ctx->pc = 0x236a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7ceb:
    /* JR 56 */
    /* 07:7ceb */     gb_tick(ctx, 12);
    ctx->pc = 0x7d25; return;
loc_7ced:
    /* LD A,E */
    /* 07:7ced */     ctx->a = ctx->e;
    /* CP $01 */
    /* 07:7cee */     gb_cp8(ctx, 0x01);
    /* JR NZ,11 */
    /* 07:7cf0 */     if (!ctx->f_z) {
        ctx->pc = 0x7cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cf2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7cf2:
    /* LD A,($db44) */
    /* 07:7cf2 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 07:7cf5 */     gb_cp8(ctx, 0x02);
    /* JR NZ,4 */
    /* 07:7cf7 */     if (!ctx->f_z) {
        ctx->pc = 0x7cfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7cf9;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7cf9:
    /* LD A,$ed */
    /* 07:7cf9 */     ctx->a = 0xed;
    /* JR 37 */
    /* 07:7cfb */     gb_tick(ctx, 12);
    ctx->pc = 0x7d22; return;
loc_7cfd:
    /* LD A,E */
    /* 07:7cfd */     ctx->a = ctx->e;
    /* CP $0b */
    /* 07:7cfe */     gb_cp8(ctx, 0x0b);
    /* JR NZ,11 */
    /* 07:7d00 */     if (!ctx->f_z) {
        ctx->pc = 0x7d0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d02;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7d02:
    /* LD A,($db4e) */
    /* 07:7d02 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 07:7d05 */     gb_cp8(ctx, 0x02);
    /* JR NZ,4 */
    /* 07:7d07 */     if (!ctx->f_z) {
        ctx->pc = 0x7d0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d09;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d09:
    /* LD A,$9f */
    /* 07:7d09 */     ctx->a = 0x9f;
    /* JR 21 */
    /* 07:7d0b */     gb_tick(ctx, 12);
    ctx->pc = 0x7d22; return;
loc_7d0d:
    /* LD A,E */
    /* 07:7d0d */     ctx->a = ctx->e;
    /* CP $00 */
    /* 07:7d0e */     gb_cp8(ctx, 0x00);
    /* JR NZ,11 */
    /* 07:7d10 */     if (!ctx->f_z) {
        ctx->pc = 0x7d1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d12;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7d12:
    /* LD A,($db43) */
    /* 07:7d12 */     ctx->a = gb_read8(ctx, 0xdb43);
    /* CP $02 */
    /* 07:7d15 */     gb_cp8(ctx, 0x02);
    /* JR NZ,4 */
    /* 07:7d17 */     if (!ctx->f_z) {
        ctx->pc = 0x7d1d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d19;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d19:
    /* LD A,$ee */
    /* 07:7d19 */     ctx->a = 0xee;
    /* JR 5 */
    /* 07:7d1b */     gb_tick(ctx, 12);
    ctx->pc = 0x7d22; return;
loc_7d1d:
    /* LD HL,$7bd5 */
    /* 07:7d1d */     ctx->hl = 0x7bd5;
    /* ADD HL,DE */
    /* 07:7d20 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7d21 */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x7d22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d22:
    /* CALL $237c */
    /* 07:7d22 */     gb_push16(ctx, 0x7d25);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d25:
    /* XOR A */
    /* 07:7d25 */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x7d26;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7d26:
    /* CP $28 */
    /* 07:7d26 */     gb_cp8(ctx, 0x28);
    /* RET NZ */
    /* 07:7d28 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7d29;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7d29:
    /* JP $7ee0 */
    /* 07:7d29 */     gb_tick(ctx, 16);
    ctx->pc = 0x7ee0; return;
loc_7ee0:
    /* LD HL,$c280 */
    /* 07:7ee0 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 07:7ee3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 07:7ee4 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 07:7ee5 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 07:7d2c */
void func_07_7d2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d2c: goto loc_7d2c;
        case 0x7d2f: goto loc_7d2f;
        case 0x7d31: goto loc_7d31;
        case 0x7d34: goto loc_7d34;
        case 0x7d37: goto loc_7d37;
        case 0x7d3d: goto loc_7d3d;
        case 0x7d48: goto loc_7d48;
        case 0x7d4e: goto loc_7d4e;
        case 0x7d50: goto loc_7d50;
        default: break;
    }

loc_7d2c:
    /* CALL $3b51 */
    /* 07:7d2c */     gb_push16(ctx, 0x7d2f);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d2f:
    /* JR NC,31 */
    /* 07:7d2f */     if (!ctx->f_c) {
        ctx->pc = 0x7d50;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d31;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d31:
    /* CALL $0cba */
    /* 07:7d31 */     gb_push16(ctx, 0x7d34);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d34:
    /* CALL $0cb2 */
    /* 07:7d34 */     gb_push16(ctx, 0x7d37);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7d37:
    /* LD A,($c1a6) */
    /* 07:7d37 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 07:7d3a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 07:7d3b */     if (ctx->f_z) {
        ctx->pc = 0x7d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d3d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7d3d:
    /* LD E,A */
    /* 07:7d3d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 07:7d3e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 07:7d3f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 07:7d42 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 07:7d43 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 07:7d44 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 07:7d46 */     if (!ctx->f_z) {
        ctx->pc = 0x7d4e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7d48;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7d48:
    /* LD HL,$c28f */
    /* 07:7d48 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 07:7d4b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 07:7d4c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x7d4e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d4e:
    /* SCF */
    /* 07:7d4e */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 07:7d4f */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7d50:
    /* AND A */
    /* 07:7d50 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 07:7d51 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7d52 */
void func_07_7d52(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d52: goto loc_7d52;
        case 0x7d56: goto loc_7d56;
        default: break;
    }

loc_7d52:
    /* LD B,$04 */
    /* 07:7d52 */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 07:7d54 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 07:7d55 */     /* NOP */
    ctx->pc = 0x7d56;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_7d56:
    /* LD HL,$c380 */
    /* 07:7d56 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 07:7d59 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 07:7d5a */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 07:7d5b */     ctx->d = ctx->b;
    /* LD HL,$7d52 */
    /* 07:7d5c */     ctx->hl = 0x7d52;
    /* ADD HL,DE */
    /* 07:7d5f */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 07:7d60 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 07:7d61 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 07:7d64 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:7d65 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 07:7d66 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 07:7d67 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d68 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d69 */     gb_rra(ctx);
    /* RRA */
    /* 07:7d6a */     gb_rra(ctx);
    /* POP HL */
    /* 07:7d6b */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 07:7d6c */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 07:7d6e */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 07:7d6f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 07:7d72 */
void func_07_7d72(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d72: goto loc_7d72;
        case 0x7d8a: goto loc_7d8a;
        case 0x7d8c: goto loc_7d8c;
        case 0x7d98: goto loc_7d98;
        case 0x7d9f: goto loc_7d9f;
        case 0x7da3: goto loc_7da3;
        case 0x7dab: goto loc_7dab;
        case 0x7dc1: goto loc_7dc1;
        case 0x7dc8: goto loc_7dc8;
        case 0x7dce: goto loc_7dce;
        case 0x7dd0: goto loc_7dd0;
        default: break;
    }

loc_7d72:
    /* LD E,B */
    /* 07:7d72 */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 07:7d73 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 07:7d75 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 07:7d78 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 07:7d79 */     gb_add8(ctx, 0x14);
    /* CP $38 */
    /* 07:7d7b */     gb_cp8(ctx, 0x38);
    /* JR 11 */
    /* 07:7d7d */     gb_tick(ctx, 12);
    ctx->pc = 0x7d8a; return;
loc_7d8a:
    /* JR NC,68 */
    /* 07:7d8a */     if (!ctx->f_c) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d8c:
    /* LDH A,($FF00+$98) */
    /* 07:7d8c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 07:7d8e */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 07:7d91 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 07:7d92 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 07:7d94 */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 07:7d96 */     if (!ctx->f_c) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d98;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d98:
    /* INC E */
    /* 07:7d98 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 07:7d99 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $b5 */
    /* 07:7d9b */     gb_cp8(ctx, 0xb5);
    /* JR Z,12 */
    /* 07:7d9d */     if (ctx->f_z) {
        ctx->pc = 0x7dab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d9f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d9f:
    /* PUSH DE */
    /* 07:7d9f */     gb_push16(ctx, ctx->de);
    /* CALL $7eb9 */
    /* 07:7da0 */     gb_push16(ctx, 0x7da3);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7da3:
    /* LDH A,($FF00+$9e) */
    /* 07:7da3 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 07:7da5 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 07:7da7 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 07:7da8 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 07:7da9 */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dab;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7dab:
    /* LD HL,$c1ad */
    /* 07:7dab */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 07:7dae */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 07:7db0 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 07:7db3 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 07:7db6 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 07:7db7 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 07:7dba */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 07:7dbb */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 07:7dbe */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 07:7dbf */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7dc1:
    /* LD A,($db9a) */
    /* 07:7dc1 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 07:7dc4 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 07:7dc6 */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dc8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dc8:
    /* LDH A,($FF00+$cc) */
    /* 07:7dc8 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:7dca */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 07:7dcc */     if (ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7dce:
    /* SCF */
    /* 07:7dce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 07:7dcf */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7dd0:
    /* AND A */
    /* 07:7dd0 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 07:7dd1 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7d7f */
void func_07_7d7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7d7f: goto loc_7d7f;
        case 0x7d8a: goto loc_7d8a;
        case 0x7d8c: goto loc_7d8c;
        case 0x7d98: goto loc_7d98;
        case 0x7d9f: goto loc_7d9f;
        case 0x7da3: goto loc_7da3;
        case 0x7dab: goto loc_7dab;
        case 0x7dc1: goto loc_7dc1;
        case 0x7dc8: goto loc_7dc8;
        case 0x7dce: goto loc_7dce;
        case 0x7dd0: goto loc_7dd0;
        default: break;
    }

loc_7d7f:
    /* LD E,B */
    /* 07:7d7f */     ctx->e = ctx->b;
    /* LDH A,($FF00+$99) */
    /* 07:7d80 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 07:7d82 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 07:7d85 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 07:7d86 */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 07:7d88 */     gb_cp8(ctx, 0x28);
    ctx->pc = 0x7d8a;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_7d8a:
    /* JR NC,68 */
    /* 07:7d8a */     if (!ctx->f_c) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d8c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7d8c:
    /* LDH A,($FF00+$98) */
    /* 07:7d8c */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 07:7d8e */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 07:7d91 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 07:7d92 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 07:7d94 */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 07:7d96 */     if (!ctx->f_c) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7d98;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7d98:
    /* INC E */
    /* 07:7d98 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 07:7d99 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $b5 */
    /* 07:7d9b */     gb_cp8(ctx, 0xb5);
    /* JR Z,12 */
    /* 07:7d9d */     if (ctx->f_z) {
        ctx->pc = 0x7dab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7d9f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7d9f:
    /* PUSH DE */
    /* 07:7d9f */     gb_push16(ctx, ctx->de);
    /* CALL $7eb9 */
    /* 07:7da0 */     gb_push16(ctx, 0x7da3);
    ctx->pc = 0x7eb9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7da3:
    /* LDH A,($FF00+$9e) */
    /* 07:7da3 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 07:7da5 */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 07:7da7 */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 07:7da8 */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 07:7da9 */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dab;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7dab:
    /* LD HL,$c1ad */
    /* 07:7dab */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 07:7dae */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 07:7db0 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 07:7db3 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 07:7db6 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 07:7db7 */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 07:7dba */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 07:7dbb */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 07:7dbe */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 07:7dbf */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dc1;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_7dc1:
    /* LD A,($db9a) */
    /* 07:7dc1 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 07:7dc4 */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 07:7dc6 */     if (!ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dc8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dc8:
    /* LDH A,($FF00+$cc) */
    /* 07:7dc8 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 07:7dca */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 07:7dcc */     if (ctx->f_z) {
        ctx->pc = 0x7dd0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7dce:
    /* SCF */
    /* 07:7dce */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 07:7dcf */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_7dd0:
    /* AND A */
    /* 07:7dd0 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 07:7dd1 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7dd2 */
void func_07_7dd2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dd2: goto loc_7dd2;
        case 0x7dd8: goto loc_7dd8;
        case 0x7ddf: goto loc_7ddf;
        case 0x7de3: goto loc_7de3;
        case 0x7dea: goto loc_7dea;
        case 0x7df7: goto loc_7df7;
        case 0x7dfd: goto loc_7dfd;
        case 0x7dfe: goto loc_7dfe;
        default: break;
    }

loc_7dd2:
    /* LDH A,($FF00+$ea) */
    /* 07:7dd2 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 07:7dd4 */     gb_cp8(ctx, 0x05);
    /* JR NZ,37 */
    /* 07:7dd6 */     if (!ctx->f_z) {
        ctx->pc = 0x7dfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dd8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7dd8:
    /* LD A,($db95) */
    /* 07:7dd8 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 07:7ddb */     gb_cp8(ctx, 0x07);
    /* JR Z,30 */
    /* 07:7ddd */     if (ctx->f_z) {
        ctx->pc = 0x7dfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ddf;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7ddf:
    /* CP $0b */
    /* 07:7ddf */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 07:7de1 */     if (!ctx->f_z) {
        ctx->pc = 0x7dfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7de3;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7de3:
    /* LD A,($c16b) */
    /* 07:7de3 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 07:7de6 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 07:7de8 */     if (!ctx->f_z) {
        ctx->pc = 0x7dfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7dea;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7dea:
    /* LD A,($c19f) */
    /* 07:7dea */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c1a8 */
    /* 07:7ded */     ctx->hl = 0xc1a8;
    /* OR (HL) */
    /* 07:7df0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 07:7df1 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 07:7df4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 07:7df5 */     if (!ctx->f_z) {
        ctx->pc = 0x7dfd;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7df7;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7df7:
    /* LD A,($c124) */
    /* 07:7df7 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 07:7dfa */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 07:7dfb */     if (ctx->f_z) {
        ctx->pc = 0x7dfe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7dfd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7dfd:
    /* POP AF */
    /* 07:7dfd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7dfe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7dfe:
    /* RET */
    /* 07:7dfe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7dff */
void func_07_7dff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7dff: goto loc_7dff;
        case 0x7e07: goto loc_7e07;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e15: goto loc_7e15;
        case 0x7e29: goto loc_7e29;
        case 0x7e2d: goto loc_7e2d;
        case 0x7e36: goto loc_7e36;
        case 0x7e39: goto loc_7e39;
        case 0x7e3c: goto loc_7e3c;
        case 0x7e45: goto loc_7e45;
        default: break;
    }

loc_7dff:
    /* LD HL,$c410 */
    /* 07:7dff */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 07:7e02 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e03 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7e04 */     gb_and8(ctx, ctx->a);
    /* JR Z,62 */
    /* 07:7e05 */     if (ctx->f_z) {
        ctx->pc = 0x7e45;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e07;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e07:
    /* DEC A */
    /* 07:7e07 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 07:7e08 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e09;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e09:
    /* CALL $3e85 */
    /* 07:7e09 */     gb_push16(ctx, 0x7e0c);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e0c:
    /* LD HL,$c240 */
    /* 07:7e0c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e0f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e10 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e11 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $4005 */
    /* 07:7e12 */     gb_push16(ctx, 0x7e15);
    ctx->pc = 0x4005;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_7e15:
    /* LD A,(HL) */
    /* 07:7e15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 07:7e16 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 07:7e17 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 07:7e1a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e1b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 07:7e1c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e1f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 07:7e20 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 07:7e21 */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 07:7e24 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e25 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $4005 */
    /* 07:7e26 */     gb_push16(ctx, 0x7e29);
    ctx->pc = 0x4005;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_7e29:
    /* LD (HL),A */
    /* 07:7e29 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $7e46 */
    /* 07:7e2a */     gb_push16(ctx, 0x7e2d);
    ctx->pc = 0x7e46;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7e2d:
    /* LD HL,$c430 */
    /* 07:7e2d */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 07:7e30 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e31 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 07:7e32 */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 07:7e34 */     if (!ctx->f_z) {
        ctx->pc = 0x7e39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e36;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e36:
    /* CALL $3b1a */
    /* 07:7e36 */     gb_push16(ctx, 0x7e39);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e39:
    /* CALL $4005 */
    /* 07:7e39 */     gb_push16(ctx, 0x7e3c);
    ctx->pc = 0x4005;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e3c:
    /* POP AF */
    /* 07:7e3c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e3d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 07:7e3e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 07:7e41 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e42 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 07:7e43 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 07:7e44 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x7e45;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_7e45:
    /* RET */
    /* 07:7e45 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 07:7e7f */
void func_07_7e7f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e6b: goto loc_7e6b;
        case 0x7e73: goto loc_7e73;
        case 0x7e75: goto loc_7e75;
        case 0x7e7e: goto loc_7e7e;
        case 0x7e7f: goto loc_7e7f;
        case 0x7e87: goto loc_7e87;
        default: break;
    }

loc_7e6b:
    /* ADD HL,BC */
    /* 07:7e6b */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 07:7e6c */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 07:7e6d */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 07:7e6f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7e71 */     if (ctx->f_z) {
        ctx->pc = 0x7e75;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e73;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e73:
    /* LD E,$f0 */
    /* 07:7e73 */     ctx->e = 0xf0;
    ctx->pc = 0x7e75;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e75:
    /* SWAP r */
    /* 07:7e75 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 07:7e77 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 07:7e79 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 07:7e7a */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 07:7e7c */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e7d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x7e7e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_7e7e:
    /* RET */
    /* 07:7e7e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_7e7f:
    /* LD HL,$c320 */
    /* 07:7e7f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 07:7e82 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7e83 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 07:7e84 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 07:7e85 */     if (ctx->f_z) {
        ctx->pc = 0x7e7e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e87;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_7e87:
    /* PUSH AF */
    /* 07:7e87 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 07:7e88 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 07:7e8a */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 07:7e8c */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 07:7e8f */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 07:7e90 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7e91 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 07:7e92 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 07:7e94 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 07:7e97 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e6b; return;
}

/* Function at 07:7e99 */
void func_07_7e99(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7e99: goto loc_7e99;
        case 0x7ea6: goto loc_7ea6;
        case 0x7ea7: goto loc_7ea7;
        default: break;
    }

loc_7e99:
    /* LD E,$00 */
    /* 07:7e99 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 07:7e9b */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 07:7e9d */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 07:7ea0 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 07:7ea1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 07:7ea2 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 07:7ea4 */     if (ctx->f_z) {
        ctx->pc = 0x7ea7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ea6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7ea6:
    /* INC E */
    /* 07:7ea6 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7ea7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7ea7:
    /* LD D,A */
    /* 07:7ea7 */     ctx->d = ctx->a;
    /* RET */
    /* 07:7ea8 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7ea9 */
void func_07_7ea9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7ea9: goto loc_7ea9;
        case 0x7eb6: goto loc_7eb6;
        case 0x7eb7: goto loc_7eb7;
        default: break;
    }

loc_7ea9:
    /* LD E,$02 */
    /* 07:7ea9 */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 07:7eab */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 07:7ead */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 07:7eb0 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 07:7eb1 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 07:7eb2 */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 07:7eb4 */     if (!ctx->f_z) {
        ctx->pc = 0x7eb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7eb6;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_7eb6:
    /* INC E */
    /* 07:7eb6 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x7eb7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_7eb7:
    /* LD D,A */
    /* 07:7eb7 */     ctx->d = ctx->a;
    /* RET */
    /* 07:7eb8 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7eb9 */
void func_07_7eb9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7eb9: goto loc_7eb9;
        case 0x7ebc: goto loc_7ebc;
        case 0x7ec4: goto loc_7ec4;
        case 0x7ec6: goto loc_7ec6;
        case 0x7eca: goto loc_7eca;
        case 0x7ed2: goto loc_7ed2;
        case 0x7ed4: goto loc_7ed4;
        case 0x7ed8: goto loc_7ed8;
        case 0x7edc: goto loc_7edc;
        case 0x7ede: goto loc_7ede;
        default: break;
    }

loc_7eb9:
    /* CALL $7e99 */
    /* 07:7eb9 */     gb_push16(ctx, 0x7ebc);
    ctx->pc = 0x7e99;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7ebc:
    /* LD A,E */
    /* 07:7ebc */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 07:7ebd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 07:7ebf */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 07:7ec0 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7ec2 */     if (ctx->f_z) {
        ctx->pc = 0x7ec6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ec4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ec4:
    /* CPL */
    /* 07:7ec4 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:7ec5 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7ec6;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ec6:
    /* PUSH AF */
    /* 07:7ec6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $7ea9 */
    /* 07:7ec7 */     gb_push16(ctx, 0x7eca);
    ctx->pc = 0x7ea9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_7eca:
    /* LD A,E */
    /* 07:7eca */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 07:7ecb */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 07:7ecd */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 07:7ece */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 07:7ed0 */     if (ctx->f_z) {
        ctx->pc = 0x7ed4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7ed2;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_7ed2:
    /* CPL */
    /* 07:7ed2 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 07:7ed3 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x7ed4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7ed4:
    /* POP DE */
    /* 07:7ed4 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 07:7ed5 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 07:7ed6 */     if (!ctx->f_c) {
        ctx->pc = 0x7edc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7ed8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7ed8:
    /* LDH A,($FF00+$d7) */
    /* 07:7ed8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 07:7eda */     gb_tick(ctx, 12);
    ctx->pc = 0x7ede; return;
loc_7edc:
    /* LDH A,($FF00+$d8) */
    /* 07:7edc */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x7ede;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7ede:
    /* LD E,A */
    /* 07:7ede */     ctx->e = ctx->a;
    /* RET */
    /* 07:7edf */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 07:7f03 */
void func_07_7f03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7efd: goto loc_7efd;
        case 0x7f03: goto loc_7f03;
        case 0x7f06: goto loc_7f06;
        case 0x7f07: goto loc_7f07;
        default: break;
    }

loc_7efd:
    /* LD HL,$c2c0 */
    /* 07:7efd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 07:7f00 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 07:7f01 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 07:7f02 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_7f03:
    /* CALL $0c01 */
    /* 07:7f03 */     gb_push16(ctx, 0x7f06);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f06:
    /* RET NZ */
    /* 07:7f06 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f07;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f07:
    /* LD (HL),$c0 */
    /* 07:7f07 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 07:7f09 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 07:7f0c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 07:7f0d */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $7efd */
    /* 07:7f0f */     gb_tick(ctx, 16);
    ctx->pc = 0x7efd; return;
}

/* Function at 07:7f12 */
void func_07_7f12(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f12: goto loc_7f12;
        case 0x7f15: goto loc_7f15;
        case 0x7f17: goto loc_7f17;
        case 0x7f1d: goto loc_7f1d;
        case 0x7f22: goto loc_7f22;
        case 0x7f46: goto loc_7f46;
        case 0x7f49: goto loc_7f49;
        case 0x7f4c: goto loc_7f4c;
        case 0x7f4f: goto loc_7f4f;
        case 0x7f52: goto loc_7f52;
        case 0x7f55: goto loc_7f55;
        case 0x7f58: goto loc_7f58;
        case 0x7f65: goto loc_7f65;
        case 0x7f72: goto loc_7f72;
        case 0x7f75: goto loc_7f75;
        case 0x7f82: goto loc_7f82;
        case 0x7fb2: goto loc_7fb2;
        case 0x7fb5: goto loc_7fb5;
        default: break;
    }

loc_7f12:
    /* CALL $0c01 */
    /* 07:7f12 */     gb_push16(ctx, 0x7f15);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f15:
    /* JR NZ,56 */
    /* 07:7f15 */     if (!ctx->f_z) {
        ctx->pc = 0x7f4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f17;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f17:
    /* LDH A,($FF00+$eb) */
    /* 07:7f17 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $5f */
    /* 07:7f19 */     gb_cp8(ctx, 0x5f);
    /* JR NZ,41 */
    /* 07:7f1b */     if (!ctx->f_z) {
        ctx->pc = 0x7f46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7f1d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_7f1d:
    /* LD A,$30 */
    /* 07:7f1d */     ctx->a = 0x30;
    /* CALL $3b7d */
    /* 07:7f1f */     gb_push16(ctx, 0x7f22);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7f22:
    /* LDH A,($FF00+$d7) */
    /* 07:7f22 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 07:7f24 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 07:7f27 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7f28 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 07:7f29 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 07:7f2b */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 07:7f2e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 07:7f2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 07:7f30 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 07:7f33 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 07:7f34 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2f0 */
    /* 07:7f36 */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 07:7f39 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 07:7f3a */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c390 */
    /* 07:7f3c */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 07:7f3f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 07:7f40 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$b0),A */
    /* 07:7f41 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* JP $7fb2 */
    /* 07:7f43 */     gb_tick(ctx, 16);
    ctx->pc = 0x7fb2; return;
loc_7f46:
    /* CALL $0c47 */
    /* 07:7f46 */     gb_push16(ctx, 0x7f49);
    ctx->pc = 0xc47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f49:
    /* CALL $27d4 */
    /* 07:7f49 */     gb_push16(ctx, 0x7f4c);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f4c:
    /* JP $3f47 */
    /* 07:7f4c */     gb_tick(ctx, 16);
    ctx->pc = 0x3f47; return;
loc_7f4f:
    /* JP $7f52 */
    /* 07:7f4f */     gb_tick(ctx, 16);
    ctx->pc = 0x7f52; return;
loc_7f52:
    /* AND $07 */
    /* 07:7f52 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 07:7f54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f55;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f55:
    /* CALL $2804 */
    /* 07:7f55 */     gb_push16(ctx, 0x7f58);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f58:
    /* AND $1f */
    /* 07:7f58 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 07:7f5a */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 07:7f5c */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 07:7f5d */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 07:7f60 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7f61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:7f62 */     gb_push16(ctx, 0x7f65);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7f65:
    /* AND $1f */
    /* 07:7f65 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 07:7f67 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 07:7f69 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 07:7f6a */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:7f6d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7f6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7f72 */
    /* 07:7f6f */     gb_tick(ctx, 16);
    ctx->pc = 0x7f72; return;
loc_7f72:
    /* CALL $7dd8 */
    /* 07:7f72 */     gb_push16(ctx, 0x7f75);
    ctx->pc = 0x7dd8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f75:
    /* LDH A,($FF00+$ee) */
    /* 07:7f75 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 07:7f77 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:7f79 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 07:7f7b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 07:7f7d */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 07:7f7f */     gb_push16(ctx, 0x7f82);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7f82:
    /* LD A,$13 */
    /* 07:7f82 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 07:7f84 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 07:7f86 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_7fb2:
    /* CALL $7ee0 */
    /* 07:7fb2 */     gb_push16(ctx, 0x7fb5);
    ctx->pc = 0x7ee0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7fb5:
    /* LD HL,$fff4 */
    /* 07:7fb5 */     ctx->hl = 0xfff4;
    /* LD (HL),$1a */
    /* 07:7fb8 */     gb_write8(ctx, ctx->hl, 0x1a);
    /* RET */
    /* 07:7fba */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
}

/* Function at 07:7f47 */
void func_07_7f47(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f47: goto loc_7f47;
        case 0x7f49: goto loc_7f49;
        case 0x7f4c: goto loc_7f4c;
        default: break;
    }

loc_7f47:
    /* LD B,A */
    /* 07:7f47 */     ctx->b = ctx->a;
    /* INC C */
    /* 07:7f48 */     ctx->c = gb_inc8(ctx, ctx->c);
    ctx->pc = 0x7f49;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f49:
    /* CALL $27d4 */
    /* 07:7f49 */     gb_push16(ctx, 0x7f4c);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f4c:
    /* JP $3f47 */
    /* 07:7f4c */     gb_tick(ctx, 16);
    ctx->pc = 0x3f47; return;
}

/* Function at 07:7f50 */
void func_07_7f50(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x7f50: goto loc_7f50;
        case 0x7f52: goto loc_7f52;
        case 0x7f55: goto loc_7f55;
        case 0x7f58: goto loc_7f58;
        case 0x7f65: goto loc_7f65;
        case 0x7f72: goto loc_7f72;
        case 0x7f75: goto loc_7f75;
        case 0x7f82: goto loc_7f82;
        default: break;
    }

loc_7f50:
    /* LD D,D */
    /* 07:7f50 */     ctx->d = ctx->d;
    /* LD A,A */
    /* 07:7f51 */     ctx->a = ctx->a;
    ctx->pc = 0x7f52;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7f52:
    /* AND $07 */
    /* 07:7f52 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 07:7f54 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7f55;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7f55:
    /* CALL $2804 */
    /* 07:7f55 */     gb_push16(ctx, 0x7f58);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f58:
    /* AND $1f */
    /* 07:7f58 */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 07:7f5a */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 07:7f5c */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 07:7f5d */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 07:7f60 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7f61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 07:7f62 */     gb_push16(ctx, 0x7f65);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7f65:
    /* AND $1f */
    /* 07:7f65 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 07:7f67 */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 07:7f69 */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 07:7f6a */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 07:7f6d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 07:7f6e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7f72 */
    /* 07:7f6f */     gb_tick(ctx, 16);
    ctx->pc = 0x7f72; return;
loc_7f72:
    /* CALL $7dd8 */
    /* 07:7f72 */     gb_push16(ctx, 0x7f75);
    ctx->pc = 0x7dd8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7f75:
    /* LDH A,($FF00+$ee) */
    /* 07:7f75 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 07:7f77 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 07:7f79 */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 07:7f7b */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 07:7f7d */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 07:7f7f */     gb_push16(ctx, 0x7f82);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_7f82:
    /* LD A,$13 */
    /* 07:7f82 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 07:7f84 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 07:7f86 */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 07:7f87 */
