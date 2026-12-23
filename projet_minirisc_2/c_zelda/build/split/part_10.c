#include "prototypes.h"
#include "fast_wait.h"
void func_06_4026(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4026: goto loc_4026;
        case 0x402a: goto loc_402a;
        case 0x402d: goto loc_402d;
        case 0x4033: goto loc_4033;
        case 0x4036: goto loc_4036;
        case 0x403b: goto loc_403b;
        case 0x403e: goto loc_403e;
        case 0x4046: goto loc_4046;
        case 0x4049: goto loc_4049;
        case 0x404c: goto loc_404c;
        case 0x4053: goto loc_4053;
        default: break;
    }

loc_4026:
    /* LD B,B */
    /* 06:4026 */     ctx->b = ctx->b;
    /* CALL $3bb7 */
    /* 06:4027 */     gb_push16(ctx, 0x402a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_402a:
    /* CALL $64c8 */
    /* 06:402a */     gb_push16(ctx, 0x402d);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_402d:
    /* LDH A,($FF00+$e7) */
    /* 06:402d */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 06:402f */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 06:4031 */     if (!ctx->f_z) {
        ctx->pc = 0x403b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4033;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4033:
    /* CALL $65b6 */
    /* 06:4033 */     gb_push16(ctx, 0x4036);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4036:
    /* LD HL,$c380 */
    /* 06:4036 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4039 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:403a */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x403b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_403b:
    /* CALL $6443 */
    /* 06:403b */     gb_push16(ctx, 0x403e);
    ctx->pc = 0x6443;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_403e:
    /* LD HL,$c2b0 */
    /* 06:403e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:4041 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4042 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4043 */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 06:4044 */     if (!ctx->f_z) {
        ctx->pc = 0x4049;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4046;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4046:
    /* CALL $641c */
    /* 06:4046 */     gb_push16(ctx, 0x4049);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4049:
    /* LDH A,($FF00+$f0) */
    /* 06:4049 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:404b */     gb_push16(ctx, 0x404c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_404c:
    /* LD D,(HL) */
    /* 06:404c */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 06:404d */     ctx->b = ctx->b;
    /* LD L,B */
    /* 06:404e */     ctx->l = ctx->b;
    /* LD B,B */
    /* 06:404f */     ctx->b = ctx->b;
    /* PUSH BC */
    /* 06:4050 */     gb_push16(ctx, ctx->bc);
    /* LD B,B */
    /* 06:4051 */     ctx->b = ctx->b;
    /* RET C */
    /* 06:4052 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x4053;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4053:
    /* LD B,B */
    /* 06:4053 */     ctx->b = ctx->b;
    /* JP HL */
    /* 06:4054 */     gbrt_jump_hl(ctx);
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    return;
}

/* Function at 06:4055 */
void func_06_4055(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4055: goto loc_4055;
        case 0x4059: goto loc_4059;
        case 0x405f: goto loc_405f;
        default: break;
    }

loc_4055:
    /* LD B,B */
    /* 06:4055 */     ctx->b = ctx->b;
    /* CALL $3b09 */
    /* 06:4056 */     gb_push16(ctx, 0x4059);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4059:
    /* LD A,($db15) */
    /* 06:4059 */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 06:405c */     gb_cp8(ctx, 0x06);
    /* RET C */
    /* 06:405e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x405f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_405f:
    /* LD (HL),$04 */
    /* 06:405f */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c200 */
    /* 06:4061 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:4064 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$58 */
    /* 06:4065 */     gb_write8(ctx, ctx->hl, 0x58);
    /* RET */
    /* 06:4067 */     gb_ret(ctx);
    gb_tick(ctx, 60);
    return;
}

/* Function at 06:4068 */
void func_06_4068(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4068: goto loc_4068;
        case 0x406b: goto loc_406b;
        case 0x406c: goto loc_406c;
        case 0x4072: goto loc_4072;
        case 0x4077: goto loc_4077;
        case 0x407d: goto loc_407d;
        case 0x4083: goto loc_4083;
        case 0x4091: goto loc_4091;
        case 0x4098: goto loc_4098;
        case 0x409d: goto loc_409d;
        case 0x40a0: goto loc_40a0;
        case 0x40a6: goto loc_40a6;
        case 0x40a9: goto loc_40a9;
        case 0x40ae: goto loc_40ae;
        case 0x40c1: goto loc_40c1;
        default: break;
    }

loc_4068:
    /* CALL $645f */
    /* 06:4068 */     gb_push16(ctx, 0x406b);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_406b:
    /* RET NC */
    /* 06:406b */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x406c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_406c:
    /* LD A,($db56) */
    /* 06:406c */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 06:406f */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 06:4070 */     if (ctx->f_z) {
        ctx->pc = 0x4077;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4072;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4072:
    /* LD E,$2d */
    /* 06:4072 */     ctx->e = 0x2d;
    /* JP $40c1 */
    /* 06:4074 */     gb_tick(ctx, 16);
    ctx->pc = 0x40c1; return;
loc_4077:
    /* LDH A,($FF00+$f8) */
    /* 06:4077 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 06:4079 */     gb_and8(ctx, 0x10);
    /* JR Z,6 */
    /* 06:407b */     if (ctx->f_z) {
        ctx->pc = 0x4083;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x407d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_407d:
    /* LD A,($db15) */
    /* 06:407d */     ctx->a = gb_read8(ctx, 0xdb15);
    /* AND A */
    /* 06:4080 */     gb_and8(ctx, ctx->a);
    /* JR NZ,29 */
    /* 06:4081 */     if (!ctx->f_z) {
        ctx->pc = 0x40a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4083;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4083:
    /* LDH A,($FF00+$f8) */
    /* 06:4083 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* OR $10 */
    /* 06:4085 */     gb_or8(ctx, 0x10);
    /* LDH ($FF00+$f8),A */
    /* 06:4087 */     gb_write8(ctx, 0xfff8, ctx->a);
    /* LD ($dac7),A */
    /* 06:4089 */     gb_write8(ctx, 0xdac7, ctx->a);
    /* LD A,$3a */
    /* 06:408c */     ctx->a = 0x3a;
    /* CALL $236a */
    /* 06:408e */     gb_push16(ctx, 0x4091);
    ctx->pc = 0x236a;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4091:
    /* LD A,($db55) */
    /* 06:4091 */     ctx->a = gb_read8(ctx, 0xdb55);
    /* CP $02 */
    /* 06:4094 */     gb_cp8(ctx, 0x02);
    /* JR NC,5 */
    /* 06:4096 */     if (!ctx->f_c) {
        ctx->pc = 0x409d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4098;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4098:
    /* LD A,$02 */
    /* 06:4098 */     ctx->a = 0x02;
    /* LD ($db55),A */
    /* 06:409a */     gb_write8(ctx, 0xdb55, ctx->a);
    ctx->pc = 0x409d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_409d:
    /* JP $3b09 */
    /* 06:409d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_40a0:
    /* LD E,$3f */
    /* 06:40a0 */     ctx->e = 0x3f;
    /* CP $05 */
    /* 06:40a2 */     gb_cp8(ctx, 0x05);
    /* JR C,27 */
    /* 06:40a4 */     if (ctx->f_c) {
        ctx->pc = 0x40c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x40a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_40a6:
    /* CALL $3b09 */
    /* 06:40a6 */     gb_push16(ctx, 0x40a9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40a9:
    /* LD (HL),$03 */
    /* 06:40a9 */     gb_write8(ctx, ctx->hl, 0x03);
    /* CALL $0c01 */
    /* 06:40ab */     gb_push16(ctx, 0x40ae);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_40ae:
    /* LD (HL),$20 */
    /* 06:40ae */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c2b0 */
    /* 06:40b0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:40b3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:40b4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,$ff */
    /* 06:40b6 */     ctx->a = 0xff;
    /* LD ($db15),A */
    /* 06:40b8 */     gb_write8(ctx, 0xdb15, ctx->a);
    /* LD A,$09 */
    /* 06:40bb */     ctx->a = 0x09;
    /* LDH ($FF00+$a5),A */
    /* 06:40bd */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD E,$3d */
    /* 06:40bf */     ctx->e = 0x3d;
    ctx->pc = 0x40c1;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_40c1:
    /* LD A,E */
    /* 06:40c1 */     ctx->a = ctx->e;
    /* JP $236a */
    /* 06:40c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 06:40c5 */
void func_06_40c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40c5: goto loc_40c5;
        case 0x40cd: goto loc_40cd;
        case 0x40cf: goto loc_40cf;
        case 0x40d2: goto loc_40d2;
        case 0x40d5: goto loc_40d5;
        default: break;
    }

loc_40c5:
    /* LD A,($c177) */
    /* 06:40c5 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 06:40c8 */     gb_and8(ctx, ctx->a);
    /* LD A,$3b */
    /* 06:40c9 */     ctx->a = 0x3b;
    /* JR Z,2 */
    /* 06:40cb */     if (ctx->f_z) {
        ctx->pc = 0x40cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cd;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_40cd:
    /* LD A,$3c */
    /* 06:40cd */     ctx->a = 0x3c;
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* CALL $236a */
    /* 06:40cf */     gb_push16(ctx, 0x40d2);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d2:
    /* CALL $3b09 */
    /* 06:40d2 */     gb_push16(ctx, 0x40d5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d5:
    /* LD (HL),$01 */
    /* 06:40d5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 06:40d7 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:40d8 */
void func_06_40d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40d8: goto loc_40d8;
        case 0x40db: goto loc_40db;
        case 0x40dd: goto loc_40dd;
        case 0x40e0: goto loc_40e0;
        case 0x6550: goto loc_6550;
        case 0x6558: goto loc_6558;
        case 0x6568: goto loc_6568;
        case 0x6570: goto loc_6570;
        case 0x6572: goto loc_6572;
        case 0x657b: goto loc_657b;
        default: break;
    }

loc_40d8:
    /* CALL $0c01 */
    /* 06:40d8 */     gb_push16(ctx, 0x40db);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40db:
    /* JR NZ,3 */
    /* 06:40db */     if (!ctx->f_z) {
        ctx->pc = 0x40e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x40dd;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40dd:
    /* CALL $3b09 */
    /* 06:40dd */     gb_push16(ctx, 0x40e0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40e0:
    /* LD HL,$c240 */
    /* 06:40e0 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:40e3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$f8 */
    /* 06:40e4 */     gb_write8(ctx, ctx->hl, 0xf8);
    /* JP $6550 */
    /* 06:40e6 */     gb_tick(ctx, 16);
    ctx->pc = 0x6550; return;
loc_6550:
    /* LD HL,$c240 */
    /* 06:6550 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6553 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6554 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6555 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 06:6556 */     if (ctx->f_z) {
        ctx->pc = 0x657b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6558;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6558:
    /* PUSH AF */
    /* 06:6558 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 06:6559 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 06:655b */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 06:655d */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 06:6560 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:6561 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:6562 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 06:6563 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 06:6565 */     ctx->hl = 0xc200;
    ctx->pc = 0x6568;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6568:
    /* ADD HL,BC */
    /* 06:6568 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:6569 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 06:656a */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 06:656c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:656e */     if (ctx->f_z) {
        ctx->pc = 0x6572;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6570;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6570:
    /* LD E,$f0 */
    /* 06:6570 */     ctx->e = 0xf0;
    ctx->pc = 0x6572;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6572:
    /* SWAP r */
    /* 06:6572 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 06:6574 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 06:6576 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 06:6577 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 06:6579 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:657a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x657b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_657b:
    /* RET */
    /* 06:657b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:40e9 */
void func_06_40e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40e9: goto loc_40e9;
        case 0x40ec: goto loc_40ec;
        case 0x40ee: goto loc_40ee;
        case 0x40f7: goto loc_40f7;
        case 0x40f9: goto loc_40f9;
        case 0x40fc: goto loc_40fc;
        case 0x4105: goto loc_4105;
        case 0x410e: goto loc_410e;
        case 0x4123: goto loc_4123;
        default: break;
    }

loc_40e9:
    /* CALL $645f */
    /* 06:40e9 */     gb_push16(ctx, 0x40ec);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40ec:
    /* JR NC,14 */
    /* 06:40ec */     if (!ctx->f_c) {
        ctx->pc = 0x40fc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x40ee;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40ee:
    /* LD A,($db15) */
    /* 06:40ee */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $06 */
    /* 06:40f1 */     gb_cp8(ctx, 0x06);
    /* LD A,$3e */
    /* 06:40f3 */     ctx->a = 0x3e;
    /* JR Z,2 */
    /* 06:40f5 */     if (ctx->f_z) {
        ctx->pc = 0x40f9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40f7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_40f7:
    /* LD A,$3d */
    /* 06:40f7 */     ctx->a = 0x3d;
    ctx->pc = 0x40f9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40f9:
    /* CALL $236a */
    /* 06:40f9 */     gb_push16(ctx, 0x40fc);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40fc:
    /* LDH A,($FF00+$98) */
    /* 06:40fc */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $78 */
    /* 06:40fe */     gb_sub8(ctx, 0x78);
    /* ADD A,$02 */
    /* 06:4100 */     gb_add8(ctx, 0x02);
    /* CP $04 */
    /* 06:4102 */     gb_cp8(ctx, 0x04);
    /* RET NC */
    /* 06:4104 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4105;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4105:
    /* LDH A,($FF00+$99) */
    /* 06:4105 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB $20 */
    /* 06:4107 */     gb_sub8(ctx, 0x20);
    /* ADD A,$05 */
    /* 06:4109 */     gb_add8(ctx, 0x05);
    /* CP $0a */
    /* 06:410b */     gb_cp8(ctx, 0x0a);
    /* RET NC */
    /* 06:410d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x410e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_410e:
    /* LD HL,$d401 */
    /* 06:410e */     ctx->hl = 0xd401;
    /* LD A,$01 */
    /* 06:4111 */     ctx->a = 0x01;
    /* LD (HL+),A */
    /* 06:4113 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4113 */     ctx->hl++;
    /* LD A,$11 */
    /* 06:4114 */     ctx->a = 0x11;
    /* LD (HL+),A */
    /* 06:4116 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4116 */     ctx->hl++;
    /* LD A,$d8 */
    /* 06:4117 */     ctx->a = 0xd8;
    /* LD (HL+),A */
    /* 06:4119 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4119 */     ctx->hl++;
    /* LD A,$88 */
    /* 06:411a */     ctx->a = 0x88;
    /* LD (HL+),A */
    /* 06:411c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:411c */     ctx->hl++;
    /* LD A,$70 */
    /* 06:411d */     ctx->a = 0x70;
    /* LD (HL+),A */
    /* 06:411f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:411f */     ctx->hl++;
    /* CALL $65dd */
    /* 06:4120 */     gb_push16(ctx, 0x4123);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_4123:
    /* JP $0c79 */
    /* 06:4123 */     gb_tick(ctx, 16);
    ctx->pc = 0x0c79; return;
}

/* Function at 06:4129 */
void func_06_4129(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x40ca: goto loc_40ca;
        case 0x40cd: goto loc_40cd;
        case 0x40cf: goto loc_40cf;
        case 0x40d2: goto loc_40d2;
        case 0x40d5: goto loc_40d5;
        case 0x4129: goto loc_4129;
        case 0x412b: goto loc_412b;
        case 0x413c: goto loc_413c;
        case 0x4142: goto loc_4142;
        case 0x4146: goto loc_4146;
        case 0x4151: goto loc_4151;
        case 0x4163: goto loc_4163;
        case 0x4166: goto loc_4166;
        case 0x4169: goto loc_4169;
        case 0x416c: goto loc_416c;
        case 0x4174: goto loc_4174;
        case 0x4175: goto loc_4175;
        case 0x4179: goto loc_4179;
        case 0x4196: goto loc_4196;
        case 0x419b: goto loc_419b;
        case 0x41a0: goto loc_41a0;
        case 0x41a6: goto loc_41a6;
        case 0x41a9: goto loc_41a9;
        case 0x41ae: goto loc_41ae;
        case 0x41b1: goto loc_41b1;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_40ca:
    /* DEC SP */
    /* 06:40ca */     ctx->sp--;
    /* JR Z,2 */
    /* 06:40cb */     if (ctx->f_z) {
        ctx->pc = 0x40cf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x40cd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_40cd:
    /* LD A,$3c */
    /* 06:40cd */     ctx->a = 0x3c;
    ctx->pc = 0x40cf;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_40cf:
    /* CALL $236a */
    /* 06:40cf */     gb_push16(ctx, 0x40d2);
    ctx->pc = 0x236a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d2:
    /* CALL $3b09 */
    /* 06:40d2 */     gb_push16(ctx, 0x40d5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_40d5:
    /* LD (HL),$01 */
    /* 06:40d5 */     gb_write8(ctx, ctx->hl, 0x01);
    /* RET */
    /* 06:40d7 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4129:
    /* JR NZ,112 */
    /* 06:4129 */     if (!ctx->f_z) {
        ctx->pc = 0x419b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x412b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_412b:
    /* LD (BC),A */
    /* 06:412b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),B */
    /* 06:412c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 06:412d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:412d */     ctx->hl++;
    /* LD (HL),D */
    /* 06:412e */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 06:412f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),D */
    /* 06:4130 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 06:4131 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4131 */     ctx->hl++;
    /* LD (HL),H */
    /* 06:4132 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 06:4133 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:4134 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4135;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4135;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 06:4135 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:4136 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x4137;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x4137;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 06:4137 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4137 */     ctx->hl++;
    /* LD (HL),H */
    /* 06:4138 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 06:4139 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4139 */     ctx->hl++;
    /* JR Z,56 */
    /* 06:413a */     if (ctx->f_z) {
        ctx->pc = 0x4174;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x413c;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
loc_413c:
    /* LD E,B */
    /* 06:413c */     ctx->e = ctx->b;
    /* LD E,B */
    /* 06:413d */     ctx->e = ctx->b;
    /* LD A,B */
    /* 06:413e */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 06:413f */     gb_adc8(ctx, ctx->b);
    /* JR Z,-120 */
    /* 06:4140 */     if (ctx->f_z) {
        ctx->pc = 0x40ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4142;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4142:
    /* LD B,B */
    /* 06:4142 */     ctx->b = ctx->b;
    /* LD (HL),B */
    /* 06:4143 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NZ,80 */
    /* 06:4144 */     if (!ctx->f_z) {
        ctx->pc = 0x4196;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4146;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4146:
    /* LD (HL),B */
    /* 06:4146 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,B */
    /* 06:4147 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 06:4148 */     ctx->b = ctx->b;
    /* LD B,B */
    /* 06:4149 */     ctx->b = ctx->b;
    /* LDH A,($FF00+$f8) */
    /* 06:414a */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 06:414c */     gb_and8(ctx, 0x10);
    /* JP NZ,$65dd */
    /* 06:414e */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4151;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4151:
    /* LD HL,$c4e0 */
    /* 06:4151 */     ctx->hl = 0xc4e0;
    /* ADD HL,BC */
    /* 06:4154 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$3c */
    /* 06:4155 */     gb_write8(ctx, ctx->hl, 0x3c);
    /* LD HL,$c460 */
    /* 06:4157 */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 06:415a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:415b */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD DE,$4126 */
    /* 06:415d */     ctx->de = 0x4126;
    /* CALL $3bb7 */
    /* 06:4160 */     gb_push16(ctx, 0x4163);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4163:
    /* CALL $64c8 */
    /* 06:4163 */     gb_push16(ctx, 0x4166);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4166:
    /* CALL $0c52 */
    /* 06:4166 */     gb_push16(ctx, 0x4169);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4169:
    /* LDH A,($FF00+$f0) */
    /* 06:4169 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:416b */     gb_push16(ctx, 0x416c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_416c:
    /* HALT */
    /* 06:416c */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x416d;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x416d;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD B,C */
    /* 06:416d */     ctx->b = ctx->c;
    /* LD A,(HL) */
    /* 06:416e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD B,C */
    /* 06:416f */     ctx->b = ctx->c;
    /* OR (HL) */
    /* 06:4170 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD B,C */
    /* 06:4171 */     ctx->b = ctx->c;
    /* JP Z,$2241 */
    /* 06:4172 */     if (ctx->f_z) {
        ctx->pc = 0x2241;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4175;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    goto loc_4175; /* fallthrough */
loc_4174:
    /* LD (HL+),A */
    /* 06:4174 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4174 */     ctx->hl++;
    ctx->pc = 0x4175;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4175:
    /* LD B,D */
    /* 06:4175 */     ctx->b = ctx->d;
    /* CALL $0c01 */
    /* 06:4176 */     gb_push16(ctx, 0x4179);
    ctx->pc = 0xc01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_4179:
    /* LD (HL),$40 */
    /* 06:4179 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3b09 */
    /* 06:417b */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4196:
    /* ADD HL,DE */
    /* 06:4196 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4197 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 06:4198 */     ctx->hl = 0xc210;
    ctx->pc = 0x419b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_419b:
    /* ADD HL,BC */
    /* 06:419b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:419c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6596 */
    /* 06:419d */     gb_push16(ctx, 0x41a0);
    ctx->pc = 0x6596;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_41a0:
    /* ADD A,$20 */
    /* 06:41a0 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:41a2 */     gb_cp8(ctx, 0x40);
    /* JR NC,8 */
    /* 06:41a4 */     if (!ctx->f_c) {
        ctx->pc = 0x41ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41a6:
    /* CALL $65a6 */
    /* 06:41a6 */     gb_push16(ctx, 0x41a9);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a9:
    /* ADD A,$20 */
    /* 06:41a9 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:41ab */     gb_cp8(ctx, 0x40);
    /* RET C */
    /* 06:41ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41ae:
    /* CALL $0c01 */
    /* 06:41ae */     gb_push16(ctx, 0x41b1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b1:
    /* LD (HL),$18 */
    /* 06:41b1 */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $3b09 */
    /* 06:41b3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:417e */
void func_06_417e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x417e: goto loc_417e;
        case 0x4181: goto loc_4181;
        case 0x4182: goto loc_4182;
        case 0x4185: goto loc_4185;
        case 0x4196: goto loc_4196;
        case 0x419b: goto loc_419b;
        case 0x41a0: goto loc_41a0;
        case 0x41a6: goto loc_41a6;
        case 0x41a9: goto loc_41a9;
        case 0x41ae: goto loc_41ae;
        case 0x41b1: goto loc_41b1;
        default: break;
    }

loc_417e:
    /* CALL $0c01 */
    /* 06:417e */     gb_push16(ctx, 0x4181);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4181:
    /* RET NZ */
    /* 06:4181 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4182;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4182:
    /* CALL $2804 */
    /* 06:4182 */     gb_push16(ctx, 0x4185);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4185:
    /* AND $07 */
    /* 06:4185 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:4187 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4188 */     ctx->d = ctx->b;
    /* LD HL,$413a */
    /* 06:4189 */     ctx->hl = 0x413a;
    /* ADD HL,DE */
    /* 06:418c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:418d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 06:418e */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:4191 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4192 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4142 */
    /* 06:4193 */     ctx->hl = 0x4142;
    ctx->pc = 0x4196;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_4196:
    /* ADD HL,DE */
    /* 06:4196 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4197 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 06:4198 */     ctx->hl = 0xc210;
    ctx->pc = 0x419b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_419b:
    /* ADD HL,BC */
    /* 06:419b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:419c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6596 */
    /* 06:419d */     gb_push16(ctx, 0x41a0);
    ctx->pc = 0x6596;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_41a0:
    /* ADD A,$20 */
    /* 06:41a0 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:41a2 */     gb_cp8(ctx, 0x40);
    /* JR NC,8 */
    /* 06:41a4 */     if (!ctx->f_c) {
        ctx->pc = 0x41ae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41a6:
    /* CALL $65a6 */
    /* 06:41a6 */     gb_push16(ctx, 0x41a9);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41a9:
    /* ADD A,$20 */
    /* 06:41a9 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:41ab */     gb_cp8(ctx, 0x40);
    /* RET C */
    /* 06:41ad */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x41ae;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41ae:
    /* CALL $0c01 */
    /* 06:41ae */     gb_push16(ctx, 0x41b1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b1:
    /* LD (HL),$18 */
    /* 06:41b1 */     gb_write8(ctx, ctx->hl, 0x18);
    /* JP $3b09 */
    /* 06:41b3 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:41b6 */
void func_06_41b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41b6: goto loc_41b6;
        case 0x41b9: goto loc_41b9;
        case 0x41bb: goto loc_41bb;
        case 0x41c0: goto loc_41c0;
        case 0x41c6: goto loc_41c6;
        case 0x41c7: goto loc_41c7;
        default: break;
    }

loc_41b6:
    /* CALL $0c01 */
    /* 06:41b6 */     gb_push16(ctx, 0x41b9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41b9:
    /* JR NZ,5 */
    /* 06:41b9 */     if (!ctx->f_z) {
        ctx->pc = 0x41c0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41bb:
    /* LD (HL),$30 */
    /* 06:41bb */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 06:41bd */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_41c0:
    /* CP $0c */
    /* 06:41c0 */     gb_cp8(ctx, 0x0c);
    /* LD A,$01 */
    /* 06:41c2 */     ctx->a = 0x01;
    /* JR NC,1 */
    /* 06:41c4 */     if (!ctx->f_c) {
        ctx->pc = 0x41c7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x41c6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_41c6:
    /* INC A */
    /* 06:41c6 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x41c7;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_41c7:
    /* JP $3b03 */
    /* 06:41c7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:41ca */
void func_06_41ca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41ca: goto loc_41ca;
        case 0x41cd: goto loc_41cd;
        case 0x41d0: goto loc_41d0;
        case 0x41d2: goto loc_41d2;
        case 0x41d7: goto loc_41d7;
        case 0x41df: goto loc_41df;
        case 0x41e4: goto loc_41e4;
        case 0x41f8: goto loc_41f8;
        case 0x4212: goto loc_4212;
        case 0x4217: goto loc_4217;
        case 0x4218: goto loc_4218;
        case 0x421e: goto loc_421e;
        case 0x421f: goto loc_421f;
        default: break;
    }

loc_41ca:
    /* CALL $3b30 */
    /* 06:41ca */     gb_push16(ctx, 0x41cd);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41cd:
    /* CALL $0c01 */
    /* 06:41cd */     gb_push16(ctx, 0x41d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_41d0:
    /* JR NZ,70 */
    /* 06:41d0 */     if (!ctx->f_z) {
        ctx->pc = 0x4218;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_41d2:
    /* LD (HL),$10 */
    /* 06:41d2 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3b09 */
    /* 06:41d4 */     gb_push16(ctx, 0x41d7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_41d7:
    /* LD HL,$c420 */
    /* 06:41d7 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:41da */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:41db */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:41dc */     gb_and8(ctx, ctx->a);
    /* JR NZ,56 */
    /* 06:41dd */     if (!ctx->f_z) {
        ctx->pc = 0x4217;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x41df;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_41df:
    /* LD A,$02 */
    /* 06:41df */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 06:41e1 */     gb_push16(ctx, 0x41e4);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_41e4:
    /* LDH A,($FF00+$d7) */
    /* 06:41e4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:41e6 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:41e9 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:41ea */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:41eb */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:41ed */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:41f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:41f1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 06:41f2 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:41f5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 06:41f6 */     gb_write8(ctx, ctx->hl, 0x04);
    ctx->pc = 0x41f8;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_41f8:
    /* LD HL,$c320 */
    /* 06:41f8 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:41fb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 06:41fc */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2e0 */
    /* 06:41fe */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 06:4201 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 06:4202 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c440 */
    /* 06:4204 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 06:4207 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:4208 */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 06:420a */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 06:420b */     ctx->c = ctx->e;
    /* LD B,D */
    /* 06:420c */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 06:420d */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:420f */     gb_push16(ctx, 0x4212);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4212:
    /* POP BC */
    /* 06:4212 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$08 */
    /* 06:4213 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 06:4215 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4217;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4217:
    /* RET */
    /* 06:4217 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4218:
    /* AND $20 */
    /* 06:4218 */     gb_and8(ctx, 0x20);
    /* LD A,$03 */
    /* 06:421a */     ctx->a = 0x03;
    /* JR NZ,1 */
    /* 06:421c */     if (!ctx->f_z) {
        ctx->pc = 0x421f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x421e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_421e:
    /* INC A */
    /* 06:421e */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x421f;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_421f:
    /* JP $3b03 */
    /* 06:421f */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4222 */
void func_06_4222(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4222: goto loc_4222;
        case 0x4225: goto loc_4225;
        case 0x4227: goto loc_4227;
        case 0x422a: goto loc_422a;
        case 0x4230: goto loc_4230;
        case 0x4236: goto loc_4236;
        case 0x4237: goto loc_4237;
        default: break;
    }

loc_4222:
    /* CALL $0c01 */
    /* 06:4222 */     gb_push16(ctx, 0x4225);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4225:
    /* JR NZ,9 */
    /* 06:4225 */     if (!ctx->f_z) {
        ctx->pc = 0x4230;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4227;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4227:
    /* CALL $3b09 */
    /* 06:4227 */     gb_push16(ctx, 0x422a);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_422a:
    /* LD (HL),B */
    /* 06:422a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$ff */
    /* 06:422b */     ctx->a = 0xff;
    /* JP $3b03 */
    /* 06:422d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4230:
    /* CP $08 */
    /* 06:4230 */     gb_cp8(ctx, 0x08);
    /* LD A,$01 */
    /* 06:4232 */     ctx->a = 0x01;
    /* JR C,1 */
    /* 06:4234 */     if (ctx->f_c) {
        ctx->pc = 0x4237;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4236;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4236:
    /* INC A */
    /* 06:4236 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x4237;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_4237:
    /* JP $3b03 */
    /* 06:4237 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:423a */
void func_06_423a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x423a: goto loc_423a;
        case 0x423d: goto loc_423d;
        case 0x4240: goto loc_4240;
        case 0x4243: goto loc_4243;
        case 0x4246: goto loc_4246;
        case 0x4258: goto loc_4258;
        case 0x425e: goto loc_425e;
        case 0x4261: goto loc_4261;
        default: break;
    }

loc_423a:
    /* CALL $44b6 */
    /* 06:423a */     gb_push16(ctx, 0x423d);
    ctx->pc = 0x44b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_423d:
    /* CALL $64c8 */
    /* 06:423d */     gb_push16(ctx, 0x4240);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4240:
    /* CALL $64f9 */
    /* 06:4240 */     gb_push16(ctx, 0x4243);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4243:
    /* CALL $657c */
    /* 06:4243 */     gb_push16(ctx, 0x4246);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4246:
    /* LD HL,$c320 */
    /* 06:4246 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:4249 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:424a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:424b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:424c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:424d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4250 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4251 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:4252 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:4254 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 06:4256 */     if (ctx->f_z) {
        ctx->pc = 0x425e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4258;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4258:
    /* LD (HL),B */
    /* 06:4258 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:4259 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:425c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:425d */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x425e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_425e:
    /* LDH A,($FF00+$f0) */
    /* 06:425e */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:4260 */     gb_push16(ctx, 0x4261);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4261:
    /* LD L,E */
    /* 06:4261 */     ctx->l = ctx->e;
    /* LD B,D */
    /* 06:4262 */     ctx->b = ctx->d;
    /* RET */
    /* 06:4263 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
}

/* Function at 06:4264 */
void func_06_4264(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4264: goto loc_4264;
        case 0x426b: goto loc_426b;
        case 0x426e: goto loc_426e;
        case 0x4270: goto loc_4270;
        case 0x4273: goto loc_4273;
        case 0x4276: goto loc_4276;
        case 0x4278: goto loc_4278;
        case 0x427b: goto loc_427b;
        case 0x4285: goto loc_4285;
        case 0x4288: goto loc_4288;
        case 0x428d: goto loc_428d;
        case 0x4294: goto loc_4294;
        case 0x4297: goto loc_4297;
        case 0x429a: goto loc_429a;
        case 0x42a2: goto loc_42a2;
        case 0x42a7: goto loc_42a7;
        case 0x42ad: goto loc_42ad;
        case 0x42af: goto loc_42af;
        case 0x42b0: goto loc_42b0;
        case 0x42b3: goto loc_42b3;
        case 0x42be: goto loc_42be;
        default: break;
    }

loc_4264:
    /* LD B,D */
    /* 06:4264 */     ctx->b = ctx->d;
    /* INC DE */
    /* 06:4265 */     ctx->de++;
    /* LD B,E */
    /* 06:4266 */     ctx->b = ctx->e;
    /* PUSH BC */
    /* 06:4267 */     gb_push16(ctx, ctx->bc);
    /* LD B,E */
    /* 06:4268 */     ctx->b = ctx->e;
    /* JR Z,68 */
    /* 06:4269 */     if (ctx->f_z) {
        ctx->pc = 0x42af;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x426b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_426b:
    /* CALL $0c01 */
    /* 06:426b */     gb_push16(ctx, 0x426e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_426e:
    /* JR NZ,50 */
    /* 06:426e */     if (!ctx->f_z) {
        ctx->pc = 0x42a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4270;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4270:
    /* CALL $3d76 */
    /* 06:4270 */     gb_push16(ctx, 0x4273);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4273:
    /* CALL $0bf7 */
    /* 06:4273 */     gb_push16(ctx, 0x4276);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4276:
    /* JR NZ,28 */
    /* 06:4276 */     if (!ctx->f_z) {
        ctx->pc = 0x4294;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4278;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4278:
    /* CALL $6596 */
    /* 06:4278 */     gb_push16(ctx, 0x427b);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_427b:
    /* LD HL,$c380 */
    /* 06:427b */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:427e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:427f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:4280 */     gb_and8(ctx, 0x01);
    /* CP E */
    /* 06:4282 */     gb_cp8(ctx, ctx->e);
    /* JR NZ,15 */
    /* 06:4283 */     if (!ctx->f_z) {
        ctx->pc = 0x4294;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4285;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4285:
    /* CALL $3b09 */
    /* 06:4285 */     gb_push16(ctx, 0x4288);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4288:
    /* LD (HL),$02 */
    /* 06:4288 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 06:428a */     gb_push16(ctx, 0x428d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_428d:
    /* LD (HL),$ff */
    /* 06:428d */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD A,$3b */
    /* 06:428f */     ctx->a = 0x3b;
    /* LDH ($FF00+$f4),A */
    /* 06:4291 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 06:4293 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_4294:
    /* CALL $0c01 */
    /* 06:4294 */     gb_push16(ctx, 0x4297);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4297:
    /* CALL $2804 */
    /* 06:4297 */     gb_push16(ctx, 0x429a);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_429a:
    /* AND $1f */
    /* 06:429a */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 06:429c */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 06:429e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:429f */     gb_push16(ctx, 0x42a2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_42a2:
    /* LDH A,($FF00+$e8) */
    /* 06:42a2 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:42a4 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:42a5 */     if (ctx->f_z) {
        ctx->pc = 0x42ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42a7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42a7:
    /* LD HL,$c320 */
    /* 06:42a7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:42aa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:42ab */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x42ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42ad:
    /* CALL $6543 */
    /* 06:42ad */     gb_push16(ctx, 0x42b0);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_42b0; /* fallthrough */
loc_42af:
    /* LD H,L */
    /* 06:42af */     ctx->h = ctx->l;
    ctx->pc = 0x42b0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_42b0:
    /* CALL $3b1a */
    /* 06:42b0 */     gb_push16(ctx, 0x42b3);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42b3:
    /* LD HL,$c380 */
    /* 06:42b3 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:42b6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:42b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 06:42b8 */     gb_rla(ctx);
    /* AND $06 */
    /* 06:42b9 */     gb_and8(ctx, 0x06);
    /* CALL $3b03 */
    /* 06:42bb */     gb_push16(ctx, 0x42be);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_42be:
    /* JP $3b30 */
    /* 06:42be */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 06:42c1 */
void func_06_42c1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x42a2: goto loc_42a2;
        case 0x42a7: goto loc_42a7;
        case 0x42ad: goto loc_42ad;
        case 0x42b0: goto loc_42b0;
        case 0x42b3: goto loc_42b3;
        case 0x42be: goto loc_42be;
        case 0x42c1: goto loc_42c1;
        case 0x42ce: goto loc_42ce;
        case 0x42d1: goto loc_42d1;
        case 0x42d9: goto loc_42d9;
        case 0x42dd: goto loc_42dd;
        case 0x42e1: goto loc_42e1;
        case 0x42e5: goto loc_42e5;
        case 0x42e8: goto loc_42e8;
        case 0x42ec: goto loc_42ec;
        case 0x42f5: goto loc_42f5;
        case 0x4310: goto loc_4310;
        default: break;
    }

loc_42a2:
    /* LDH A,($FF00+$e8) */
    /* 06:42a2 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:42a4 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:42a5 */     if (ctx->f_z) {
        ctx->pc = 0x42ad;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42a7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_42a7:
    /* LD HL,$c320 */
    /* 06:42a7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:42aa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:42ab */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x42ad;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_42ad:
    /* CALL $6543 */
    /* 06:42ad */     gb_push16(ctx, 0x42b0);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42b0:
    /* CALL $3b1a */
    /* 06:42b0 */     gb_push16(ctx, 0x42b3);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42b3:
    /* LD HL,$c380 */
    /* 06:42b3 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:42b6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:42b7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 06:42b8 */     gb_rla(ctx);
    /* AND $06 */
    /* 06:42b9 */     gb_and8(ctx, 0x06);
    /* CALL $3b03 */
    /* 06:42bb */     gb_push16(ctx, 0x42be);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_42be:
    /* JP $3b30 */
    /* 06:42be */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
loc_42c1:
    /* LD ($08f8),SP */
    /* 06:42c1 */     gb_write16(ctx, 0x08f8, ctx->sp);
    /* LD HL,SP+-8 */
    /* 06:42c4 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD HL,SP+8 */
    /* 06:42c6 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD ($01cd),SP */
    /* 06:42c8 */     gb_write16(ctx, 0x01cd, ctx->sp);
    /* INC C */
    /* 06:42cb */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR NZ,66 */
    /* 06:42cc */     if (!ctx->f_z) {
        ctx->pc = 0x4310;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x42ce;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_42ce:
    /* CALL $2804 */
    /* 06:42ce */     gb_push16(ctx, 0x42d1);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42d1:
    /* AND $1f */
    /* 06:42d1 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 06:42d3 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:42d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:42d6 */     gb_push16(ctx, 0x42d9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_42d9:
    /* LD (HL),B */
    /* 06:42d9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 06:42da */     gb_push16(ctx, 0x42dd);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_42dd:
    /* BIT 2,A */
    /* 06:42dd */     gb_bit(ctx, 2, ctx->a);
    /* JR Z,4 */
    /* 06:42df */     if (ctx->f_z) {
        ctx->pc = 0x42e5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x42e1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_42e1:
    /* AND $03 */
    /* 06:42e1 */     gb_and8(ctx, 0x03);
    /* JR 16 */
    /* 06:42e3 */     gb_tick(ctx, 12);
    ctx->pc = 0x42f5; return;
loc_42e5:
    /* CALL $6596 */
    /* 06:42e5 */     gb_push16(ctx, 0x42e8);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_42e8:
    /* PUSH DE */
    /* 06:42e8 */     gb_push16(ctx, ctx->de);
    /* CALL $65a6 */
    /* 06:42e9 */     gb_push16(ctx, 0x42ec);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_42ec:
    /* LD A,E */
    /* 06:42ec */     ctx->a = ctx->e;
    /* AND $03 */
    /* 06:42ed */     gb_and8(ctx, 0x03);
    /* DEC A */
    /* 06:42ef */     ctx->a = gb_dec8(ctx, ctx->a);
    /* DEC A */
    /* 06:42f0 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* SLA r */
    /* 06:42f1 */     ctx->a = gb_sla(ctx, ctx->a);
    /* POP DE */
    /* 06:42f3 */     ctx->de = gb_pop16(ctx);
    /* OR E */
    /* 06:42f4 */     gb_or8(ctx, ctx->e);
    ctx->pc = 0x42f5;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_42f5:
    /* LD E,A */
    /* 06:42f5 */     ctx->e = ctx->a;
    /* LD HL,$c380 */
    /* 06:42f6 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:42f9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:42fa */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,B */
    /* 06:42fb */     ctx->d = ctx->b;
    /* LD HL,$42c1 */
    /* 06:42fc */     ctx->hl = 0x42c1;
    /* ADD HL,DE */
    /* 06:42ff */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4300 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:4301 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:4304 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4305 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$42c5 */
    /* 06:4306 */     ctx->hl = 0x42c5;
    /* ADD HL,DE */
    /* 06:4309 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:430a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:430b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:430e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:430f */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4310;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4310:
    /* JP $42a2 */
    /* 06:4310 */     gb_tick(ctx, 16);
    ctx->pc = 0x42a2; return;
}

/* Function at 06:4313 */
void func_06_4313(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4313: goto loc_4313;
        case 0x4316: goto loc_4316;
        case 0x4319: goto loc_4319;
        case 0x431b: goto loc_431b;
        case 0x431e: goto loc_431e;
        case 0x4322: goto loc_4322;
        case 0x4325: goto loc_4325;
        case 0x432b: goto loc_432b;
        case 0x433b: goto loc_433b;
        case 0x4344: goto loc_4344;
        case 0x4348: goto loc_4348;
        case 0x434a: goto loc_434a;
        case 0x434b: goto loc_434b;
        case 0x434f: goto loc_434f;
        case 0x4351: goto loc_4351;
        case 0x4354: goto loc_4354;
        case 0x435e: goto loc_435e;
        case 0x4361: goto loc_4361;
        case 0x4367: goto loc_4367;
        case 0x4374: goto loc_4374;
        case 0x437f: goto loc_437f;
        case 0x4384: goto loc_4384;
        case 0x4394: goto loc_4394;
        case 0x4397: goto loc_4397;
        case 0x43a4: goto loc_43a4;
        case 0x43b0: goto loc_43b0;
        case 0x43b3: goto loc_43b3;
        case 0x43b8: goto loc_43b8;
        default: break;
    }

loc_4313:
    /* CALL $3b67 */
    /* 06:4313 */     gb_push16(ctx, 0x4316);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4316:
    /* CALL $0c01 */
    /* 06:4316 */     gb_push16(ctx, 0x4319);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4319:
    /* JR NZ,16 */
    /* 06:4319 */     if (!ctx->f_z) {
        ctx->pc = 0x432b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x431b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_431b:
    /* CALL $3b09 */
    /* 06:431b */     gb_push16(ctx, 0x431e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_431e:
    /* LD (HL),B */
    /* 06:431e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bf7 */
    /* 06:431f */     gb_push16(ctx, 0x4322);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4322:
    /* CALL $2804 */
    /* 06:4322 */     gb_push16(ctx, 0x4325);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4325:
    /* AND $1f */
    /* 06:4325 */     gb_and8(ctx, 0x1f);
    /* ADD A,$08 */
    /* 06:4327 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 06:4329 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:432a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_432b:
    /* LD A,$01 */
    /* 06:432b */     ctx->a = 0x01;
    /* LD ($d3e6),A */
    /* 06:432d */     gb_write8(ctx, 0xd3e6, ctx->a);
    /* LD HL,$c320 */
    /* 06:4330 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:4333 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:4334 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 06:4335 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 06:4337 */     gb_and8(ctx, 0x03);
    /* JR NZ,16 */
    /* 06:4339 */     if (!ctx->f_z) {
        ctx->pc = 0x434b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x433b;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
loc_433b:
    /* LD HL,$c310 */
    /* 06:433b */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:433e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:433f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $0c */
    /* 06:4340 */     gb_sub8(ctx, 0x0c);
    /* JR Z,7 */
    /* 06:4342 */     if (ctx->f_z) {
        ctx->pc = 0x434b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4344;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4344:
    /* AND $80 */
    /* 06:4344 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 06:4346 */     if (ctx->f_z) {
        ctx->pc = 0x434a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4348;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4348:
    /* INC (HL) */
    /* 06:4348 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:4349 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x434a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_434a:
    /* DEC (HL) */
    /* 06:434a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x434b;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_434b:
    /* LDH A,($FF00+$9d) */
    /* 06:434b */     ctx->a = gb_read8(ctx, 0xff9d);
    /* CP $ff */
    /* 06:434d */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x434f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_434f:
    /* JR Z,103 */
    /* 06:434f */     if (ctx->f_z) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4351;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4351:
    /* CALL $6596 */
    /* 06:4351 */     gb_push16(ctx, 0x4354);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4354:
    /* LD HL,$c380 */
    /* 06:4354 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4357 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4358 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:4359 */     gb_and8(ctx, 0x01);
    /* CP E */
    /* 06:435b */     gb_cp8(ctx, ctx->e);
    /* JR NZ,90 */
    /* 06:435c */     if (!ctx->f_z) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x435e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_435e:
    /* CALL $6596 */
    /* 06:435e */     gb_push16(ctx, 0x4361);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4361:
    /* ADD A,$40 */
    /* 06:4361 */     gb_add8(ctx, 0x40);
    /* CP $80 */
    /* 06:4363 */     gb_cp8(ctx, 0x80);
    /* JR NC,81 */
    /* 06:4365 */     if (!ctx->f_c) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4367;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4367:
    /* LD HL,$c210 */
    /* 06:4367 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:436a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:436b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 06:436c */     gb_push16(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:436d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$ec) */
    /* 06:436e */     ctx->a = gb_read8(ctx, 0xffec);
    /* LD (HL),A */
    /* 06:4370 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $65a6 */
    /* 06:4371 */     gb_push16(ctx, 0x4374);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4374:
    /* LD E,A */
    /* 06:4374 */     ctx->e = ctx->a;
    /* POP AF */
    /* 06:4375 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* POP HL */
    /* 06:4376 */     ctx->hl = gb_pop16(ctx);
    /* LD (HL),A */
    /* 06:4377 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 06:4378 */     ctx->a = ctx->e;
    /* ADD A,$30 */
    /* 06:4379 */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 06:437b */     gb_cp8(ctx, 0x60);
    /* JR NC,57 */
    /* 06:437d */     if (!ctx->f_c) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x437f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_437f:
    /* LD A,$08 */
    /* 06:437f */     ctx->a = 0x08;
    /* CALL $3bac */
    /* 06:4381 */     gb_push16(ctx, 0x4384);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4384:
    /* LDH A,($FF00+$d7) */
    /* 06:4384 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 06:4386 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:4387 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 06:4388 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:438a */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 06:438c */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:438d */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LDH ($FF00+$9a),A */
    /* 06:438e */     gb_write8(ctx, 0xff9a, ctx->a);
    /* PUSH BC */
    /* 06:4390 */     gb_push16(ctx, ctx->bc);
    /* CALL $219f */
    /* 06:4391 */     gb_push16(ctx, 0x4394);
    ctx->pc = 0x219f;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_4394:
    /* CALL $3e10 */
    /* 06:4394 */     gb_push16(ctx, 0x4397);
    ctx->pc = 0x3e10;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4397:
    /* POP BC */
    /* 06:4397 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$ffee */
    /* 06:4398 */     ctx->hl = 0xffee;
    /* LDH A,($FF00+$98) */
    /* 06:439b */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB (HL) */
    /* 06:439d */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 06:439e */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 06:43a0 */     gb_cp8(ctx, 0x08);
    /* JR NC,20 */
    /* 06:43a2 */     if (!ctx->f_c) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43a4;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_43a4:
    /* LD HL,$ffec */
    /* 06:43a4 */     ctx->hl = 0xffec;
    /* LDH A,($FF00+$99) */
    /* 06:43a7 */     ctx->a = gb_read8(ctx, 0xff99);
    /* SUB (HL) */
    /* 06:43a9 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$04 */
    /* 06:43aa */     gb_add8(ctx, 0x04);
    /* CP $08 */
    /* 06:43ac */     gb_cp8(ctx, 0x08);
    /* JR NC,8 */
    /* 06:43ae */     if (!ctx->f_c) {
        ctx->pc = 0x43b8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x43b0;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_43b0:
    /* CALL $0c01 */
    /* 06:43b0 */     gb_push16(ctx, 0x43b3);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43b3:
    /* LD (HL),$80 */
    /* 06:43b3 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 06:43b5 */     gb_push16(ctx, 0x43b8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_43b8:
    /* LD HL,$c380 */
    /* 06:43b8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:43bb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:43bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 06:43bd */     gb_rla(ctx);
    /* AND $06 */
    /* 06:43be */     gb_and8(ctx, 0x06);
    /* OR $01 */
    /* 06:43c0 */     gb_or8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:43c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:43c5 */
void func_06_43c5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x43c5: goto loc_43c5;
        case 0x43c8: goto loc_43c8;
        case 0x43ca: goto loc_43ca;
        case 0x43cf: goto loc_43cf;
        case 0x43d7: goto loc_43d7;
        case 0x43e2: goto loc_43e2;
        case 0x43ec: goto loc_43ec;
        case 0x43f5: goto loc_43f5;
        case 0x440a: goto loc_440a;
        case 0x440c: goto loc_440c;
        default: break;
    }

loc_43c5:
    /* CALL $0c01 */
    /* 06:43c5 */     gb_push16(ctx, 0x43c8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_43c8:
    /* JR Z,43 */
    /* 06:43c8 */     if (ctx->f_z) {
        ctx->pc = 0x43f5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43ca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_43ca:
    /* LDH A,($FF00+$e8) */
    /* 06:43ca */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:43cc */     gb_and8(ctx, ctx->a);
    /* JR Z,19 */
    /* 06:43cd */     if (ctx->f_z) {
        ctx->pc = 0x43e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x43cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_43cf:
    /* LD HL,$c2b0 */
    /* 06:43cf */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:43d2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:43d3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:43d4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,11 */
    /* 06:43d5 */     if (!ctx->f_z) {
        ctx->pc = 0x43e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x43d7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_43d7:
    /* INC (HL) */
    /* 06:43d7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c320 */
    /* 06:43d8 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:43db */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 06:43dc */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD A,$09 */
    /* 06:43de */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 06:43e0 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x43e2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_43e2:
    /* LD HL,$c380 */
    /* 06:43e2 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:43e5 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:43e6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 06:43e7 */     gb_add8(ctx, 0x08);
    /* CALL $3b03 */
    /* 06:43e9 */     gb_push16(ctx, 0x43ec);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_43ec:
    /* LD A,$ff */
    /* 06:43ec */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:43ee */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 06:43f0 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:43f2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 06:43f4 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_43f5:
    /* LD (HL),$0c */
    /* 06:43f5 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c2b0 */
    /* 06:43f7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:43fa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:43fb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* XOR A */
    /* 06:43fc */     gb_xor8(ctx, ctx->a);
    /* LDH ($FF00+$9b),A */
    /* 06:43fd */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LD HL,$c380 */
    /* 06:43ff */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4402 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4403 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:4404 */     gb_and8(ctx, 0x01);
    /* LD A,$18 */
    /* 06:4406 */     ctx->a = 0x18;
    /* JR Z,2 */
    /* 06:4408 */     if (ctx->f_z) {
        ctx->pc = 0x440c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x440a;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_440a:
    /* LD A,$e8 */
    /* 06:440a */     ctx->a = 0xe8;
    ctx->pc = 0x440c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_440c:
    /* LDH ($FF00+$9a),A */
    /* 06:440c */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$10 */
    /* 06:440e */     ctx->a = 0x10;
    /* LDH ($FF00+$a3),A */
    /* 06:4410 */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,$20 */
    /* 06:4412 */     ctx->a = 0x20;
    /* LD ($dbc7),A */
    /* 06:4414 */     gb_write8(ctx, 0xdbc7, ctx->a);
    /* LD A,$02 */
    /* 06:4417 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 06:4419 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$02 */
    /* 06:441c */     ctx->a = 0x02;
    /* LD ($db94),A */
    /* 06:441e */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LD A,$08 */
    /* 06:4421 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 06:4423 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 06:4425 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:4428 */
void func_06_4428(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x431b: goto loc_431b;
        case 0x431e: goto loc_431e;
        case 0x4322: goto loc_4322;
        case 0x4325: goto loc_4325;
        case 0x43b8: goto loc_43b8;
        case 0x4428: goto loc_4428;
        case 0x442b: goto loc_442b;
        case 0x442e: goto loc_442e;
        default: break;
    }

loc_431b:
    /* CALL $3b09 */
    /* 06:431b */     gb_push16(ctx, 0x431e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_431e:
    /* LD (HL),B */
    /* 06:431e */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0bf7 */
    /* 06:431f */     gb_push16(ctx, 0x4322);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4322:
    /* CALL $2804 */
    /* 06:4322 */     gb_push16(ctx, 0x4325);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4325:
    /* AND $1f */
    /* 06:4325 */     gb_and8(ctx, 0x1f);
    /* ADD A,$08 */
    /* 06:4327 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 06:4329 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:432a */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_43b8:
    /* LD HL,$c380 */
    /* 06:43b8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:43bb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:43bc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 06:43bd */     gb_rla(ctx);
    /* AND $06 */
    /* 06:43be */     gb_and8(ctx, 0x06);
    /* OR $01 */
    /* 06:43c0 */     gb_or8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:43c2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_4428:
    /* CALL $0c01 */
    /* 06:4428 */     gb_push16(ctx, 0x442b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_442b:
    /* JP Z,$431b */
    /* 06:442b */     if (ctx->f_z) {
        ctx->pc = 0x431b;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x442e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_442e:
    /* LD HL,$c320 */
    /* 06:442e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:4431 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:4432 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JP $43b8 */
    /* 06:4433 */     gb_tick(ctx, 16);
    ctx->pc = 0x43b8; return;
}

/* Function at 06:44b6 */
void func_06_44b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x44b6: goto loc_44b6;
        case 0x44bc: goto loc_44bc;
        case 0x44c2: goto loc_44c2;
        case 0x44c7: goto loc_44c7;
        case 0x44ec: goto loc_44ec;
        case 0x44f1: goto loc_44f1;
        case 0x4506: goto loc_4506;
        default: break;
    }

loc_44b6:
    /* LDH A,($FF00+$f1) */
    /* 06:44b6 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $08 */
    /* 06:44b8 */     gb_cp8(ctx, 0x08);
    /* JR NC,53 */
    /* 06:44ba */     if (!ctx->f_c) {
        ctx->pc = 0x44f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x44bc;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44bc:
    /* LD DE,$4436 */
    /* 06:44bc */     ctx->de = 0x4436;
    /* CALL $3bb7 */
    /* 06:44bf */     gb_push16(ctx, 0x44c2);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_44c2:
    /* LDH A,($FF00+$f0) */
    /* 06:44c2 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 06:44c4 */     gb_cp8(ctx, 0x02);
    /* RET NZ */
    /* 06:44c6 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x44c7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_44c7:
    /* LD HL,$c380 */
    /* 06:44c7 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:44ca */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:44cb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RLA */
    /* 06:44cc */     gb_rla(ctx);
    /* AND $02 */
    /* 06:44cd */     gb_and8(ctx, 0x02);
    /* LD E,A */
    /* 06:44cf */     ctx->e = ctx->a;
    /* LDH A,($FF00+$e7) */
    /* 06:44d0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:44d2 */     gb_rra(ctx);
    /* RRA */
    /* 06:44d3 */     gb_rra(ctx);
    /* RRA */
    /* 06:44d4 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:44d5 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 06:44d7 */     gb_or8(ctx, ctx->e);
    /* RLA */
    /* 06:44d8 */     gb_rla(ctx);
    /* RLA */
    /* 06:44d9 */     gb_rla(ctx);
    /* AND $fc */
    /* 06:44da */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 06:44dc */     ctx->e = ctx->a;
    /* RLA */
    /* 06:44dd */     gb_rla(ctx);
    /* AND $f8 */
    /* 06:44de */     gb_and8(ctx, 0xf8);
    /* ADD A,E */
    /* 06:44e0 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 06:44e1 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:44e2 */     ctx->d = ctx->b;
    /* LD HL,$4486 */
    /* 06:44e3 */     ctx->hl = 0x4486;
    /* ADD HL,DE */
    /* 06:44e6 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 06:44e7 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 06:44e9 */     gb_push16(ctx, 0x44ec);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
    return;
loc_44ec:
    /* LD A,$03 */
    /* 06:44ec */     ctx->a = 0x03;
    /* JP $3d97 */
    /* 06:44ee */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
loc_44f1:
    /* SUB $08 */
    /* 06:44f1 */     gb_sub8(ctx, 0x08);
    /* RLA */
    /* 06:44f3 */     gb_rla(ctx);
    /* RLA */
    /* 06:44f4 */     gb_rla(ctx);
    /* AND $fc */
    /* 06:44f5 */     gb_and8(ctx, 0xfc);
    /* LD E,A */
    /* 06:44f7 */     ctx->e = ctx->a;
    /* SLA r */
    /* 06:44f8 */     ctx->a = gb_sla(ctx, ctx->a);
    /* ADD A,E */
    /* 06:44fa */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 06:44fb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:44fc */     ctx->d = ctx->b;
    /* LD HL,$4456 */
    /* 06:44fd */     ctx->hl = 0x4456;
    /* ADD HL,DE */
    /* 06:4500 */     gb_add16(ctx, ctx->de);
    /* LD C,$03 */
    /* 06:4501 */     ctx->c = 0x03;
    /* CALL $3cdd */
    /* 06:4503 */     gb_push16(ctx, 0x4506);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4506:
    /* JP $3cd0 */
    /* 06:4506 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd0; return;
}

/* Function at 06:4509 */
void func_06_4509(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4509: goto loc_4509;
        case 0x4512: goto loc_4512;
        case 0x451e: goto loc_451e;
        case 0x4524: goto loc_4524;
        case 0x453f: goto loc_453f;
        case 0x4542: goto loc_4542;
        case 0x4545: goto loc_4545;
        case 0x454c: goto loc_454c;
        case 0x454f: goto loc_454f;
        case 0x4552: goto loc_4552;
        case 0x4555: goto loc_4555;
        case 0x4558: goto loc_4558;
        case 0x456a: goto loc_456a;
        case 0x4570: goto loc_4570;
        case 0x4573: goto loc_4573;
        case 0x4781: goto loc_4781;
        case 0x4793: goto loc_4793;
        case 0x4796: goto loc_4796;
        case 0x4799: goto loc_4799;
        case 0x479c: goto loc_479c;
        case 0x479f: goto loc_479f;
        case 0x47a2: goto loc_47a2;
        case 0x47b5: goto loc_47b5;
        case 0x47c2: goto loc_47c2;
        case 0x47c5: goto loc_47c5;
        case 0x47c9: goto loc_47c9;
        case 0x47da: goto loc_47da;
        case 0x47dd: goto loc_47dd;
        case 0x47e0: goto loc_47e0;
        case 0x5308: goto loc_5308;
        case 0x530e: goto loc_530e;
        case 0x5319: goto loc_5319;
        case 0x5634: goto loc_5634;
        default: break;
    }

loc_4509:
    /* LD HL,$c440 */
    /* 06:4509 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:450c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:450d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:450e */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4781 */
    /* 06:450f */     if (!ctx->f_z) {
        ctx->pc = 0x4781;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4512;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4512:
    /* LD A,C */
    /* 06:4512 */     ctx->a = ctx->c;
    /* LD ($d202),A */
    /* 06:4513 */     gb_write8(ctx, 0xd202, ctx->a);
    /* LD HL,$c2d0 */
    /* 06:4516 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:4519 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:451a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:451b */     gb_and8(ctx, ctx->a);
    /* JR NZ,33 */
    /* 06:451c */     if (!ctx->f_z) {
        ctx->pc = 0x453f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x451e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_451e:
    /* INC (HL) */
    /* 06:451e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$92 */
    /* 06:451f */     ctx->a = 0x92;
    /* CALL $3b7d */
    /* 06:4521 */     gb_push16(ctx, 0x4524);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4524:
    /* LD A,E */
    /* 06:4524 */     ctx->a = ctx->e;
    /* LD ($d201),A */
    /* 06:4525 */     gb_write8(ctx, 0xd201, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:4528 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,$10 */
    /* 06:452a */     gb_add8(ctx, 0x10);
    /* LD HL,$c210 */
    /* 06:452c */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:452f */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4530 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d7) */
    /* 06:4531 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,$30 */
    /* 06:4533 */     gb_add8(ctx, 0x30);
    /* LD HL,$c200 */
    /* 06:4535 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:4538 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4539 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c440 */
    /* 06:453a */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 06:453d */     gb_add16(ctx, ctx->de);
    /* INC (HL) */
    /* 06:453e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x453f;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_453f:
    /* CALL $4767 */
    /* 06:453f */     gb_push16(ctx, 0x4542);
    ctx->pc = 0x4767;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4542:
    /* CALL $3edf */
    /* 06:4542 */     gb_push16(ctx, 0x4545);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4545:
    /* LDH A,($FF00+$ea) */
    /* 06:4545 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 06:4547 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$5308 */
    /* 06:4549 */     if (!ctx->f_z) {
        ctx->pc = 0x5308;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x454c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_454c:
    /* CALL $64c8 */
    /* 06:454c */     gb_push16(ctx, 0x454f);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_454f:
    /* CALL $64f9 */
    /* 06:454f */     gb_push16(ctx, 0x4552);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4552:
    /* CALL $3b30 */
    /* 06:4552 */     gb_push16(ctx, 0x4555);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4555:
    /* CALL $657c */
    /* 06:4555 */     gb_push16(ctx, 0x4558);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4558:
    /* LD HL,$c320 */
    /* 06:4558 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:455b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:455c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:455d */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:455e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:455f */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4562 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4563 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:4564 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:4566 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 06:4568 */     if (ctx->f_z) {
        ctx->pc = 0x4570;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x456a;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_456a:
    /* LD (HL),B */
    /* 06:456a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:456b */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:456e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:456f */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4570;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4570:
    /* LDH A,($FF00+$f0) */
    /* 06:4570 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:4572 */     gb_push16(ctx, 0x4573);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4573:
    /* LD A,L */
    /* 06:4573 */     ctx->a = ctx->l;
    /* LD B,L */
    /* 06:4574 */     ctx->b = ctx->l;
    /* LD (BC),A */
    /* 06:4575 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD B,(HL) */
    /* 06:4576 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 06:4577 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,(HL) */
    /* 06:4578 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* RET */
    /* 06:4579 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_4781:
    /* LD HL,$c340 */
    /* 06:4781 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:4784 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$92 */
    /* 06:4785 */     gb_write8(ctx, ctx->hl, 0x92);
    /* LD HL,$c5d0 */
    /* 06:4787 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 06:478a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:478b */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD DE,$477d */
    /* 06:478d */     ctx->de = 0x477d;
    /* CALL $3bb7 */
    /* 06:4790 */     gb_push16(ctx, 0x4793);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4793:
    /* CALL $64c8 */
    /* 06:4793 */     gb_push16(ctx, 0x4796);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4796:
    /* CALL $0c52 */
    /* 06:4796 */     gb_push16(ctx, 0x4799);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4799:
    /* CALL $3b67 */
    /* 06:4799 */     gb_push16(ctx, 0x479c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479c:
    /* CALL $6543 */
    /* 06:479c */     gb_push16(ctx, 0x479f);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479f:
    /* CALL $657c */
    /* 06:479f */     gb_push16(ctx, 0x47a2);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a2:
    /* LD HL,$c320 */
    /* 06:47a2 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:47a5 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:47a6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:47a7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:47a8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:47ab */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:47ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 06:47ad */     gb_write8(ctx, 0xffe9, ctx->a);
    /* AND $80 */
    /* 06:47af */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:47b1 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,37 */
    /* 06:47b3 */     if (ctx->f_z) {
        ctx->pc = 0x47da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47b5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_47b5:
    /* LD (HL),B */
    /* 06:47b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:47b6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:47b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:47ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 06:47bb */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 06:47bd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CP $07 */
    /* 06:47be */     gb_cp8(ctx, 0x07);
    /* JR NC,3 */
    /* 06:47c0 */     if (!ctx->f_c) {
        ctx->pc = 0x47c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47c2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_47c2:
    /* XOR A */
    /* 06:47c2 */     gb_xor8(ctx, ctx->a);
    /* JR 4 */
    /* 06:47c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x47c9; return;
loc_47c5:
    /* LD A,$09 */
    /* 06:47c5 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 06:47c7 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x47c9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47c9:
    /* LD (HL),A */
    /* 06:47c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 06:47ca */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:47cd */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 06:47ce */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* SRA (HL) */
    /* 06:47d0 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 06:47d2 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:47d5 */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 06:47d6 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* SRA (HL) */
    /* 06:47d8 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x47da;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_47da:
    /* CALL $3b1a */
    /* 06:47da */     gb_push16(ctx, 0x47dd);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47dd:
    /* LDH A,($FF00+$f0) */
    /* 06:47dd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:47df */     gb_push16(ctx, 0x47e0);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47e0:
    /* LD ($5347),A */
    /* 06:47e0 */     gb_write8(ctx, 0x5347, ctx->a);
    /* LD C,B */
    /* 06:47e3 */     ctx->c = ctx->b;
    /* LD D,H */
    /* 06:47e4 */     ctx->d = ctx->h;
    /* LD C,B */
    /* 06:47e5 */     ctx->c = ctx->b;
    /* LD D,L */
    /* 06:47e6 */     ctx->d = ctx->l;
    /* LD C,B */
    /* 06:47e7 */     ctx->c = ctx->b;
    ctx->pc = 0x47e8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x47e8 in bank 6 */
    return;
loc_5308:
    /* LD HL,$c2c0 */
    /* 06:5308 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:530b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:530c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:530d */     gb_push16(ctx, 0x530e);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530e:
    /* LD D,$53 */
    /* 06:530e */     ctx->d = 0x53;
    /* INC H */
    /* 06:5310 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,E */
    /* 06:5311 */     ctx->d = ctx->e;
    /* INC SP */
    /* 06:5312 */     ctx->sp++;
    /* LD D,E */
    /* 06:5313 */     ctx->d = ctx->e;
    /* LD H,B */
    /* 06:5314 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 06:5315 */     ctx->d = ctx->e;
    /* CALL $0c01 */
    /* 06:5316 */     gb_push16(ctx, 0x5319);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5319:
    /* LD (HL),$a0 */
    /* 06:5319 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 06:531b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:531e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:531f */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $5634 */
    /* 06:5321 */     gb_tick(ctx, 16);
    ctx->pc = 0x5634; return;
loc_5634:
    /* LD HL,$c2c0 */
    /* 06:5634 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:5637 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5638 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:5639 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:457a */
void func_06_457a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x457a: goto loc_457a;
        case 0x458b: goto loc_458b;
        case 0x45a4: goto loc_45a4;
        case 0x45a7: goto loc_45a7;
        case 0x45aa: goto loc_45aa;
        case 0x45ad: goto loc_45ad;
        case 0x45b8: goto loc_45b8;
        case 0x45bb: goto loc_45bb;
        case 0x45c1: goto loc_45c1;
        case 0x45c4: goto loc_45c4;
        case 0x45d4: goto loc_45d4;
        case 0x45da: goto loc_45da;
        case 0x45e2: goto loc_45e2;
        case 0x45e5: goto loc_45e5;
        case 0x45ea: goto loc_45ea;
        case 0x45f0: goto loc_45f0;
        default: break;
    }

loc_457a:
    /* LD B,(HL) */
    /* 06:457a */     ctx->b = gb_read8(ctx, ctx->hl);
    /* INC D */
    /* 06:457b */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD B,A */
    /* 06:457c */     ctx->b = ctx->a;
    /* LD A,($d201) */
    /* 06:457d */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:4580 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4581 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 06:4582 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:4585 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4586 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 06:4587 */     gb_cp8(ctx, 0x00);
    /* JR NZ,87 */
    /* 06:4589 */     if (!ctx->f_z) {
        ctx->pc = 0x45e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x458b;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_458b:
    /* LDH A,($FF00+$98) */
    /* 06:458b */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 06:458d */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LDH A,($FF00+$99) */
    /* 06:458e */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 06:4590 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c200 */
    /* 06:4591 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:4594 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4595 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$98),A */
    /* 06:4596 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c210 */
    /* 06:4598 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:459b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:459c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$99),A */
    /* 06:459d */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$10 */
    /* 06:459f */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:45a1 */     gb_push16(ctx, 0x45a4);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
    return;
loc_45a4:
    /* CALL $6543 */
    /* 06:45a4 */     gb_push16(ctx, 0x45a7);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45a7:
    /* CALL $3b1a */
    /* 06:45a7 */     gb_push16(ctx, 0x45aa);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45aa:
    /* CALL $6596 */
    /* 06:45aa */     gb_push16(ctx, 0x45ad);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45ad:
    /* LD HL,$c380 */
    /* 06:45ad */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:45b0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:45b1 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$0c */
    /* 06:45b2 */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 06:45b4 */     gb_cp8(ctx, 0x18);
    /* JR NC,34 */
    /* 06:45b6 */     if (!ctx->f_c) {
        ctx->pc = 0x45da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45b8;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_45b8:
    /* CALL $65a6 */
    /* 06:45b8 */     gb_push16(ctx, 0x45bb);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45bb:
    /* ADD A,$0c */
    /* 06:45bb */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 06:45bd */     gb_cp8(ctx, 0x18);
    /* JR NC,25 */
    /* 06:45bf */     if (!ctx->f_c) {
        ctx->pc = 0x45da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x45c1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45c1:
    /* CALL $3b09 */
    /* 06:45c1 */     gb_push16(ctx, 0x45c4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45c4:
    /* LD (HL),$02 */
    /* 06:45c4 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD A,($d201) */
    /* 06:45c6 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:45c9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:45ca */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 06:45cb */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:45ce */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:45cf */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $0c01 */
    /* 06:45d1 */     gb_push16(ctx, 0x45d4);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_45d4:
    /* LD (HL),$1f */
    /* 06:45d4 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD A,$1c */
    /* 06:45d6 */     ctx->a = 0x1c;
    /* LDH ($FF00+$f3),A */
    /* 06:45d8 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x45da;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45da:
    /* POP AF */
    /* 06:45da */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 06:45db */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 06:45dd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 06:45de */     gb_write8(ctx, 0xff98, ctx->a);
    /* JR 3 */
    /* 06:45e0 */     gb_tick(ctx, 12);
    ctx->pc = 0x45e5; return;
loc_45e2:
    /* CALL $3b09 */
    /* 06:45e2 */     gb_push16(ctx, 0x45e5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_45e5:
    /* LDH A,($FF00+$e8) */
    /* 06:45e5 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:45e7 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:45e8 */     if (ctx->f_z) {
        ctx->pc = 0x45f0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x45ea;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_45ea:
    /* LD HL,$c320 */
    /* 06:45ea */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:45ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:45ee */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x45f0;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_45f0:
    /* LD HL,$c380 */
    /* 06:45f0 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:45f3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:45f4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:45f5 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:45f7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4600 */
void func_06_4600(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4600: goto loc_4600;
        case 0x4610: goto loc_4610;
        case 0x4613: goto loc_4613;
        case 0x4614: goto loc_4614;
        case 0x4617: goto loc_4617;
        case 0x4619: goto loc_4619;
        case 0x461c: goto loc_461c;
        case 0x463e: goto loc_463e;
        case 0x4641: goto loc_4641;
        case 0x4644: goto loc_4644;
        case 0x4647: goto loc_4647;
        case 0x464d: goto loc_464d;
        case 0x464f: goto loc_464f;
        default: break;
    }

loc_4600:
    /* INC B */
    /* 06:4600 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* INC B */
    /* 06:4601 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD A,($d201) */
    /* 06:4602 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:4605 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4606 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 06:4607 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:460a */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:460b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $00 */
    /* 06:460c */     gb_cp8(ctx, 0x00);
    /* JR NZ,4 */
    /* 06:460e */     if (!ctx->f_z) {
        ctx->pc = 0x4614;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4610;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4610:
    /* CALL $3b09 */
    /* 06:4610 */     gb_push16(ctx, 0x4613);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4613:
    /* LD (HL),B */
    /* 06:4613 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4614;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4614:
    /* CALL $0c01 */
    /* 06:4614 */     gb_push16(ctx, 0x4617);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4617:
    /* JR NZ,37 */
    /* 06:4617 */     if (!ctx->f_z) {
        ctx->pc = 0x463e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4619;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4619:
    /* CALL $2804 */
    /* 06:4619 */     gb_push16(ctx, 0x461c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_461c:
    /* AND $1f */
    /* 06:461c */     gb_and8(ctx, 0x1f);
    /* ADD A,$10 */
    /* 06:461e */     gb_add8(ctx, 0x10);
    /* LD (HL),A */
    /* 06:4620 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* AND $03 */
    /* 06:4621 */     gb_and8(ctx, 0x03);
    /* LD HL,$c380 */
    /* 06:4623 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4626 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4627 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD E,A */
    /* 06:4628 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4629 */     ctx->d = ctx->b;
    /* LD HL,$45fa */
    /* 06:462a */     ctx->hl = 0x45fa;
    /* ADD HL,DE */
    /* 06:462d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:462e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:462f */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:4632 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4633 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$45fe */
    /* 06:4634 */     ctx->hl = 0x45fe;
    /* ADD HL,DE */
    /* 06:4637 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4638 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:4639 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:463c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:463d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x463e;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_463e:
    /* CALL $6543 */
    /* 06:463e */     gb_push16(ctx, 0x4641);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4641:
    /* CALL $3b1a */
    /* 06:4641 */     gb_push16(ctx, 0x4644);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4644:
    /* CALL $45e5 */
    /* 06:4644 */     gb_push16(ctx, 0x4647);
    ctx->pc = 0x45e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4647:
    /* LDH A,($FF00+$e7) */
    /* 06:4647 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $08 */
    /* 06:4649 */     gb_and8(ctx, 0x08);
    /* JR Z,2 */
    /* 06:464b */     if (ctx->f_z) {
        ctx->pc = 0x464f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x464d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_464d:
    /* INC (HL) */
    /* 06:464d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:464e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x464f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_464f:
    /* RET */
    /* 06:464f */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:466c */
void func_06_466c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x466c: goto loc_466c;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e18: goto loc_7e18;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e23: goto loc_7e23;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e38: goto loc_7e38;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e51: goto loc_7e51;
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_466c:
    /* OR $f8 */
    /* 06:466c */     gb_or8(ctx, 0xf8);
    /* LD A,($21fe) */
    /* 06:466e */     ctx->a = gb_read8(ctx, 0x21fe);
    /* ADD A,B */
    /* 06:4671 */     gb_add8(ctx, ctx->b);
    /* JP $7e09 */
    /* 06:4672 */     gb_tick(ctx, 16);
    ctx->pc = 0x7e09; return;
loc_7e09:
    /* CALL Z,$30e6 */
    /* 06:7e09 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7e0c);
        ctx->pc = 0x30e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e0c:
    /* JR Z,21 */
    /* 06:7e0c */     if (ctx->f_z) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD HL,$c3d0 */
    /* 06:7e0e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e11 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7e12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7e14 */     gb_cp8(ctx, 0x08);
    /* JR C,11 */
    /* 06:7e16 */     if (ctx->f_c) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e18:
    /* CALL $0bf7 */
    /* 06:7e18 */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e1b:
    /* LD (HL),$15 */
    /* 06:7e1b */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c2d0 */
    /* 06:7e1d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7e20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e21 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7e22 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7e23:
    /* LD A,$ff */
    /* 06:7e23 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:7e25 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:7e27 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7e2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7e2c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 06:7e2d */     if (!ctx->f_z) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e2f:
    /* LD HL,$db00 */
    /* 06:7e2f */     ctx->hl = 0xdb00;
    /* LD E,B */
    /* 06:7e32 */     ctx->e = ctx->b;
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* LD A,(HL) */
    /* 06:7e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:7e34 */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 06:7e36 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e38:
    /* LD A,($db44) */
    /* 06:7e38 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 06:7e3b */     gb_cp8(ctx, 0x02);
    /* JR NC,18 */
    /* 06:7e3d */     if (!ctx->f_c) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e3f:
    /* LD (HL),B */
    /* 06:7e3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:7e40 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e43 */     gb_add16(ctx, ctx->bc);
    /* LD A,($db44) */
    /* 06:7e44 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* LD (HL),A */
    /* 06:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 06:7e48 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e51; return;
loc_7e4a:
    /* INC HL */
    /* 06:7e4a */     ctx->hl++;
    /* INC E */
    /* 06:7e4b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7e4c */     ctx->a = ctx->e;
    /* CP $02 */
    /* 06:7e4d */     gb_cp8(ctx, 0x02);
    /* JR NZ,-30 */
    /* 06:7e4f */     if (!ctx->f_z) {
        ctx->pc = 0x7e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e51;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e51:
    /* LD A,($c11c) */
    /* 06:7e51 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:7e54 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:7e56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e57:
    /* LDH A,($FF00+$ee) */
    /* 06:7e57 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:7e59 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:7e5b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:7e5d */     gb_write8(ctx, 0xff99, ctx->a);
    /* XOR A */
    /* 06:7e5f */     gb_xor8(ctx, ctx->a);
    /* LD ($c146),A */
    /* 06:7e60 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH ($FF00+$a2),A */
    /* 06:7e63 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CALL $7f01 */
    /* 06:7e65 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7e68:
    /* JP $7f01 */
    /* 06:7e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f01; return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4675 */
void func_06_4675(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4675: goto loc_4675;
        case 0x4680: goto loc_4680;
        case 0x4682: goto loc_4682;
        case 0x4687: goto loc_4687;
        case 0x468c: goto loc_468c;
        case 0x46bd: goto loc_46bd;
        default: break;
    }

loc_4675:
    /* AND $01 */
    /* 06:4675 */     gb_and8(ctx, 0x01);
    /* RLA */
    /* 06:4677 */     gb_rla(ctx);
    /* RLA */
    /* 06:4678 */     gb_rla(ctx);
    /* RLA */
    /* 06:4679 */     gb_rla(ctx);
    /* AND $08 */
    /* 06:467a */     gb_and8(ctx, 0x08);
    /* LD E,A */
    /* 06:467c */     ctx->e = ctx->a;
    /* CALL $0c01 */
    /* 06:467d */     gb_push16(ctx, 0x4680);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4680:
    /* JR NZ,5 */
    /* 06:4680 */     if (!ctx->f_z) {
        ctx->pc = 0x4687;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4682;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4682:
    /* LD (HL),$20 */
    /* 06:4682 */     gb_write8(ctx, ctx->hl, 0x20);
    /* JP $3b09 */
    /* 06:4684 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4687:
    /* RRA */
    /* 06:4687 */     gb_rra(ctx);
    /* RRA */
    /* 06:4688 */     gb_rra(ctx);
    /* AND $07 */
    /* 06:4689 */     gb_and8(ctx, 0x07);
    /* OR E */
    /* 06:468b */     gb_or8(ctx, ctx->e);
    ctx->pc = 0x468c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_468c:
    /* PUSH BC */
    /* 06:468c */     gb_push16(ctx, ctx->bc);
    /* LD C,A */
    /* 06:468d */     ctx->c = ctx->a;
    /* LD A,($d201) */
    /* 06:468e */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:4691 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4692 */     ctx->d = ctx->b;
    /* LDH A,($FF00+$ee) */
    /* 06:4693 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD HL,$4650 */
    /* 06:4695 */     ctx->hl = 0x4650;
    /* ADD HL,BC */
    /* 06:4698 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:4699 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 06:469a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:469d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:469e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4660 */
    /* 06:469f */     ctx->hl = 0x4660;
    /* ADD HL,BC */
    /* 06:46a2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:46a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:46a4 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:46a5 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* POP BC */
    /* 06:46a6 */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c310 */
    /* 06:46a7 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:46aa */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:46ab */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c310 */
    /* 06:46ac */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:46af */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:46b0 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c210 */
    /* 06:46b1 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:46b4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:46b5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$02 */
    /* 06:46b6 */     gb_add8(ctx, 0x02);
    /* LD HL,$c210 */
    /* 06:46b8 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:46bb */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:46bc */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x46bd;
    gb_tick(ctx, 280);
    if (ctx->stopped) return;
loc_46bd:
    /* LD HL,$c380 */
    /* 06:46bd */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:46c0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:46c1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:46c2 */     gb_and8(ctx, 0x01);
    /* OR $02 */
    /* 06:46c4 */     gb_or8(ctx, 0x02);
    /* JP $3b03 */
    /* 06:46c6 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:46c9 */
void func_06_46c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x46c9: goto loc_46c9;
        case 0x46cd: goto loc_46cd;
        case 0x46d0: goto loc_46d0;
        case 0x46d2: goto loc_46d2;
        case 0x46e7: goto loc_46e7;
        case 0x46fb: goto loc_46fb;
        case 0x46fe: goto loc_46fe;
        case 0x4703: goto loc_4703;
        case 0x4706: goto loc_4706;
        case 0x470e: goto loc_470e;
        case 0x4711: goto loc_4711;
        default: break;
    }

loc_46c9:
    /* XOR A */
    /* 06:46c9 */     gb_xor8(ctx, ctx->a);
    /* CALL $468c */
    /* 06:46ca */     gb_push16(ctx, 0x46cd);
    ctx->pc = 0x468c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_46cd:
    /* CALL $0c01 */
    /* 06:46cd */     gb_push16(ctx, 0x46d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46d0:
    /* JR NZ,41 */
    /* 06:46d0 */     if (!ctx->f_z) {
        ctx->pc = 0x46fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x46d2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_46d2:
    /* LD (HL),$20 */
    /* 06:46d2 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,($d201) */
    /* 06:46d4 */     ctx->a = gb_read8(ctx, 0xd201);
    /* LD E,A */
    /* 06:46d7 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:46d8 */     ctx->d = ctx->b;
    /* LD HL,$c290 */
    /* 06:46d9 */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:46dc */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 06:46dd */     gb_write8(ctx, ctx->hl, 0x04);
    /* PUSH BC */
    /* 06:46df */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 06:46e0 */     ctx->c = ctx->e;
    /* LD B,D */
    /* 06:46e1 */     ctx->b = ctx->d;
    /* LD A,$20 */
    /* 06:46e2 */     ctx->a = 0x20;
    /* CALL $3ba1 */
    /* 06:46e4 */     gb_push16(ctx, 0x46e7);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_46e7:
    /* LD HL,$c320 */
    /* 06:46e7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:46ea */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 06:46eb */     gb_write8(ctx, ctx->hl, 0x18);
    /* POP BC */
    /* 06:46ed */     ctx->bc = gb_pop16(ctx);
    /* LD HL,$c320 */
    /* 06:46ee */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:46f1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:46f2 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$08 */
    /* 06:46f4 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 06:46f6 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* JP $3b09 */
    /* 06:46f8 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_46fb:
    /* CALL $45e5 */
    /* 06:46fb */     gb_push16(ctx, 0x46fe);
    ctx->pc = 0x45e5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_46fe:
    /* LD A,$04 */
    /* 06:46fe */     ctx->a = 0x04;
    /* CALL $3ba1 */
    /* 06:4700 */     gb_push16(ctx, 0x4703);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4703:
    /* CALL $6596 */
    /* 06:4703 */     gb_push16(ctx, 0x4706);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4706:
    /* LD HL,$c380 */
    /* 06:4706 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4709 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:470a */     gb_write8(ctx, ctx->hl, ctx->e);
    /* CALL $46bd */
    /* 06:470b */     gb_push16(ctx, 0x470e);
    ctx->pc = 0x46bd;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_470e:
    /* CALL $6543 */
    /* 06:470e */     gb_push16(ctx, 0x4711);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4711:
    /* JP $3b1a */
    /* 06:4711 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
}

/* Function at 06:4714 */
void func_06_4714(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4714: goto loc_4714;
        case 0x4717: goto loc_4717;
        case 0x4719: goto loc_4719;
        case 0x471c: goto loc_471c;
        case 0x471d: goto loc_471d;
        default: break;
    }

loc_4714:
    /* CALL $0c01 */
    /* 06:4714 */     gb_push16(ctx, 0x4717);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4717:
    /* JR NZ,4 */
    /* 06:4717 */     if (!ctx->f_z) {
        ctx->pc = 0x471d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4719;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4719:
    /* CALL $3b09 */
    /* 06:4719 */     gb_push16(ctx, 0x471c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_471c:
    /* LD (HL),B */
    /* 06:471c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x471d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_471d:
    /* LD HL,$c380 */
    /* 06:471d */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4720 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4721 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:4722 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:4724 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4767 */
void func_06_4767(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4767: goto loc_4767;
        case 0x477a: goto loc_477a;
        default: break;
    }

loc_4767:
    /* LDH A,($FF00+$f1) */
    /* 06:4767 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:4769 */     gb_rla(ctx);
    /* RLA */
    /* 06:476a */     gb_rla(ctx);
    /* RLA */
    /* 06:476b */     gb_rla(ctx);
    /* RLA */
    /* 06:476c */     gb_rla(ctx);
    /* AND $f0 */
    /* 06:476d */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 06:476f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4770 */     ctx->d = ctx->b;
    /* LD HL,$4727 */
    /* 06:4771 */     ctx->hl = 0x4727;
    /* ADD HL,DE */
    /* 06:4774 */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 06:4775 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:4777 */     gb_push16(ctx, 0x477a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_477a:
    /* JP $3cd0 */
    /* 06:477a */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd0; return;
}

/* Function at 06:477d */
void func_06_477d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x477d: goto loc_477d;
        case 0x4781: goto loc_4781;
        case 0x4793: goto loc_4793;
        case 0x4796: goto loc_4796;
        case 0x4799: goto loc_4799;
        case 0x479c: goto loc_479c;
        case 0x479f: goto loc_479f;
        case 0x47a2: goto loc_47a2;
        case 0x47b5: goto loc_47b5;
        case 0x47c2: goto loc_47c2;
        case 0x47c5: goto loc_47c5;
        case 0x47c9: goto loc_47c9;
        case 0x47da: goto loc_47da;
        case 0x47dd: goto loc_47dd;
        case 0x47e0: goto loc_47e0;
        default: break;
    }

loc_477d:
    /* LD L,(HL) */
    /* 06:477d */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD BC,$216e */
    /* 06:477e */     ctx->bc = 0x216e;
    ctx->pc = 0x4781;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4781:
    /* LD HL,$c340 */
    /* 06:4781 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:4784 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$92 */
    /* 06:4785 */     gb_write8(ctx, ctx->hl, 0x92);
    /* LD HL,$c5d0 */
    /* 06:4787 */     ctx->hl = 0xc5d0;
    /* ADD HL,BC */
    /* 06:478a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:478b */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD DE,$477d */
    /* 06:478d */     ctx->de = 0x477d;
    /* CALL $3bb7 */
    /* 06:4790 */     gb_push16(ctx, 0x4793);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_4793:
    /* CALL $64c8 */
    /* 06:4793 */     gb_push16(ctx, 0x4796);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4796:
    /* CALL $0c52 */
    /* 06:4796 */     gb_push16(ctx, 0x4799);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4799:
    /* CALL $3b67 */
    /* 06:4799 */     gb_push16(ctx, 0x479c);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479c:
    /* CALL $6543 */
    /* 06:479c */     gb_push16(ctx, 0x479f);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_479f:
    /* CALL $657c */
    /* 06:479f */     gb_push16(ctx, 0x47a2);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47a2:
    /* LD HL,$c320 */
    /* 06:47a2 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:47a5 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:47a6 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:47a7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:47a8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:47ab */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:47ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$e9),A */
    /* 06:47ad */     gb_write8(ctx, 0xffe9, ctx->a);
    /* AND $80 */
    /* 06:47af */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:47b1 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,37 */
    /* 06:47b3 */     if (ctx->f_z) {
        ctx->pc = 0x47da;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47b5;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_47b5:
    /* LD (HL),B */
    /* 06:47b5 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:47b6 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:47b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:47ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SRA r */
    /* 06:47bb */     ctx->a = gb_sra(ctx, ctx->a);
    /* CPL */
    /* 06:47bd */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* CP $07 */
    /* 06:47be */     gb_cp8(ctx, 0x07);
    /* JR NC,3 */
    /* 06:47c0 */     if (!ctx->f_c) {
        ctx->pc = 0x47c5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x47c2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_47c2:
    /* XOR A */
    /* 06:47c2 */     gb_xor8(ctx, ctx->a);
    /* JR 4 */
    /* 06:47c3 */     gb_tick(ctx, 12);
    ctx->pc = 0x47c9; return;
loc_47c5:
    /* LD A,$09 */
    /* 06:47c5 */     ctx->a = 0x09;
    /* LDH ($FF00+$f2),A */
    /* 06:47c7 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x47c9;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_47c9:
    /* LD (HL),A */
    /* 06:47c9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 06:47ca */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:47cd */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 06:47ce */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* SRA (HL) */
    /* 06:47d0 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c250 */
    /* 06:47d2 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:47d5 */     gb_add16(ctx, ctx->bc);
    /* SRA (HL) */
    /* 06:47d6 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    /* SRA (HL) */
    /* 06:47d8 */     gb_write8(ctx, ctx->hl, gb_sra(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x47da;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_47da:
    /* CALL $3b1a */
    /* 06:47da */     gb_push16(ctx, 0x47dd);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_47dd:
    /* LDH A,($FF00+$f0) */
    /* 06:47dd */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:47df */     gb_push16(ctx, 0x47e0);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_47e0:
    /* LD ($5347),A */
    /* 06:47e0 */     gb_write8(ctx, 0x5347, ctx->a);
    /* LD C,B */
    /* 06:47e3 */     ctx->c = ctx->b;
    /* LD D,H */
    /* 06:47e4 */     ctx->d = ctx->h;
    /* LD C,B */
    /* 06:47e5 */     ctx->c = ctx->b;
    /* LD D,L */
    /* 06:47e6 */     ctx->d = ctx->l;
    /* LD C,B */
    /* 06:47e7 */     ctx->c = ctx->b;
    ctx->pc = 0x47e8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x47e8 in bank 6 */
    return;
}

/* Function at 06:47e9 */
void func_06_47e9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x47e9: goto loc_47e9;
        case 0x47f1: goto loc_47f1;
        case 0x47f7: goto loc_47f7;
        case 0x47fa: goto loc_47fa;
        case 0x47ff: goto loc_47ff;
        case 0x4803: goto loc_4803;
        case 0x4805: goto loc_4805;
        case 0x4806: goto loc_4806;
        case 0x4809: goto loc_4809;
        case 0x480b: goto loc_480b;
        case 0x4811: goto loc_4811;
        case 0x4818: goto loc_4818;
        case 0x481e: goto loc_481e;
        case 0x4820: goto loc_4820;
        case 0x4827: goto loc_4827;
        case 0x482d: goto loc_482d;
        case 0x4833: goto loc_4833;
        case 0x4836: goto loc_4836;
        case 0x484b: goto loc_484b;
        case 0x4852: goto loc_4852;
        default: break;
    }

loc_47e9:
    /* LD C,B */
    /* 06:47e9 */     ctx->c = ctx->b;
    /* LDH A,($FF00+$e9) */
    /* 06:47ea */     ctx->a = gb_read8(ctx, 0xffe9);
    /* DEC A */
    /* 06:47ec */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $80 */
    /* 06:47ed */     gb_and8(ctx, 0x80);
    /* JR Z,21 */
    /* 06:47ef */     if (ctx->f_z) {
        ctx->pc = 0x4806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47f1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_47f1:
    /* LD HL,$c250 */
    /* 06:47f1 */     ctx->hl = 0xc250;
    /* CALL $47fa */
    /* 06:47f4 */     gb_push16(ctx, 0x47f7);
    ctx->pc = 0x47fa;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_47f7:
    /* LD HL,$c240 */
    /* 06:47f7 */     ctx->hl = 0xc240;
    ctx->pc = 0x47fa;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_47fa:
    /* ADD HL,BC */
    /* 06:47fa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:47fb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:47fc */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:47fd */     if (ctx->f_z) {
        ctx->pc = 0x4806;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x47ff;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_47ff:
    /* AND $80 */
    /* 06:47ff */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 06:4801 */     if (ctx->f_z) {
        ctx->pc = 0x4805;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4803;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4803:
    /* INC (HL) */
    /* 06:4803 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:4804 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4805;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4805:
    /* DEC (HL) */
    /* 06:4805 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4806;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4806:
    /* CALL $3b51 */
    /* 06:4806 */     gb_push16(ctx, 0x4809);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4809:
    /* JR NC,71 */
    /* 06:4809 */     if (!ctx->f_c) {
        ctx->pc = 0x4852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x480b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_480b:
    /* LD A,($c19b) */
    /* 06:480b */     ctx->a = gb_read8(ctx, 0xc19b);
    /* AND A */
    /* 06:480e */     gb_and8(ctx, ctx->a);
    /* JR NZ,65 */
    /* 06:480f */     if (!ctx->f_z) {
        ctx->pc = 0x4852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4811;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4811:
    /* LD A,($db00) */
    /* 06:4811 */     ctx->a = gb_read8(ctx, 0xdb00);
    /* CP $03 */
    /* 06:4814 */     gb_cp8(ctx, 0x03);
    /* JR NZ,8 */
    /* 06:4816 */     if (!ctx->f_z) {
        ctx->pc = 0x4820;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4818;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4818:
    /* LDH A,($FF00+$cc) */
    /* 06:4818 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $20 */
    /* 06:481a */     gb_and8(ctx, 0x20);
    /* JR NZ,15 */
    /* 06:481c */     if (!ctx->f_z) {
        ctx->pc = 0x482d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x481e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_481e:
    /* JR 50 */
    /* 06:481e */     gb_tick(ctx, 12);
    ctx->pc = 0x4852; return;
loc_4820:
    /* LD A,($db01) */
    /* 06:4820 */     ctx->a = gb_read8(ctx, 0xdb01);
    /* CP $03 */
    /* 06:4823 */     gb_cp8(ctx, 0x03);
    /* JR NZ,43 */
    /* 06:4825 */     if (!ctx->f_z) {
        ctx->pc = 0x4852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4827;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4827:
    /* LDH A,($FF00+$cc) */
    /* 06:4827 */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 06:4829 */     gb_and8(ctx, 0x10);
    /* JR Z,37 */
    /* 06:482b */     if (ctx->f_z) {
        ctx->pc = 0x4852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x482d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_482d:
    /* LD A,($c3cf) */
    /* 06:482d */     ctx->a = gb_read8(ctx, 0xc3cf);
    /* AND A */
    /* 06:4830 */     gb_and8(ctx, ctx->a);
    /* JR NZ,31 */
    /* 06:4831 */     if (!ctx->f_z) {
        ctx->pc = 0x4852;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4833;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4833:
    /* CALL $3b09 */
    /* 06:4833 */     gb_push16(ctx, 0x4836);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4836:
    /* LD (HL),$02 */
    /* 06:4836 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c280 */
    /* 06:4838 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:483b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$07 */
    /* 06:483c */     gb_write8(ctx, ctx->hl, 0x07);
    /* LD HL,$c490 */
    /* 06:483e */     ctx->hl = 0xc490;
    /* ADD HL,BC */
    /* 06:4841 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:4842 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$9e) */
    /* 06:4843 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* LD ($c15d),A */
    /* 06:4845 */     gb_write8(ctx, 0xc15d, ctx->a);
    /* CALL $0c01 */
    /* 06:4848 */     gb_push16(ctx, 0x484b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 124);
    if (ctx->stopped) return;
    return;
loc_484b:
    /* LD (HL),$02 */
    /* 06:484b */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$fff3 */
    /* 06:484d */     ctx->hl = 0xfff3;
    /* LD (HL),$02 */
    /* 06:4850 */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x4852;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4852:
    /* RET */
    /* 06:4852 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:486f */
void func_06_486f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x486f: goto loc_486f;
        case 0x4875: goto loc_4875;
        case 0x48b4: goto loc_48b4;
        case 0x48d7: goto loc_48d7;
        case 0x48da: goto loc_48da;
        case 0x48db: goto loc_48db;
        case 0x48ec: goto loc_48ec;
        case 0x48f1: goto loc_48f1;
        case 0x48f9: goto loc_48f9;
        case 0x48fd: goto loc_48fd;
        case 0x4902: goto loc_4902;
        case 0x4905: goto loc_4905;
        case 0x4908: goto loc_4908;
        case 0x490c: goto loc_490c;
        case 0x490f: goto loc_490f;
        case 0x4910: goto loc_4910;
        default: break;
    }

loc_486f:
    /* ADD A,$0c */
    /* 06:486f */     gb_add8(ctx, 0x0c);
    /* CP $18 */
    /* 06:4871 */     gb_cp8(ctx, 0x18);
    /* JR NC,102 */
    /* 06:4873 */     if (!ctx->f_c) {
        ctx->pc = 0x48db;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4875;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4875:
    /* LD HL,$c410 */
    /* 06:4875 */     ctx->hl = 0xc410;
    /* ADD HL,DE */
    /* 06:4878 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:4879 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c420 */
    /* 06:487b */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 06:487e */     gb_add16(ctx, ctx->de);
    /* LD (HL),$20 */
    /* 06:487f */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 06:4881 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:4884 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4885 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 06:4886 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3f0 */
    /* 06:4887 */     ctx->hl = 0xc3f0;
    /* ADD HL,DE */
    /* 06:488a */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:488b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 06:488c */     ctx->hl = gb_pop16(ctx);
    /* CPL */
    /* 06:488d */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:488e */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:488f */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:4891 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 06:4892 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:4895 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4896 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH HL */
    /* 06:4897 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c400 */
    /* 06:4898 */     ctx->hl = 0xc400;
    /* ADD HL,DE */
    /* 06:489b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:489c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP HL */
    /* 06:489d */     ctx->hl = gb_pop16(ctx);
    /* CPL */
    /* 06:489e */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:489f */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:48a0 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:48a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$07 */
    /* 06:48a3 */     ctx->a = 0x07;
    /* LDH ($FF00+$f3),A */
    /* 06:48a5 */     gb_write8(ctx, 0xfff3, ctx->a);
    /* LD HL,$c360 */
    /* 06:48a7 */     ctx->hl = 0xc360;
    /* ADD HL,DE */
    /* 06:48aa */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:48ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $02 */
    /* 06:48ac */     gb_sub8(ctx, 0x02);
    /* LD (HL),A */
    /* 06:48ae */     gb_write8(ctx, ctx->hl, ctx->a);
    /* DEC A */
    /* 06:48af */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $80 */
    /* 06:48b0 */     gb_and8(ctx, 0x80);
    /* JR Z,35 */
    /* 06:48b2 */     if (ctx->f_z) {
        ctx->pc = 0x48d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48b4;
    gb_tick(ctx, 364);
    if (ctx->stopped) return;
loc_48b4:
    /* LD HL,$c280 */
    /* 06:48b4 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:48b7 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:48b8 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c280 */
    /* 06:48ba */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:48bd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:48be */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c480 */
    /* 06:48c0 */     ctx->hl = 0xc480;
    /* ADD HL,BC */
    /* 06:48c3 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$1f */
    /* 06:48c4 */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c340 */
    /* 06:48c6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:48c9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:48ca */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),$04 */
    /* 06:48cb */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$c430 */
    /* 06:48cd */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 06:48d0 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:48d1 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD A,$10 */
    /* 06:48d3 */     ctx->a = 0x10;
    /* LDH ($FF00+$f3),A */
    /* 06:48d5 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x48d7;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_48d7:
    /* CALL $3b09 */
    /* 06:48d7 */     gb_push16(ctx, 0x48da);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_48da:
    /* LD (HL),B */
    /* 06:48da */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x48db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_48db:
    /* JR 15 */
    /* 06:48db */     gb_tick(ctx, 12);
    ctx->pc = 0x48ec; return;
loc_48ec:
    /* LDH A,($FF00+$e8) */
    /* 06:48ec */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:48ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,27 */
    /* 06:48ef */     if (!ctx->f_z) {
        ctx->pc = 0x490c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48f1:
    /* LD HL,$c2a0 */
    /* 06:48f1 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:48f4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:48f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:48f6 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 06:48f7 */     if (ctx->f_z) {
        ctx->pc = 0x4910;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48f9:
    /* AND $03 */
    /* 06:48f9 */     gb_and8(ctx, 0x03);
    /* JR Z,5 */
    /* 06:48fb */     if (ctx->f_z) {
        ctx->pc = 0x4902;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48fd:
    /* LD HL,$c240 */
    /* 06:48fd */     ctx->hl = 0xc240;
    /* JR 3 */
    /* 06:4900 */     gb_tick(ctx, 12);
    ctx->pc = 0x4905; return;
loc_4902:
    /* LD HL,$c250 */
    /* 06:4902 */     ctx->hl = 0xc250;
    ctx->pc = 0x4905;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4905:
    /* ADD HL,BC */
    /* 06:4905 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4906 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:4907 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x4908;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4908:
    /* INC A */
    /* 06:4908 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:4909 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:490b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x490c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_490c:
    /* CALL $3b09 */
    /* 06:490c */     gb_push16(ctx, 0x490f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_490f:
    /* LD (HL),B */
    /* 06:490f */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4910;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4910:
    /* RET */
    /* 06:4910 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:48dd */
void func_06_48dd(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x48dd: goto loc_48dd;
        case 0x48e6: goto loc_48e6;
        case 0x48ec: goto loc_48ec;
        case 0x48f1: goto loc_48f1;
        case 0x48f9: goto loc_48f9;
        case 0x48fd: goto loc_48fd;
        case 0x4902: goto loc_4902;
        case 0x4905: goto loc_4905;
        case 0x4908: goto loc_4908;
        case 0x490c: goto loc_490c;
        case 0x490f: goto loc_490f;
        case 0x4910: goto loc_4910;
        default: break;
    }

loc_48dd:
    /* LD HL,$c340 */
    /* 06:48dd */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:48e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 06:48e1 */     gb_write8(ctx, ctx->hl, 0x12);
    /* CALL $3b3b */
    /* 06:48e3 */     gb_push16(ctx, 0x48e6);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_48e6:
    /* LD HL,$c340 */
    /* 06:48e6 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:48e9 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$92 */
    /* 06:48ea */     gb_write8(ctx, ctx->hl, 0x92);
    ctx->pc = 0x48ec;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_48ec:
    /* LDH A,($FF00+$e8) */
    /* 06:48ec */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:48ee */     gb_and8(ctx, ctx->a);
    /* JR NZ,27 */
    /* 06:48ef */     if (!ctx->f_z) {
        ctx->pc = 0x490c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x48f1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_48f1:
    /* LD HL,$c2a0 */
    /* 06:48f1 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:48f4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:48f5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:48f6 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 06:48f7 */     if (ctx->f_z) {
        ctx->pc = 0x4910;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48f9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_48f9:
    /* AND $03 */
    /* 06:48f9 */     gb_and8(ctx, 0x03);
    /* JR Z,5 */
    /* 06:48fb */     if (ctx->f_z) {
        ctx->pc = 0x4902;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x48fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_48fd:
    /* LD HL,$c240 */
    /* 06:48fd */     ctx->hl = 0xc240;
    /* JR 3 */
    /* 06:4900 */     gb_tick(ctx, 12);
    ctx->pc = 0x4905; return;
loc_4902:
    /* LD HL,$c250 */
    /* 06:4902 */     ctx->hl = 0xc250;
    ctx->pc = 0x4905;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4905:
    /* ADD HL,BC */
    /* 06:4905 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4906 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:4907 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    ctx->pc = 0x4908;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4908:
    /* INC A */
    /* 06:4908 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* SRA r */
    /* 06:4909 */     ctx->a = gb_sra(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:490b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x490c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_490c:
    /* CALL $3b09 */
    /* 06:490c */     gb_push16(ctx, 0x490f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_490f:
    /* LD (HL),B */
    /* 06:490f */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4910;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4910:
    /* RET */
    /* 06:4910 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4926 */
void func_06_4926(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4926: goto loc_4926;
        case 0x4928: goto loc_4928;
        case 0x492a: goto loc_492a;
        case 0x493d: goto loc_493d;
        case 0x4940: goto loc_4940;
        case 0x4943: goto loc_4943;
        case 0x4946: goto loc_4946;
        case 0x4949: goto loc_4949;
        case 0x494c: goto loc_494c;
        case 0x4953: goto loc_4953;
        case 0x4955: goto loc_4955;
        case 0x4958: goto loc_4958;
        case 0x495a: goto loc_495a;
        case 0x495f: goto loc_495f;
        case 0x4962: goto loc_4962;
        case 0x4967: goto loc_4967;
        case 0x4971: goto loc_4971;
        case 0x4976: goto loc_4976;
        case 0x4987: goto loc_4987;
        case 0x498e: goto loc_498e;
        case 0x4990: goto loc_4990;
        case 0x4991: goto loc_4991;
        case 0x4996: goto loc_4996;
        case 0x49a0: goto loc_49a0;
        case 0x49a6: goto loc_49a6;
        case 0x49a9: goto loc_49a9;
        case 0x49ab: goto loc_49ab;
        case 0x49ae: goto loc_49ae;
        case 0x49b6: goto loc_49b6;
        case 0x49ba: goto loc_49ba;
        case 0x49d2: goto loc_49d2;
        default: break;
    }

loc_4926:
    /* JR NZ,120 */
    /* 06:4926 */     if (!ctx->f_z) {
        ctx->pc = 0x49a0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4928;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4928:
    /* JR NZ,124 */
    /* 06:4928 */     if (!ctx->f_z) {
        ctx->pc = 0x49a6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x492a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_492a:
    /* INC BC */
    /* 06:492a */     ctx->bc++;
    /* LD A,(HL) */
    /* 06:492b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC BC */
    /* 06:492c */     ctx->bc++;
    /* LD A,(HL) */
    /* 06:492d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC HL */
    /* 06:492e */     ctx->hl++;
    /* LD A,H */
    /* 06:492f */     ctx->a = ctx->h;
    /* INC HL */
    /* 06:4930 */     ctx->hl++;
    /* LD HL,$c360 */
    /* 06:4931 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:4934 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:4935 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD DE,$4911 */
    /* 06:4937 */     ctx->de = 0x4911;
    /* CALL $3bb7 */
    /* 06:493a */     gb_push16(ctx, 0x493d);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 120);
    if (ctx->stopped) return;
    return;
loc_493d:
    /* CALL $64c8 */
    /* 06:493d */     gb_push16(ctx, 0x4940);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4940:
    /* CALL $0c52 */
    /* 06:4940 */     gb_push16(ctx, 0x4943);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4943:
    /* CALL $6543 */
    /* 06:4943 */     gb_push16(ctx, 0x4946);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4946:
    /* CALL $3b1a */
    /* 06:4946 */     gb_push16(ctx, 0x4949);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4949:
    /* LDH A,($FF00+$f0) */
    /* 06:4949 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:494b */     gb_push16(ctx, 0x494c);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_494c:
    /* LD D,D */
    /* 06:494c */     ctx->d = ctx->d;
    /* LD C,C */
    /* 06:494d */     ctx->c = ctx->c;
    /* AND E */
    /* 06:494e */     gb_and8(ctx, ctx->e);
    /* LD C,C */
    /* 06:494f */     ctx->c = ctx->c;
    /* CALL NC,$cd49 */
    /* 06:4950 */     if (!ctx->f_c) {
        gb_push16(ctx, 0x4953);
        ctx->pc = 0xcd49;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4953;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4953:
    /* JR NC,59 */
    /* 06:4953 */     if (!ctx->f_c) {
        ctx->pc = 0x4990;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4955;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4955:
    /* CALL $0c01 */
    /* 06:4955 */     gb_push16(ctx, 0x4958);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4958:
    /* JR NZ,8 */
    /* 06:4958 */     if (!ctx->f_z) {
        ctx->pc = 0x4962;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x495a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_495a:
    /* LD (HL),$20 */
    /* 06:495a */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3d76 */
    /* 06:495c */     gb_push16(ctx, 0x495f);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_495f:
    /* CALL $3b09 */
    /* 06:495f */     gb_push16(ctx, 0x4962);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4962:
    /* LD HL,$c3d0 */
    /* 06:4962 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:4965 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:4966 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4967;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4967:
    /* LD HL,$c380 */
    /* 06:4967 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:496a */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 06:496b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 06:496d */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 06:496f */     if (!ctx->f_z) {
        ctx->pc = 0x4976;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4971;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4971:
    /* LD A,(HL) */
    /* 06:4971 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 06:4972 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 06:4973 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:4975 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4976;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4976:
    /* LD E,(HL) */
    /* 06:4976 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 06:4977 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD HL,$c3d0 */
    /* 06:4979 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:497c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:497d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:497e */     gb_rra(ctx);
    /* RRA */
    /* 06:497f */     gb_rra(ctx);
    /* RRA */
    /* 06:4980 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4981 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 06:4983 */     gb_or8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 06:4984 */     gb_push16(ctx, 0x4987);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4987:
    /* LD HL,$c410 */
    /* 06:4987 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:498a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:498b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:498c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:498d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x498e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_498e:
    /* CALL $3b09 */
    /* 06:498e */     gb_push16(ctx, 0x4991);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
    goto loc_4991; /* fallthrough */
loc_4990:
    /* DEC SP */
    /* 06:4990 */     ctx->sp--;
    ctx->pc = 0x4991;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4991:
    /* LD (HL),$02 */
    /* 06:4991 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 06:4993 */     gb_push16(ctx, 0x4996);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4996:
    /* LD (HL),$40 */
    /* 06:4996 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3d76 */
    /* 06:4998 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_49a0:
    /* NOP */
    /* 06:49a0 */     /* NOP */
    ctx->pc = 0x49a1;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x49a1 in bank 6 */
    return;
loc_49a6:
    /* CALL $0c01 */
    /* 06:49a6 */     gb_push16(ctx, 0x49a9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a9:
    /* JR NZ,39 */
    /* 06:49a9 */     if (!ctx->f_z) {
        ctx->pc = 0x49d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ab:
    /* CALL $2804 */
    /* 06:49ab */     gb_push16(ctx, 0x49ae);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49ae:
    /* AND $1f */
    /* 06:49ae */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 06:49b0 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:49b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:49b3 */     gb_push16(ctx, 0x49b6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49b6:
    /* LD (HL),B */
    /* 06:49b6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 06:49b7 */     gb_push16(ctx, 0x49ba);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_49ba:
    /* AND $03 */
    /* 06:49ba */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:49bc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:49bd */     ctx->d = ctx->b;
    /* LD HL,$499b */
    /* 06:49be */     ctx->hl = 0x499b;
    /* ADD HL,DE */
    /* 06:49c1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:49c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:49c3 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:49c6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:49c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$499f */
    /* 06:49c8 */     ctx->hl = 0x499f;
    /* ADD HL,DE */
    /* 06:49cb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:49cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:49cd */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:49d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:49d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x49d2;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_49d2:
    /* JR -109 */
    /* 06:49d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x4967; return;
}

/* Function at 06:49a2 */
void func_06_49a2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4967: goto loc_4967;
        case 0x4971: goto loc_4971;
        case 0x4976: goto loc_4976;
        case 0x4987: goto loc_4987;
        case 0x498e: goto loc_498e;
        case 0x4991: goto loc_4991;
        case 0x4996: goto loc_4996;
        case 0x49a2: goto loc_49a2;
        case 0x49a6: goto loc_49a6;
        case 0x49a9: goto loc_49a9;
        case 0x49ab: goto loc_49ab;
        case 0x49ae: goto loc_49ae;
        case 0x49b6: goto loc_49b6;
        case 0x49ba: goto loc_49ba;
        case 0x49d2: goto loc_49d2;
        default: break;
    }

loc_4967:
    /* LD HL,$c380 */
    /* 06:4967 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:496a */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$e7) */
    /* 06:496b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 06:496d */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 06:496f */     if (!ctx->f_z) {
        ctx->pc = 0x4976;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4971;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4971:
    /* LD A,(HL) */
    /* 06:4971 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 06:4972 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 06:4973 */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:4975 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4976;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4976:
    /* LD E,(HL) */
    /* 06:4976 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 06:4977 */     ctx->e = gb_sla(ctx, ctx->e);
    /* LD HL,$c3d0 */
    /* 06:4979 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:497c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:497d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:497e */     gb_rra(ctx);
    /* RRA */
    /* 06:497f */     gb_rra(ctx);
    /* RRA */
    /* 06:4980 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4981 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 06:4983 */     gb_or8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 06:4984 */     gb_push16(ctx, 0x4987);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_4987:
    /* LD HL,$c410 */
    /* 06:4987 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:498a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:498b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:498c */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:498d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x498e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_498e:
    /* CALL $3b09 */
    /* 06:498e */     gb_push16(ctx, 0x4991);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4991:
    /* LD (HL),$02 */
    /* 06:4991 */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 06:4993 */     gb_push16(ctx, 0x4996);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4996:
    /* LD (HL),$40 */
    /* 06:4996 */     gb_write8(ctx, ctx->hl, 0x40);
    /* JP $3d76 */
    /* 06:4998 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_49a2:
    /* INC C */
    /* 06:49a2 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* CALL $3b30 */
    /* 06:49a3 */     gb_push16(ctx, 0x49a6);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_49a6:
    /* CALL $0c01 */
    /* 06:49a6 */     gb_push16(ctx, 0x49a9);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49a9:
    /* JR NZ,39 */
    /* 06:49a9 */     if (!ctx->f_z) {
        ctx->pc = 0x49d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x49ab;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_49ab:
    /* CALL $2804 */
    /* 06:49ab */     gb_push16(ctx, 0x49ae);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_49ae:
    /* AND $1f */
    /* 06:49ae */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 06:49b0 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:49b2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:49b3 */     gb_push16(ctx, 0x49b6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_49b6:
    /* LD (HL),B */
    /* 06:49b6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 06:49b7 */     gb_push16(ctx, 0x49ba);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_49ba:
    /* AND $03 */
    /* 06:49ba */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:49bc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:49bd */     ctx->d = ctx->b;
    /* LD HL,$499b */
    /* 06:49be */     ctx->hl = 0x499b;
    /* ADD HL,DE */
    /* 06:49c1 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:49c2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:49c3 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:49c6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:49c7 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$499f */
    /* 06:49c8 */     ctx->hl = 0x499f;
    /* ADD HL,DE */
    /* 06:49cb */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:49cc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:49cd */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:49d0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:49d1 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x49d2;
    gb_tick(ctx, 128);
    if (ctx->stopped) return;
loc_49d2:
    /* JR -109 */
    /* 06:49d2 */     gb_tick(ctx, 12);
    ctx->pc = 0x4967; return;
}

/* Function at 06:4a17 */
void func_06_4a17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4a17: goto loc_4a17;
        case 0x4a1b: goto loc_4a1b;
        case 0x4a23: goto loc_4a23;
        case 0x4a2c: goto loc_4a2c;
        case 0x4a37: goto loc_4a37;
        case 0x4a3d: goto loc_4a3d;
        case 0x4a41: goto loc_4a41;
        case 0x4a4b: goto loc_4a4b;
        case 0x4a4f: goto loc_4a4f;
        case 0x4a5a: goto loc_4a5a;
        case 0x4a60: goto loc_4a60;
        case 0x4a62: goto loc_4a62;
        case 0x4a68: goto loc_4a68;
        case 0x4a70: goto loc_4a70;
        case 0x4a79: goto loc_4a79;
        case 0x4a7e: goto loc_4a7e;
        case 0x4a85: goto loc_4a85;
        case 0x4aa1: goto loc_4aa1;
        case 0x4aa7: goto loc_4aa7;
        default: break;
    }

loc_4a17:
    /* LD C,B */
    /* 06:4a17 */     ctx->c = ctx->b;
    /* LD E,$0f */
    /* 06:4a18 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 06:4a1a */     ctx->d = ctx->b;
    ctx->pc = 0x4a1b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4a1b:
    /* LD HL,$c280 */
    /* 06:4a1b */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:4a1e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4a1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4a20 */     gb_and8(ctx, ctx->a);
    /* JR Z,20 */
    /* 06:4a21 */     if (ctx->f_z) {
        ctx->pc = 0x4a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a23;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a23:
    /* LD HL,$c3a0 */
    /* 06:4a23 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 06:4a26 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4a27 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $90 */
    /* 06:4a28 */     gb_cp8(ctx, 0x90);
    /* JR NZ,11 */
    /* 06:4a2a */     if (!ctx->f_z) {
        ctx->pc = 0x4a37;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a2c:
    /* LD HL,$c380 */
    /* 06:4a2c */     ctx->hl = 0xc380;
    /* ADD HL,DE */
    /* 06:4a2f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4a30 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$ffd9 */
    /* 06:4a31 */     ctx->hl = 0xffd9;
    /* ADD HL,BC */
    /* 06:4a34 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4a35 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC BC */
    /* 06:4a36 */     ctx->bc++;
    ctx->pc = 0x4a37;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_4a37:
    /* DEC E */
    /* 06:4a37 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 06:4a38 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 06:4a39 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-34 */
    /* 06:4a3b */     if (!ctx->f_z) {
        ctx->pc = 0x4a1b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a3d;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a3d:
    /* POP BC */
    /* 06:4a3d */     ctx->bc = gb_pop16(ctx);
    /* CALL $0c1c */
    /* 06:4a3e */     gb_push16(ctx, 0x4a41);
    ctx->pc = 0xc1c;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4a41:
    /* LD E,$00 */
    /* 06:4a41 */     ctx->e = 0x00;
    /* LDH A,($FF00+$d9) */
    /* 06:4a43 */     ctx->a = gb_read8(ctx, 0xffd9);
    /* LD HL,$ffda */
    /* 06:4a45 */     ctx->hl = 0xffda;
    /* CP (HL) */
    /* 06:4a48 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,23 */
    /* 06:4a49 */     if (!ctx->f_z) {
        ctx->pc = 0x4a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a4b;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a4b:
    /* INC HL */
    /* 06:4a4b */     ctx->hl++;
    /* CP (HL) */
    /* 06:4a4c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,19 */
    /* 06:4a4d */     if (!ctx->f_z) {
        ctx->pc = 0x4a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a4f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a4f:
    /* LD HL,$fff2 */
    /* 06:4a4f */     ctx->hl = 0xfff2;
    /* LD (HL),$02 */
    /* 06:4a52 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD E,$ff */
    /* 06:4a54 */     ctx->e = 0xff;
    /* CP $02 */
    /* 06:4a56 */     gb_cp8(ctx, 0x02);
    /* JR NC,8 */
    /* 06:4a58 */     if (!ctx->f_c) {
        ctx->pc = 0x4a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4a5a;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4a5a:
    /* LD E,$2d */
    /* 06:4a5a */     ctx->e = 0x2d;
    /* CP $01 */
    /* 06:4a5c */     gb_cp8(ctx, 0x01);
    /* JR NZ,2 */
    /* 06:4a5e */     if (!ctx->f_z) {
        ctx->pc = 0x4a62;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a60;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a60:
    /* LD E,$2e */
    /* 06:4a60 */     ctx->e = 0x2e;
    ctx->pc = 0x4a62;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4a62:
    /* LD A,E */
    /* 06:4a62 */     ctx->a = ctx->e;
    /* LDH ($FF00+$e8),A */
    /* 06:4a63 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,$0f */
    /* 06:4a65 */     ctx->e = 0x0f;
    /* LD D,B */
    /* 06:4a67 */     ctx->d = ctx->b;
    ctx->pc = 0x4a68;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4a68:
    /* LD HL,$c280 */
    /* 06:4a68 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:4a6b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4a6c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4a6d */     gb_and8(ctx, ctx->a);
    /* JR Z,49 */
    /* 06:4a6e */     if (ctx->f_z) {
        ctx->pc = 0x4aa1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4a70;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4a70:
    /* LD HL,$c3a0 */
    /* 06:4a70 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 06:4a73 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4a74 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $90 */
    /* 06:4a75 */     gb_cp8(ctx, 0x90);
    /* JR NZ,40 */
    /* 06:4a77 */     if (!ctx->f_z) {
        ctx->pc = 0x4aa1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a79;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4a79:
    /* LDH A,($FF00+$e8) */
    /* 06:4a79 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:4a7b */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 06:4a7c */     if (!ctx->f_z) {
        ctx->pc = 0x4a85;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4a7e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4a7e:
    /* LD HL,$c290 */
    /* 06:4a7e */     ctx->hl = 0xc290;
    /* ADD HL,DE */
    /* 06:4a81 */     gb_add16(ctx, ctx->de);
    /* LD (HL),D */
    /* 06:4a82 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR 28 */
    /* 06:4a83 */     gb_tick(ctx, 12);
    ctx->pc = 0x4aa1; return;
loc_4a85:
    /* LD HL,$c4e0 */
    /* 06:4a85 */     ctx->hl = 0xc4e0;
    /* ADD HL,DE */
    /* 06:4a88 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4a89 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c480 */
    /* 06:4a8a */     ctx->hl = 0xc480;
    /* ADD HL,DE */
    /* 06:4a8d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$1f */
    /* 06:4a8e */     gb_write8(ctx, ctx->hl, 0x1f);
    /* LD HL,$c280 */
    /* 06:4a90 */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:4a93 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:4a94 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 06:4a96 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 06:4a99 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$04 */
    /* 06:4a9a */     gb_write8(ctx, ctx->hl, 0x04);
    /* LD HL,$fff4 */
    /* 06:4a9c */     ctx->hl = 0xfff4;
    /* LD (HL),$13 */
    /* 06:4a9f */     gb_write8(ctx, ctx->hl, 0x13);
    ctx->pc = 0x4aa1;
    gb_tick(ctx, 148);
    if (ctx->stopped) return;
loc_4aa1:
    /* DEC E */
    /* 06:4aa1 */     ctx->e = gb_dec8(ctx, ctx->e);
    /* LD A,E */
    /* 06:4aa2 */     ctx->a = ctx->e;
    /* CP $ff */
    /* 06:4aa3 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-63 */
    /* 06:4aa5 */     if (!ctx->f_z) {
        ctx->pc = 0x4a68;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aa7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4aa7:
    /* RET */
    /* 06:4aa7 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4aa8 */
void func_06_4aa8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4aa8: goto loc_4aa8;
        case 0x4aaf: goto loc_4aaf;
        case 0x4ab1: goto loc_4ab1;
        case 0x4ab5: goto loc_4ab5;
        case 0x4aba: goto loc_4aba;
        case 0x4abd: goto loc_4abd;
        case 0x4ac0: goto loc_4ac0;
        case 0x4ac3: goto loc_4ac3;
        case 0x4ac4: goto loc_4ac4;
        case 0x4ac5: goto loc_4ac5;
        case 0x4ac6: goto loc_4ac6;
        case 0x4ac7: goto loc_4ac7;
        case 0x4ac9: goto loc_4ac9;
        case 0x4ace: goto loc_4ace;
        case 0x4ad1: goto loc_4ad1;
        case 0x4af9: goto loc_4af9;
        case 0x4afe: goto loc_4afe;
        case 0x4aff: goto loc_4aff;
        case 0x4b01: goto loc_4b01;
        case 0x4b09: goto loc_4b09;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0f: goto loc_4b0f;
        case 0x4b12: goto loc_4b12;
        default: break;
    }

loc_4aa8:
    /* LD C,D */
    /* 06:4aa8 */     ctx->c = ctx->d;
    /* NOP */
    /* 06:4aa9 */     /* NOP */
    /* LD C,H */
    /* 06:4aaa */     ctx->c = ctx->h;
    /* NOP */
    /* 06:4aab */     /* NOP */
    /* LD C,H */
    /* 06:4aac */     ctx->c = ctx->h;
    /* JR NZ,74 */
    /* 06:4aad */     if (!ctx->f_z) {
        ctx->pc = 0x4af9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4aaf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4aaf:
    /* JR NZ,78 */
    /* 06:4aaf */     if (!ctx->f_z) {
        ctx->pc = 0x4aff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ab1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ab1:
    /* NOP */
    /* 06:4ab1 */     /* NOP */
    /* LD C,(HL) */
    /* 06:4ab2 */     ctx->c = gb_read8(ctx, ctx->hl);
    /* JR NZ,17 */
    /* 06:4ab3 */     if (!ctx->f_z) {
        ctx->pc = 0x4ac6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ab5;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4ab5:
    /* XOR B */
    /* 06:4ab5 */     gb_xor8(ctx, ctx->b);
    /* LD C,D */
    /* 06:4ab6 */     ctx->c = ctx->d;
    /* CALL $3bb7 */
    /* 06:4ab7 */     gb_push16(ctx, 0x4aba);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4aba:
    /* CALL $64c8 */
    /* 06:4aba */     gb_push16(ctx, 0x4abd);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4abd:
    /* CALL $64f9 */
    /* 06:4abd */     gb_push16(ctx, 0x4ac0);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac0:
    /* CALL $3b30 */
    /* 06:4ac0 */     gb_push16(ctx, 0x4ac3);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ac3:
    /* LDH A,($FF00+$f7) */
    /* 06:4ac3 */     ctx->a = gb_read8(ctx, 0xfff7);
    ctx->pc = 0x4ac5;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4ac5; /* fallthrough */
loc_4ac4:
    /* RST $30 */
    /* 06:4ac4 */     gb_push16(ctx, 0x4ac5);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac5:
    /* CP $ff */
    /* 06:4ac5 */     gb_cp8(ctx, 0xff);
    ctx->pc = 0x4ac7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_4ac7; /* fallthrough */
loc_4ac6:
    /* RST $38 */
    /* 06:4ac6 */     gb_push16(ctx, 0x4ac7);
    ctx->pc = 0x38;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ac7:
    /* JR NZ,5 */
    /* 06:4ac7 */     if (!ctx->f_z) {
        ctx->pc = 0x4ace;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ac9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4ac9:
    /* LD A,$06 */
    /* 06:4ac9 */     ctx->a = 0x06;
    /* JP $0a7f */
    /* 06:4acb */     gb_tick(ctx, 16);
    ctx->pc = 0x0a7f; return;
loc_4ace:
    /* LDH A,($FF00+$f0) */
    /* 06:4ace */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:4ad0 */     gb_push16(ctx, 0x4ad1);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ad1:
    /* RETI */
    /* 06:4ad1 */     ctx->ime = 1;
    gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
    /* fallthrough to function */
    func_06_4ad2(ctx);
    return;
loc_4af9:
    /* INC E */
    /* 06:4af9 */     ctx->e = gb_inc8(ctx, ctx->e);
    /* CP $38 */
    /* 06:4afa */     gb_cp8(ctx, 0x38);
    /* JR NC,14 */
    /* 06:4afc */     if (!ctx->f_c) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4afe;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4afe:
    /* LD HL,$c320 */
    /* 06:4afe */     ctx->hl = 0xc320;
    ctx->pc = 0x4b01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
    goto loc_4b01; /* fallthrough */
loc_4aff:
    /* JR NZ,-61 */
    /* 06:4aff */     if (!ctx->f_z) {
        ctx->pc = 0x4ac4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4b01;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b01:
    /* ADD HL,BC */
    /* 06:4b01 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 06:4b02 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$10 */
    /* 06:4b04 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:4b06 */     gb_push16(ctx, 0x4b09);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4b09:
    /* CALL $3b09 */
    /* 06:4b09 */     gb_push16(ctx, 0x4b0c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0c:
    /* CALL $6543 */
    /* 06:4b0c */     gb_push16(ctx, 0x4b0f);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0f:
    /* CALL $3b1a */
    /* 06:4b0f */     gb_push16(ctx, 0x4b12);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b12:
    /* LDH A,($FF00+$e7) */
    /* 06:4b12 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:4b14 */     gb_rra(ctx);
    /* RRA */
    /* 06:4b15 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4b16 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:4b18 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4ad2 */
void func_06_4ad2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ad2: goto loc_4ad2;
        case 0x4adc: goto loc_4adc;
        case 0x4add: goto loc_4add;
        default: break;
    }

loc_4ad2:
    /* LD C,D */
    /* 06:4ad2 */     ctx->c = ctx->d;
    /* LDH ($FF00+$4a),A */
    /* 06:4ad3 */     gb_write8(ctx, 0xff4a, ctx->a);
    /* DEC DE */
    /* 06:4ad5 */     ctx->de--;
    /* LD C,E */
    /* 06:4ad6 */     ctx->c = ctx->e;
    /* LD B,C */
    /* 06:4ad7 */     ctx->b = ctx->c;
    /* LD C,E */
    /* 06:4ad8 */     ctx->c = ctx->e;
    /* CALL $0c01 */
    /* 06:4ad9 */     gb_push16(ctx, 0x4adc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_4adc:
    /* RET NZ */
    /* 06:4adc */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4add;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4add:
    /* JP $3b09 */
    /* 06:4add */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:4ae0 */
void func_06_4ae0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ae0: goto loc_4ae0;
        case 0x4ae7: goto loc_4ae7;
        case 0x4aec: goto loc_4aec;
        case 0x4aef: goto loc_4aef;
        case 0x4af5: goto loc_4af5;
        case 0x4af8: goto loc_4af8;
        case 0x4afe: goto loc_4afe;
        case 0x4b01: goto loc_4b01;
        case 0x4b09: goto loc_4b09;
        case 0x4b0c: goto loc_4b0c;
        case 0x4b0f: goto loc_4b0f;
        case 0x4b12: goto loc_4b12;
        default: break;
    }

loc_4ae0:
    /* LDH A,($FF00+$e7) */
    /* 06:4ae0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 06:4ae2 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 06:4ae3 */     gb_and8(ctx, 0x03);
    /* JR NZ,5 */
    /* 06:4ae5 */     if (!ctx->f_z) {
        ctx->pc = 0x4aec;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ae7;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4ae7:
    /* LD A,$08 */
    /* 06:4ae7 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 06:4ae9 */     gb_push16(ctx, 0x4aec);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4aec:
    /* CALL $6596 */
    /* 06:4aec */     gb_push16(ctx, 0x4aef);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4aef:
    /* ADD A,$1c */
    /* 06:4aef */     gb_add8(ctx, 0x1c);
    /* CP $38 */
    /* 06:4af1 */     gb_cp8(ctx, 0x38);
    /* JR NC,23 */
    /* 06:4af3 */     if (!ctx->f_c) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4af5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4af5:
    /* CALL $65a6 */
    /* 06:4af5 */     gb_push16(ctx, 0x4af8);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4af8:
    /* ADD A,$1c */
    /* 06:4af8 */     gb_add8(ctx, 0x1c);
    /* CP $38 */
    /* 06:4afa */     gb_cp8(ctx, 0x38);
    /* JR NC,14 */
    /* 06:4afc */     if (!ctx->f_c) {
        ctx->pc = 0x4b0c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4afe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4afe:
    /* LD HL,$c320 */
    /* 06:4afe */     ctx->hl = 0xc320;
    ctx->pc = 0x4b01;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4b01:
    /* ADD HL,BC */
    /* 06:4b01 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$28 */
    /* 06:4b02 */     gb_write8(ctx, ctx->hl, 0x28);
    /* LD A,$10 */
    /* 06:4b04 */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:4b06 */     gb_push16(ctx, 0x4b09);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_4b09:
    /* CALL $3b09 */
    /* 06:4b09 */     gb_push16(ctx, 0x4b0c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0c:
    /* CALL $6543 */
    /* 06:4b0c */     gb_push16(ctx, 0x4b0f);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b0f:
    /* CALL $3b1a */
    /* 06:4b0f */     gb_push16(ctx, 0x4b12);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b12:
    /* LDH A,($FF00+$e7) */
    /* 06:4b12 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:4b14 */     gb_rra(ctx);
    /* RRA */
    /* 06:4b15 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4b16 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:4b18 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4b1b */
void func_06_4b1b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b1b: goto loc_4b1b;
        case 0x4b1e: goto loc_4b1e;
        case 0x4b21: goto loc_4b21;
        case 0x4b24: goto loc_4b24;
        case 0x4b2f: goto loc_4b2f;
        case 0x4b34: goto loc_4b34;
        case 0x4b39: goto loc_4b39;
        case 0x4b3c: goto loc_4b3c;
        default: break;
    }

loc_4b1b:
    /* CALL $6543 */
    /* 06:4b1b */     gb_push16(ctx, 0x4b1e);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b1e:
    /* CALL $3b1a */
    /* 06:4b1e */     gb_push16(ctx, 0x4b21);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b21:
    /* CALL $657c */
    /* 06:4b21 */     gb_push16(ctx, 0x4b24);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b24:
    /* LD HL,$c320 */
    /* 06:4b24 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:4b27 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:4b28 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:4b29 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:4b2a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:4b2b */     gb_cp8(ctx, 0x02);
    /* JR NC,13 */
    /* 06:4b2d */     if (!ctx->f_c) {
        ctx->pc = 0x4b3c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4b2f;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_4b2f:
    /* LD (HL),$c0 */
    /* 06:4b2f */     gb_write8(ctx, ctx->hl, 0xc0);
    /* CALL $0c01 */
    /* 06:4b31 */     gb_push16(ctx, 0x4b34);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b34:
    /* LD (HL),$10 */
    /* 06:4b34 */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 06:4b36 */     gb_push16(ctx, 0x4b39);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b39:
    /* CALL $3b09 */
    /* 06:4b39 */     gb_push16(ctx, 0x4b3c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b3c:
    /* LD A,$02 */
    /* 06:4b3c */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 06:4b3e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:4b41 */
void func_06_4b41(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4b41: goto loc_4b41;
        case 0x4b44: goto loc_4b44;
        case 0x4b45: goto loc_4b45;
        case 0x4b48: goto loc_4b48;
        case 0x4b50: goto loc_4b50;
        case 0x4b53: goto loc_4b53;
        case 0x4b57: goto loc_4b57;
        case 0x4b5c: goto loc_4b5c;
        case 0x4b66: goto loc_4b66;
        case 0x4b69: goto loc_4b69;
        default: break;
    }

loc_4b41:
    /* CALL $0c01 */
    /* 06:4b41 */     gb_push16(ctx, 0x4b44);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b44:
    /* RET NZ */
    /* 06:4b44 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4b45;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4b45:
    /* CALL $657c */
    /* 06:4b45 */     gb_push16(ctx, 0x4b48);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4b48:
    /* LD HL,$c310 */
    /* 06:4b48 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4b4b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4b4c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4b4d */     gb_and8(ctx, ctx->a);
    /* JR Z,3 */
    /* 06:4b4e */     if (ctx->f_z) {
        ctx->pc = 0x4b53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4b50;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4b50:
    /* AND $80 */
    /* 06:4b50 */     gb_and8(ctx, 0x80);
    /* RET Z */
    /* 06:4b52 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b53;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b53:
    /* LD (HL),B */
    /* 06:4b53 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $0c01 */
    /* 06:4b54 */     gb_push16(ctx, 0x4b57);
    ctx->pc = 0xc01;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_4b57:
    /* LD (HL),$20 */
    /* 06:4b57 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:4b59 */     gb_push16(ctx, 0x4b5c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4b5c:
    /* LD (HL),B */
    /* 06:4b5c */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:4b5d */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:4b60 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4b61 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (HL),B */
    /* 06:4b62 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* BIT 7,A */
    /* 06:4b63 */     gb_bit(ctx, 7, ctx->a);
    /* RET Z */
    /* 06:4b65 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x4b66;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_4b66:
    /* CP $d0 */
    /* 06:4b66 */     gb_cp8(ctx, 0xd0);
    /* RET NC */
    /* 06:4b68 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4b69;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4b69:
    /* LDH A,($FF00+$ee) */
    /* 06:4b69 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 06:4b6b */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:4b6d */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0c */
    /* 06:4b6f */     gb_add8(ctx, 0x0c);
    /* LDH ($FF00+$d8),A */
    /* 06:4b71 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* JP $0d11 */
    /* 06:4b73 */     gb_tick(ctx, 16);
    ctx->pc = 0x0d11; return;
}

/* Function at 06:4c03 */
void func_06_4c03(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4c03: goto loc_4c03;
        case 0x4c28: goto loc_4c28;
        case 0x4c2b: goto loc_4c2b;
        case 0x4c2e: goto loc_4c2e;
        case 0x4c3b: goto loc_4c3b;
        case 0x4c40: goto loc_4c40;
        case 0x4c44: goto loc_4c44;
        case 0x4c4c: goto loc_4c4c;
        case 0x4c4f: goto loc_4c4f;
        case 0x4c52: goto loc_4c52;
        case 0x4c54: goto loc_4c54;
        case 0x4c58: goto loc_4c58;
        case 0x4c59: goto loc_4c59;
        case 0x4c62: goto loc_4c62;
        case 0x4c66: goto loc_4c66;
        case 0x4c6f: goto loc_4c6f;
        case 0x4c73: goto loc_4c73;
        case 0x4c78: goto loc_4c78;
        case 0x4c7b: goto loc_4c7b;
        case 0x4c7e: goto loc_4c7e;
        case 0x4c83: goto loc_4c83;
        case 0x4c91: goto loc_4c91;
        case 0x4cc2: goto loc_4cc2;
        case 0x4cc8: goto loc_4cc8;
        case 0x4cca: goto loc_4cca;
        case 0x4cce: goto loc_4cce;
        case 0x4cd5: goto loc_4cd5;
        case 0x4cd7: goto loc_4cd7;
        case 0x4d3a: goto loc_4d3a;
        default: break;
    }

loc_4c03:
    /* STOP */
    /* 06:4c03 */     gb_stop(ctx);
    /* INC C */
    /* 06:4c05 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LDH A,($FF00+$f0) */
    /* 06:4c06 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* ADD A,B */
    /* 06:4c08 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 06:4c09 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 06:4c0a */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 06:4c0b */     ctx->a = ctx->a;
    /* LD A,A */
    /* 06:4c0c */     ctx->a = ctx->a;
    /* LD A,A */
    /* 06:4c0d */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 06:4c0e */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 06:4c0f */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 06:4c10 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 06:4c11 */     ctx->a = ctx->a;
    /* ADD A,B */
    /* 06:4c12 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 06:4c13 */     gb_add8(ctx, ctx->b);
    /* ADD A,B */
    /* 06:4c14 */     gb_add8(ctx, ctx->b);
    /* LD A,A */
    /* 06:4c15 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 06:4c16 */     ctx->a = ctx->a;
    /* LD A,A */
    /* 06:4c17 */     ctx->a = ctx->a;
    /* NOP */
    /* 06:4c18 */     /* NOP */
    /* LD (BC),A */
    /* 06:4c19 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 06:4c1a */     /* NOP */
    /* LD BC,$0301 */
    /* 06:4c1b */     ctx->bc = 0x0301;
    /* LD (BC),A */
    /* 06:4c1e */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC BC */
    /* 06:4c1f */     ctx->bc++;
    /* LD HL,$c420 */
    /* 06:4c20 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:4c23 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c24 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4c25 */     gb_and8(ctx, ctx->a);
    /* JR Z,39 */
    /* 06:4c26 */     if (ctx->f_z) {
        ctx->pc = 0x4c4f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c28;
    gb_tick(ctx, 168);
    if (ctx->stopped) return;
loc_4c28:
    /* CALL $4c59 */
    /* 06:4c28 */     gb_push16(ctx, 0x4c2b);
    ctx->pc = 0x4c59;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c2b:
    /* CALL $3b09 */
    /* 06:4c2b */     gb_push16(ctx, 0x4c2e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c2e:
    /* LD HL,$c380 */
    /* 06:4c2e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4c31 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c32 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c390 */
    /* 06:4c33 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 06:4c36 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4c37 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 06:4c38 */     gb_push16(ctx, 0x4c3b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_4c3b:
    /* LD (HL),$58 */
    /* 06:4c3b */     gb_write8(ctx, ctx->hl, 0x58);
    /* CALL $2804 */
    /* 06:4c3d */     gb_push16(ctx, 0x4c40);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4c40:
    /* AND $01 */
    /* 06:4c40 */     gb_and8(ctx, 0x01);
    /* JR NZ,8 */
    /* 06:4c42 */     if (!ctx->f_z) {
        ctx->pc = 0x4c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4c44;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c44:
    /* LD HL,$c440 */
    /* 06:4c44 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:4c47 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c48 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CPL */
    /* 06:4c49 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:4c4a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:4c4b */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4c4c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c4c:
    /* JP $3d76 */
    /* 06:4c4c */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_4c4f:
    /* CALL $0c01 */
    /* 06:4c4f */     gb_push16(ctx, 0x4c52);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c52:
    /* JR Z,5 */
    /* 06:4c52 */     if (ctx->f_z) {
        ctx->pc = 0x4c59;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c54;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4c54:
    /* CP $01 */
    /* 06:4c54 */     gb_cp8(ctx, 0x01);
    /* JR Z,43 */
    /* 06:4c56 */     if (ctx->f_z) {
        ctx->pc = 0x4c83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4c58;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c58:
    /* RET */
    /* 06:4c58 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4c59:
    /* LD HL,$c200 */
    /* 06:4c59 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:4c5c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c5d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 06:4c5e */     gb_cp8(ctx, 0x20);
    /* JR C,22 */
    /* 06:4c60 */     if (ctx->f_c) {
        ctx->pc = 0x4c78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c62;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c62:
    /* CP $80 */
    /* 06:4c62 */     gb_cp8(ctx, 0x80);
    /* JR NC,18 */
    /* 06:4c64 */     if (!ctx->f_c) {
        ctx->pc = 0x4c78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4c66;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c66:
    /* LD HL,$c210 */
    /* 06:4c66 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:4c69 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c6a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $28 */
    /* 06:4c6b */     gb_cp8(ctx, 0x28);
    /* JR C,4 */
    /* 06:4c6d */     if (ctx->f_c) {
        ctx->pc = 0x4c73;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c6f;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4c6f:
    /* CP $68 */
    /* 06:4c6f */     gb_cp8(ctx, 0x68);
    /* JR C,30 */
    /* 06:4c71 */     if (ctx->f_c) {
        ctx->pc = 0x4c91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4c73;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4c73:
    /* LDH A,($FF00+$ef) */
    /* 06:4c73 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD (HL),A */
    /* 06:4c75 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 3 */
    /* 06:4c76 */     gb_tick(ctx, 12);
    ctx->pc = 0x4c7b; return;
loc_4c78:
    /* LDH A,($FF00+$ee) */
    /* 06:4c78 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 06:4c7a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4c7b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4c7b:
    /* CALL $0c01 */
    /* 06:4c7b */     gb_push16(ctx, 0x4c7e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4c7e:
    /* LD (HL),$15 */
    /* 06:4c7e */     gb_write8(ctx, ctx->hl, 0x15);
    /* JP $3d76 */
    /* 06:4c80 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
loc_4c83:
    /* LD HL,$c440 */
    /* 06:4c83 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:4c86 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:4c87 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD HL,$c380 */
    /* 06:4c88 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4c8b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,E */
    /* 06:4c8d */     gb_add8(ctx, ctx->e);
    /* AND $03 */
    /* 06:4c8e */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:4c90 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4c91;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_4c91:
    /* LD HL,$c380 */
    /* 06:4c91 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4c94 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4c95 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 06:4c96 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4c97 */     ctx->d = ctx->b;
    /* LD HL,$4be8 */
    /* 06:4c98 */     ctx->hl = 0x4be8;
    /* ADD HL,DE */
    /* 06:4c9b */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4c9c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:4c9d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:4ca0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4ca1 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4bec */
    /* 06:4ca2 */     ctx->hl = 0x4bec;
    /* ADD HL,DE */
    /* 06:4ca5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4ca6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:4ca7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:4caa */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4cab */     gb_write8(ctx, ctx->hl, ctx->a);
    /* SLA r */
    /* 06:4cac */     ctx->e = gb_sla(ctx, ctx->e);
    /* LDH A,($FF00+$e7) */
    /* 06:4cae */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:4cb0 */     gb_rra(ctx);
    /* RRA */
    /* 06:4cb1 */     gb_rra(ctx);
    /* RRA */
    /* 06:4cb2 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4cb3 */     gb_and8(ctx, 0x01);
    /* OR E */
    /* 06:4cb5 */     gb_or8(ctx, ctx->e);
    /* AND $07 */
    /* 06:4cb6 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:4cb8 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4cb9 */     ctx->d = ctx->b;
    /* LD HL,$4bf0 */
    /* 06:4cba */     ctx->hl = 0x4bf0;
    /* ADD HL,DE */
    /* 06:4cbd */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:4cbe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 06:4cbf */     gb_push16(ctx, 0x4cc2);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 260);
    if (ctx->stopped) return;
    return;
loc_4cc2:
    /* LDH A,($FF00+$e7) */
    /* 06:4cc2 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 06:4cc4 */     gb_and8(ctx, 0x0f);
    /* JR NZ,114 */
    /* 06:4cc6 */     if (!ctx->f_z) {
        ctx->pc = 0x4d3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4cc8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4cc8:
    /* LD A,$2f */
    /* 06:4cc8 */     ctx->a = 0x2f;
    ctx->pc = 0x4cca;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cca:
    /* LDH ($FF00+$f4),A */
    /* 06:4cca */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD A,$01 */
    /* 06:4ccc */     ctx->a = 0x01;
    ctx->pc = 0x4cce;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_4cce:
    /* LDH ($FF00+$e8),A */
    /* 06:4cce */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$8e */
    /* 06:4cd0 */     ctx->a = 0x8e;
    /* CALL $3b7d */
    /* 06:4cd2 */     gb_push16(ctx, 0x4cd5);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4cd5:
    /* JR C,99 */
    /* 06:4cd5 */     if (ctx->f_c) {
        ctx->pc = 0x4d3a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x4cd7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4cd7:
    /* PUSH BC */
    /* 06:4cd7 */     gb_push16(ctx, ctx->bc);
    /* LD HL,$c380 */
    /* 06:4cd8 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4cdb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4cdc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SLA r */
    /* 06:4cdd */     ctx->a = gb_sla(ctx, ctx->a);
    /* LD HL,$ffe8 */
    /* 06:4cdf */     ctx->hl = 0xffe8;
    /* OR (HL) */
    /* 06:4ce2 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD C,A */
    /* 06:4ce3 */     ctx->c = ctx->a;
    /* LD HL,$4bf8 */
    /* 06:4ce4 */     ctx->hl = 0x4bf8;
    /* ADD HL,BC */
    /* 06:4ce7 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d7) */
    /* 06:4ce8 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* ADD A,(HL) */
    /* 06:4cea */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 06:4ceb */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:4cee */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4cef */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4c00 */
    /* 06:4cf0 */     ctx->hl = 0x4c00;
    /* ADD HL,BC */
    /* 06:4cf3 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$d8) */
    /* 06:4cf4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* ADD A,(HL) */
    /* 06:4cf6 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 06:4cf7 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:4cfa */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4cfb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4c08 */
    /* 06:4cfc */     ctx->hl = 0x4c08;
    /* ADD HL,BC */
    /* 06:4cff */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4d00 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:4d01 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:4d04 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4d05 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4c10 */
    /* 06:4d06 */     ctx->hl = 0x4c10;
    /* ADD HL,BC */
    /* 06:4d09 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4d0a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:4d0b */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 06:4d0e */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4d0f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4c18 */
    /* 06:4d10 */     ctx->hl = 0x4c18;
    /* ADD HL,BC */
    /* 06:4d13 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4d14 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c3b0 */
    /* 06:4d15 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 06:4d18 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:4d19 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:4d1a */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 06:4d1d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:4d1e */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c340 */
    /* 06:4d20 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 06:4d23 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c2 */
    /* 06:4d24 */     gb_write8(ctx, ctx->hl, 0xc2);
    /* LD HL,$c430 */
    /* 06:4d26 */     ctx->hl = 0xc430;
    /* ADD HL,DE */
    /* 06:4d29 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:4d2a */     gb_write8(ctx, ctx->hl, 0x00);
    /* LD HL,$c2e0 */
    /* 06:4d2c */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 06:4d2f */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0c */
    /* 06:4d30 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* POP BC */
    /* 06:4d32 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 06:4d33 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 06:4d35 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* CP $ff */
    /* 06:4d36 */     gb_cp8(ctx, 0xff);
    /* JR NZ,-108 */
    /* 06:4d38 */     if (!ctx->f_z) {
        ctx->pc = 0x4cce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d3a;
    gb_tick(ctx, 552);
    if (ctx->stopped) return;
loc_4d3a:
    /* RET */
    /* 06:4d3a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4d3b */
void func_06_4d3b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4d3b: goto loc_4d3b;
        case 0x4d3e: goto loc_4d3e;
        case 0x4d40: goto loc_4d40;
        case 0x4d4f: goto loc_4d4f;
        case 0x4d51: goto loc_4d51;
        case 0x4d55: goto loc_4d55;
        case 0x4d5e: goto loc_4d5e;
        case 0x4d61: goto loc_4d61;
        default: break;
    }

loc_4d3b:
    /* CALL $0c01 */
    /* 06:4d3b */     gb_push16(ctx, 0x4d3e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d3e:
    /* JR NZ,17 */
    /* 06:4d3e */     if (!ctx->f_z) {
        ctx->pc = 0x4d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d40;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4d40:
    /* LD HL,$c390 */
    /* 06:4d40 */     ctx->hl = 0xc390;
    /* ADD HL,BC */
    /* 06:4d43 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4d44 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* XOR $02 */
    /* 06:4d45 */     gb_xor8(ctx, 0x02);
    /* LD HL,$c380 */
    /* 06:4d47 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4d4a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:4d4b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:4d4c */     gb_push16(ctx, 0x4d4f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_4d4f:
    /* LD (HL),B */
    /* 06:4d4f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:4d50 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_4d51:
    /* AND $03 */
    /* 06:4d51 */     gb_and8(ctx, 0x03);
    /* JR NZ,9 */
    /* 06:4d53 */     if (!ctx->f_z) {
        ctx->pc = 0x4d5e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4d55;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4d55:
    /* LD HL,$c380 */
    /* 06:4d55 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:4d58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4d59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 06:4d5a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 06:4d5b */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:4d5d */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x4d5e;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4d5e:
    /* CALL $4c91 */
    /* 06:4d5e */     gb_push16(ctx, 0x4d61);
    ctx->pc = 0x4c91;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4d61:
    /* JP $3d76 */
    /* 06:4d61 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d76; return;
}

/* Function at 06:4e10 */
void func_06_4e10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e10: goto loc_4e10;
        default: break;
    }

loc_4e10:
    /* LD HL,SP+14 */
    /* 06:4e10 */     gb_ld_hl_sp_n(ctx, 14);
    /* LD H,B */
    /* 06:4e12 */     ctx->h = ctx->b;
    /* LD (HL+),A */
    /* 06:4e13 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4e13 */     ctx->hl++;
    /* LD ($68f8),SP */
    /* 06:4e14 */     gb_write16(ctx, 0x68f8, ctx->sp);
    /* LD B,D */
    /* 06:4e17 */     ctx->b = ctx->d;
    /* LD ($6a00),SP */
    /* 06:4e18 */     gb_write16(ctx, 0x6a00, ctx->sp);
    /* LD B,D */
    /* 06:4e1b */     ctx->b = ctx->d;
    /* LD ($6206),SP */
    /* 06:4e1c */     gb_write16(ctx, 0x6206, ctx->sp);
    /* LD H,D */
    /* 06:4e1f */     ctx->h = ctx->d;
    /* LD ($600e),SP */
    /* 06:4e20 */     gb_write16(ctx, 0x600e, ctx->sp);
    /* LD H,D */
    /* 06:4e23 */     ctx->h = ctx->d;
    /* LD HL,SP+-8 */
    /* 06:4e24 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD H,B */
    /* 06:4e26 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 06:4e27 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+0 */
    /* 06:4e28 */     gb_ld_hl_sp_n(ctx, 0);
    /* LD H,D */
    /* 06:4e2a */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 06:4e2b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 06:4e2c */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,D */
    /* 06:4e2e */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 06:4e2f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4e2f */     ctx->hl++;
    /* LD HL,SP+16 */
    /* 06:4e30 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD L,B */
    /* 06:4e32 */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 06:4e33 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4e33 */     ctx->hl++;
    /* LD ($60f8),SP */
    /* 06:4e34 */     gb_write16(ctx, 0x60f8, ctx->sp);
    /* LD B,D */
    /* 06:4e37 */     ctx->b = ctx->d;
    /* LD ($6200),SP */
    /* 06:4e38 */     gb_write16(ctx, 0x6200, ctx->sp);
    /* LD B,D */
    /* 06:4e3b */     ctx->b = ctx->d;
    /* LD ($6a08),SP */
    /* 06:4e3c */     gb_write16(ctx, 0x6a08, ctx->sp);
    /* LD H,D */
    /* 06:4e3f */     ctx->h = ctx->d;
    /* LD ($6810),SP */
    /* 06:4e40 */     gb_write16(ctx, 0x6810, ctx->sp);
    /* LD H,D */
    /* 06:4e43 */     ctx->h = ctx->d;
    /* LD HL,SP+-6 */
    /* 06:4e44 */     gb_ld_hl_sp_n(ctx, -6);
    /* LD H,B */
    /* 06:4e46 */     ctx->h = ctx->b;
    /* LD (BC),A */
    /* 06:4e47 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+2 */
    /* 06:4e48 */     gb_ld_hl_sp_n(ctx, 2);
    /* LD H,D */
    /* 06:4e4a */     ctx->h = ctx->d;
    /* LD (BC),A */
    /* 06:4e4b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 06:4e4c */     gb_ld_hl_sp_n(ctx, 8);
    /* LD L,D */
    /* 06:4e4e */     ctx->l = ctx->d;
    /* LD (HL+),A */
    /* 06:4e4f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4e4f */     ctx->hl++;
    /* LD HL,SP+16 */
    /* 06:4e50 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD L,B */
    /* 06:4e52 */     ctx->l = ctx->b;
    /* LD (HL+),A */
    /* 06:4e53 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:4e53 */     ctx->hl++;
    /* LD ($60fa),SP */
    /* 06:4e54 */     gb_write16(ctx, 0x60fa, ctx->sp);
    /* LD B,D */
    /* 06:4e57 */     ctx->b = ctx->d;
    /* LD ($6202),SP */
    /* 06:4e58 */     gb_write16(ctx, 0x6202, ctx->sp);
    /* LD B,D */
    /* 06:4e5b */     ctx->b = ctx->d;
    /* LD ($6a08),SP */
    /* 06:4e5c */     gb_write16(ctx, 0x6a08, ctx->sp);
    /* LD H,D */
    /* 06:4e5f */     ctx->h = ctx->d;
    /* LD ($6810),SP */
    /* 06:4e60 */     gb_write16(ctx, 0x6810, ctx->sp);
    /* LD H,D */
    /* 06:4e63 */     ctx->h = ctx->d;
    /* LDH A,($FF00+$f1) */
    /* 06:4e64 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:4e66 */     gb_rla(ctx);
    /* RLA */
    /* 06:4e67 */     gb_rla(ctx);
    /* RLA */
    /* 06:4e68 */     gb_rla(ctx);
    /* RLA */
    /* 06:4e69 */     gb_rla(ctx);
    /* RLA */
    /* 06:4e6a */     gb_rla(ctx);
    /* AND $e0 */
    /* 06:4e6b */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 06:4e6d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:4e6e */     ctx->d = ctx->b;
    /* LD HL,$4d64 */
    /* 06:4e6f */     ctx->hl = 0x4d64;
    /* ADD HL,DE */
    /* 06:4e72 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 06:4e73 */     ctx->c = 0x08;
    /* JP $3cdd */
    /* 06:4e75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 06:4e78 */
void func_06_4e78(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e78: goto loc_4e78;
        case 0x4e7f: goto loc_4e7f;
        case 0x4e81: goto loc_4e81;
        case 0x4e8e: goto loc_4e8e;
        case 0x4e91: goto loc_4e91;
        case 0x4e94: goto loc_4e94;
        case 0x4e97: goto loc_4e97;
        case 0x4e9a: goto loc_4e9a;
        case 0x4eeb: goto loc_4eeb;
        case 0x4eed: goto loc_4eed;
        case 0x4ef1: goto loc_4ef1;
        case 0x4ef2: goto loc_4ef2;
        case 0x4ef7: goto loc_4ef7;
        case 0x4efa: goto loc_4efa;
        case 0x4efb: goto loc_4efb;
        case 0x4f05: goto loc_4f05;
        case 0x4f0d: goto loc_4f0d;
        case 0x6543: goto loc_6543;
        case 0x6546: goto loc_6546;
        case 0x654e: goto loc_654e;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_4e78:
    /* LD L,H */
    /* 06:4e78 */     ctx->l = ctx->h;
    /* NOP */
    /* 06:4e79 */     /* NOP */
    /* LD L,(HL) */
    /* 06:4e7a */     ctx->l = gb_read8(ctx, ctx->hl);
    /* NOP */
    /* 06:4e7b */     /* NOP */
    /* LD L,(HL) */
    /* 06:4e7c */     ctx->l = gb_read8(ctx, ctx->hl);
    /* JR NZ,108 */
    /* 06:4e7d */     if (!ctx->f_z) {
        ctx->pc = 0x4eeb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e7f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_4e7f:
    /* JR NZ,108 */
    /* 06:4e7f */     if (!ctx->f_z) {
        ctx->pc = 0x4eed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4e81;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4e81:
    /* LD B,B */
    /* 06:4e81 */     ctx->b = ctx->b;
    /* LD L,(HL) */
    /* 06:4e82 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD B,B */
    /* 06:4e83 */     ctx->b = ctx->b;
    /* LD L,(HL) */
    /* 06:4e84 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD H,B */
    /* 06:4e85 */     ctx->h = ctx->b;
    /* LD L,H */
    /* 06:4e86 */     ctx->l = ctx->h;
    /* LD H,B */
    /* 06:4e87 */     ctx->h = ctx->b;
    /* LD DE,$4e78 */
    /* 06:4e88 */     ctx->de = 0x4e78;
    /* CALL $3bb7 */
    /* 06:4e8b */     gb_push16(ctx, 0x4e8e);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_4e8e:
    /* CALL $64c8 */
    /* 06:4e8e */     gb_push16(ctx, 0x4e91);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e91:
    /* CALL $0c01 */
    /* 06:4e91 */     gb_push16(ctx, 0x4e94);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4e94:
    /* JP Z,$65dd */
    /* 06:4e94 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4e97;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4e97:
    /* CP $06 */
    /* 06:4e97 */     gb_cp8(ctx, 0x06);
    /* RET NZ */
    /* 06:4e99 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x4e9a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4e9a:
    /* JP $6543 */
    /* 06:4e9a */     gb_tick(ctx, 16);
    ctx->pc = 0x6543; return;
loc_4eeb:
    /* LDH A,($FF00+$e7) */
    /* 06:4eeb */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4eed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eed:
    /* AND $0f */
    /* 06:4eed */     gb_and8(ctx, 0x0f);
    /* JR NZ,1 */
    /* 06:4eef */     if (!ctx->f_z) {
        ctx->pc = 0x4ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ef1:
    /* DEC (HL) */
    /* 06:4ef1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ef2:
    /* LD A,(HL) */
    /* 06:4ef2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:4ef3 */     gb_cp8(ctx, 0x04);
    /* JR NC,22 */
    /* 06:4ef5 */     if (!ctx->f_c) {
        ctx->pc = 0x4f0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ef7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ef7:
    /* CALL $3b51 */
    /* 06:4ef7 */     gb_push16(ctx, 0x4efa);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efa:
    /* RET NC */
    /* 06:4efa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4efb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4efb:
    /* LD A,$08 */
    /* 06:4efb */     ctx->a = 0x08;
    /* LD ($c13e),A */
    /* 06:4efd */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$10 */
    /* 06:4f00 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 06:4f02 */     gb_push16(ctx, 0x4f05);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f05:
    /* LDH A,($FF00+$d7) */
    /* 06:4f05 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 06:4f07 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:4f09 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 06:4f0b */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x4f0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4f0d:
    /* RET */
    /* 06:4f0d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6543:
    /* CALL $6550 */
    /* 06:6543 */     gb_push16(ctx, 0x6546);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6546:
    /* PUSH BC */
    /* 06:6546 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 06:6547 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 06:6548 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 06:654a */     ctx->c = ctx->a;
    /* CALL $6550 */
    /* 06:654b */     gb_push16(ctx, 0x654e);
    ctx->pc = 0x6550;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_654e:
    /* POP BC */
    /* 06:654e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 06:654f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:4e9e */
void func_06_4e9e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4e9e: goto loc_4e9e;
        case 0x4ea6: goto loc_4ea6;
        case 0x4eb7: goto loc_4eb7;
        case 0x4ebd: goto loc_4ebd;
        case 0x4ec0: goto loc_4ec0;
        case 0x4ec6: goto loc_4ec6;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ed3: goto loc_4ed3;
        case 0x4ee1: goto loc_4ee1;
        case 0x4ee2: goto loc_4ee2;
        case 0x4ee3: goto loc_4ee3;
        case 0x4eeb: goto loc_4eeb;
        case 0x4eed: goto loc_4eed;
        case 0x4ef1: goto loc_4ef1;
        case 0x4ef2: goto loc_4ef2;
        case 0x4ef7: goto loc_4ef7;
        case 0x4efa: goto loc_4efa;
        case 0x4efb: goto loc_4efb;
        case 0x4f05: goto loc_4f05;
        case 0x4f0d: goto loc_4f0d;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f11: goto loc_4f11;
        case 0x4f12: goto loc_4f12;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643e: goto loc_643e;
        default: break;
    }

loc_4e9e:
    /* STOP */
    /* 06:4e9e */     gb_stop(ctx);
    /* STOP */
    /* 06:4ea0 */     gb_stop(ctx);
    /* LDH A,($FF00+$a7) */
    /* 06:4ea2 */     ctx->a = gb_read8(ctx, 0xffa7);
    /* JR NZ,17 */
    /* 06:4ea4 */     if (!ctx->f_z) {
        ctx->pc = 0x4eb7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ea6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ea6:
    /* LD HL,$c200 */
    /* 06:4ea6 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:4ea9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4eaa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 06:4eab */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 06:4ead */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 06:4eae */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4eb1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:4eb2 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 06:4eb4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_4eb7:
    /* LD DE,$4e9d */
    /* 06:4eb7 */     ctx->de = 0x4e9d;
    /* CALL $3bb7 */
    /* 06:4eba */     gb_push16(ctx, 0x4ebd);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ebd:
    /* CALL $64c8 */
    /* 06:4ebd */     gb_push16(ctx, 0x4ec0);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ec0:
    /* LDH A,($FF00+$ba) */
    /* 06:4ec0 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 06:4ec2 */     gb_cp8(ctx, 0x02);
    /* JR Z,44 */
    /* 06:4ec4 */     if (ctx->f_z) {
        ctx->pc = 0x4ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ec6:
    /* AND A */
    /* 06:4ec6 */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 06:4ec7 */     if (ctx->f_z) {
        ctx->pc = 0x4ee3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ec9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ec9:
    /* LD HL,$c3d0 */
    /* 06:4ec9 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:4ecc */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:4ecd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:4ece */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 06:4ecf */     gb_cp8(ctx, 0x0a);
    /* JR NZ,15 */
    /* 06:4ed1 */     if (!ctx->f_z) {
        ctx->pc = 0x4ee2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4ed3:
    /* LD (HL),B */
    /* 06:4ed3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 06:4ed4 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 06:4ed6 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c310 */
    /* 06:4ed8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4edb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4edc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 06:4edd */     gb_cp8(ctx, 0x20);
    /* JR NC,1 */
    /* 06:4edf */     if (!ctx->f_c) {
        ctx->pc = 0x4ee2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ee1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4ee1:
    /* INC (HL) */
    /* 06:4ee1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ee2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ee2:
    /* RET */
    /* 06:4ee2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4ee3:
    /* LD HL,$c310 */
    /* 06:4ee3 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4ee6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4ee7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4ee8 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 06:4ee9 */     if (ctx->f_z) {
        ctx->pc = 0x4f0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4eeb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4eeb:
    /* LDH A,($FF00+$e7) */
    /* 06:4eeb */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4eed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eed:
    /* AND $0f */
    /* 06:4eed */     gb_and8(ctx, 0x0f);
    /* JR NZ,1 */
    /* 06:4eef */     if (!ctx->f_z) {
        ctx->pc = 0x4ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ef1:
    /* DEC (HL) */
    /* 06:4ef1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ef2:
    /* LD A,(HL) */
    /* 06:4ef2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:4ef3 */     gb_cp8(ctx, 0x04);
    /* JR NC,22 */
    /* 06:4ef5 */     if (!ctx->f_c) {
        ctx->pc = 0x4f0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ef7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ef7:
    /* CALL $3b51 */
    /* 06:4ef7 */     gb_push16(ctx, 0x4efa);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efa:
    /* RET NC */
    /* 06:4efa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4efb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4efb:
    /* LD A,$08 */
    /* 06:4efb */     ctx->a = 0x08;
    /* LD ($c13e),A */
    /* 06:4efd */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$10 */
    /* 06:4f00 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 06:4f02 */     gb_push16(ctx, 0x4f05);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f05:
    /* LDH A,($FF00+$d7) */
    /* 06:4f05 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 06:4f07 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:4f09 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 06:4f0b */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x4f0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4f0d:
    /* RET */
    /* 06:4f0d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4f0e:
    /* CALL $3b51 */
    /* 06:4f0e */     gb_push16(ctx, 0x4f11);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f11:
    /* RET NC */
    /* 06:4f11 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f12:
    /* JP $6421 */
    /* 06:4f12 */     gb_tick(ctx, 16);
    ctx->pc = 0x6421; return;
loc_6421:
    /* CALL $0cba */
    /* 06:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $0cb2 */
    /* 06:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LD A,($c1a6) */
    /* 06:6427 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 06:642a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 06:642b */     if (ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x642d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_642d:
    /* LD E,A */
    /* 06:642d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:642e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 06:642f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 06:6432 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6434 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 06:6436 */     if (!ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6438;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6438:
    /* LD HL,$c28f */
    /* 06:6438 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 06:643b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:643c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x643e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_643e:
    /* RET */
    /* 06:643e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4f0f */
void func_06_4f0f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f0f: goto loc_4f0f;
        case 0x4f11: goto loc_4f11;
        case 0x4f12: goto loc_4f12;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643e: goto loc_643e;
        default: break;
    }

loc_4f0f:
    /* LD D,C */
    /* 06:4f0f */     ctx->d = ctx->c;
    /* DEC SP */
    /* 06:4f10 */     ctx->sp--;
    ctx->pc = 0x4f11;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f11:
    /* RET NC */
    /* 06:4f11 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f12:
    /* JP $6421 */
    /* 06:4f12 */     gb_tick(ctx, 16);
    ctx->pc = 0x6421; return;
loc_6421:
    /* CALL $0cba */
    /* 06:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $0cb2 */
    /* 06:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LD A,($c1a6) */
    /* 06:6427 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 06:642a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 06:642b */     if (ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x642d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_642d:
    /* LD E,A */
    /* 06:642d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:642e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 06:642f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 06:6432 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6434 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 06:6436 */     if (!ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6438;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6438:
    /* LD HL,$c28f */
    /* 06:6438 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 06:643b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:643c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x643e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_643e:
    /* RET */
    /* 06:643e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4f15 */
void func_06_4f15(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4eb7: goto loc_4eb7;
        case 0x4ebd: goto loc_4ebd;
        case 0x4ec0: goto loc_4ec0;
        case 0x4ec6: goto loc_4ec6;
        case 0x4ec9: goto loc_4ec9;
        case 0x4ed3: goto loc_4ed3;
        case 0x4ee1: goto loc_4ee1;
        case 0x4ee2: goto loc_4ee2;
        case 0x4ee3: goto loc_4ee3;
        case 0x4eeb: goto loc_4eeb;
        case 0x4eed: goto loc_4eed;
        case 0x4ef1: goto loc_4ef1;
        case 0x4ef2: goto loc_4ef2;
        case 0x4ef7: goto loc_4ef7;
        case 0x4efa: goto loc_4efa;
        case 0x4efb: goto loc_4efb;
        case 0x4f05: goto loc_4f05;
        case 0x4f0d: goto loc_4f0d;
        case 0x4f0e: goto loc_4f0e;
        case 0x4f11: goto loc_4f11;
        case 0x4f12: goto loc_4f12;
        case 0x4f15: goto loc_4f15;
        case 0x4f1b: goto loc_4f1b;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643e: goto loc_643e;
        default: break;
    }

loc_4eb7:
    /* LD DE,$4e9d */
    /* 06:4eb7 */     ctx->de = 0x4e9d;
    /* CALL $3bb7 */
    /* 06:4eba */     gb_push16(ctx, 0x4ebd);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4ebd:
    /* CALL $64c8 */
    /* 06:4ebd */     gb_push16(ctx, 0x4ec0);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4ec0:
    /* LDH A,($FF00+$ba) */
    /* 06:4ec0 */     ctx->a = gb_read8(ctx, 0xffba);
    /* CP $02 */
    /* 06:4ec2 */     gb_cp8(ctx, 0x02);
    /* JR Z,44 */
    /* 06:4ec4 */     if (ctx->f_z) {
        ctx->pc = 0x4ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ec6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4ec6:
    /* AND A */
    /* 06:4ec6 */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 06:4ec7 */     if (ctx->f_z) {
        ctx->pc = 0x4ee3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4ec9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ec9:
    /* LD HL,$c3d0 */
    /* 06:4ec9 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:4ecc */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:4ecd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:4ece */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 06:4ecf */     gb_cp8(ctx, 0x0a);
    /* JR NZ,15 */
    /* 06:4ed1 */     if (!ctx->f_z) {
        ctx->pc = 0x4ee2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ed3;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_4ed3:
    /* LD (HL),B */
    /* 06:4ed3 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$11 */
    /* 06:4ed4 */     ctx->a = 0x11;
    /* LDH ($FF00+$f4),A */
    /* 06:4ed6 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* LD HL,$c310 */
    /* 06:4ed8 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4edb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4edc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $20 */
    /* 06:4edd */     gb_cp8(ctx, 0x20);
    /* JR NC,1 */
    /* 06:4edf */     if (!ctx->f_c) {
        ctx->pc = 0x4ee2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ee1;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_4ee1:
    /* INC (HL) */
    /* 06:4ee1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ee2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ee2:
    /* RET */
    /* 06:4ee2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4ee3:
    /* LD HL,$c310 */
    /* 06:4ee3 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4ee6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4ee7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:4ee8 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 06:4ee9 */     if (ctx->f_z) {
        ctx->pc = 0x4f0e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4eeb;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_4eeb:
    /* LDH A,($FF00+$e7) */
    /* 06:4eeb */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x4eed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4eed:
    /* AND $0f */
    /* 06:4eed */     gb_and8(ctx, 0x0f);
    /* JR NZ,1 */
    /* 06:4eef */     if (!ctx->f_z) {
        ctx->pc = 0x4ef2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4ef1;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4ef1:
    /* DEC (HL) */
    /* 06:4ef1 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4ef2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ef2:
    /* LD A,(HL) */
    /* 06:4ef2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:4ef3 */     gb_cp8(ctx, 0x04);
    /* JR NC,22 */
    /* 06:4ef5 */     if (!ctx->f_c) {
        ctx->pc = 0x4f0d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4ef7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4ef7:
    /* CALL $3b51 */
    /* 06:4ef7 */     gb_push16(ctx, 0x4efa);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4efa:
    /* RET NC */
    /* 06:4efa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4efb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4efb:
    /* LD A,$08 */
    /* 06:4efb */     ctx->a = 0x08;
    /* LD ($c13e),A */
    /* 06:4efd */     gb_write8(ctx, 0xc13e, ctx->a);
    /* LD A,$10 */
    /* 06:4f00 */     ctx->a = 0x10;
    /* CALL $3bac */
    /* 06:4f02 */     gb_push16(ctx, 0x4f05);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f05:
    /* LDH A,($FF00+$d7) */
    /* 06:4f05 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LDH ($FF00+$9b),A */
    /* 06:4f07 */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:4f09 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LDH ($FF00+$9a),A */
    /* 06:4f0b */     gb_write8(ctx, 0xff9a, ctx->a);
    ctx->pc = 0x4f0d;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_4f0d:
    /* RET */
    /* 06:4f0d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4f0e:
    /* CALL $3b51 */
    /* 06:4f0e */     gb_push16(ctx, 0x4f11);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f11:
    /* RET NC */
    /* 06:4f11 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x4f12;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4f12:
    /* JP $6421 */
    /* 06:4f12 */     gb_tick(ctx, 16);
    ctx->pc = 0x6421; return;
loc_4f15:
    /* LDH A,($FF00+$f0) */
    /* 06:4f15 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 06:4f17 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$4eb7 */
    /* 06:4f18 */     if (!ctx->f_z) {
        ctx->pc = 0x4eb7;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f1b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f1b:
    /* LD HL,$c210 */
    /* 06:4f1b */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:4f1e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4f1f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* ADD A,$08 */
    /* 06:4f20 */     gb_add8(ctx, 0x08);
    /* LD (HL),A */
    /* 06:4f22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 06:4f23 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:4f26 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:4f27 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 06:4f29 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6421:
    /* CALL $0cba */
    /* 06:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $0cb2 */
    /* 06:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LD A,($c1a6) */
    /* 06:6427 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 06:642a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 06:642b */     if (ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x642d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_642d:
    /* LD E,A */
    /* 06:642d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:642e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 06:642f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 06:6432 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6434 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 06:6436 */     if (!ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6438;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6438:
    /* LD HL,$c28f */
    /* 06:6438 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 06:643b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:643c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x643e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_643e:
    /* RET */
    /* 06:643e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4f2c */
void func_06_4f2c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4f2c: goto loc_4f2c;
        case 0x4f45: goto loc_4f45;
        case 0x4f48: goto loc_4f48;
        case 0x4f4b: goto loc_4f4b;
        case 0x4f4e: goto loc_4f4e;
        case 0x4f51: goto loc_4f51;
        case 0x4f54: goto loc_4f54;
        case 0x4f57: goto loc_4f57;
        case 0x4f5a: goto loc_4f5a;
        case 0x4f64: goto loc_4f64;
        case 0x4f6b: goto loc_4f6b;
        case 0x4f6e: goto loc_4f6e;
        case 0x4f76: goto loc_4f76;
        case 0x4f7e: goto loc_4f7e;
        case 0x4f87: goto loc_4f87;
        case 0x4f8c: goto loc_4f8c;
        case 0x4f94: goto loc_4f94;
        case 0x4f9d: goto loc_4f9d;
        case 0x4fa2: goto loc_4fa2;
        case 0x4faf: goto loc_4faf;
        default: break;
    }

loc_4f2c:
    /* LD B,H */
    /* 06:4f2c */     ctx->b = ctx->h;
    /* LD BC,$2144 */
    /* 06:4f2d */     ctx->bc = 0x2144;
    /* LD B,(HL) */
    /* 06:4f30 */     ctx->b = gb_read8(ctx, ctx->hl);
    /* LD BC,$2146 */
    /* 06:4f31 */     ctx->bc = 0x2146;
    /* LD H,H */
    /* 06:4f34 */     ctx->h = ctx->h;
    /* LD BC,$2164 */
    /* 06:4f35 */     ctx->bc = 0x2164;
    /* LD H,(HL) */
    /* 06:4f38 */     ctx->h = gb_read8(ctx, ctx->hl);
    /* LD BC,$2166 */
    /* 06:4f39 */     ctx->bc = 0x2166;
    /* LD DE,$4f2c */
    /* 06:4f3c */     ctx->de = 0x4f2c;
    /* LDH A,($FF00+$f7) */
    /* 06:4f3f */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 06:4f41 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,3 */
    /* 06:4f43 */     if (!ctx->f_z) {
        ctx->pc = 0x4f48;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f45;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_4f45:
    /* LD DE,$4f34 */
    /* 06:4f45 */     ctx->de = 0x4f34;
    ctx->pc = 0x4f48;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4f48:
    /* CALL $3bb7 */
    /* 06:4f48 */     gb_push16(ctx, 0x4f4b);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f4b:
    /* CALL $64c8 */
    /* 06:4f4b */     gb_push16(ctx, 0x4f4e);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f4e:
    /* CALL $64f9 */
    /* 06:4f4e */     gb_push16(ctx, 0x4f51);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f51:
    /* CALL $3b30 */
    /* 06:4f51 */     gb_push16(ctx, 0x4f54);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f54:
    /* CALL $6543 */
    /* 06:4f54 */     gb_push16(ctx, 0x4f57);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f57:
    /* CALL $3b1a */
    /* 06:4f57 */     gb_push16(ctx, 0x4f5a);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f5a:
    /* LDH A,($FF00+$e7) */
    /* 06:4f5a */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:4f5c */     gb_rra(ctx);
    /* RRA */
    /* 06:4f5d */     gb_rra(ctx);
    /* RRA */
    /* 06:4f5e */     gb_rra(ctx);
    /* AND $01 */
    /* 06:4f5f */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 06:4f61 */     gb_push16(ctx, 0x4f64);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_4f64:
    /* LDH A,($FF00+$e7) */
    /* 06:4f64 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* XOR C */
    /* 06:4f66 */     gb_xor8(ctx, ctx->c);
    /* AND $03 */
    /* 06:4f67 */     gb_and8(ctx, 0x03);
    /* JR NZ,68 */
    /* 06:4f69 */     if (!ctx->f_z) {
        ctx->pc = 0x4faf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4f6b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4f6b:
    /* CALL $2804 */
    /* 06:4f6b */     gb_push16(ctx, 0x4f6e);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4f6e:
    /* XOR C */
    /* 06:4f6e */     gb_xor8(ctx, ctx->c);
    /* AND $07 */
    /* 06:4f6f */     gb_and8(ctx, 0x07);
    /* ADD A,$04 */
    /* 06:4f71 */     gb_add8(ctx, 0x04);
    /* CALL $3bac */
    /* 06:4f73 */     gb_push16(ctx, 0x4f76);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_4f76:
    /* LDH A,($FF00+$d7) */
    /* 06:4f76 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 06:4f78 */     ctx->hl = 0xc250;
    /* CALL $4fa3 */
    /* 06:4f7b */     gb_push16(ctx, 0x4f7e);
    ctx->pc = 0x4fa3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4f7e:
    /* LD HL,$c2a0 */
    /* 06:4f7e */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:4f81 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4f82 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0c */
    /* 06:4f83 */     gb_and8(ctx, 0x0c);
    /* JR Z,5 */
    /* 06:4f85 */     if (ctx->f_z) {
        ctx->pc = 0x4f8c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f87;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f87:
    /* LD HL,$c250 */
    /* 06:4f87 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:4f8a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:4f8b */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4f8c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4f8c:
    /* LDH A,($FF00+$d8) */
    /* 06:4f8c */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 06:4f8e */     ctx->hl = 0xc240;
    /* CALL $4fa3 */
    /* 06:4f91 */     gb_push16(ctx, 0x4f94);
    ctx->pc = 0x4fa3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_4f94:
    /* LD HL,$c2a0 */
    /* 06:4f94 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:4f97 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4f98 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:4f99 */     gb_and8(ctx, 0x03);
    /* JR Z,5 */
    /* 06:4f9b */     if (ctx->f_z) {
        ctx->pc = 0x4fa2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4f9d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4f9d:
    /* LD HL,$c240 */
    /* 06:4f9d */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:4fa0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:4fa1 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x4fa2;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fa2:
    /* RET */
    /* 06:4fa2 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_4faf:
    /* RET */
    /* 06:4faf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4fa3 */
void func_06_4fa3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fa3: goto loc_4fa3;
        case 0x4fa7: goto loc_4fa7;
        case 0x4fab: goto loc_4fab;
        case 0x4fae: goto loc_4fae;
        case 0x4faf: goto loc_4faf;
        default: break;
    }

loc_4fa3:
    /* ADD HL,BC */
    /* 06:4fa3 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:4fa4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,8 */
    /* 06:4fa5 */     if (ctx->f_z) {
        ctx->pc = 0x4faf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fa7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_4fa7:
    /* BIT 7,A */
    /* 06:4fa7 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,3 */
    /* 06:4fa9 */     if (ctx->f_z) {
        ctx->pc = 0x4fae;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fab;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_4fab:
    /* DEC (HL) */
    /* 06:4fab */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR 1 */
    /* 06:4fac */     gb_tick(ctx, 12);
    ctx->pc = 0x4faf; return;
loc_4fae:
    /* INC (HL) */
    /* 06:4fae */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x4faf;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4faf:
    /* RET */
    /* 06:4faf */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:4fb0 */
void func_06_4fb0(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4fb0: goto loc_4fb0;
        case 0x4fbb: goto loc_4fbb;
        case 0x4fc6: goto loc_4fc6;
        case 0x4fc9: goto loc_4fc9;
        case 0x4fcc: goto loc_4fcc;
        case 0x4fcf: goto loc_4fcf;
        case 0x4fd2: goto loc_4fd2;
        case 0x4fd4: goto loc_4fd4;
        case 0x4fd7: goto loc_4fd7;
        case 0x4fdd: goto loc_4fdd;
        case 0x4fe6: goto loc_4fe6;
        case 0x4fe9: goto loc_4fe9;
        case 0x4fee: goto loc_4fee;
        case 0x4ff1: goto loc_4ff1;
        case 0x4ff4: goto loc_4ff4;
        case 0x5003: goto loc_5003;
        case 0x5006: goto loc_5006;
        case 0x5008: goto loc_5008;
        case 0x500c: goto loc_500c;
        case 0x500f: goto loc_500f;
        case 0x5017: goto loc_5017;
        case 0x501a: goto loc_501a;
        case 0x5024: goto loc_5024;
        case 0x5028: goto loc_5028;
        case 0x502c: goto loc_502c;
        case 0x502f: goto loc_502f;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503a: goto loc_503a;
        case 0x503d: goto loc_503d;
        case 0x5045: goto loc_5045;
        case 0x5053: goto loc_5053;
        case 0x5056: goto loc_5056;
        case 0x5058: goto loc_5058;
        case 0x505b: goto loc_505b;
        case 0x5308: goto loc_5308;
        case 0x530e: goto loc_530e;
        case 0x5319: goto loc_5319;
        case 0x5634: goto loc_5634;
        default: break;
    }

loc_4fb0:
    /* LD ($00f8),SP */
    /* 06:4fb0 */     gb_write16(ctx, 0x00f8, ctx->sp);
    /* NOP */
    /* 06:4fb3 */     /* NOP */
    /* NOP */
    /* 06:4fb4 */     /* NOP */
    /* NOP */
    /* 06:4fb5 */     /* NOP */
    /* LD HL,SP+8 */
    /* 06:4fb6 */     gb_ld_hl_sp_n(ctx, 8);
    /* CALL $52ba */
    /* 06:4fb8 */     gb_push16(ctx, 0x4fbb);
    ctx->pc = 0x52ba;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_4fbb:
    /* XOR A */
    /* 06:4fbb */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 06:4fbc */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$ea) */
    /* 06:4fbf */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 06:4fc1 */     gb_cp8(ctx, 0x05);
    /* JP NZ,$5308 */
    /* 06:4fc3 */     if (!ctx->f_z) {
        ctx->pc = 0x5308;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fc6;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_4fc6:
    /* CALL $64c8 */
    /* 06:4fc6 */     gb_push16(ctx, 0x4fc9);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fc9:
    /* CALL $3edf */
    /* 06:4fc9 */     gb_push16(ctx, 0x4fcc);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fcc:
    /* CALL $64f9 */
    /* 06:4fcc */     gb_push16(ctx, 0x4fcf);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fcf:
    /* CALL $0bfc */
    /* 06:4fcf */     gb_push16(ctx, 0x4fd2);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fd2:
    /* JR Z,3 */
    /* 06:4fd2 */     if (ctx->f_z) {
        ctx->pc = 0x4fd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x4fd4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_4fd4:
    /* CALL $51b0 */
    /* 06:4fd4 */     gb_push16(ctx, 0x4fd7);
    ctx->pc = 0x51b0;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fd7:
    /* LDH A,($FF00+$f0) */
    /* 06:4fd7 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $04 */
    /* 06:4fd9 */     gb_cp8(ctx, 0x04);
    /* JR NC,20 */
    /* 06:4fdb */     if (!ctx->f_c) {
        ctx->pc = 0x4ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x4fdd;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_4fdd:
    /* LD HL,$c420 */
    /* 06:4fdd */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:4fe0 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:4fe1 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:4fe2 */     gb_cp8(ctx, 0x03);
    /* JR NZ,11 */
    /* 06:4fe4 */     if (!ctx->f_z) {
        ctx->pc = 0x4ff1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x4fe6;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_4fe6:
    /* CALL $3b09 */
    /* 06:4fe6 */     gb_push16(ctx, 0x4fe9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_4fe9:
    /* LD (HL),$05 */
    /* 06:4fe9 */     gb_write8(ctx, ctx->hl, 0x05);
    /* CALL $0c01 */
    /* 06:4feb */     gb_push16(ctx, 0x4fee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_4fee:
    /* LD (HL),$20 */
    /* 06:4fee */     gb_write8(ctx, ctx->hl, 0x20);
    /* RET */
    /* 06:4ff0 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_4ff1:
    /* LDH A,($FF00+$f0) */
    /* 06:4ff1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:4ff3 */     gb_push16(ctx, 0x4ff4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_4ff4:
    /* LD (HL),H */
    /* 06:4ff4 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,B */
    /* 06:4ff5 */     ctx->d = ctx->b;
    /* NOP */
    /* 06:4ff6 */     /* NOP */
    /* LD D,B */
    /* 06:4ff7 */     ctx->d = ctx->b;
    /* XOR B */
    /* 06:4ff8 */     gb_xor8(ctx, ctx->b);
    /* LD D,B */
    /* 06:4ff9 */     ctx->d = ctx->b;
    /* BIT 2,B */
    /* 06:4ffa */     gb_bit(ctx, 2, ctx->b);
    /* DEC SP */
    /* 06:4ffc */     ctx->sp--;
    /* LD D,C */
    /* 06:4ffd */     ctx->d = ctx->c;
    /* CP H */
    /* 06:4ffe */     gb_cp8(ctx, ctx->h);
    /* LD D,C */
    /* 06:4fff */     ctx->d = ctx->c;
    /* CALL $3b30 */
    /* 06:5000 */     gb_push16(ctx, 0x5003);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5003:
    /* CALL $0c01 */
    /* 06:5003 */     gb_push16(ctx, 0x5006);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5006:
    /* JR Z,18 */
    /* 06:5006 */     if (ctx->f_z) {
        ctx->pc = 0x501a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5008;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5008:
    /* CP $0a */
    /* 06:5008 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,11 */
    /* 06:500a */     if (!ctx->f_z) {
        ctx->pc = 0x5017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x500c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_500c:
    /* CALL $65b6 */
    /* 06:500c */     gb_push16(ctx, 0x500f);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_500f:
    /* LD HL,$c380 */
    /* 06:500f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5012 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 06:5013 */     ctx->a = ctx->e;
    /* CP (HL) */
    /* 06:5014 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,0 */
    /* 06:5015 */     if (!ctx->f_z) {
        ctx->pc = 0x5017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5017;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5017:
    /* JP $3b1a */
    /* 06:5017 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_501a:
    /* LD HL,$c2d0 */
    /* 06:501a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:501d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:501e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:501f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:5020 */     gb_cp8(ctx, 0x02);
    /* JR NZ,19 */
    /* 06:5022 */     if (!ctx->f_z) {
        ctx->pc = 0x5037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5024;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5024:
    /* LD (HL),B */
    /* 06:5024 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 06:5025 */     gb_push16(ctx, 0x5028);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5028:
    /* AND $01 */
    /* 06:5028 */     gb_and8(ctx, 0x01);
    /* JR NZ,11 */
    /* 06:502a */     if (!ctx->f_z) {
        ctx->pc = 0x5037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x502c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_502c:
    /* CALL $3b09 */
    /* 06:502c */     gb_push16(ctx, 0x502f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_502f:
    /* LD (HL),$02 */
    /* 06:502f */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 06:5031 */     gb_push16(ctx, 0x5034);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5034:
    /* LD (HL),$30 */
    /* 06:5034 */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 06:5036 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5037:
    /* CALL $0c01 */
    /* 06:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* CALL $2804 */
    /* 06:503a */     gb_push16(ctx, 0x503d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503d:
    /* AND $1f */
    /* 06:503d */     gb_and8(ctx, 0x1f);
    /* OR $20 */
    /* 06:503f */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:5041 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:5042 */     gb_push16(ctx, 0x5045);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5045:
    /* LD (HL),B */
    /* 06:5045 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:5046 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5049 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:504a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 06:504b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 06:504c */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:504e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $00 */
    /* 06:504f */     gb_cp8(ctx, 0x00);
    /* JR NZ,5 */
    /* 06:5051 */     if (!ctx->f_z) {
        ctx->pc = 0x5058;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5053;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5053:
    /* CALL $65b6 */
    /* 06:5053 */     gb_push16(ctx, 0x5056);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5056:
    /* JR 3 */
    /* 06:5056 */     gb_tick(ctx, 12);
    ctx->pc = 0x505b; return;
loc_5058:
    /* CALL $2804 */
    /* 06:5058 */     gb_push16(ctx, 0x505b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_505b:
    /* AND $03 */
    /* 06:505b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:505d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:505e */     ctx->d = ctx->b;
    /* LD HL,$4fb0 */
    /* 06:505f */     ctx->hl = 0x4fb0;
    /* ADD HL,DE */
    /* 06:5062 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5063 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:5064 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5067 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5068 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4fb4 */
    /* 06:5069 */     ctx->hl = 0x4fb4;
    /* ADD HL,DE */
    /* 06:506c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:506d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:506e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5071 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5072 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:5073 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
loc_5308:
    /* LD HL,$c2c0 */
    /* 06:5308 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:530b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:530c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:530d */     gb_push16(ctx, 0x530e);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530e:
    /* LD D,$53 */
    /* 06:530e */     ctx->d = 0x53;
    /* INC H */
    /* 06:5310 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,E */
    /* 06:5311 */     ctx->d = ctx->e;
    /* INC SP */
    /* 06:5312 */     ctx->sp++;
    /* LD D,E */
    /* 06:5313 */     ctx->d = ctx->e;
    /* LD H,B */
    /* 06:5314 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 06:5315 */     ctx->d = ctx->e;
    /* CALL $0c01 */
    /* 06:5316 */     gb_push16(ctx, 0x5319);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5319:
    /* LD (HL),$a0 */
    /* 06:5319 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 06:531b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:531e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:531f */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $5634 */
    /* 06:5321 */     gb_tick(ctx, 16);
    ctx->pc = 0x5634; return;
loc_5634:
    /* LD HL,$c2c0 */
    /* 06:5634 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:5637 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5638 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:5639 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:4ff2 */
void func_06_4ff2(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x4ff2: goto loc_4ff2;
        case 0x4ff4: goto loc_4ff4;
        case 0x5003: goto loc_5003;
        case 0x5006: goto loc_5006;
        case 0x5008: goto loc_5008;
        case 0x500c: goto loc_500c;
        case 0x500f: goto loc_500f;
        case 0x5017: goto loc_5017;
        case 0x501a: goto loc_501a;
        case 0x5024: goto loc_5024;
        case 0x5028: goto loc_5028;
        case 0x502c: goto loc_502c;
        case 0x502f: goto loc_502f;
        case 0x5034: goto loc_5034;
        case 0x5037: goto loc_5037;
        case 0x503a: goto loc_503a;
        case 0x503d: goto loc_503d;
        case 0x5045: goto loc_5045;
        case 0x5053: goto loc_5053;
        case 0x5056: goto loc_5056;
        case 0x5058: goto loc_5058;
        case 0x505b: goto loc_505b;
        default: break;
    }

loc_4ff2:
    /* LDH A,($FF00+$c7) */
    /* 06:4ff2 */     ctx->a = gb_read8(ctx, 0xffc7);
    ctx->pc = 0x4ff4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_4ff4:
    /* LD (HL),H */
    /* 06:4ff4 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD D,B */
    /* 06:4ff5 */     ctx->d = ctx->b;
    /* NOP */
    /* 06:4ff6 */     /* NOP */
    /* LD D,B */
    /* 06:4ff7 */     ctx->d = ctx->b;
    /* XOR B */
    /* 06:4ff8 */     gb_xor8(ctx, ctx->b);
    /* LD D,B */
    /* 06:4ff9 */     ctx->d = ctx->b;
    /* BIT 2,B */
    /* 06:4ffa */     gb_bit(ctx, 2, ctx->b);
    /* DEC SP */
    /* 06:4ffc */     ctx->sp--;
    /* LD D,C */
    /* 06:4ffd */     ctx->d = ctx->c;
    /* CP H */
    /* 06:4ffe */     gb_cp8(ctx, ctx->h);
    /* LD D,C */
    /* 06:4fff */     ctx->d = ctx->c;
    /* CALL $3b30 */
    /* 06:5000 */     gb_push16(ctx, 0x5003);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5003:
    /* CALL $0c01 */
    /* 06:5003 */     gb_push16(ctx, 0x5006);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5006:
    /* JR Z,18 */
    /* 06:5006 */     if (ctx->f_z) {
        ctx->pc = 0x501a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5008;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5008:
    /* CP $0a */
    /* 06:5008 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,11 */
    /* 06:500a */     if (!ctx->f_z) {
        ctx->pc = 0x5017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x500c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_500c:
    /* CALL $65b6 */
    /* 06:500c */     gb_push16(ctx, 0x500f);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_500f:
    /* LD HL,$c380 */
    /* 06:500f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5012 */     gb_add16(ctx, ctx->bc);
    /* LD A,E */
    /* 06:5013 */     ctx->a = ctx->e;
    /* CP (HL) */
    /* 06:5014 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,0 */
    /* 06:5015 */     if (!ctx->f_z) {
        ctx->pc = 0x5017;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5017;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5017:
    /* JP $3b1a */
    /* 06:5017 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b1a; return;
loc_501a:
    /* LD HL,$c2d0 */
    /* 06:501a */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:501d */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:501e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:501f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:5020 */     gb_cp8(ctx, 0x02);
    /* JR NZ,19 */
    /* 06:5022 */     if (!ctx->f_z) {
        ctx->pc = 0x5037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5024;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5024:
    /* LD (HL),B */
    /* 06:5024 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $2804 */
    /* 06:5025 */     gb_push16(ctx, 0x5028);
    ctx->pc = 0x2804;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5028:
    /* AND $01 */
    /* 06:5028 */     gb_and8(ctx, 0x01);
    /* JR NZ,11 */
    /* 06:502a */     if (!ctx->f_z) {
        ctx->pc = 0x5037;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x502c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_502c:
    /* CALL $3b09 */
    /* 06:502c */     gb_push16(ctx, 0x502f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_502f:
    /* LD (HL),$02 */
    /* 06:502f */     gb_write8(ctx, ctx->hl, 0x02);
    /* CALL $0c01 */
    /* 06:5031 */     gb_push16(ctx, 0x5034);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5034:
    /* LD (HL),$30 */
    /* 06:5034 */     gb_write8(ctx, ctx->hl, 0x30);
    /* RET */
    /* 06:5036 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5037:
    /* CALL $0c01 */
    /* 06:5037 */     gb_push16(ctx, 0x503a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503a:
    /* CALL $2804 */
    /* 06:503a */     gb_push16(ctx, 0x503d);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_503d:
    /* AND $1f */
    /* 06:503d */     gb_and8(ctx, 0x1f);
    /* OR $20 */
    /* 06:503f */     gb_or8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:5041 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:5042 */     gb_push16(ctx, 0x5045);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5045:
    /* LD (HL),B */
    /* 06:5045 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:5046 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5049 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:504a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC A */
    /* 06:504b */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $03 */
    /* 06:504c */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:504e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CP $00 */
    /* 06:504f */     gb_cp8(ctx, 0x00);
    /* JR NZ,5 */
    /* 06:5051 */     if (!ctx->f_z) {
        ctx->pc = 0x5058;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5053;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_5053:
    /* CALL $65b6 */
    /* 06:5053 */     gb_push16(ctx, 0x5056);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5056:
    /* JR 3 */
    /* 06:5056 */     gb_tick(ctx, 12);
    ctx->pc = 0x505b; return;
loc_5058:
    /* CALL $2804 */
    /* 06:5058 */     gb_push16(ctx, 0x505b);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_505b:
    /* AND $03 */
    /* 06:505b */     gb_and8(ctx, 0x03);
    /* LD E,A */
    /* 06:505d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:505e */     ctx->d = ctx->b;
    /* LD HL,$4fb0 */
    /* 06:505f */     ctx->hl = 0x4fb0;
    /* ADD HL,DE */
    /* 06:5062 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5063 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:5064 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5067 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5068 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$4fb4 */
    /* 06:5069 */     ctx->hl = 0x4fb4;
    /* ADD HL,DE */
    /* 06:506c */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:506d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:506e */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5071 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5072 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:5073 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 06:5074 */
void func_06_5074(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5074: goto loc_5074;
        case 0x5077: goto loc_5077;
        case 0x5080: goto loc_5080;
        case 0x5083: goto loc_5083;
        case 0x5085: goto loc_5085;
        case 0x5088: goto loc_5088;
        case 0x5090: goto loc_5090;
        case 0x5093: goto loc_5093;
        case 0x5096: goto loc_5096;
        case 0x5099: goto loc_5099;
        default: break;
    }

loc_5074:
    /* CALL $3b30 */
    /* 06:5074 */     gb_push16(ctx, 0x5077);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5077:
    /* LD HL,$c2a0 */
    /* 06:5077 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:507a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:507b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $0f */
    /* 06:507c */     gb_and8(ctx, 0x0f);
    /* JR NZ,5 */
    /* 06:507e */     if (!ctx->f_z) {
        ctx->pc = 0x5085;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5080;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5080:
    /* CALL $0c01 */
    /* 06:5080 */     gb_push16(ctx, 0x5083);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5083:
    /* JR NZ,14 */
    /* 06:5083 */     if (!ctx->f_z) {
        ctx->pc = 0x5093;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5085;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5085:
    /* CALL $2804 */
    /* 06:5085 */     gb_push16(ctx, 0x5088);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5088:
    /* AND $0f */
    /* 06:5088 */     gb_and8(ctx, 0x0f);
    /* OR $10 */
    /* 06:508a */     gb_or8(ctx, 0x10);
    /* LD (HL),A */
    /* 06:508c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:508d */     gb_push16(ctx, 0x5090);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5090:
    /* CALL $3d76 */
    /* 06:5090 */     gb_push16(ctx, 0x5093);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5093:
    /* CALL $6543 */
    /* 06:5093 */     gb_push16(ctx, 0x5096);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5096:
    /* CALL $3b1a */
    /* 06:5096 */     gb_push16(ctx, 0x5099);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5099:
    /* LD HL,$c3d0 */
    /* 06:5099 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:509c */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:509d */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:509e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:509f */     gb_rra(ctx);
    /* RRA */
    /* 06:50a0 */     gb_rra(ctx);
    /* RRA */
    /* 06:50a1 */     gb_rra(ctx);
    /* RRA */
    /* 06:50a2 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:50a3 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:50a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:50a8 */
void func_06_50a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50a8: goto loc_50a8;
        case 0x50ab: goto loc_50ab;
        case 0x50ae: goto loc_50ae;
        case 0x50b0: goto loc_50b0;
        case 0x50b5: goto loc_50b5;
        case 0x50ba: goto loc_50ba;
        case 0x50bd: goto loc_50bd;
        case 0x50c0: goto loc_50c0;
        case 0x50c6: goto loc_50c6;
        case 0x50ca: goto loc_50ca;
        default: break;
    }

loc_50a8:
    /* CALL $3b30 */
    /* 06:50a8 */     gb_push16(ctx, 0x50ab);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50ab:
    /* CALL $0c01 */
    /* 06:50ab */     gb_push16(ctx, 0x50ae);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50ae:
    /* JR NZ,10 */
    /* 06:50ae */     if (!ctx->f_z) {
        ctx->pc = 0x50ba;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50b0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50b0:
    /* LD (HL),$20 */
    /* 06:50b0 */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:50b2 */     gb_push16(ctx, 0x50b5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_50b5:
    /* LD A,$18 */
    /* 06:50b5 */     ctx->a = 0x18;
    /* CALL $3ba1 */
    /* 06:50b7 */     gb_push16(ctx, 0x50ba);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_50ba:
    /* CALL $5099 */
    /* 06:50ba */     gb_push16(ctx, 0x50bd);
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bd:
    /* CALL $5099 */
    /* 06:50bd */     gb_push16(ctx, 0x50c0);
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50c0:
    /* LDH A,($FF00+$e7) */
    /* 06:50c0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 06:50c2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 06:50c4 */     if (!ctx->f_z) {
        ctx->pc = 0x50ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50c6:
    /* LD A,$20 */
    /* 06:50c6 */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 06:50c8 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x50ca;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ca:
    /* RET */
    /* 06:50ca */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:50cb */
void func_06_50cb(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x50ba: goto loc_50ba;
        case 0x50bd: goto loc_50bd;
        case 0x50c0: goto loc_50c0;
        case 0x50c6: goto loc_50c6;
        case 0x50ca: goto loc_50ca;
        case 0x50cb: goto loc_50cb;
        case 0x50ce: goto loc_50ce;
        case 0x50d1: goto loc_50d1;
        case 0x50d3: goto loc_50d3;
        case 0x50d6: goto loc_50d6;
        case 0x50d7: goto loc_50d7;
        case 0x50da: goto loc_50da;
        case 0x50dd: goto loc_50dd;
        case 0x50e0: goto loc_50e0;
        case 0x50e6: goto loc_50e6;
        case 0x50e9: goto loc_50e9;
        case 0x50ef: goto loc_50ef;
        case 0x50f6: goto loc_50f6;
        case 0x50f9: goto loc_50f9;
        case 0x50fc: goto loc_50fc;
        case 0x5102: goto loc_5102;
        case 0x5108: goto loc_5108;
        case 0x5117: goto loc_5117;
        default: break;
    }

loc_50ba:
    /* CALL $5099 */
    /* 06:50ba */     gb_push16(ctx, 0x50bd);
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50bd:
    /* CALL $5099 */
    /* 06:50bd */     gb_push16(ctx, 0x50c0);
    ctx->pc = 0x5099;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50c0:
    /* LDH A,($FF00+$e7) */
    /* 06:50c0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $0f */
    /* 06:50c2 */     gb_and8(ctx, 0x0f);
    /* JR NZ,4 */
    /* 06:50c4 */     if (!ctx->f_z) {
        ctx->pc = 0x50ca;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50c6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_50c6:
    /* LD A,$20 */
    /* 06:50c6 */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 06:50c8 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x50ca;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_50ca:
    /* RET */
    /* 06:50ca */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_50cb:
    /* CALL $3b30 */
    /* 06:50cb */     gb_push16(ctx, 0x50ce);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50ce:
    /* CALL $0c01 */
    /* 06:50ce */     gb_push16(ctx, 0x50d1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50d1:
    /* JR NZ,4 */
    /* 06:50d1 */     if (!ctx->f_z) {
        ctx->pc = 0x50d7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50d3:
    /* CALL $3b09 */
    /* 06:50d3 */     gb_push16(ctx, 0x50d6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50d6:
    /* LD (HL),B */
    /* 06:50d6 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x50d7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_50d7:
    /* CALL $6543 */
    /* 06:50d7 */     gb_push16(ctx, 0x50da);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50da:
    /* CALL $3b1a */
    /* 06:50da */     gb_push16(ctx, 0x50dd);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50dd:
    /* CALL $6596 */
    /* 06:50dd */     gb_push16(ctx, 0x50e0);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50e0:
    /* ADD A,$18 */
    /* 06:50e0 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:50e2 */     gb_cp8(ctx, 0x30);
    /* JR NC,28 */
    /* 06:50e4 */     if (!ctx->f_c) {
        ctx->pc = 0x5102;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50e6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50e6:
    /* CALL $65a6 */
    /* 06:50e6 */     gb_push16(ctx, 0x50e9);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50e9:
    /* ADD A,$18 */
    /* 06:50e9 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:50eb */     gb_cp8(ctx, 0x30);
    /* JR NC,19 */
    /* 06:50ed */     if (!ctx->f_c) {
        ctx->pc = 0x5102;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x50ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_50ef:
    /* LD A,($c11c) */
    /* 06:50ef */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:50f2 */     gb_cp8(ctx, 0x00);
    /* JR NZ,12 */
    /* 06:50f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5102;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x50f6;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_50f6:
    /* CALL $3b09 */
    /* 06:50f6 */     gb_push16(ctx, 0x50f9);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50f9:
    /* CALL $0c01 */
    /* 06:50f9 */     gb_push16(ctx, 0x50fc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_50fc:
    /* LD (HL),$4f */
    /* 06:50fc */     gb_write8(ctx, ctx->hl, 0x4f);
    /* LD A,$16 */
    /* 06:50fe */     ctx->a = 0x16;
    /* LDH ($FF00+$f3),A */
    /* 06:5100 */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x5102;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5102:
    /* LDH A,($FF00+$e7) */
    /* 06:5102 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 06:5104 */     gb_and8(ctx, 0x07);
    /* JR NZ,15 */
    /* 06:5106 */     if (!ctx->f_z) {
        ctx->pc = 0x5117;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5108;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5108:
    /* LDH A,($FF00+$ee) */
    /* 06:5108 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 06:510a */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:510c */     ctx->a = gb_read8(ctx, 0xffec);
    /* ADD A,$0a */
    /* 06:510e */     gb_add8(ctx, 0x0a);
    /* LDH ($FF00+$d8),A */
    /* 06:5110 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$0b */
    /* 06:5112 */     ctx->a = 0x0b;
    /* CALL $0cc3 */
    /* 06:5114 */     gb_push16(ctx, 0x5117);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5117:
    /* JR -95 */
    /* 06:5117 */     gb_tick(ctx, 12);
    ctx->pc = 0x50ba; return;
}

/* Function at 06:511d */
void func_06_511d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x511d: goto loc_511d;
        case 0x5124: goto loc_5124;
        case 0x5125: goto loc_5125;
        case 0x5126: goto loc_5126;
        case 0x5127: goto loc_5127;
        case 0x5128: goto loc_5128;
        case 0x5129: goto loc_5129;
        case 0x512a: goto loc_512a;
        case 0x512b: goto loc_512b;
        case 0x512d: goto loc_512d;
        case 0x513e: goto loc_513e;
        case 0x5140: goto loc_5140;
        case 0x5143: goto loc_5143;
        case 0x5145: goto loc_5145;
        case 0x5149: goto loc_5149;
        case 0x5155: goto loc_5155;
        case 0x5157: goto loc_5157;
        case 0x5176: goto loc_5176;
        case 0x5179: goto loc_5179;
        case 0x5188: goto loc_5188;
        case 0x518b: goto loc_518b;
        case 0x518f: goto loc_518f;
        case 0x51b0: goto loc_51b0;
        case 0x51bb: goto loc_51bb;
        default: break;
    }

loc_511d:
    /* LD BC,$0101 */
    /* 06:511d */     ctx->bc = 0x0101;
    /* LD BC,$0000 */
    /* 06:5120 */     ctx->bc = 0x0000;
    /* RST $28 */
    /* 06:5123 */     gb_push16(ctx, 0x5124);
    ctx->pc = 0x28;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5124:
    /* RST $28 */
    /* 06:5124 */     gb_push16(ctx, 0x5125);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5125:
    /* RST $28 */
    /* 06:5125 */     gb_push16(ctx, 0x5126);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5126:
    /* RST $28 */
    /* 06:5126 */     gb_push16(ctx, 0x5127);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5127:
    /* RST $28 */
    /* 06:5127 */     gb_push16(ctx, 0x5128);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5128:
    /* RST $28 */
    /* 06:5128 */     gb_push16(ctx, 0x5129);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5129:
    /* RST $28 */
    /* 06:5129 */     gb_push16(ctx, 0x512a);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_512a:
    /* RST $28 */
    /* 06:512a */     gb_push16(ctx, 0x512b);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_512b:
    /* DI */
    /* 06:512b */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* RST $30 */
    /* 06:512c */     gb_push16(ctx, 0x512d);
    ctx->pc = 0x30;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_512d:
    /* EI */
    /* 06:512d */     ctx->ime_pending = 1;
    /* NOP */
    /* 06:512e */     /* NOP */
    /* DEC D */
    /* 06:512f */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 06:5130 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 06:5131 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 06:5132 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* DEC D */
    /* 06:5133 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* INC D */
    /* 06:5134 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 06:5135 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* INC D */
    /* 06:5136 */     ctx->d = gb_inc8(ctx, ctx->d);
    /* STOP */
    /* 06:5137 */     gb_stop(ctx);
    /* INC B */
    /* 06:5139 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 06:513a */     /* NOP */
    /* CALL $0c01 */
    /* 06:513b */     gb_push16(ctx, 0x513e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_513e:
    /* JR NZ,5 */
    /* 06:513e */     if (!ctx->f_z) {
        ctx->pc = 0x5145;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5140;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5140:
    /* CALL $3b09 */
    /* 06:5140 */     gb_push16(ctx, 0x5143);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5143:
    /* LD (HL),B */
    /* 06:5143 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:5144 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5145:
    /* CP $20 */
    /* 06:5145 */     gb_cp8(ctx, 0x20);
    /* JR NZ,48 */
    /* 06:5147 */     if (!ctx->f_z) {
        ctx->pc = 0x5179;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5149;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5149:
    /* LD A,$20 */
    /* 06:5149 */     ctx->a = 0x20;
    /* LDH ($FF00+$9b),A */
    /* 06:514b */     gb_write8(ctx, 0xff9b, ctx->a);
    /* LDH A,($FF00+$98) */
    /* 06:514d */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $50 */
    /* 06:514f */     gb_cp8(ctx, 0x50);
    /* LD A,$e0 */
    /* 06:5151 */     ctx->a = 0xe0;
    /* JR NC,2 */
    /* 06:5153 */     if (!ctx->f_c) {
        ctx->pc = 0x5157;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5155;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5155:
    /* LD A,$20 */
    /* 06:5155 */     ctx->a = 0x20;
    ctx->pc = 0x5157;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5157:
    /* LDH ($FF00+$9a),A */
    /* 06:5157 */     gb_write8(ctx, 0xff9a, ctx->a);
    /* LD A,$10 */
    /* 06:5159 */     ctx->a = 0x10;
    /* LDH ($FF00+$a3),A */
    /* 06:515b */     gb_write8(ctx, 0xffa3, ctx->a);
    /* LD A,$02 */
    /* 06:515d */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 06:515f */     gb_write8(ctx, 0xc146, ctx->a);
    /* LD A,$08 */
    /* 06:5162 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 06:5164 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* LD A,$08 */
    /* 06:5166 */     ctx->a = 0x08;
    /* LD ($db94),A */
    /* 06:5168 */     gb_write8(ctx, 0xdb94, ctx->a);
    /* LDH A,($FF00+$ee) */
    /* 06:516b */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:516d */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:516f */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:5171 */     gb_write8(ctx, 0xff99, ctx->a);
    /* CALL $0bfc */
    /* 06:5173 */     gb_push16(ctx, 0x5176);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
    return;
loc_5176:
    /* LD (HL),$50 */
    /* 06:5176 */     gb_write8(ctx, ctx->hl, 0x50);
    /* RET */
    /* 06:5178 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_5179:
    /* RRA */
    /* 06:5179 */     gb_rra(ctx);
    /* RRA */
    /* 06:517a */     gb_rra(ctx);
    /* RRA */
    /* 06:517b */     gb_rra(ctx);
    /* AND $0f */
    /* 06:517c */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 06:517e */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:517f */     ctx->d = ctx->b;
    /* LD HL,$5119 */
    /* 06:5180 */     ctx->hl = 0x5119;
    /* ADD HL,DE */
    /* 06:5183 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5184 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CALL $3b03 */
    /* 06:5185 */     gb_push16(ctx, 0x5188);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5188:
    /* CALL $0c01 */
    /* 06:5188 */     gb_push16(ctx, 0x518b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_518b:
    /* CP $20 */
    /* 06:518b */     gb_cp8(ctx, 0x20);
    /* JR C,44 */
    /* 06:518d */     if (ctx->f_c) {
        ctx->pc = 0x51bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x518f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_518f:
    /* SUB $20 */
    /* 06:518f */     gb_sub8(ctx, 0x20);
    /* RRA */
    /* 06:5191 */     gb_rra(ctx);
    /* RRA */
    /* 06:5192 */     gb_rra(ctx);
    /* AND $0f */
    /* 06:5193 */     gb_and8(ctx, 0x0f);
    /* LD E,A */
    /* 06:5195 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5196 */     ctx->d = ctx->b;
    /* LD HL,$5123 */
    /* 06:5197 */     ctx->hl = 0x5123;
    /* ADD HL,DE */
    /* 06:519a */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 06:519b */     ctx->a = gb_read8(ctx, 0xffee);
    /* ADD A,(HL) */
    /* 06:519d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$98),A */
    /* 06:519e */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$512f */
    /* 06:51a0 */     ctx->hl = 0x512f;
    /* ADD HL,DE */
    /* 06:51a3 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:51a4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$a2),A */
    /* 06:51a5 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* LD A,$02 */
    /* 06:51a7 */     ctx->a = 0x02;
    /* LD ($c146),A */
    /* 06:51a9 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:51ac */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:51ae */     gb_write8(ctx, 0xff99, ctx->a);
    ctx->pc = 0x51b0;
    gb_tick(ctx, 172);
    if (ctx->stopped) return;
loc_51b0:
    /* LD A,$01 */
    /* 06:51b0 */     ctx->a = 0x01;
    /* LDH ($FF00+$a1),A */
    /* 06:51b2 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$6a */
    /* 06:51b4 */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 06:51b6 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD ($c167),A */
    /* 06:51b8 */     gb_write8(ctx, 0xc167, ctx->a);
    ctx->pc = 0x51bb;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_51bb:
    /* RET */
    /* 06:51bb */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:51bc */
void func_06_51bc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x41f8: goto loc_41f8;
        case 0x4212: goto loc_4212;
        case 0x4217: goto loc_4217;
        case 0x51bc: goto loc_51bc;
        case 0x51bf: goto loc_51bf;
        case 0x51c2: goto loc_51c2;
        case 0x51c4: goto loc_51c4;
        case 0x51c7: goto loc_51c7;
        case 0x51c9: goto loc_51c9;
        case 0x51cf: goto loc_51cf;
        case 0x51d0: goto loc_51d0;
        case 0x51d4: goto loc_51d4;
        case 0x51d9: goto loc_51d9;
        case 0x51db: goto loc_51db;
        case 0x51f6: goto loc_51f6;
        default: break;
    }

loc_41f8:
    /* LD HL,$c320 */
    /* 06:41f8 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:41fb */     gb_add16(ctx, ctx->de);
    /* LD (HL),$18 */
    /* 06:41fc */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c2e0 */
    /* 06:41fe */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 06:4201 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$40 */
    /* 06:4202 */     gb_write8(ctx, ctx->hl, 0x40);
    /* LD HL,$c440 */
    /* 06:4204 */     ctx->hl = 0xc440;
    /* ADD HL,DE */
    /* 06:4207 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:4208 */     gb_write8(ctx, ctx->hl, 0x01);
    /* PUSH BC */
    /* 06:420a */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 06:420b */     ctx->c = ctx->e;
    /* LD B,D */
    /* 06:420c */     ctx->b = ctx->d;
    /* LD A,$10 */
    /* 06:420d */     ctx->a = 0x10;
    /* CALL $3ba1 */
    /* 06:420f */     gb_push16(ctx, 0x4212);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 152);
    if (ctx->stopped) return;
    return;
loc_4212:
    /* POP BC */
    /* 06:4212 */     ctx->bc = gb_pop16(ctx);
    /* LD A,$08 */
    /* 06:4213 */     ctx->a = 0x08;
    /* LDH ($FF00+$f2),A */
    /* 06:4215 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x4217;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_4217:
    /* RET */
    /* 06:4217 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_51bc:
    /* CALL $3b30 */
    /* 06:51bc */     gb_push16(ctx, 0x51bf);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51bf:
    /* CALL $0c01 */
    /* 06:51bf */     gb_push16(ctx, 0x51c2);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51c2:
    /* JR NZ,5 */
    /* 06:51c2 */     if (!ctx->f_z) {
        ctx->pc = 0x51c9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51c4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51c4:
    /* CALL $3b09 */
    /* 06:51c4 */     gb_push16(ctx, 0x51c7);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_51c7:
    /* LD (HL),B */
    /* 06:51c7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:51c8 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_51c9:
    /* LD E,$00 */
    /* 06:51c9 */     ctx->e = 0x00;
    /* CP $10 */
    /* 06:51cb */     gb_cp8(ctx, 0x10);
    /* JR C,1 */
    /* 06:51cd */     if (ctx->f_c) {
        ctx->pc = 0x51d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51cf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_51cf:
    /* INC E */
    /* 06:51cf */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x51d0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_51d0:
    /* CP $10 */
    /* 06:51d0 */     gb_cp8(ctx, 0x10);
    /* JR NZ,34 */
    /* 06:51d2 */     if (!ctx->f_z) {
        ctx->pc = 0x51f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x51d4;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_51d4:
    /* LD A,$02 */
    /* 06:51d4 */     ctx->a = 0x02;
    /* CALL $3b7d */
    /* 06:51d6 */     gb_push16(ctx, 0x51d9);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_51d9:
    /* JR C,27 */
    /* 06:51d9 */     if (ctx->f_c) {
        ctx->pc = 0x51f6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x51db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_51db:
    /* LDH A,($FF00+$d7) */
    /* 06:51db */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB $0c */
    /* 06:51dd */     gb_sub8(ctx, 0x0c);
    /* LD HL,$c200 */
    /* 06:51df */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:51e2 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:51e3 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:51e4 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB $00 */
    /* 06:51e6 */     gb_sub8(ctx, 0x00);
    /* LD HL,$c210 */
    /* 06:51e8 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:51eb */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:51ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 06:51ed */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:51f0 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:51f1 */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $41f8 */
    /* 06:51f3 */     gb_tick(ctx, 16);
    ctx->pc = 0x41f8; return;
loc_51f6:
    /* LD A,E */
    /* 06:51f6 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 06:51f7 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:52a7 */
void func_06_52a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52a7: goto loc_52a7;
        case 0x52ba: goto loc_52ba;
        case 0x52ce: goto loc_52ce;
        case 0x52d5: goto loc_52d5;
        case 0x52d8: goto loc_52d8;
        default: break;
    }

loc_52a7:
    /* STOP */
    /* 06:52a7 */     gb_stop(ctx);
    /* INC HL */
    /* 06:52a9 */     ctx->hl++;
    /* INC B */
    /* 06:52aa */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+110 */
    /* 06:52ab */     gb_ld_hl_sp_n(ctx, 110);
    /* INC HL */
    /* 06:52ad */     ctx->hl++;
    /* INC B */
    /* 06:52ae */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 06:52af */     /* NOP */
    /* LD L,H */
    /* 06:52b0 */     ctx->l = ctx->h;
    /* INC HL */
    /* 06:52b1 */     ctx->hl++;
    /* INC B */
    /* 06:52b2 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($236a),SP */
    /* 06:52b3 */     gb_write16(ctx, 0x236a, ctx->sp);
    /* INC B */
    /* 06:52b6 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 06:52b7 */     gb_stop(ctx);
    /* INC HL */
    /* 06:52b9 */     ctx->hl++;
    ctx->pc = 0x52ba;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
loc_52ba:
    /* LDH A,($FF00+$f1) */
    /* 06:52ba */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:52bc */     gb_rla(ctx);
    /* RLA */
    /* 06:52bd */     gb_rla(ctx);
    /* RLA */
    /* 06:52be */     gb_rla(ctx);
    /* RLA */
    /* 06:52bf */     gb_rla(ctx);
    /* RLA */
    /* 06:52c0 */     gb_rla(ctx);
    /* AND $e0 */
    /* 06:52c1 */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 06:52c3 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:52c4 */     ctx->d = ctx->b;
    /* LD HL,$527a */
    /* 06:52c5 */     ctx->hl = 0x527a;
    /* LDH A,($FF00+$f7) */
    /* 06:52c8 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $07 */
    /* 06:52ca */     gb_cp8(ctx, 0x07);
    /* JR Z,10 */
    /* 06:52cc */     if (ctx->f_z) {
        ctx->pc = 0x52d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52ce;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_52ce:
    /* LD HL,$523a */
    /* 06:52ce */     ctx->hl = 0x523a;
    /* CP $06 */
    /* 06:52d1 */     gb_cp8(ctx, 0x06);
    /* JR Z,3 */
    /* 06:52d3 */     if (ctx->f_z) {
        ctx->pc = 0x52d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x52d5;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_52d5:
    /* LD HL,$51fa */
    /* 06:52d5 */     ctx->hl = 0x51fa;
    ctx->pc = 0x52d8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_52d8:
    /* ADD HL,DE */
    /* 06:52d8 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 06:52d9 */     ctx->c = 0x08;
    /* JP $3cdd */
    /* 06:52db */     gb_tick(ctx, 16);
    ctx->pc = 0x3cdd; return;
}

/* Function at 06:52de */
void func_06_52de(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x52de: goto loc_52de;
        case 0x52f3: goto loc_52f3;
        case 0x52f9: goto loc_52f9;
        case 0x52fb: goto loc_52fb;
        case 0x52ff: goto loc_52ff;
        case 0x5302: goto loc_5302;
        case 0x5308: goto loc_5308;
        case 0x530e: goto loc_530e;
        case 0x5319: goto loc_5319;
        case 0x5361: goto loc_5361;
        case 0x5364: goto loc_5364;
        case 0x5367: goto loc_5367;
        case 0x536a: goto loc_536a;
        case 0x536d: goto loc_536d;
        case 0x5370: goto loc_5370;
        case 0x5381: goto loc_5381;
        case 0x5387: goto loc_5387;
        case 0x538a: goto loc_538a;
        case 0x538c: goto loc_538c;
        case 0x5394: goto loc_5394;
        case 0x53a2: goto loc_53a2;
        case 0x53a6: goto loc_53a6;
        case 0x53aa: goto loc_53aa;
        case 0x53b3: goto loc_53b3;
        case 0x53b9: goto loc_53b9;
        case 0x53bb: goto loc_53bb;
        case 0x53d3: goto loc_53d3;
        case 0x53dc: goto loc_53dc;
        case 0x53e2: goto loc_53e2;
        case 0x53e4: goto loc_53e4;
        case 0x53f9: goto loc_53f9;
        case 0x540d: goto loc_540d;
        case 0x5411: goto loc_5411;
        case 0x5414: goto loc_5414;
        case 0x541f: goto loc_541f;
        case 0x5634: goto loc_5634;
        default: break;
    }

loc_52de:
    /* LD HL,$c460 */
    /* 06:52de */     ctx->hl = 0xc460;
    /* ADD HL,BC */
    /* 06:52e1 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:52e2 */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c4e0 */
    /* 06:52e4 */     ctx->hl = 0xc4e0;
    /* ADD HL,BC */
    /* 06:52e7 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:52e8 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c360 */
    /* 06:52ea */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:52ed */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:52ee */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:52ef */     gb_cp8(ctx, 0x08);
    /* JR NC,12 */
    /* 06:52f1 */     if (!ctx->f_c) {
        ctx->pc = 0x52ff;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52f3;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_52f3:
    /* LD E,$02 */
    /* 06:52f3 */     ctx->e = 0x02;
    /* CP $04 */
    /* 06:52f5 */     gb_cp8(ctx, 0x04);
    /* JR NC,2 */
    /* 06:52f7 */     if (!ctx->f_c) {
        ctx->pc = 0x52fb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x52f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_52f9:
    /* LD E,$03 */
    /* 06:52f9 */     ctx->e = 0x03;
    ctx->pc = 0x52fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_52fb:
    /* LD A,E */
    /* 06:52fb */     ctx->a = ctx->e;
    /* CALL $3b03 */
    /* 06:52fc */     gb_push16(ctx, 0x52ff);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_52ff:
    /* CALL $55b3 */
    /* 06:52ff */     gb_push16(ctx, 0x5302);
    ctx->pc = 0x55b3;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5302:
    /* LDH A,($FF00+$ea) */
    /* 06:5302 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 06:5304 */     gb_cp8(ctx, 0x05);
    /* JR Z,89 */
    /* 06:5306 */     if (ctx->f_z) {
        ctx->pc = 0x5361;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5308;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5308:
    /* LD HL,$c2c0 */
    /* 06:5308 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:530b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:530c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:530d */     gb_push16(ctx, 0x530e);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_530e:
    /* LD D,$53 */
    /* 06:530e */     ctx->d = 0x53;
    /* INC H */
    /* 06:5310 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,E */
    /* 06:5311 */     ctx->d = ctx->e;
    /* INC SP */
    /* 06:5312 */     ctx->sp++;
    /* LD D,E */
    /* 06:5313 */     ctx->d = ctx->e;
    /* LD H,B */
    /* 06:5314 */     ctx->h = ctx->b;
    /* LD D,E */
    /* 06:5315 */     ctx->d = ctx->e;
    /* CALL $0c01 */
    /* 06:5316 */     gb_push16(ctx, 0x5319);
    ctx->pc = 0xc01;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_5319:
    /* LD (HL),$a0 */
    /* 06:5319 */     gb_write8(ctx, ctx->hl, 0xa0);
    /* LD HL,$c420 */
    /* 06:531b */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:531e */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:531f */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $5634 */
    /* 06:5321 */     gb_tick(ctx, 16);
    ctx->pc = 0x5634; return;
loc_5361:
    /* CALL $64c8 */
    /* 06:5361 */     gb_push16(ctx, 0x5364);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5364:
    /* CALL $3edf */
    /* 06:5364 */     gb_push16(ctx, 0x5367);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5367:
    /* CALL $3b67 */
    /* 06:5367 */     gb_push16(ctx, 0x536a);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_536a:
    /* CALL $641c */
    /* 06:536a */     gb_push16(ctx, 0x536d);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_536d:
    /* CALL $657c */
    /* 06:536d */     gb_push16(ctx, 0x5370);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5370:
    /* LD HL,$c320 */
    /* 06:5370 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5373 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:5374 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:5375 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:5376 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:5379 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:537a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:537b */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:537d */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,6 */
    /* 06:537f */     if (ctx->f_z) {
        ctx->pc = 0x5387;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5381;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5381:
    /* LD (HL),B */
    /* 06:5381 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:5382 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5385 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:5386 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5387;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5387:
    /* CALL $0bfc */
    /* 06:5387 */     gb_push16(ctx, 0x538a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_538a:
    /* JR Z,8 */
    /* 06:538a */     if (ctx->f_z) {
        ctx->pc = 0x5394;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x538c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_538c:
    /* LD A,$02 */
    /* 06:538c */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:538e */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$6a */
    /* 06:5390 */     ctx->a = 0x6a;
    /* LDH ($FF00+$9d),A */
    /* 06:5392 */     gb_write8(ctx, 0xff9d, ctx->a);
    ctx->pc = 0x5394;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5394:
    /* LD HL,$c360 */
    /* 06:5394 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:5397 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5398 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 06:5399 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:539c */     gb_add16(ctx, ctx->bc);
    /* CP (HL) */
    /* 06:539d */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:539e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP Z,$5411 */
    /* 06:539f */     if (ctx->f_z) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x53a2;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_53a2:
    /* CP $08 */
    /* 06:53a2 */     gb_cp8(ctx, 0x08);
    /* JR NC,107 */
    /* 06:53a4 */     if (!ctx->f_c) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53a6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53a6:
    /* CP $04 */
    /* 06:53a6 */     gb_cp8(ctx, 0x04);
    /* JR NC,41 */
    /* 06:53a8 */     if (!ctx->f_c) {
        ctx->pc = 0x53d3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53aa;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_53aa:
    /* LD HL,$c3d0 */
    /* 06:53aa */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:53ad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:53ae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:53af */     gb_cp8(ctx, 0x02);
    /* JR NC,94 */
    /* 06:53b1 */     if (!ctx->f_c) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53b3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53b3:
    /* INC (HL) */
    /* 06:53b3 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$05 */
    /* 06:53b4 */     ctx->a = 0x05;
    /* CALL $3b7d */
    /* 06:53b6 */     gb_push16(ctx, 0x53b9);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_53b9:
    /* JR C,86 */
    /* 06:53b9 */     if (ctx->f_c) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x53bb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53bb:
    /* LDH A,($FF00+$d7) */
    /* 06:53bb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:53bd */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:53c0 */     gb_add16(ctx, ctx->de);
    /* DEC A */
    /* 06:53c1 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:53c2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 06:53c3 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:53c5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 06:53c7 */     ctx->hl = 0xffda;
    /* SUB (HL) */
    /* 06:53ca */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 06:53cb */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:53ce */     gb_add16(ctx, ctx->de);
    /* SUB $10 */
    /* 06:53cf */     gb_sub8(ctx, 0x10);
    /* JR 38 */
    /* 06:53d1 */     gb_tick(ctx, 12);
    ctx->pc = 0x53f9; return;
loc_53d3:
    /* LD HL,$c3d0 */
    /* 06:53d3 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:53d6 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:53d7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $01 */
    /* 06:53d8 */     gb_cp8(ctx, 0x01);
    /* JR NC,53 */
    /* 06:53da */     if (!ctx->f_c) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x53dc;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_53dc:
    /* INC (HL) */
    /* 06:53dc */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$05 */
    /* 06:53dd */     ctx->a = 0x05;
    /* CALL $3b7d */
    /* 06:53df */     gb_push16(ctx, 0x53e2);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_53e2:
    /* JR C,45 */
    /* 06:53e2 */     if (ctx->f_c) {
        ctx->pc = 0x5411;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x53e4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_53e4:
    /* LDH A,($FF00+$d7) */
    /* 06:53e4 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:53e6 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:53e9 */     gb_add16(ctx, ctx->de);
    /* ADD A,$07 */
    /* 06:53ea */     gb_add8(ctx, 0x07);
    /* LD (HL),A */
    /* 06:53ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d7),A */
    /* 06:53ed */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:53ef */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$ffda */
    /* 06:53f1 */     ctx->hl = 0xffda;
    /* SUB (HL) */
    /* 06:53f4 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c210 */
    /* 06:53f5 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:53f8 */     gb_add16(ctx, ctx->de);
    ctx->pc = 0x53f9;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_53f9:
    /* LD (HL),A */
    /* 06:53f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH ($FF00+$d8),A */
    /* 06:53fa */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD HL,$c2f0 */
    /* 06:53fc */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 06:53ff */     gb_add16(ctx, ctx->de);
    /* LD (HL),$0f */
    /* 06:5400 */     gb_write8(ctx, ctx->hl, 0x0f);
    /* LD HL,$c340 */
    /* 06:5402 */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 06:5405 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c4 */
    /* 06:5406 */     gb_write8(ctx, ctx->hl, 0xc4);
    /* LD A,$02 */
    /* 06:5408 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 06:540a */     gb_push16(ctx, 0x540d);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
    return;
loc_540d:
    /* LD A,$29 */
    /* 06:540d */     ctx->a = 0x29;
    /* LDH ($FF00+$f4),A */
    /* 06:540f */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x5411;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5411:
    /* LDH A,($FF00+$f0) */
    /* 06:5411 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:5413 */     gb_push16(ctx, 0x5414);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5414:
    /* INC H */
    /* 06:5414 */     ctx->h = gb_inc8(ctx, ctx->h);
    /* LD D,H */
    /* 06:5415 */     ctx->d = ctx->h;
    /* LD B,D */
    /* 06:5416 */     ctx->b = ctx->d;
    /* LD D,H */
    /* 06:5417 */     ctx->d = ctx->h;
    /* LD D,(HL) */
    /* 06:5418 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD D,H */
    /* 06:5419 */     ctx->d = ctx->h;
    /* ADD A,(HL) */
    /* 06:541a */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,H */
    /* 06:541b */     ctx->d = ctx->h;
    /* CP (HL) */
    /* 06:541c */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* LD D,H */
    /* 06:541d */     ctx->d = ctx->h;
    /* RET C */
    /* 06:541e */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x541f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_541f:
    /* LD D,H */
    /* 06:541f */     ctx->d = ctx->h;
    ctx->pc = 0x5420;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x5420 in bank 6 */
    return;
loc_5634:
    /* LD HL,$c2c0 */
    /* 06:5634 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:5637 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5638 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:5639 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:5324 */
void func_06_5324(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5324: goto loc_5324;
        case 0x5327: goto loc_5327;
        case 0x5328: goto loc_5328;
        case 0x5634: goto loc_5634;
        default: break;
    }

loc_5324:
    /* CALL $0c01 */
    /* 06:5324 */     gb_push16(ctx, 0x5327);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5327:
    /* RET NZ */
    /* 06:5327 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5328;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5328:
    /* LD (HL),$c0 */
    /* 06:5328 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* LD HL,$c420 */
    /* 06:532a */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:532d */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:532e */     gb_write8(ctx, ctx->hl, 0xff);
    /* JP $5634 */
    /* 06:5330 */     gb_tick(ctx, 16);
    ctx->pc = 0x5634; return;
loc_5634:
    /* LD HL,$c2c0 */
    /* 06:5634 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:5637 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5638 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:5639 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
}

/* Function at 06:5333 */
void func_06_5333(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5333: goto loc_5333;
        case 0x5336: goto loc_5336;
        case 0x5338: goto loc_5338;
        case 0x533f: goto loc_533f;
        case 0x5342: goto loc_5342;
        case 0x5347: goto loc_5347;
        case 0x534d: goto loc_534d;
        case 0x5351: goto loc_5351;
        case 0x5355: goto loc_5355;
        case 0x535a: goto loc_535a;
        case 0x535d: goto loc_535d;
        case 0x6cc5: goto loc_6cc5;
        case 0x6cd2: goto loc_6cd2;
        case 0x6cd7: goto loc_6cd7;
        case 0x6cdb: goto loc_6cdb;
        case 0x6cdf: goto loc_6cdf;
        case 0x6ce0: goto loc_6ce0;
        case 0x7006: goto loc_7006;
        case 0x7009: goto loc_7009;
        case 0x700c: goto loc_700c;
        case 0x7019: goto loc_7019;
        case 0x7026: goto loc_7026;
        case 0x7029: goto loc_7029;
        case 0x7031: goto loc_7031;
        case 0x7036: goto loc_7036;
        default: break;
    }

loc_5333:
    /* CALL $0c01 */
    /* 06:5333 */     gb_push16(ctx, 0x5336);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5336:
    /* JR NZ,37 */
    /* 06:5336 */     if (!ctx->f_z) {
        ctx->pc = 0x535d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5338;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5338:
    /* LD A,$1a */
    /* 06:5338 */     ctx->a = 0x1a;
    /* LDH ($FF00+$f4),A */
    /* 06:533a */     gb_write8(ctx, 0xfff4, ctx->a);
    /* CALL $27d4 */
    /* 06:533c */     gb_push16(ctx, 0x533f);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_533f:
    /* CALL $3f47 */
    /* 06:533f */     gb_push16(ctx, 0x5342);
    ctx->pc = 0x3f47;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5342:
    /* LDH A,($FF00+$eb) */
    /* 06:5342 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $88 */
    /* 06:5344 */     gb_cp8(ctx, 0x88);
    /* RET Z */
    /* 06:5346 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5347;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5347:
    /* LDH A,($FF00+$eb) */
    /* 06:5347 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $89 */
    /* 06:5349 */     gb_cp8(ctx, 0x89);
    /* JR Z,8 */
    /* 06:534b */     if (ctx->f_z) {
        ctx->pc = 0x5355;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x534d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_534d:
    /* CP $8e */
    /* 06:534d */     gb_cp8(ctx, 0x8e);
    /* JR Z,4 */
    /* 06:534f */     if (ctx->f_z) {
        ctx->pc = 0x5355;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5351;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5351:
    /* CP $92 */
    /* 06:5351 */     gb_cp8(ctx, 0x92);
    /* JR NZ,5 */
    /* 06:5353 */     if (!ctx->f_z) {
        ctx->pc = 0x535a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5355;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5355:
    /* LDH A,($FF00+$f7) */
    /* 06:5355 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $06 */
    /* 06:5357 */     gb_cp8(ctx, 0x06);
    /* RET NC */
    /* 06:5359 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x535a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_535a:
    /* JP $6cc5 */
    /* 06:535a */     gb_tick(ctx, 16);
    ctx->pc = 0x6cc5; return;
loc_535d:
    /* JP $7006 */
    /* 06:535d */     gb_tick(ctx, 16);
    ctx->pc = 0x7006; return;
loc_6cc5:
    /* LD HL,$d900 */
    /* 06:6cc5 */     ctx->hl = 0xd900;
    /* LDH A,($FF00+$f6) */
    /* 06:6cc8 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 06:6cca */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6ccb */     ctx->d = ctx->b;
    /* LDH A,($FF00+$f7) */
    /* 06:6ccc */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $ff */
    /* 06:6cce */     gb_cp8(ctx, 0xff);
    /* JR NZ,5 */
    /* 06:6cd0 */     if (!ctx->f_z) {
        ctx->pc = 0x6cd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6cd2;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_6cd2:
    /* LD HL,$dde0 */
    /* 06:6cd2 */     ctx->hl = 0xdde0;
    /* JR 9 */
    /* 06:6cd5 */     gb_tick(ctx, 12);
    ctx->pc = 0x6ce0; return;
loc_6cd7:
    /* CP $1a */
    /* 06:6cd7 */     gb_cp8(ctx, 0x1a);
    /* JR NC,5 */
    /* 06:6cd9 */     if (!ctx->f_c) {
        ctx->pc = 0x6ce0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6cdb;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cdb:
    /* CP $06 */
    /* 06:6cdb */     gb_cp8(ctx, 0x06);
    /* JR C,1 */
    /* 06:6cdd */     if (ctx->f_c) {
        ctx->pc = 0x6ce0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6cdf;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6cdf:
    /* INC D */
    /* 06:6cdf */     ctx->d = gb_inc8(ctx, ctx->d);
    ctx->pc = 0x6ce0;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6ce0:
    /* ADD HL,DE */
    /* 06:6ce0 */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 06:6ce1 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 06:6ce3 */     gb_ret(ctx);
    gb_tick(ctx, 40);
    return;
loc_7006:
    /* AND $07 */
    /* 06:7006 */     gb_and8(ctx, 0x07);
    /* RET NZ */
    /* 06:7008 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7009;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7009:
    /* CALL $2804 */
    /* 06:7009 */     gb_push16(ctx, 0x700c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_700c:
    /* AND $1f */
    /* 06:700c */     gb_and8(ctx, 0x1f);
    /* SUB $10 */
    /* 06:700e */     gb_sub8(ctx, 0x10);
    /* LD E,A */
    /* 06:7010 */     ctx->e = ctx->a;
    /* LD HL,$ffee */
    /* 06:7011 */     ctx->hl = 0xffee;
    /* ADD A,(HL) */
    /* 06:7014 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:7015 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:7016 */     gb_push16(ctx, 0x7019);
    ctx->pc = 0x2804;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_7019:
    /* AND $1f */
    /* 06:7019 */     gb_and8(ctx, 0x1f);
    /* SUB $14 */
    /* 06:701b */     gb_sub8(ctx, 0x14);
    /* LD E,A */
    /* 06:701d */     ctx->e = ctx->a;
    /* LD HL,$ffec */
    /* 06:701e */     ctx->hl = 0xffec;
    /* ADD A,(HL) */
    /* 06:7021 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:7022 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JP $7026 */
    /* 06:7023 */     gb_tick(ctx, 16);
    ctx->pc = 0x7026; return;
loc_7026:
    /* CALL $64ce */
    /* 06:7026 */     gb_push16(ctx, 0x7029);
    ctx->pc = 0x64ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7029:
    /* LDH A,($FF00+$ee) */
    /* 06:7029 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 06:702b */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:702d */     ctx->a = gb_read8(ctx, 0xffec);
    /* LDH ($FF00+$d8),A */
    /* 06:702f */     gb_write8(ctx, 0xffd8, ctx->a);
    ctx->pc = 0x7031;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_7031:
    /* LD A,$02 */
    /* 06:7031 */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 06:7033 */     gb_push16(ctx, 0x7036);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_7036:
    /* LD A,$13 */
    /* 06:7036 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 06:7038 */     gb_write8(ctx, 0xfff4, ctx->a);
    /* RET */
    /* 06:703a */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:5421 */
void func_06_5421(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5421: goto loc_5421;
        case 0x5427: goto loc_5427;
        case 0x542a: goto loc_542a;
        case 0x5430: goto loc_5430;
        case 0x5433: goto loc_5433;
        case 0x5439: goto loc_5439;
        case 0x543c: goto loc_543c;
        case 0x543f: goto loc_543f;
        case 0x5441: goto loc_5441;
        default: break;
    }

loc_5421:
    /* LD D,H */
    /* 06:5421 */     ctx->d = ctx->h;
    /* DEC D */
    /* 06:5422 */     ctx->d = gb_dec8(ctx, ctx->d);
    /* LD D,L */
    /* 06:5423 */     ctx->d = ctx->l;
    /* CALL $0c52 */
    /* 06:5424 */     gb_push16(ctx, 0x5427);
    ctx->pc = 0xc52;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5427:
    /* CALL $6596 */
    /* 06:5427 */     gb_push16(ctx, 0x542a);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_542a:
    /* ADD A,$20 */
    /* 06:542a */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:542c */     gb_cp8(ctx, 0x40);
    /* JR NC,17 */
    /* 06:542e */     if (!ctx->f_c) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5430;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5430:
    /* CALL $65a6 */
    /* 06:5430 */     gb_push16(ctx, 0x5433);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5433:
    /* ADD A,$20 */
    /* 06:5433 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:5435 */     gb_cp8(ctx, 0x40);
    /* JR NC,8 */
    /* 06:5437 */     if (!ctx->f_c) {
        ctx->pc = 0x5441;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5439;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5439:
    /* CALL $3b09 */
    /* 06:5439 */     gb_push16(ctx, 0x543c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_543c:
    /* CALL $0c01 */
    /* 06:543c */     gb_push16(ctx, 0x543f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_543f:
    /* LD (HL),$30 */
    /* 06:543f */     gb_write8(ctx, ctx->hl, 0x30);
    ctx->pc = 0x5441;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5441:
    /* RET */
    /* 06:5441 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:5442 */
void func_06_5442(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5442: goto loc_5442;
        case 0x5445: goto loc_5445;
        case 0x5448: goto loc_5448;
        case 0x544a: goto loc_544a;
        case 0x544f: goto loc_544f;
        default: break;
    }

loc_5442:
    /* CALL $0c52 */
    /* 06:5442 */     gb_push16(ctx, 0x5445);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5445:
    /* CALL $0c01 */
    /* 06:5445 */     gb_push16(ctx, 0x5448);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5448:
    /* JR NZ,5 */
    /* 06:5448 */     if (!ctx->f_z) {
        ctx->pc = 0x544f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x544a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_544a:
    /* LD (HL),$80 */
    /* 06:544a */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 06:544c */     gb_push16(ctx, 0x544f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_544f:
    /* RRA */
    /* 06:544f */     gb_rra(ctx);
    /* RRA */
    /* 06:5450 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5451 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:5453 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5456 */
void func_06_5456(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5456: goto loc_5456;
        case 0x5459: goto loc_5459;
        case 0x545c: goto loc_545c;
        case 0x545e: goto loc_545e;
        case 0x5463: goto loc_5463;
        case 0x5476: goto loc_5476;
        case 0x547c: goto loc_547c;
        case 0x547e: goto loc_547e;
        case 0x6550: goto loc_6550;
        case 0x6558: goto loc_6558;
        case 0x6568: goto loc_6568;
        case 0x6570: goto loc_6570;
        case 0x6572: goto loc_6572;
        case 0x657b: goto loc_657b;
        default: break;
    }

loc_5456:
    /* CALL $0c52 */
    /* 06:5456 */     gb_push16(ctx, 0x5459);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5459:
    /* CALL $0c01 */
    /* 06:5459 */     gb_push16(ctx, 0x545c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_545c:
    /* JR NZ,24 */
    /* 06:545c */     if (!ctx->f_z) {
        ctx->pc = 0x5476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x545e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_545e:
    /* LD (HL),$50 */
    /* 06:545e */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 06:5460 */     gb_push16(ctx, 0x5463);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5463:
    /* LD HL,$c340 */
    /* 06:5463 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:5466 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:5467 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c350 */
    /* 06:5469 */     ctx->hl = 0xc350;
    /* ADD HL,BC */
    /* 06:546c */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:546d */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 7));
    /* LD HL,$c430 */
    /* 06:546f */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 06:5472 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:5473 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 6));
    /* RET */
    /* 06:5475 */     gb_ret(ctx);
    gb_tick(ctx, 124);
    return;
loc_5476:
    /* LD E,$08 */
    /* 06:5476 */     ctx->e = 0x08;
    /* AND $04 */
    /* 06:5478 */     gb_and8(ctx, 0x04);
    /* JR Z,2 */
    /* 06:547a */     if (ctx->f_z) {
        ctx->pc = 0x547e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x547c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_547c:
    /* LD E,$f8 */
    /* 06:547c */     ctx->e = 0xf8;
    ctx->pc = 0x547e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_547e:
    /* LD HL,$c240 */
    /* 06:547e */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5481 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:5482 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* JP $6550 */
    /* 06:5483 */     gb_tick(ctx, 16);
    ctx->pc = 0x6550; return;
loc_6550:
    /* LD HL,$c240 */
    /* 06:6550 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6553 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6554 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6555 */     gb_and8(ctx, ctx->a);
    /* JR Z,35 */
    /* 06:6556 */     if (ctx->f_z) {
        ctx->pc = 0x657b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6558;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6558:
    /* PUSH AF */
    /* 06:6558 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 06:6559 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 06:655b */     gb_and8(ctx, 0xf0);
    /* LD HL,$c260 */
    /* 06:655d */     ctx->hl = 0xc260;
    /* ADD HL,BC */
    /* 06:6560 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:6561 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:6562 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 06:6563 */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c200 */
    /* 06:6565 */     ctx->hl = 0xc200;
    ctx->pc = 0x6568;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_6568:
    /* ADD HL,BC */
    /* 06:6568 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:6569 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 06:656a */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 06:656c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:656e */     if (ctx->f_z) {
        ctx->pc = 0x6572;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6570;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6570:
    /* LD E,$f0 */
    /* 06:6570 */     ctx->e = 0xf0;
    ctx->pc = 0x6572;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6572:
    /* SWAP r */
    /* 06:6572 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 06:6574 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 06:6576 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 06:6577 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 06:6579 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:657a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x657b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_657b:
    /* RET */
    /* 06:657b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:5486 */
void func_06_5486(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5486: goto loc_5486;
        case 0x5489: goto loc_5489;
        case 0x548c: goto loc_548c;
        case 0x548e: goto loc_548e;
        case 0x5497: goto loc_5497;
        case 0x549c: goto loc_549c;
        case 0x54a1: goto loc_54a1;
        case 0x54b2: goto loc_54b2;
        case 0x54b4: goto loc_54b4;
        case 0x54b7: goto loc_54b7;
        case 0x54bb: goto loc_54bb;
        case 0x6543: goto loc_6543;
        case 0x6546: goto loc_6546;
        case 0x654e: goto loc_654e;
        default: break;
    }

loc_5486:
    /* CALL $64f9 */
    /* 06:5486 */     gb_push16(ctx, 0x5489);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5489:
    /* CALL $0c01 */
    /* 06:5489 */     gb_push16(ctx, 0x548c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_548c:
    /* JR NZ,14 */
    /* 06:548c */     if (!ctx->f_z) {
        ctx->pc = 0x549c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x548e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_548e:
    /* LD HL,$c320 */
    /* 06:548e */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5491 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:5492 */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 06:5494 */     gb_push16(ctx, 0x5497);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5497:
    /* LD A,$24 */
    /* 06:5497 */     ctx->a = 0x24;
    /* LDH ($FF00+$f2),A */
    /* 06:5499 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 06:549b */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
loc_549c:
    /* LDH A,($FF00+$e8) */
    /* 06:549c */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:549e */     gb_and8(ctx, ctx->a);
    /* JR Z,26 */
    /* 06:549f */     if (ctx->f_z) {
        ctx->pc = 0x54bb;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x54a1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54a1:
    /* LD HL,$c320 */
    /* 06:54a1 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:54a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$0c */
    /* 06:54a5 */     gb_write8(ctx, ctx->hl, 0x0c);
    /* LD HL,$c360 */
    /* 06:54a7 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:54aa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:54ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 06:54ac */     gb_cp8(ctx, 0x05);
    /* LD A,$08 */
    /* 06:54ae */     ctx->a = 0x08;
    /* JR NC,2 */
    /* 06:54b0 */     if (!ctx->f_c) {
        ctx->pc = 0x54b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x54b2;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_54b2:
    /* LD A,$0c */
    /* 06:54b2 */     ctx->a = 0x0c;
    ctx->pc = 0x54b4;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54b4:
    /* CALL $3ba1 */
    /* 06:54b4 */     gb_push16(ctx, 0x54b7);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54b7:
    /* LD A,$20 */
    /* 06:54b7 */     ctx->a = 0x20;
    /* LDH ($FF00+$f2),A */
    /* 06:54b9 */     gb_write8(ctx, 0xfff2, ctx->a);
    ctx->pc = 0x54bb;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_54bb:
    /* JP $6543 */
    /* 06:54bb */     gb_tick(ctx, 16);
    ctx->pc = 0x6543; return;
loc_6543:
    /* CALL $6550 */
    /* 06:6543 */     gb_push16(ctx, 0x6546);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6546:
    /* PUSH BC */
    /* 06:6546 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 06:6547 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 06:6548 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 06:654a */     ctx->c = ctx->a;
    /* CALL $6550 */
    /* 06:654b */     gb_push16(ctx, 0x654e);
    ctx->pc = 0x6550;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_654e:
    /* POP BC */
    /* 06:654e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 06:654f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:54be */
void func_06_54be(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54be: goto loc_54be;
        case 0x54c1: goto loc_54c1;
        case 0x54ca: goto loc_54ca;
        case 0x54cd: goto loc_54cd;
        case 0x54d2: goto loc_54d2;
        case 0x54d5: goto loc_54d5;
        case 0x6543: goto loc_6543;
        case 0x6546: goto loc_6546;
        case 0x654e: goto loc_654e;
        default: break;
    }

loc_54be:
    /* CALL $64f9 */
    /* 06:54be */     gb_push16(ctx, 0x54c1);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54c1:
    /* LD HL,$c320 */
    /* 06:54c1 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:54c4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:54c5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $fe */
    /* 06:54c6 */     gb_and8(ctx, 0xfe);
    /* JR NZ,11 */
    /* 06:54c8 */     if (!ctx->f_z) {
        ctx->pc = 0x54d5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54ca;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_54ca:
    /* CALL $0c01 */
    /* 06:54ca */     gb_push16(ctx, 0x54cd);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54cd:
    /* LD (HL),$10 */
    /* 06:54cd */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $3d76 */
    /* 06:54cf */     gb_push16(ctx, 0x54d2);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_54d2:
    /* CALL $3b09 */
    /* 06:54d2 */     gb_push16(ctx, 0x54d5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54d5:
    /* JP $6543 */
    /* 06:54d5 */     gb_tick(ctx, 16);
    ctx->pc = 0x6543; return;
loc_6543:
    /* CALL $6550 */
    /* 06:6543 */     gb_push16(ctx, 0x6546);
    ctx->pc = 0x6550;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6546:
    /* PUSH BC */
    /* 06:6546 */     gb_push16(ctx, ctx->bc);
    /* LD A,C */
    /* 06:6547 */     ctx->a = ctx->c;
    /* ADD A,$10 */
    /* 06:6548 */     gb_add8(ctx, 0x10);
    /* LD C,A */
    /* 06:654a */     ctx->c = ctx->a;
    /* CALL $6550 */
    /* 06:654b */     gb_push16(ctx, 0x654e);
    ctx->pc = 0x6550;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_654e:
    /* POP BC */
    /* 06:654e */     ctx->bc = gb_pop16(ctx);
    /* RET */
    /* 06:654f */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:54d8 */
void func_06_54d8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54d8: goto loc_54d8;
        case 0x54db: goto loc_54db;
        case 0x54de: goto loc_54de;
        case 0x54e2: goto loc_54e2;
        case 0x54e5: goto loc_54e5;
        case 0x54e7: goto loc_54e7;
        default: break;
    }

loc_54d8:
    /* CALL $64f9 */
    /* 06:54d8 */     gb_push16(ctx, 0x54db);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54db:
    /* CALL $0c01 */
    /* 06:54db */     gb_push16(ctx, 0x54de);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54de:
    /* LD A,$00 */
    /* 06:54de */     ctx->a = 0x00;
    /* JR NZ,5 */
    /* 06:54e0 */     if (!ctx->f_z) {
        ctx->pc = 0x54e7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x54e2;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_54e2:
    /* CALL $3b09 */
    /* 06:54e2 */     gb_push16(ctx, 0x54e5);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54e5:
    /* LD A,$b0 */
    /* 06:54e5 */     ctx->a = 0xb0;
    ctx->pc = 0x54e7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_54e7:
    /* LD HL,$c320 */
    /* 06:54e7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:54ea */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:54eb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:54ec */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:54ed */
void func_06_54ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x54ed: goto loc_54ed;
        case 0x54f0: goto loc_54f0;
        case 0x54f4: goto loc_54f4;
        case 0x5505: goto loc_5505;
        case 0x550d: goto loc_550d;
        case 0x5510: goto loc_5510;
        case 0x5512: goto loc_5512;
        default: break;
    }

loc_54ed:
    /* CALL $64f9 */
    /* 06:54ed */     gb_push16(ctx, 0x54f0);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_54f0:
    /* LDH A,($FF00+$e8) */
    /* 06:54f0 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:54f2 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:54f3 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x54f4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_54f4:
    /* LD A,$30 */
    /* 06:54f4 */     ctx->a = 0x30;
    /* LD ($c157),A */
    /* 06:54f6 */     gb_write8(ctx, 0xc157, ctx->a);
    /* LD A,$04 */
    /* 06:54f9 */     ctx->a = 0x04;
    /* LD ($c158),A */
    /* 06:54fb */     gb_write8(ctx, 0xc158, ctx->a);
    /* LD A,$0b */
    /* 06:54fe */     ctx->a = 0x0b;
    /* LDH ($FF00+$f2),A */
    /* 06:5500 */     gb_write8(ctx, 0xfff2, ctx->a);
    /* CALL $0c01 */
    /* 06:5502 */     gb_push16(ctx, 0x5505);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5505:
    /* LD (HL),$30 */
    /* 06:5505 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,($c146) */
    /* 06:5507 */     ctx->a = gb_read8(ctx, 0xc146);
    /* AND A */
    /* 06:550a */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 06:550b */     if (!ctx->f_z) {
        ctx->pc = 0x5512;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x550d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_550d:
    /* CALL $0bfc */
    /* 06:550d */     gb_push16(ctx, 0x5510);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5510:
    /* LD (HL),$40 */
    /* 06:5510 */     gb_write8(ctx, ctx->hl, 0x40);
    ctx->pc = 0x5512;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5512:
    /* JP $3b09 */
    /* 06:5512 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:5515 */
void func_06_5515(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5515: goto loc_5515;
        case 0x5518: goto loc_5518;
        case 0x551b: goto loc_551b;
        case 0x551d: goto loc_551d;
        case 0x5520: goto loc_5520;
        case 0x5522: goto loc_5522;
        default: break;
    }

loc_5515:
    /* CALL $64f9 */
    /* 06:5515 */     gb_push16(ctx, 0x5518);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5518:
    /* CALL $0c01 */
    /* 06:5518 */     gb_push16(ctx, 0x551b);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_551b:
    /* JR NZ,5 */
    /* 06:551b */     if (!ctx->f_z) {
        ctx->pc = 0x5522;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x551d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_551d:
    /* CALL $3b09 */
    /* 06:551d */     gb_push16(ctx, 0x5520);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5520:
    /* LD (HL),$02 */
    /* 06:5520 */     gb_write8(ctx, ctx->hl, 0x02);
    ctx->pc = 0x5522;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5522:
    /* RET */
    /* 06:5522 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:5590 */
void func_06_5590(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5590: goto loc_5590;
        case 0x55b3: goto loc_55b3;
        case 0x55c7: goto loc_55c7;
        case 0x55cc: goto loc_55cc;
        case 0x55d4: goto loc_55d4;
        case 0x55e0: goto loc_55e0;
        default: break;
    }

loc_5590:
    /* STOP */
    /* 06:5590 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 06:5592 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:5592 */     ctx->hl++;
    /* INC B */
    /* 06:5593 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD HL,SP+116 */
    /* 06:5594 */     gb_ld_hl_sp_n(ctx, 116);
    /* LD (BC),A */
    /* 06:5596 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 06:5597 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* NOP */
    /* 06:5598 */     /* NOP */
    /* HALT */
    /* 06:5599 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x559a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x559a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 06:559a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* INC B */
    /* 06:559b */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($2276),SP */
    /* 06:559c */     gb_write16(ctx, 0x2276, ctx->sp);
    /* INC B */
    /* 06:559f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* STOP */
    /* 06:55a0 */     gb_stop(ctx);
    /* LD (HL+),A */
    /* 06:55a2 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:55a2 */     ctx->hl++;
    /* INC C */
    /* 06:55a3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* EI */
    /* 06:55a4 */     ctx->ime_pending = 1;
    /* LD H,$00 */
    /* 06:55a5 */     ctx->h = 0x00;
    /* INC C */
    /* 06:55a7 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD BC,$0026 */
    /* 06:55a8 */     ctx->bc = 0x0026;
    /* INC C */
    /* 06:55ab */     ctx->c = gb_inc8(ctx, ctx->c);
    /* RLCA */
    /* 06:55ac */     gb_rlca(ctx);
    /* LD H,$00 */
    /* 06:55ad */     ctx->h = 0x00;
    /* INC C */
    /* 06:55af */     ctx->c = gb_inc8(ctx, ctx->c);
    /* DEC C */
    /* 06:55b0 */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD H,$00 */
    /* 06:55b1 */     ctx->h = 0x00;
    ctx->pc = 0x55b3;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_55b3:
    /* LDH A,($FF00+$f1) */
    /* 06:55b3 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:55b5 */     gb_rla(ctx);
    /* RLA */
    /* 06:55b6 */     gb_rla(ctx);
    /* RLA */
    /* 06:55b7 */     gb_rla(ctx);
    /* RLA */
    /* 06:55b8 */     gb_rla(ctx);
    /* RLA */
    /* 06:55b9 */     gb_rla(ctx);
    /* AND $e0 */
    /* 06:55ba */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 06:55bc */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:55bd */     ctx->d = ctx->b;
    /* LD HL,$5523 */
    /* 06:55be */     ctx->hl = 0x5523;
    /* ADD HL,DE */
    /* 06:55c1 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 06:55c2 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 06:55c4 */     gb_push16(ctx, 0x55c7);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_55c7:
    /* LD A,$04 */
    /* 06:55c7 */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 06:55c9 */     gb_push16(ctx, 0x55cc);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_55cc:
    /* LD HL,$c310 */
    /* 06:55cc */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:55cf */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:55d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:55d1 */     gb_and8(ctx, ctx->a);
    /* JR Z,12 */
    /* 06:55d2 */     if (ctx->f_z) {
        ctx->pc = 0x55e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55d4;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_55d4:
    /* LDH A,($FF00+$ef) */
    /* 06:55d4 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 06:55d6 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD HL,$55a3 */
    /* 06:55d8 */     ctx->hl = 0x55a3;
    /* LD C,$04 */
    /* 06:55db */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:55dd */     gb_push16(ctx, 0x55e0);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_55e0:
    /* JP $3d81 */
    /* 06:55e0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 06:55e6 */
void func_06_55e6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x55e6: goto loc_55e6;
        case 0x55ea: goto loc_55ea;
        case 0x55ed: goto loc_55ed;
        case 0x55f2: goto loc_55f2;
        case 0x55f6: goto loc_55f6;
        case 0x5604: goto loc_5604;
        case 0x560d: goto loc_560d;
        case 0x5611: goto loc_5611;
        case 0x5614: goto loc_5614;
        case 0x561b: goto loc_561b;
        case 0x5621: goto loc_5621;
        case 0x5628: goto loc_5628;
        case 0x5632: goto loc_5632;
        case 0x5634: goto loc_5634;
        case 0x56c8: goto loc_56c8;
        case 0x56cb: goto loc_56cb;
        case 0x56ce: goto loc_56ce;
        case 0x56d1: goto loc_56d1;
        case 0x56d3: goto loc_56d3;
        case 0x56d7: goto loc_56d7;
        case 0x56d9: goto loc_56d9;
        case 0x56e0: goto loc_56e0;
        case 0x56e2: goto loc_56e2;
        case 0x5726: goto loc_5726;
        case 0x5729: goto loc_5729;
        case 0x572c: goto loc_572c;
        case 0x5732: goto loc_5732;
        case 0x5754: goto loc_5754;
        case 0x5757: goto loc_5757;
        case 0x5988: goto loc_5988;
        case 0x598e: goto loc_598e;
        case 0x5991: goto loc_5991;
        case 0x5994: goto loc_5994;
        case 0x599d: goto loc_599d;
        case 0x59a2: goto loc_59a2;
        case 0x59a5: goto loc_59a5;
        case 0x65dd: goto loc_65dd;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e18: goto loc_7e18;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e23: goto loc_7e23;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e38: goto loc_7e38;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e51: goto loc_7e51;
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_55e6:
    /* LD ($21f8),SP */
    /* 06:55e6 */     gb_write16(ctx, 0x21f8, ctx->sp);
    /* RET NC */
    /* 06:55e9 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x55ea;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_55ea:
    /* JP NZ,$7e09 */
    /* 06:55ea */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55ed;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_55ed:
    /* CP $02 */
    /* 06:55ed */     gb_cp8(ctx, 0x02);
    /* JP Z,$5988 */
    /* 06:55ef */     if (ctx->f_z) {
        ctx->pc = 0x5988;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x55f2;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_55f2:
    /* CP $00 */
    /* 06:55f2 */     gb_cp8(ctx, 0x00);
    /* JR NZ,27 */
    /* 06:55f4 */     if (!ctx->f_z) {
        ctx->pc = 0x5611;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x55f6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_55f6:
    /* INC (HL) */
    /* 06:55f6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$50 */
    /* 06:55f7 */     ctx->a = 0x50;
    /* LDH ($FF00+$b0),A */
    /* 06:55f9 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LD HL,$c310 */
    /* 06:55fb */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:55fe */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:55ff */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $0c01 */
    /* 06:5601 */     gb_push16(ctx, 0x5604);
    ctx->pc = 0xc01;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_5604:
    /* LD (HL),$50 */
    /* 06:5604 */     gb_write8(ctx, ctx->hl, 0x50);
    /* LD E,$00 */
    /* 06:5606 */     ctx->e = 0x00;
    /* LD A,$ff */
    /* 06:5608 */     ctx->a = 0xff;
    /* LD HL,$d200 */
    /* 06:560a */     ctx->hl = 0xd200;
    ctx->pc = 0x560d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_560d:
    /* LD (HL+),A */
    /* 06:560d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:560d */     ctx->hl++;
    /* DEC E */
    /* 06:560e */     ctx->e = gb_dec8(ctx, ctx->e);
    /* JR NZ,-4 */
    /* 06:560f */     if (!ctx->f_z) {
        ctx->pc = 0x560d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5611;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5611:
    /* CALL $58c9 */
    /* 06:5611 */     gb_push16(ctx, 0x5614);
    ctx->pc = 0x58c9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5614:
    /* LDH A,($FF00+$ea) */
    /* 06:5614 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $01 */
    /* 06:5616 */     gb_cp8(ctx, 0x01);
    /* JP NZ,$56c8 */
    /* 06:5618 */     if (!ctx->f_z) {
        ctx->pc = 0x56c8;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x561b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_561b:
    /* LD HL,$c2c0 */
    /* 06:561b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:561e */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:561f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:5620 */     gb_push16(ctx, 0x5621);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5621:
    /* ADD HL,HL */
    /* 06:5621 */     gb_add16(ctx, ctx->hl);
    /* LD D,(HL) */
    /* 06:5622 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD A,(HL-) */
    /* 06:5623 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 06:5623 */     ctx->hl--;
    /* LD D,(HL) */
    /* 06:5624 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD C,E */
    /* 06:5625 */     ctx->c = ctx->e;
    /* LD D,(HL) */
    /* 06:5626 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:5627 */     gb_push16(ctx, 0x5628);
    ctx->pc = 0x00;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5628:
    /* LD D,(HL) */
    /* 06:5628 */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD HL,$c420 */
    /* 06:5629 */     ctx->hl = 0xc420;
    /* ADD HL,BC */
    /* 06:562c */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:562d */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $0c01 */
    /* 06:562f */     gb_push16(ctx, 0x5632);
    ctx->pc = 0xc01;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5632:
    /* LD (HL),$60 */
    /* 06:5632 */     gb_write8(ctx, ctx->hl, 0x60);
    ctx->pc = 0x5634;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5634:
    /* LD HL,$c2c0 */
    /* 06:5634 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:5637 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5638 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RET */
    /* 06:5639 */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_56c8:
    /* CALL $64c8 */
    /* 06:56c8 */     gb_push16(ctx, 0x56cb);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56cb:
    /* CALL $3edf */
    /* 06:56cb */     gb_push16(ctx, 0x56ce);
    ctx->pc = 0x3edf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56ce:
    /* CALL $0bfc */
    /* 06:56ce */     gb_push16(ctx, 0x56d1);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_56d1:
    /* JR Z,83 */
    /* 06:56d1 */     if (ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x56d3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56d3:
    /* AND $0f */
    /* 06:56d3 */     gb_and8(ctx, 0x0f);
    /* JR NZ,79 */
    /* 06:56d5 */     if (!ctx->f_z) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56d7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_56d7:
    /* LD A,$02 */
    /* 06:56d7 */     ctx->a = 0x02;
    ctx->pc = 0x56d9;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56d9:
    /* LDH ($FF00+$e8),A */
    /* 06:56d9 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD A,$87 */
    /* 06:56db */     ctx->a = 0x87;
    /* CALL $3b7d */
    /* 06:56dd */     gb_push16(ctx, 0x56e0);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_56e0:
    /* JR C,68 */
    /* 06:56e0 */     if (ctx->f_c) {
        ctx->pc = 0x5726;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x56e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_56e2:
    /* PUSH BC */
    /* 06:56e2 */     gb_push16(ctx, ctx->bc);
    /* LDH A,($FF00+$e8) */
    /* 06:56e3 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* LD C,A */
    /* 06:56e5 */     ctx->c = ctx->a;
    /* LD HL,$c3b0 */
    /* 06:56e6 */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 06:56e9 */     gb_add16(ctx, ctx->de);
    /* AND $02 */
    /* 06:56ea */     gb_and8(ctx, 0x02);
    /* LD (HL),A */
    /* 06:56ec */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c1cd) */
    /* 06:56ed */     ctx->a = gb_read8(ctx, 0xc1cd);
    /* LD HL,$55e3 */
    /* 06:56f0 */     ctx->hl = 0x55e3;
    /* ADD HL,BC */
    /* 06:56f3 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:56f4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c200 */
    /* 06:56f5 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:56f8 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:56f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$55e5 */
    /* 06:56fa */     ctx->hl = 0x55e5;
    /* ADD HL,BC */
    /* 06:56fd */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:56fe */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:56ff */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:5702 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:5703 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($c1ce) */
    /* 06:5704 */     ctx->a = gb_read8(ctx, 0xc1ce);
    /* ADD A,$00 */
    /* 06:5707 */     gb_add8(ctx, 0x00);
    /* LD HL,$c210 */
    /* 06:5709 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:570c */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:570d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c250 */
    /* 06:570e */     ctx->hl = 0xc250;
    /* ADD HL,DE */
    /* 06:5711 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$f0 */
    /* 06:5712 */     gb_write8(ctx, ctx->hl, 0xf0);
    /* LD HL,$c2d0 */
    /* 06:5714 */     ctx->hl = 0xc2d0;
    /* ADD HL,DE */
    /* 06:5717 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 06:5718 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c340 */
    /* 06:571a */     ctx->hl = 0xc340;
    /* ADD HL,DE */
    /* 06:571d */     gb_add16(ctx, ctx->de);
    /* LD (HL),$c1 */
    /* 06:571e */     gb_write8(ctx, ctx->hl, 0xc1);
    /* POP BC */
    /* 06:5720 */     ctx->bc = gb_pop16(ctx);
    /* LDH A,($FF00+$e8) */
    /* 06:5721 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* DEC A */
    /* 06:5723 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JR NZ,-77 */
    /* 06:5724 */     if (!ctx->f_z) {
        ctx->pc = 0x56d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5726;
    gb_tick(ctx, 380);
    if (ctx->stopped) return;
loc_5726:
    /* CALL $594c */
    /* 06:5726 */     gb_push16(ctx, 0x5729);
    ctx->pc = 0x594c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5729:
    /* CALL $0c52 */
    /* 06:5729 */     gb_push16(ctx, 0x572c);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_572c:
    /* LDH A,($FF00+$f0) */
    /* 06:572c */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 06:572e */     gb_cp8(ctx, 0x02);
    /* JR C,34 */
    /* 06:5730 */     if (ctx->f_c) {
        ctx->pc = 0x5754;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5732;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5732:
    /* LD HL,$c3d0 */
    /* 06:5732 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:5735 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5736 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:5737 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* AND $ff */
    /* 06:5738 */     gb_and8(ctx, 0xff);
    /* LD E,A */
    /* 06:573a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:573b */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 06:573c */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 06:573f */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 06:5740 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD (HL),A */
    /* 06:5742 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$d100 */
    /* 06:5743 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 06:5746 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ef) */
    /* 06:5747 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD (HL),A */
    /* 06:5749 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c310 */
    /* 06:574a */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:574d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:574e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$d200 */
    /* 06:574f */     ctx->hl = 0xd200;
    /* ADD HL,DE */
    /* 06:5752 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:5753 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5754;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_5754:
    /* LDH A,($FF00+$f0) */
    /* 06:5754 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:5756 */     gb_push16(ctx, 0x5757);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5757:
    /* LD (HL),E */
    /* 06:5757 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* LD D,A */
    /* 06:5758 */     ctx->d = ctx->a;
    /* XOR B */
    /* 06:5759 */     gb_xor8(ctx, ctx->b);
    /* LD D,A */
    /* 06:575a */     ctx->d = ctx->a;
    ctx->pc = 0x575b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* warning: fallthrough to unanalyzed code at 0x575b in bank 6 */
    return;
loc_5988:
    /* LD DE,$5980 */
    /* 06:5988 */     ctx->de = 0x5980;
    /* CALL $3c6e */
    /* 06:598b */     gb_push16(ctx, 0x598e);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_598e:
    /* CALL $64c8 */
    /* 06:598e */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5991:
    /* CALL $6543 */
    /* 06:5991 */     gb_push16(ctx, 0x5994);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5994:
    /* LD HL,$c250 */
    /* 06:5994 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5997 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5998 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:5999 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:599a */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 06:599b */     if (!ctx->f_z) {
        ctx->pc = 0x59a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x599d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_599d:
    /* LD HL,$c3b0 */
    /* 06:599d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 06:59a0 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:59a1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x59a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_59a2:
    /* CP $10 */
    /* 06:59a2 */     gb_cp8(ctx, 0x10);
    /* RET NZ */
    /* 06:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* JP $65dd */
    /* 06:59a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x65dd; return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_7e09:
    /* CALL Z,$30e6 */
    /* 06:7e09 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7e0c);
        ctx->pc = 0x30e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e0c:
    /* JR Z,21 */
    /* 06:7e0c */     if (ctx->f_z) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD HL,$c3d0 */
    /* 06:7e0e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e11 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7e12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7e14 */     gb_cp8(ctx, 0x08);
    /* JR C,11 */
    /* 06:7e16 */     if (ctx->f_c) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e18:
    /* CALL $0bf7 */
    /* 06:7e18 */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e1b:
    /* LD (HL),$15 */
    /* 06:7e1b */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c2d0 */
    /* 06:7e1d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7e20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e21 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7e22 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7e23:
    /* LD A,$ff */
    /* 06:7e23 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:7e25 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:7e27 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7e2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7e2c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 06:7e2d */     if (!ctx->f_z) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e2f:
    /* LD HL,$db00 */
    /* 06:7e2f */     ctx->hl = 0xdb00;
    /* LD E,B */
    /* 06:7e32 */     ctx->e = ctx->b;
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* LD A,(HL) */
    /* 06:7e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:7e34 */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 06:7e36 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e38:
    /* LD A,($db44) */
    /* 06:7e38 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 06:7e3b */     gb_cp8(ctx, 0x02);
    /* JR NC,18 */
    /* 06:7e3d */     if (!ctx->f_c) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e3f:
    /* LD (HL),B */
    /* 06:7e3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:7e40 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e43 */     gb_add16(ctx, ctx->bc);
    /* LD A,($db44) */
    /* 06:7e44 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* LD (HL),A */
    /* 06:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 06:7e48 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e51; return;
loc_7e4a:
    /* INC HL */
    /* 06:7e4a */     ctx->hl++;
    /* INC E */
    /* 06:7e4b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7e4c */     ctx->a = ctx->e;
    /* CP $02 */
    /* 06:7e4d */     gb_cp8(ctx, 0x02);
    /* JR NZ,-30 */
    /* 06:7e4f */     if (!ctx->f_z) {
        ctx->pc = 0x7e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e51;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e51:
    /* LD A,($c11c) */
    /* 06:7e51 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:7e54 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:7e56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e57:
    /* LDH A,($FF00+$ee) */
    /* 06:7e57 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:7e59 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:7e5b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:7e5d */     gb_write8(ctx, 0xff99, ctx->a);
    /* XOR A */
    /* 06:7e5f */     gb_xor8(ctx, ctx->a);
    /* LD ($c146),A */
    /* 06:7e60 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH ($FF00+$a2),A */
    /* 06:7e63 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CALL $7f01 */
    /* 06:7e65 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7e68:
    /* JP $7f01 */
    /* 06:7e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f01; return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:563a */
void func_06_563a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x563a: goto loc_563a;
        case 0x563d: goto loc_563d;
        case 0x563f: goto loc_563f;
        case 0x5644: goto loc_5644;
        case 0x564a: goto loc_564a;
        default: break;
    }

loc_563a:
    /* CALL $0c01 */
    /* 06:563a */     gb_push16(ctx, 0x563d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_563d:
    /* JR NZ,11 */
    /* 06:563d */     if (!ctx->f_z) {
        ctx->pc = 0x564a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x563f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_563f:
    /* LD (HL),$cf */
    /* 06:563f */     gb_write8(ctx, ctx->hl, 0xcf);
    /* CALL $5634 */
    /* 06:5641 */     gb_push16(ctx, 0x5644);
    ctx->pc = 0x5634;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5644:
    /* LD HL,$c440 */
    /* 06:5644 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:5647 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$05 */
    /* 06:5648 */     gb_write8(ctx, ctx->hl, 0x05);
    ctx->pc = 0x564a;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_564a:
    /* RET */
    /* 06:564a */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:564b */
void func_06_564b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x564b: goto loc_564b;
        case 0x564e: goto loc_564e;
        case 0x5650: goto loc_5650;
        case 0x5653: goto loc_5653;
        case 0x5658: goto loc_5658;
        case 0x5682: goto loc_5682;
        case 0x568a: goto loc_568a;
        case 0x568e: goto loc_568e;
        case 0x56b1: goto loc_56b1;
        case 0x56bb: goto loc_56bb;
        case 0x56c2: goto loc_56c2;
        case 0x56c6: goto loc_56c6;
        default: break;
    }

loc_564b:
    /* CALL $0c01 */
    /* 06:564b */     gb_push16(ctx, 0x564e);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_564e:
    /* JR NZ,58 */
    /* 06:564e */     if (!ctx->f_z) {
        ctx->pc = 0x568a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5650;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5650:
    /* CALL $27d4 */
    /* 06:5650 */     gb_push16(ctx, 0x5653);
    ctx->pc = 0x27d4;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5653:
    /* LD A,$30 */
    /* 06:5653 */     ctx->a = 0x30;
    /* CALL $3b7d */
    /* 06:5655 */     gb_push16(ctx, 0x5658);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5658:
    /* LDH A,($FF00+$d7) */
    /* 06:5658 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:565a */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:565d */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:565e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:565f */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:5661 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:5664 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:5665 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$da) */
    /* 06:5666 */     ctx->a = gb_read8(ctx, 0xffda);
    /* LD HL,$c310 */
    /* 06:5668 */     ctx->hl = 0xc310;
    /* ADD HL,DE */
    /* 06:566b */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:566c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c3b0 */
    /* 06:566d */     ctx->hl = 0xc3b0;
    /* ADD HL,DE */
    /* 06:5670 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$02 */
    /* 06:5671 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD HL,$c320 */
    /* 06:5673 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:5676 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:5677 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD HL,$c2f0 */
    /* 06:5679 */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 06:567c */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:567d */     gb_write8(ctx, ctx->hl, 0x10);
    /* CALL $65dd */
    /* 06:567f */     gb_push16(ctx, 0x5682);
    ctx->pc = 0x65dd;
    gb_tick(ctx, 240);
    if (ctx->stopped) return;
    return;
loc_5682:
    /* LDH A,($FF00+$ee) */
    /* 06:5682 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$d7),A */
    /* 06:5684 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:5686 */     ctx->a = gb_read8(ctx, 0xffec);
    /* JR 49 */
    /* 06:5688 */     gb_tick(ctx, 12);
    ctx->pc = 0x56bb; return;
loc_568a:
    /* AND $1f */
    /* 06:568a */     gb_and8(ctx, 0x1f);
    /* JR NZ,56 */
    /* 06:568c */     if (!ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x568e;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_568e:
    /* LD HL,$c3d0 */
    /* 06:568e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:5691 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5692 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c440 */
    /* 06:5693 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:5696 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:5697 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* DEC (HL) */
    /* 06:5698 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD D,B */
    /* 06:5699 */     ctx->d = ctx->b;
    /* LD HL,$58c3 */
    /* 06:569a */     ctx->hl = 0x58c3;
    /* ADD HL,DE */
    /* 06:569d */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 06:569e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 06:569f */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:56a0 */     ctx->d = ctx->b;
    /* LD HL,$d000 */
    /* 06:56a1 */     ctx->hl = 0xd000;
    /* ADD HL,DE */
    /* 06:56a4 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:56a5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 06:56a6 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$d200 */
    /* 06:56a8 */     ctx->hl = 0xd200;
    /* ADD HL,DE */
    /* 06:56ab */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:56ac */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:56ad */     gb_and8(ctx, 0x80);
    /* JR NZ,21 */
    /* 06:56af */     if (!ctx->f_z) {
        ctx->pc = 0x56c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x56b1;
    gb_tick(ctx, 192);
    if (ctx->stopped) return;
loc_56b1:
    /* PUSH HL */
    /* 06:56b1 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$d100 */
    /* 06:56b2 */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 06:56b5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:56b6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 06:56b7 */     ctx->hl = gb_pop16(ctx);
    /* SUB (HL) */
    /* 06:56b8 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),$ff */
    /* 06:56b9 */     gb_write8(ctx, ctx->hl, 0xff);
    ctx->pc = 0x56bb;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_56bb:
    /* LDH ($FF00+$d8),A */
    /* 06:56bb */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,$02 */
    /* 06:56bd */     ctx->a = 0x02;
    /* CALL $0cc3 */
    /* 06:56bf */     gb_push16(ctx, 0x56c2);
    ctx->pc = 0xcc3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_56c2:
    /* LD A,$13 */
    /* 06:56c2 */     ctx->a = 0x13;
    /* LDH ($FF00+$f4),A */
    /* 06:56c4 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x56c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_56c6:
    /* RET */
    /* 06:56c6 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:575c */
void func_06_575c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x575c: goto loc_575c;
        case 0x5765: goto loc_5765;
        case 0x576c: goto loc_576c;
        case 0x5772: goto loc_5772;
        case 0x5776: goto loc_5776;
        case 0x5777: goto loc_5777;
        case 0x577a: goto loc_577a;
        case 0x577f: goto loc_577f;
        case 0x5790: goto loc_5790;
        case 0x579c: goto loc_579c;
        case 0x579d: goto loc_579d;
        case 0x57a5: goto loc_57a5;
        case 0x57b2: goto loc_57b2;
        case 0x57c2: goto loc_57c2;
        case 0x57db: goto loc_57db;
        case 0x57e0: goto loc_57e0;
        default: break;
    }

loc_575c:
    /* LD D,A */
    /* 06:575c */     ctx->d = ctx->a;
    /* INC C */
    /* 06:575d */     ctx->c = gb_inc8(ctx, ctx->c);
    /* LD E,B */
    /* 06:575e */     ctx->e = ctx->b;
    /* DEC (HL) */
    /* 06:575f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD E,B */
    /* 06:5760 */     ctx->e = ctx->b;
    /* SBC A,A */
    /* 06:5761 */     gb_sbc8(ctx, ctx->a);
    /* LD E,B */
    /* 06:5762 */     ctx->e = ctx->b;
    /* JR Z,56 */
    /* 06:5763 */     if (ctx->f_z) {
        ctx->pc = 0x579d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5765;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5765:
    /* LD C,B */
    /* 06:5765 */     ctx->c = ctx->b;
    /* LD E,B */
    /* 06:5766 */     ctx->e = ctx->b;
    /* LD L,B */
    /* 06:5767 */     ctx->l = ctx->b;
    /* LD A,B */
    /* 06:5768 */     ctx->a = ctx->b;
    /* ADC A,B */
    /* 06:5769 */     gb_adc8(ctx, ctx->b);
    /* JR Z,48 */
    /* 06:576a */     if (ctx->f_z) {
        ctx->pc = 0x579c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x576c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_576c:
    /* LD B,B */
    /* 06:576c */     ctx->b = ctx->b;
    /* LD D,B */
    /* 06:576d */     ctx->d = ctx->b;
    /* LD H,B */
    /* 06:576e */     ctx->h = ctx->b;
    /* LD (HL),B */
    /* 06:576f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR NC,64 */
    /* 06:5770 */     if (!ctx->f_c) {
        ctx->pc = 0x57b2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5772;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5772:
    /* LD D,B */
    /* 06:5772 */     ctx->d = ctx->b;
    /* CALL $0c01 */
    /* 06:5773 */     gb_push16(ctx, 0x5776);
    ctx->pc = 0xc01;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5776:
    /* RET NZ */
    /* 06:5776 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5777;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5777:
    /* CALL $0c01 */
    /* 06:5777 */     gb_push16(ctx, 0x577a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_577a:
    /* LD (HL),$18 */
    /* 06:577a */     gb_write8(ctx, ctx->hl, 0x18);
    /* CALL $2804 */
    /* 06:577c */     gb_push16(ctx, 0x577f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_577f:
    /* AND $07 */
    /* 06:577f */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:5781 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5782 */     ctx->d = ctx->b;
    /* LD HL,$5763 */
    /* 06:5783 */     ctx->hl = 0x5763;
    /* ADD HL,DE */
    /* 06:5786 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5787 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c200 */
    /* 06:5788 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:578b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:578c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:578d */     gb_push16(ctx, 0x5790);
    ctx->pc = 0x2804;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5790:
    /* AND $07 */
    /* 06:5790 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:5792 */     ctx->e = ctx->a;
    /* LD HL,$576b */
    /* 06:5793 */     ctx->hl = 0x576b;
    /* ADD HL,DE */
    /* 06:5796 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5797 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c210 */
    /* 06:5798 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:579b */     gb_add16(ctx, ctx->bc);
    ctx->pc = 0x579c;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_579c:
    /* LD (HL),A */
    /* 06:579c */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x579d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_579d:
    /* LD HL,$c310 */
    /* 06:579d */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:57a0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:57a1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $3d81 */
    /* 06:57a2 */     gb_push16(ctx, 0x57a5);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_57a5:
    /* JP $3b09 */
    /* 06:57a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_57b2:
    /* LDH A,($FF00+$99) */
    /* 06:57b2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 06:57b4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$58 */
    /* 06:57b5 */     ctx->a = 0x58;
    /* LDH ($FF00+$98),A */
    /* 06:57b7 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$50 */
    /* 06:57b9 */     ctx->a = 0x50;
    /* LDH ($FF00+$99),A */
    /* 06:57bb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$08 */
    /* 06:57bd */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 06:57bf */     gb_push16(ctx, 0x57c2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_57c2:
    /* POP AF */
    /* 06:57c2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 06:57c3 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 06:57c5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 06:57c6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c320 */
    /* 06:57c8 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:57cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:57cc */     gb_write8(ctx, ctx->hl, 0x08);
    /* LDH A,($FF00+$ee) */
    /* 06:57ce */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($c1cd),A */
    /* 06:57d0 */     gb_write8(ctx, 0xc1cd, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:57d3 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD ($c1ce),A */
    /* 06:57d5 */     gb_write8(ctx, 0xc1ce, ctx->a);
    /* CALL $0bfc */
    /* 06:57d8 */     gb_push16(ctx, 0x57db);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_57db:
    /* LD (HL),$61 */
    /* 06:57db */     gb_write8(ctx, ctx->hl, 0x61);
    /* CALL $3b09 */
    /* 06:57dd */     gb_push16(ctx, 0x57e0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57e0:
    /* LDH A,($FF00+$e7) */
    /* 06:57e0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:57e2 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e3 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e4 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e5 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:57e6 */     gb_and8(ctx, 0x01);
    /* ADD A,$05 */
    /* 06:57e8 */     gb_add8(ctx, 0x05);
    /* JP $3b03 */
    /* 06:57ea */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:57a8 */
void func_06_57a8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57a8: goto loc_57a8;
        case 0x57ab: goto loc_57ab;
        case 0x57ad: goto loc_57ad;
        case 0x57b2: goto loc_57b2;
        case 0x57c2: goto loc_57c2;
        case 0x57db: goto loc_57db;
        case 0x57e0: goto loc_57e0;
        default: break;
    }

loc_57a8:
    /* CALL $0c01 */
    /* 06:57a8 */     gb_push16(ctx, 0x57ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57ab:
    /* JR NZ,51 */
    /* 06:57ab */     if (!ctx->f_z) {
        ctx->pc = 0x57e0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57ad:
    /* LD (HL),$20 */
    /* 06:57ad */     gb_write8(ctx, ctx->hl, 0x20);
    /* LDH A,($FF00+$98) */
    /* 06:57af */     ctx->a = gb_read8(ctx, 0xff98);
    /* PUSH AF */
    /* 06:57b1 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    ctx->pc = 0x57b2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_57b2:
    /* LDH A,($FF00+$99) */
    /* 06:57b2 */     ctx->a = gb_read8(ctx, 0xff99);
    /* PUSH AF */
    /* 06:57b4 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD A,$58 */
    /* 06:57b5 */     ctx->a = 0x58;
    /* LDH ($FF00+$98),A */
    /* 06:57b7 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD A,$50 */
    /* 06:57b9 */     ctx->a = 0x50;
    /* LDH ($FF00+$99),A */
    /* 06:57bb */     gb_write8(ctx, 0xff99, ctx->a);
    /* LD A,$08 */
    /* 06:57bd */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 06:57bf */     gb_push16(ctx, 0x57c2);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_57c2:
    /* POP AF */
    /* 06:57c2 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$99),A */
    /* 06:57c3 */     gb_write8(ctx, 0xff99, ctx->a);
    /* POP AF */
    /* 06:57c5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH ($FF00+$98),A */
    /* 06:57c6 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LD HL,$c320 */
    /* 06:57c8 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:57cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:57cc */     gb_write8(ctx, ctx->hl, 0x08);
    /* LDH A,($FF00+$ee) */
    /* 06:57ce */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($c1cd),A */
    /* 06:57d0 */     gb_write8(ctx, 0xc1cd, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:57d3 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD ($c1ce),A */
    /* 06:57d5 */     gb_write8(ctx, 0xc1ce, ctx->a);
    /* CALL $0bfc */
    /* 06:57d8 */     gb_push16(ctx, 0x57db);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
    return;
loc_57db:
    /* LD (HL),$61 */
    /* 06:57db */     gb_write8(ctx, ctx->hl, 0x61);
    /* CALL $3b09 */
    /* 06:57dd */     gb_push16(ctx, 0x57e0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_57e0:
    /* LDH A,($FF00+$e7) */
    /* 06:57e0 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:57e2 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e3 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e4 */     gb_rra(ctx);
    /* RRA */
    /* 06:57e5 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:57e6 */     gb_and8(ctx, 0x01);
    /* ADD A,$05 */
    /* 06:57e8 */     gb_add8(ctx, 0x05);
    /* JP $3b03 */
    /* 06:57ea */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:57ed */
void func_06_57ed(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x57ed: goto loc_57ed;
        case 0x57f0: goto loc_57f0;
        case 0x57f2: goto loc_57f2;
        case 0x57f5: goto loc_57f5;
        case 0x5803: goto loc_5803;
        case 0x5806: goto loc_5806;
        case 0x5809: goto loc_5809;
        default: break;
    }

loc_57ed:
    /* CALL $0c01 */
    /* 06:57ed */     gb_push16(ctx, 0x57f0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57f0:
    /* JR NZ,17 */
    /* 06:57f0 */     if (!ctx->f_z) {
        ctx->pc = 0x5803;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x57f2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_57f2:
    /* CALL $2804 */
    /* 06:57f2 */     gb_push16(ctx, 0x57f5);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_57f5:
    /* AND $1f */
    /* 06:57f5 */     gb_and8(ctx, 0x1f);
    /* ADD A,$20 */
    /* 06:57f7 */     gb_add8(ctx, 0x20);
    /* LD (HL),A */
    /* 06:57f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:57fa */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:57fd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:57fe */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:5800 */     gb_push16(ctx, 0x5803);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5803:
    /* CALL $6543 */
    /* 06:5803 */     gb_push16(ctx, 0x5806);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5806:
    /* CALL $657c */
    /* 06:5806 */     gb_push16(ctx, 0x5809);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5809:
    /* JP $3b30 */
    /* 06:5809 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 06:580c */
void func_06_580c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x580c: goto loc_580c;
        case 0x580f: goto loc_580f;
        case 0x5811: goto loc_5811;
        case 0x5816: goto loc_5816;
        case 0x5821: goto loc_5821;
        case 0x5829: goto loc_5829;
        case 0x582b: goto loc_582b;
        case 0x582c: goto loc_582c;
        case 0x582f: goto loc_582f;
        case 0x5832: goto loc_5832;
        default: break;
    }

loc_580c:
    /* CALL $0c01 */
    /* 06:580c */     gb_push16(ctx, 0x580f);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_580f:
    /* JR NZ,5 */
    /* 06:580f */     if (!ctx->f_z) {
        ctx->pc = 0x5816;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5811;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5811:
    /* LD (HL),$80 */
    /* 06:5811 */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 06:5813 */     gb_push16(ctx, 0x5816);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5816:
    /* LD HL,$c2b0 */
    /* 06:5816 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5819 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:581a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:581b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:581c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 0,A */
    /* 06:581d */     gb_bit(ctx, 0, ctx->a);
    /* JR NZ,11 */
    /* 06:581f */     if (!ctx->f_z) {
        ctx->pc = 0x582c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5821;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5821:
    /* LD HL,$c320 */
    /* 06:5821 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5824 */     gb_add16(ctx, ctx->bc);
    /* AND $20 */
    /* 06:5825 */     gb_and8(ctx, 0x20);
    /* JR NZ,2 */
    /* 06:5827 */     if (!ctx->f_z) {
        ctx->pc = 0x582b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5829;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5829:
    /* INC (HL) */
    /* 06:5829 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:582a */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x582b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_582b:
    /* DEC (HL) */
    /* 06:582b */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x582c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_582c:
    /* CALL $6543 */
    /* 06:582c */     gb_push16(ctx, 0x582f);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_582f:
    /* CALL $657c */
    /* 06:582f */     gb_push16(ctx, 0x5832);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5832:
    /* JP $3b30 */
    /* 06:5832 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b30; return;
}

/* Function at 06:5835 */
void func_06_5835(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5835: goto loc_5835;
        case 0x5838: goto loc_5838;
        case 0x583a: goto loc_583a;
        case 0x583f: goto loc_583f;
        case 0x5841: goto loc_5841;
        case 0x5845: goto loc_5845;
        case 0x5852: goto loc_5852;
        case 0x5858: goto loc_5858;
        case 0x5863: goto loc_5863;
        case 0x5864: goto loc_5864;
        case 0x586a: goto loc_586a;
        case 0x5872: goto loc_5872;
        case 0x5876: goto loc_5876;
        case 0x5878: goto loc_5878;
        case 0x5879: goto loc_5879;
        case 0x5881: goto loc_5881;
        case 0x5885: goto loc_5885;
        case 0x5887: goto loc_5887;
        case 0x5888: goto loc_5888;
        case 0x588b: goto loc_588b;
        case 0x588e: goto loc_588e;
        case 0x5897: goto loc_5897;
        case 0x589a: goto loc_589a;
        default: break;
    }

loc_5835:
    /* CALL $0c01 */
    /* 06:5835 */     gb_push16(ctx, 0x5838);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5838:
    /* JR NZ,7 */
    /* 06:5838 */     if (!ctx->f_z) {
        ctx->pc = 0x5841;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x583a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_583a:
    /* LD (HL),$60 */
    /* 06:583a */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $3b09 */
    /* 06:583c */     gb_push16(ctx, 0x583f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_583f:
    /* LD (HL),B */
    /* 06:583f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:5840 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5841:
    /* CP $78 */
    /* 06:5841 */     gb_cp8(ctx, 0x78);
    /* JR NZ,19 */
    /* 06:5843 */     if (!ctx->f_z) {
        ctx->pc = 0x5858;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5845;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5845:
    /* LDH A,($FF00+$ee) */
    /* 06:5845 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LD ($c1cd),A */
    /* 06:5847 */     gb_write8(ctx, 0xc1cd, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:584a */     ctx->a = gb_read8(ctx, 0xffef);
    /* LD ($c1ce),A */
    /* 06:584c */     gb_write8(ctx, 0xc1ce, ctx->a);
    /* CALL $0bfc */
    /* 06:584f */     gb_push16(ctx, 0x5852);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_5852:
    /* LD (HL),$60 */
    /* 06:5852 */     gb_write8(ctx, ctx->hl, 0x60);
    /* LD A,$23 */
    /* 06:5854 */     ctx->a = 0x23;
    /* LDH ($FF00+$f4),A */
    /* 06:5856 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x5858;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5858:
    /* LD HL,$c320 */
    /* 06:5858 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:585b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:585c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* SUB $f4 */
    /* 06:585d */     gb_sub8(ctx, 0xf4);
    /* AND $80 */
    /* 06:585f */     gb_and8(ctx, 0x80);
    /* JR NZ,1 */
    /* 06:5861 */     if (!ctx->f_z) {
        ctx->pc = 0x5864;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5863;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5863:
    /* DEC (HL) */
    /* 06:5863 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5864;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5864:
    /* LDH A,($FF00+$e7) */
    /* 06:5864 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 06:5866 */     gb_and8(ctx, 0x07);
    /* JR NZ,30 */
    /* 06:5868 */     if (!ctx->f_z) {
        ctx->pc = 0x5888;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x586a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_586a:
    /* LD HL,$c240 */
    /* 06:586a */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:586d */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:586e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:586f */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:5870 */     if (ctx->f_z) {
        ctx->pc = 0x5879;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5872;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5872:
    /* AND $80 */
    /* 06:5872 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 06:5874 */     if (ctx->f_z) {
        ctx->pc = 0x5878;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5876;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5876:
    /* INC (HL) */
    /* 06:5876 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5877 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5878;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5878:
    /* DEC (HL) */
    /* 06:5878 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5879;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5879:
    /* LD HL,$c250 */
    /* 06:5879 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:587c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:587d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:587e */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:587f */     if (ctx->f_z) {
        ctx->pc = 0x5888;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5881;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5881:
    /* AND $80 */
    /* 06:5881 */     gb_and8(ctx, 0x80);
    /* JR Z,2 */
    /* 06:5883 */     if (ctx->f_z) {
        ctx->pc = 0x5887;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5885;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5885:
    /* INC (HL) */
    /* 06:5885 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5886 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5887;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5887:
    /* DEC (HL) */
    /* 06:5887 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5888;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5888:
    /* CALL $6543 */
    /* 06:5888 */     gb_push16(ctx, 0x588b);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_588b:
    /* CALL $657c */
    /* 06:588b */     gb_push16(ctx, 0x588e);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_588e:
    /* LD HL,$c310 */
    /* 06:588e */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:5891 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5892 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5893 */     gb_and8(ctx, 0x80);
    /* JR NZ,3 */
    /* 06:5895 */     if (!ctx->f_z) {
        ctx->pc = 0x589a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5897;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5897:
    /* CALL $3b30 */
    /* 06:5897 */     gb_push16(ctx, 0x589a);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_589a:
    /* LD A,$02 */
    /* 06:589a */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 06:589c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:589f */
void func_06_589f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x589f: goto loc_589f;
        case 0x58ea: goto loc_58ea;
        case 0x58f3: goto loc_58f3;
        case 0x5906: goto loc_5906;
        case 0x591d: goto loc_591d;
        case 0x5925: goto loc_5925;
        case 0x592e: goto loc_592e;
        case 0x5936: goto loc_5936;
        case 0x593e: goto loc_593e;
        case 0x5940: goto loc_5940;
        case 0x5949: goto loc_5949;
        default: break;
    }

loc_589f:
    /* LD (HL),D */
    /* 06:589f */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC BC */
    /* 06:58a0 */     ctx->bc++;
    /* LD (HL),H */
    /* 06:58a1 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC BC */
    /* 06:58a2 */     ctx->bc++;
    /* LD (HL),H */
    /* 06:58a3 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* INC HL */
    /* 06:58a4 */     ctx->hl++;
    /* LD (HL),D */
    /* 06:58a5 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* INC HL */
    /* 06:58a6 */     ctx->hl++;
    /* LD (HL),B */
    /* 06:58a7 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC BC */
    /* 06:58a8 */     ctx->bc++;
    /* LD (HL),B */
    /* 06:58a9 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* INC HL */
    /* 06:58aa */     ctx->hl++;
    /* LD (HL),B */
    /* 06:58ab */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD B,E */
    /* 06:58ac */     ctx->b = ctx->e;
    /* LD (HL),B */
    /* 06:58ad */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD H,E */
    /* 06:58ae */     ctx->h = ctx->e;
    /* HALT */
    /* 06:58af */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x58b0;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x58b0;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC BC */
    /* 06:58b0 */     ctx->bc++;
    /* HALT */
    /* 06:58b1 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x58b2;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x58b2;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* INC HL */
    /* 06:58b2 */     ctx->hl++;
    /* LD A,D */
    /* 06:58b3 */     ctx->a = ctx->d;
    /* LD BC,$617a */
    /* 06:58b4 */     ctx->bc = 0x617a;
    /* LD A,D */
    /* 06:58b7 */     ctx->a = ctx->d;
    /* LD B,C */
    /* 06:58b8 */     ctx->b = ctx->c;
    /* LD A,D */
    /* 06:58b9 */     ctx->a = ctx->d;
    /* LD HL,$0378 */
    /* 06:58ba */     ctx->hl = 0x0378;
    /* LD A,B */
    /* 06:58bd */     ctx->a = ctx->b;
    /* LD H,E */
    /* 06:58be */     ctx->h = ctx->e;
    /* LD A,B */
    /* 06:58bf */     ctx->a = ctx->b;
    /* LD B,E */
    /* 06:58c0 */     ctx->b = ctx->e;
    /* LD A,B */
    /* 06:58c1 */     ctx->a = ctx->b;
    /* INC HL */
    /* 06:58c2 */     ctx->hl++;
    /* INC C */
    /* 06:58c3 */     ctx->c = gb_inc8(ctx, ctx->c);
    /* JR 36 */
    /* 06:58c4 */     gb_tick(ctx, 12);
    ctx->pc = 0x58ea; return;
loc_58ea:
    /* NOP */
    /* 06:58ea */     /* NOP */
    /* JR 6 */
    /* 06:58eb */     gb_tick(ctx, 12);
    ctx->pc = 0x58f3; return;
loc_58f3:
    /* LDH ($FF00+$e8),A */
    /* 06:58f3 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 06:58f5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:58f6 */     ctx->d = ctx->b;
    /* LD HL,$58c3 */
    /* 06:58f7 */     ctx->hl = 0x58c3;
    /* ADD HL,DE */
    /* 06:58fa */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 06:58fb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 06:58fd */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $ff */
    /* 06:58fe */     gb_and8(ctx, 0xff);
    /* LD E,A */
    /* 06:5900 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06:5901 */     ctx->d = 0x00;
    /* LD HL,$d000 */
    /* 06:5903 */     ctx->hl = 0xd000;
    ctx->pc = 0x5906;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5906:
    /* ADD HL,DE */
    /* 06:5906 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5907 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 06:5908 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 06:590a */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 06:590d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:590e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ef),A */
    /* 06:590f */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$d200 */
    /* 06:5911 */     ctx->hl = 0xd200;
    /* ADD HL,DE */
    /* 06:5914 */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 06:5915 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 06:5916 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,(HL) */
    /* 06:5918 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5919 */     gb_and8(ctx, 0x80);
    /* JR NZ,25 */
    /* 06:591b */     if (!ctx->f_z) {
        ctx->pc = 0x5936;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x591d;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_591d:
    /* LDH A,($FF00+$e8) */
    /* 06:591d */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $05 */
    /* 06:591f */     gb_cp8(ctx, 0x05);
    /* LD A,$04 */
    /* 06:5921 */     ctx->a = 0x04;
    /* JR NZ,9 */
    /* 06:5923 */     if (!ctx->f_z) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5925;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5925:
    /* LDH A,($FF00+$e7) */
    /* 06:5925 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:5927 */     gb_rra(ctx);
    /* RRA */
    /* 06:5928 */     gb_rra(ctx);
    /* RRA */
    /* 06:5929 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:592a */     gb_and8(ctx, 0x01);
    /* ADD A,$07 */
    /* 06:592c */     gb_add8(ctx, 0x07);
    ctx->pc = 0x592e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_592e:
    /* LDH ($FF00+$f1),A */
    /* 06:592e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$589f */
    /* 06:5930 */     ctx->de = 0x589f;
    /* CALL $3bb7 */
    /* 06:5933 */     gb_push16(ctx, 0x5936);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5936:
    /* LD E,$ff */
    /* 06:5936 */     ctx->e = 0xff;
    /* LDH A,($FF00+$e7) */
    /* 06:5938 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:593a */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 06:593c */     if (ctx->f_z) {
        ctx->pc = 0x5940;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x593e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_593e:
    /* LD E,$01 */
    /* 06:593e */     ctx->e = 0x01;
    ctx->pc = 0x5940;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5940:
    /* LD HL,$ffe9 */
    /* 06:5940 */     ctx->hl = 0xffe9;
    /* LDH A,($FF00+$e8) */
    /* 06:5943 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,E */
    /* 06:5945 */     gb_add8(ctx, ctx->e);
    /* CP (HL) */
    /* 06:5946 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-86 */
    /* 06:5947 */     if (!ctx->f_z) {
        ctx->pc = 0x58f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5949;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5949:
    /* JP $3d81 */
    /* 06:5949 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 06:58c6 */
void func_06_58c6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x58c6: goto loc_58c6;
        case 0x58c8: goto loc_58c8;
        case 0x58c9: goto loc_58c9;
        case 0x58d2: goto loc_58d2;
        case 0x58d8: goto loc_58d8;
        case 0x58e5: goto loc_58e5;
        case 0x58ed: goto loc_58ed;
        case 0x58f3: goto loc_58f3;
        case 0x5904: goto loc_5904;
        case 0x5906: goto loc_5906;
        case 0x591d: goto loc_591d;
        case 0x5925: goto loc_5925;
        case 0x592e: goto loc_592e;
        case 0x5936: goto loc_5936;
        case 0x593e: goto loc_593e;
        case 0x5940: goto loc_5940;
        case 0x5949: goto loc_5949;
        default: break;
    }

loc_58c6:
    /* JR NC,60 */
    /* 06:58c6 */     if (!ctx->f_c) {
        ctx->pc = 0x5904;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x58c8;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_58c8:
    /* LD C,B */
    /* 06:58c8 */     ctx->c = ctx->b;
    ctx->pc = 0x58c9;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_58c9:
    /* LD HL,$c310 */
    /* 06:58c9 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:58cc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:58cd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:58ce */     gb_and8(ctx, 0x80);
    /* JR NZ,6 */
    /* 06:58d0 */     if (!ctx->f_z) {
        ctx->pc = 0x58d8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x58d2;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_58d2:
    /* LD DE,$589f */
    /* 06:58d2 */     ctx->de = 0x589f;
    /* CALL $3bb7 */
    /* 06:58d5 */     gb_push16(ctx, 0x58d8);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_58d8:
    /* LD HL,$c3d0 */
    /* 06:58d8 */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:58db */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:58dc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 06:58dd */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 06:58df */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:58e1 */     gb_and8(ctx, 0x01);
    /* JR Z,8 */
    /* 06:58e3 */     if (ctx->f_z) {
        ctx->pc = 0x58ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x58e5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_58e5:
    /* LD A,$06 */
    /* 06:58e5 */     ctx->a = 0x06;
    /* LDH ($FF00+$e9),A */
    /* 06:58e7 */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD A,$00 */
    /* 06:58e9 */     ctx->a = 0x00;
    /* JR 6 */
    /* 06:58eb */     gb_tick(ctx, 12);
    ctx->pc = 0x58f3; return;
loc_58ed:
    /* LD A,$ff */
    /* 06:58ed */     ctx->a = 0xff;
    /* LDH ($FF00+$e9),A */
    /* 06:58ef */     gb_write8(ctx, 0xffe9, ctx->a);
    /* LD A,$05 */
    /* 06:58f1 */     ctx->a = 0x05;
    ctx->pc = 0x58f3;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_58f3:
    /* LDH ($FF00+$e8),A */
    /* 06:58f3 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* LD E,A */
    /* 06:58f5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:58f6 */     ctx->d = ctx->b;
    /* LD HL,$58c3 */
    /* 06:58f7 */     ctx->hl = 0x58c3;
    /* ADD HL,DE */
    /* 06:58fa */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$d7) */
    /* 06:58fb */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB (HL) */
    /* 06:58fd */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $ff */
    /* 06:58fe */     gb_and8(ctx, 0xff);
    /* LD E,A */
    /* 06:5900 */     ctx->e = ctx->a;
    /* LD D,$00 */
    /* 06:5901 */     ctx->d = 0x00;
    /* LD HL,$d000 */
    /* 06:5903 */     ctx->hl = 0xd000;
    ctx->pc = 0x5906;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    goto loc_5906; /* fallthrough */
loc_5904:
    /* NOP */
    /* 06:5904 */     /* NOP */
    /* RET NC */
    /* 06:5905 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5906;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5906:
    /* ADD HL,DE */
    /* 06:5906 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5907 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ee),A */
    /* 06:5908 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD HL,$d100 */
    /* 06:590a */     ctx->hl = 0xd100;
    /* ADD HL,DE */
    /* 06:590d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:590e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$ef),A */
    /* 06:590f */     gb_write8(ctx, 0xffef, ctx->a);
    /* LD HL,$d200 */
    /* 06:5911 */     ctx->hl = 0xd200;
    /* ADD HL,DE */
    /* 06:5914 */     gb_add16(ctx, ctx->de);
    /* SUB (HL) */
    /* 06:5915 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$ec),A */
    /* 06:5916 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,(HL) */
    /* 06:5918 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5919 */     gb_and8(ctx, 0x80);
    /* JR NZ,25 */
    /* 06:591b */     if (!ctx->f_z) {
        ctx->pc = 0x5936;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x591d;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
loc_591d:
    /* LDH A,($FF00+$e8) */
    /* 06:591d */     ctx->a = gb_read8(ctx, 0xffe8);
    /* CP $05 */
    /* 06:591f */     gb_cp8(ctx, 0x05);
    /* LD A,$04 */
    /* 06:5921 */     ctx->a = 0x04;
    /* JR NZ,9 */
    /* 06:5923 */     if (!ctx->f_z) {
        ctx->pc = 0x592e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5925;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5925:
    /* LDH A,($FF00+$e7) */
    /* 06:5925 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:5927 */     gb_rra(ctx);
    /* RRA */
    /* 06:5928 */     gb_rra(ctx);
    /* RRA */
    /* 06:5929 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:592a */     gb_and8(ctx, 0x01);
    /* ADD A,$07 */
    /* 06:592c */     gb_add8(ctx, 0x07);
    ctx->pc = 0x592e;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_592e:
    /* LDH ($FF00+$f1),A */
    /* 06:592e */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$589f */
    /* 06:5930 */     ctx->de = 0x589f;
    /* CALL $3bb7 */
    /* 06:5933 */     gb_push16(ctx, 0x5936);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5936:
    /* LD E,$ff */
    /* 06:5936 */     ctx->e = 0xff;
    /* LDH A,($FF00+$e7) */
    /* 06:5938 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:593a */     gb_and8(ctx, 0x01);
    /* JR Z,2 */
    /* 06:593c */     if (ctx->f_z) {
        ctx->pc = 0x5940;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x593e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_593e:
    /* LD E,$01 */
    /* 06:593e */     ctx->e = 0x01;
    ctx->pc = 0x5940;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5940:
    /* LD HL,$ffe9 */
    /* 06:5940 */     ctx->hl = 0xffe9;
    /* LDH A,($FF00+$e8) */
    /* 06:5943 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* ADD A,E */
    /* 06:5945 */     gb_add8(ctx, ctx->e);
    /* CP (HL) */
    /* 06:5946 */     gb_cp8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,-86 */
    /* 06:5947 */     if (!ctx->f_z) {
        ctx->pc = 0x58f3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5949;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5949:
    /* JP $3d81 */
    /* 06:5949 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d81; return;
}

/* Function at 06:594c */
void func_06_594c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x594c: goto loc_594c;
        case 0x5956: goto loc_5956;
        case 0x5958: goto loc_5958;
        case 0x5962: goto loc_5962;
        case 0x5964: goto loc_5964;
        case 0x5967: goto loc_5967;
        case 0x596b: goto loc_596b;
        case 0x596f: goto loc_596f;
        case 0x5973: goto loc_5973;
        case 0x5977: goto loc_5977;
        case 0x597b: goto loc_597b;
        case 0x597d: goto loc_597d;
        default: break;
    }

loc_594c:
    /* LD HL,$c240 */
    /* 06:594c */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:594f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5950 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 06:5951 */     ctx->d = ctx->a;
    /* BIT 7,A */
    /* 06:5952 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:5954 */     if (ctx->f_z) {
        ctx->pc = 0x5958;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5956;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5956:
    /* CPL */
    /* 06:5956 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5957 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5958;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5958:
    /* LD E,A */
    /* 06:5958 */     ctx->e = ctx->a;
    /* LD HL,$c250 */
    /* 06:5959 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:595c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:595d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* BIT 7,A */
    /* 06:595e */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:5960 */     if (ctx->f_z) {
        ctx->pc = 0x5964;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5962;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5962:
    /* CPL */
    /* 06:5962 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5963 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5964;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5964:
    /* CP E */
    /* 06:5964 */     gb_cp8(ctx, ctx->e);
    /* JR NC,12 */
    /* 06:5965 */     if (!ctx->f_c) {
        ctx->pc = 0x5973;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5967;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5967:
    /* BIT 7,D */
    /* 06:5967 */     gb_bit(ctx, 7, ctx->d);
    /* JR NZ,4 */
    /* 06:5969 */     if (!ctx->f_z) {
        ctx->pc = 0x596f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x596b;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_596b:
    /* LD A,$01 */
    /* 06:596b */     ctx->a = 0x01;
    /* JR 14 */
    /* 06:596d */     gb_tick(ctx, 12);
    ctx->pc = 0x597d; return;
loc_596f:
    /* LD A,$00 */
    /* 06:596f */     ctx->a = 0x00;
    /* JR 10 */
    /* 06:5971 */     gb_tick(ctx, 12);
    ctx->pc = 0x597d; return;
loc_5973:
    /* BIT 7,(HL) */
    /* 06:5973 */     gb_bit(ctx, 7, gb_read8(ctx, ctx->hl));
    /* JR NZ,4 */
    /* 06:5975 */     if (!ctx->f_z) {
        ctx->pc = 0x597b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5977;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5977:
    /* LD A,$02 */
    /* 06:5977 */     ctx->a = 0x02;
    /* JR 2 */
    /* 06:5979 */     gb_tick(ctx, 12);
    ctx->pc = 0x597d; return;
loc_597b:
    /* LD A,$03 */
    /* 06:597b */     ctx->a = 0x03;
    ctx->pc = 0x597d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_597d:
    /* JP $3b03 */
    /* 06:597d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5972 */
void func_06_5972(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5972: goto loc_5972;
        case 0x5973: goto loc_5973;
        case 0x5977: goto loc_5977;
        case 0x597b: goto loc_597b;
        case 0x597d: goto loc_597d;
        default: break;
    }

loc_5972:
    /* LD A,(BC) */
    /* 06:5972 */     ctx->a = gb_read8(ctx, ctx->bc);
    ctx->pc = 0x5973;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5973:
    /* BIT 7,(HL) */
    /* 06:5973 */     gb_bit(ctx, 7, gb_read8(ctx, ctx->hl));
    /* JR NZ,4 */
    /* 06:5975 */     if (!ctx->f_z) {
        ctx->pc = 0x597b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5977;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5977:
    /* LD A,$02 */
    /* 06:5977 */     ctx->a = 0x02;
    /* JR 2 */
    /* 06:5979 */     gb_tick(ctx, 12);
    ctx->pc = 0x597d; return;
loc_597b:
    /* LD A,$03 */
    /* 06:597b */     ctx->a = 0x03;
    ctx->pc = 0x597d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_597d:
    /* JP $3b03 */
    /* 06:597d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:597e */
void func_06_597e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x597e: goto loc_597e;
        case 0x5988: goto loc_5988;
        case 0x598e: goto loc_598e;
        case 0x5991: goto loc_5991;
        case 0x5994: goto loc_5994;
        case 0x599d: goto loc_599d;
        case 0x59a2: goto loc_59a2;
        case 0x59a5: goto loc_59a5;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_597e:
    /* INC BC */
    /* 06:597e */     ctx->bc++;
    /* DEC SP */
    /* 06:597f */     ctx->sp--;
    /* LD A,H */
    /* 06:5980 */     ctx->a = ctx->h;
    /* LD HL,$217e */
    /* 06:5981 */     ctx->hl = 0x217e;
    /* LD A,H */
    /* 06:5984 */     ctx->a = ctx->h;
    /* LD BC,$017e */
    /* 06:5985 */     ctx->bc = 0x017e;
    ctx->pc = 0x5988;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5988:
    /* LD DE,$5980 */
    /* 06:5988 */     ctx->de = 0x5980;
    /* CALL $3c6e */
    /* 06:598b */     gb_push16(ctx, 0x598e);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_598e:
    /* CALL $64c8 */
    /* 06:598e */     gb_push16(ctx, 0x5991);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5991:
    /* CALL $6543 */
    /* 06:5991 */     gb_push16(ctx, 0x5994);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5994:
    /* LD HL,$c250 */
    /* 06:5994 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5997 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5998 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:5999 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:599a */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 06:599b */     if (!ctx->f_z) {
        ctx->pc = 0x59a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x599d;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_599d:
    /* LD HL,$c3b0 */
    /* 06:599d */     ctx->hl = 0xc3b0;
    /* ADD HL,BC */
    /* 06:59a0 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:59a1 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x59a2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_59a2:
    /* CP $10 */
    /* 06:59a2 */     gb_cp8(ctx, 0x10);
    /* RET NZ */
    /* 06:59a4 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x59a5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_59a5:
    /* JP $65dd */
    /* 06:59a5 */     gb_tick(ctx, 16);
    ctx->pc = 0x65dd; return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:5a10 */
void func_06_5a10(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5a10: goto loc_5a10;
        case 0x5a15: goto loc_5a15;
        case 0x5a1b: goto loc_5a1b;
        case 0x5a26: goto loc_5a26;
        case 0x5a2c: goto loc_5a2c;
        case 0x5a33: goto loc_5a33;
        case 0x5a36: goto loc_5a36;
        case 0x5a3d: goto loc_5a3d;
        case 0x5a43: goto loc_5a43;
        case 0x5a46: goto loc_5a46;
        case 0x5a49: goto loc_5a49;
        case 0x5a4c: goto loc_5a4c;
        case 0x5a4f: goto loc_5a4f;
        case 0x5a60: goto loc_5a60;
        case 0x5a67: goto loc_5a67;
        case 0x5a6d: goto loc_5a6d;
        case 0x5a70: goto loc_5a70;
        case 0x5a72: goto loc_5a72;
        case 0x5a7a: goto loc_5a7a;
        case 0x5a83: goto loc_5a83;
        case 0x5a86: goto loc_5a86;
        case 0x5a8a: goto loc_5a8a;
        case 0x5a8e: goto loc_5a8e;
        case 0x5a91: goto loc_5a91;
        case 0x5a95: goto loc_5a95;
        case 0x5a98: goto loc_5a98;
        case 0x5a9b: goto loc_5a9b;
        case 0x5a9c: goto loc_5a9c;
        case 0x5aa9: goto loc_5aa9;
        case 0x5aaf: goto loc_5aaf;
        case 0x5abd: goto loc_5abd;
        case 0x5ac0: goto loc_5ac0;
        case 0x5ac3: goto loc_5ac3;
        case 0x5ac6: goto loc_5ac6;
        case 0x5acc: goto loc_5acc;
        case 0x5ad0: goto loc_5ad0;
        default: break;
    }

loc_5a10:
    /* ADD HL,BC */
    /* 06:5a10 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5a11 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5a12 */     gb_and8(ctx, ctx->a);
    /* JR NZ,6 */
    /* 06:5a13 */     if (!ctx->f_z) {
        ctx->pc = 0x5a1b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a15;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a15:
    /* LDH A,($FF00+$f1) */
    /* 06:5a15 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$02 */
    /* 06:5a17 */     gb_add8(ctx, 0x02);
    /* LDH ($FF00+$f1),A */
    /* 06:5a19 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x5a1b;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a1b:
    /* LD DE,$59a8 */
    /* 06:5a1b */     ctx->de = 0x59a8;
    /* LD HL,$c2b0 */
    /* 06:5a1e */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5a21 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5a22 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5a23 */     gb_and8(ctx, ctx->a);
    /* JR NZ,13 */
    /* 06:5a24 */     if (!ctx->f_z) {
        ctx->pc = 0x5a33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a26;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5a26:
    /* LDH A,($FF00+$f6) */
    /* 06:5a26 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b2 */
    /* 06:5a28 */     gb_cp8(ctx, 0xb2);
    /* JR NZ,10 */
    /* 06:5a2a */     if (!ctx->f_z) {
        ctx->pc = 0x5a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a2c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a2c:
    /* LD A,($db0e) */
    /* 06:5a2c */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $03 */
    /* 06:5a2f */     gb_cp8(ctx, 0x03);
    /* JR C,3 */
    /* 06:5a31 */     if (ctx->f_c) {
        ctx->pc = 0x5a36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5a33;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a33:
    /* LD DE,$59c8 */
    /* 06:5a33 */     ctx->de = 0x59c8;
    ctx->pc = 0x5a36;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5a36:
    /* LD A,($db95) */
    /* 06:5a36 */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 06:5a39 */     gb_cp8(ctx, 0x01);
    /* JR NZ,6 */
    /* 06:5a3b */     if (!ctx->f_z) {
        ctx->pc = 0x5a43;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a3d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a3d:
    /* LDH A,($FF00+$f1) */
    /* 06:5a3d */     ctx->a = gb_read8(ctx, 0xfff1);
    /* ADD A,$04 */
    /* 06:5a3f */     gb_add8(ctx, 0x04);
    /* LDH ($FF00+$f1),A */
    /* 06:5a41 */     gb_write8(ctx, 0xfff1, ctx->a);
    ctx->pc = 0x5a43;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5a43:
    /* CALL $3bb7 */
    /* 06:5a43 */     gb_push16(ctx, 0x5a46);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a46:
    /* CALL $64c8 */
    /* 06:5a46 */     gb_push16(ctx, 0x5a49);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a49:
    /* CALL $0c52 */
    /* 06:5a49 */     gb_push16(ctx, 0x5a4c);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a4c:
    /* CALL $657c */
    /* 06:5a4c */     gb_push16(ctx, 0x5a4f);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a4f:
    /* LD HL,$c320 */
    /* 06:5a4f */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5a52 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:5a53 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:5a54 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:5a55 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:5a58 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5a59 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5a5a */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:5a5c */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,7 */
    /* 06:5a5e */     if (ctx->f_z) {
        ctx->pc = 0x5a67;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5a60;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
loc_5a60:
    /* XOR A */
    /* 06:5a60 */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:5a61 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 06:5a62 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5a65 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5a66 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5a67;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5a67:
    /* LDH A,($FF00+$f0) */
    /* 06:5a67 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $02 */
    /* 06:5a69 */     gb_cp8(ctx, 0x02);
    /* JR NC,43 */
    /* 06:5a6b */     if (!ctx->f_c) {
        ctx->pc = 0x5a98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a6d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5a6d:
    /* CALL $645f */
    /* 06:5a6d */     gb_push16(ctx, 0x5a70);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a70:
    /* JR NC,38 */
    /* 06:5a70 */     if (!ctx->f_c) {
        ctx->pc = 0x5a98;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5a72;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5a72:
    /* LD E,$23 */
    /* 06:5a72 */     ctx->e = 0x23;
    /* LDH A,($FF00+$f6) */
    /* 06:5a74 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $b2 */
    /* 06:5a76 */     gb_cp8(ctx, 0xb2);
    /* JR NZ,23 */
    /* 06:5a78 */     if (!ctx->f_z) {
        ctx->pc = 0x5a91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a7a;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5a7a:
    /* LD E,$80 */
    /* 06:5a7a */     ctx->e = 0x80;
    /* LD A,($db0e) */
    /* 06:5a7c */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $02 */
    /* 06:5a7f */     gb_cp8(ctx, 0x02);
    /* JR NZ,7 */
    /* 06:5a81 */     if (!ctx->f_z) {
        ctx->pc = 0x5a8a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5a83;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5a83:
    /* CALL $3b09 */
    /* 06:5a83 */     gb_push16(ctx, 0x5a86);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a86:
    /* LD (HL),$02 */
    /* 06:5a86 */     gb_write8(ctx, ctx->hl, 0x02);
    /* LD E,$81 */
    /* 06:5a88 */     ctx->e = 0x81;
    ctx->pc = 0x5a8a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5a8a:
    /* LD A,E */
    /* 06:5a8a */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 06:5a8b */     gb_push16(ctx, 0x5a8e);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5a8e:
    /* JP $5acc */
    /* 06:5a8e */     gb_tick(ctx, 16);
    ctx->pc = 0x5acc; return;
loc_5a91:
    /* LD A,E */
    /* 06:5a91 */     ctx->a = ctx->e;
    /* CALL $237c */
    /* 06:5a92 */     gb_push16(ctx, 0x5a95);
    ctx->pc = 0x237c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5a95:
    /* CALL $5acc */
    /* 06:5a95 */     gb_push16(ctx, 0x5a98);
    ctx->pc = 0x5acc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5a98:
    /* LDH A,($FF00+$f0) */
    /* 06:5a98 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:5a9a */     gb_push16(ctx, 0x5a9b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a9b:
    /* RST $20 */
    /* 06:5a9b */     gb_push16(ctx, 0x5a9c);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5a9c:
    /* LD E,D */
    /* 06:5a9c */     ctx->e = ctx->d;
    /* LD A,(HL+) */
    /* 06:5a9d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 06:5a9d */     ctx->hl++;
    /* LD E,E */
    /* 06:5a9e */     ctx->e = ctx->e;
    /* AND E */
    /* 06:5a9f */     gb_and8(ctx, ctx->e);
    /* LD E,D */
    /* 06:5aa0 */     ctx->e = ctx->d;
    /* POP DE */
    /* 06:5aa1 */     ctx->de = gb_pop16(ctx);
    /* LD E,D */
    /* 06:5aa2 */     ctx->e = ctx->d;
    /* LD A,($c19f) */
    /* 06:5aa3 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 06:5aa6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,39 */
    /* 06:5aa7 */     if (!ctx->f_z) {
        ctx->pc = 0x5ad0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5aa9;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5aa9:
    /* LD A,($c177) */
    /* 06:5aa9 */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 06:5aac */     gb_and8(ctx, ctx->a);
    /* JR NZ,20 */
    /* 06:5aad */     if (!ctx->f_z) {
        ctx->pc = 0x5ac3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5aaf;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5aaf:
    /* LD A,$03 */
    /* 06:5aaf */     ctx->a = 0x03;
    /* LD ($db0e),A */
    /* 06:5ab1 */     gb_write8(ctx, 0xdb0e, ctx->a);
    /* LD A,$0d */
    /* 06:5ab4 */     ctx->a = 0x0d;
    /* LDH ($FF00+$a5),A */
    /* 06:5ab6 */     gb_write8(ctx, 0xffa5, ctx->a);
    /* LD A,$83 */
    /* 06:5ab8 */     ctx->a = 0x83;
    /* CALL $236a */
    /* 06:5aba */     gb_push16(ctx, 0x5abd);
    ctx->pc = 0x236a;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
    return;
loc_5abd:
    /* CALL $5acc */
    /* 06:5abd */     gb_push16(ctx, 0x5ac0);
    ctx->pc = 0x5acc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ac0:
    /* JP $3b09 */
    /* 06:5ac0 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5ac3:
    /* CALL $3b09 */
    /* 06:5ac3 */     gb_push16(ctx, 0x5ac6);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ac6:
    /* LD (HL),B */
    /* 06:5ac6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$84 */
    /* 06:5ac7 */     ctx->a = 0x84;
    /* CALL $236a */
    /* 06:5ac9 */     gb_push16(ctx, 0x5acc);
    ctx->pc = 0x236a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_5acc:
    /* LD A,$18 */
    /* 06:5acc */     ctx->a = 0x18;
    /* LDH ($FF00+$f3),A */
    /* 06:5ace */     gb_write8(ctx, 0xfff3, ctx->a);
    ctx->pc = 0x5ad0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_5ad0:
    /* RET */
    /* 06:5ad0 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:5ad1 */
void func_06_5ad1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ad1: goto loc_5ad1;
        case 0x5ad7: goto loc_5ad7;
        case 0x5ada: goto loc_5ada;
        case 0x5add: goto loc_5add;
        case 0x5ade: goto loc_5ade;
        default: break;
    }

loc_5ad1:
    /* LD A,($c19f) */
    /* 06:5ad1 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 06:5ad4 */     gb_and8(ctx, ctx->a);
    /* JR NZ,7 */
    /* 06:5ad5 */     if (!ctx->f_z) {
        ctx->pc = 0x5ade;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ad7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5ad7:
    /* CALL $0c08 */
    /* 06:5ad7 */     gb_push16(ctx, 0x5ada);
    ctx->pc = 0xc08;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ada:
    /* CALL $3b09 */
    /* 06:5ada */     gb_push16(ctx, 0x5add);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5add:
    /* LD (HL),B */
    /* 06:5add */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x5ade;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ade:
    /* RET */
    /* 06:5ade */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:5ae4 */
void func_06_5ae4(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ae4: goto loc_5ae4;
        case 0x5aeb: goto loc_5aeb;
        case 0x5aee: goto loc_5aee;
        case 0x5af0: goto loc_5af0;
        case 0x5af3: goto loc_5af3;
        case 0x5b0c: goto loc_5b0c;
        case 0x5b1c: goto loc_5b1c;
        case 0x5b1f: goto loc_5b1f;
        case 0x5b27: goto loc_5b27;
        case 0x5b4c: goto loc_5b4c;
        default: break;
    }

loc_5ae4:
    /* LD HL,SP+-12 */
    /* 06:5ae4 */     gb_ld_hl_sp_n(ctx, -12);
    /* LD HL,SP+-81 */
    /* 06:5ae6 */     gb_ld_hl_sp_n(ctx, -81);
    /* CALL $3b03 */
    /* 06:5ae8 */     gb_push16(ctx, 0x5aeb);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5aeb:
    /* CALL $0c01 */
    /* 06:5aeb */     gb_push16(ctx, 0x5aee);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5aee:
    /* JR NZ,55 */
    /* 06:5aee */     if (!ctx->f_z) {
        ctx->pc = 0x5b27;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5af0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5af0:
    /* CALL $2804 */
    /* 06:5af0 */     gb_push16(ctx, 0x5af3);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5af3:
    /* AND $07 */
    /* 06:5af3 */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:5af5 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5af6 */     ctx->d = ctx->b;
    /* LD HL,$5adf */
    /* 06:5af7 */     ctx->hl = 0x5adf;
    /* ADD HL,DE */
    /* 06:5afa */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5afb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:5afc */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5aff */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5b00 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,E */
    /* 06:5b01 */     ctx->a = ctx->e;
    /* AND $04 */
    /* 06:5b02 */     gb_and8(ctx, 0x04);
    /* LD HL,$c380 */
    /* 06:5b04 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5b07 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5b08 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:5b09 */     gb_push16(ctx, 0x5b0c);
    ctx->pc = 0x2804;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_5b0c:
    /* AND $07 */
    /* 06:5b0c */     gb_and8(ctx, 0x07);
    /* LD E,A */
    /* 06:5b0e */     ctx->e = ctx->a;
    /* LD HL,$5adf */
    /* 06:5b0f */     ctx->hl = 0x5adf;
    /* ADD HL,DE */
    /* 06:5b12 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5b13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:5b14 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5b17 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5b18 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 06:5b19 */     gb_push16(ctx, 0x5b1c);
    ctx->pc = 0xc01;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_5b1c:
    /* CALL $2804 */
    /* 06:5b1c */     gb_push16(ctx, 0x5b1f);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b1f:
    /* AND $1f */
    /* 06:5b1f */     gb_and8(ctx, 0x1f);
    /* ADD A,$30 */
    /* 06:5b21 */     gb_add8(ctx, 0x30);
    /* LD (HL),A */
    /* 06:5b23 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3b09 */
    /* 06:5b24 */     gb_push16(ctx, 0x5b27);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5b27:
    /* JP $5b4c */
    /* 06:5b27 */     gb_tick(ctx, 16);
    ctx->pc = 0x5b4c; return;
loc_5b4c:
    /* LDH A,($FF00+$e7) */
    /* 06:5b4c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:5b4e */     gb_rra(ctx);
    /* RRA */
    /* 06:5b4f */     gb_rra(ctx);
    /* RRA */
    /* 06:5b50 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5b51 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:5b53 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5b2a */
void func_06_5b2a(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b2a: goto loc_5b2a;
        case 0x5b2d: goto loc_5b2d;
        case 0x5b30: goto loc_5b30;
        case 0x5b35: goto loc_5b35;
        case 0x5b38: goto loc_5b38;
        case 0x5b3a: goto loc_5b3a;
        case 0x5b3f: goto loc_5b3f;
        case 0x5b41: goto loc_5b41;
        case 0x5b4c: goto loc_5b4c;
        default: break;
    }

loc_5b2a:
    /* CALL $6543 */
    /* 06:5b2a */     gb_push16(ctx, 0x5b2d);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b2d:
    /* CALL $3b1a */
    /* 06:5b2d */     gb_push16(ctx, 0x5b30);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b30:
    /* LDH A,($FF00+$e8) */
    /* 06:5b30 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:5b32 */     gb_and8(ctx, ctx->a);
    /* JR Z,23 */
    /* 06:5b33 */     if (ctx->f_z) {
        ctx->pc = 0x5b4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5b35;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5b35:
    /* CALL $0c01 */
    /* 06:5b35 */     gb_push16(ctx, 0x5b38);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b38:
    /* JR NZ,7 */
    /* 06:5b38 */     if (!ctx->f_z) {
        ctx->pc = 0x5b41;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b3a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5b3a:
    /* LD (HL),$30 */
    /* 06:5b3a */     gb_write8(ctx, ctx->hl, 0x30);
    /* CALL $3b09 */
    /* 06:5b3c */     gb_push16(ctx, 0x5b3f);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b3f:
    /* LD (HL),B */
    /* 06:5b3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:5b40 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_5b41:
    /* LD HL,$c320 */
    /* 06:5b41 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5b44 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:5b45 */     gb_write8(ctx, ctx->hl, 0x08);
    /* LD HL,$c310 */
    /* 06:5b47 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:5b4a */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:5b4b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5b4c;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5b4c:
    /* LDH A,($FF00+$e7) */
    /* 06:5b4c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:5b4e */     gb_rra(ctx);
    /* RRA */
    /* 06:5b4f */     gb_rra(ctx);
    /* RRA */
    /* 06:5b50 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5b51 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:5b53 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5b6b */
void func_06_5b6b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5b6b: goto loc_5b6b;
        case 0x5b79: goto loc_5b79;
        case 0x5b7d: goto loc_5b7d;
        case 0x5b83: goto loc_5b83;
        case 0x5b89: goto loc_5b89;
        case 0x5b8c: goto loc_5b8c;
        case 0x5b91: goto loc_5b91;
        case 0x5b94: goto loc_5b94;
        case 0x5b9a: goto loc_5b9a;
        case 0x5ba1: goto loc_5ba1;
        case 0x5ba4: goto loc_5ba4;
        case 0x5bb2: goto loc_5bb2;
        case 0x5bb6: goto loc_5bb6;
        case 0x5bc2: goto loc_5bc2;
        case 0x5bc4: goto loc_5bc4;
        case 0x5bc7: goto loc_5bc7;
        case 0x5bce: goto loc_5bce;
        case 0x5bd1: goto loc_5bd1;
        case 0x5bd4: goto loc_5bd4;
        case 0x5bd5: goto loc_5bd5;
        case 0x5bde: goto loc_5bde;
        case 0x5be5: goto loc_5be5;
        case 0x5bec: goto loc_5bec;
        case 0x5bf2: goto loc_5bf2;
        case 0x5bf8: goto loc_5bf8;
        case 0x5bfe: goto loc_5bfe;
        case 0x5c00: goto loc_5c00;
        case 0x5c04: goto loc_5c04;
        case 0x5c08: goto loc_5c08;
        default: break;
    }

loc_5b6b:
    /* LD BC,$016e */
    /* 06:5b6b */     ctx->bc = 0x016e;
    /* LD L,D */
    /* 06:5b6e */     ctx->l = ctx->d;
    /* LD HL,$2168 */
    /* 06:5b6f */     ctx->hl = 0x2168;
    /* LD L,(HL) */
    /* 06:5b72 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LD HL,$216c */
    /* 06:5b73 */     ctx->hl = 0x216c;
    /* CALL $0c01 */
    /* 06:5b76 */     gb_push16(ctx, 0x5b79);
    ctx->pc = 0xc01;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
    return;
loc_5b79:
    /* CP $01 */
    /* 06:5b79 */     gb_cp8(ctx, 0x01);
    /* JR NZ,6 */
    /* 06:5b7b */     if (!ctx->f_z) {
        ctx->pc = 0x5b83;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b7d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5b7d:
    /* LD (HL),B */
    /* 06:5b7d */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD A,$ff */
    /* 06:5b7e */     ctx->a = 0xff;
    /* LD ($db93),A */
    /* 06:5b80 */     gb_write8(ctx, 0xdb93, ctx->a);
    ctx->pc = 0x5b83;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5b83:
    /* LDH A,($FF00+$e7) */
    /* 06:5b83 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 06:5b85 */     gb_and8(ctx, 0x1f);
    /* JR NZ,8 */
    /* 06:5b87 */     if (!ctx->f_z) {
        ctx->pc = 0x5b91;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5b89;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b89:
    /* CALL $65b6 */
    /* 06:5b89 */     gb_push16(ctx, 0x5b8c);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b8c:
    /* LD HL,$c380 */
    /* 06:5b8c */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5b8f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:5b90 */     gb_write8(ctx, ctx->hl, ctx->e);
    ctx->pc = 0x5b91;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5b91:
    /* CALL $6443 */
    /* 06:5b91 */     gb_push16(ctx, 0x5b94);
    ctx->pc = 0x6443;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5b94:
    /* LD DE,$5b56 */
    /* 06:5b94 */     ctx->de = 0x5b56;
    /* CALL $3bb7 */
    /* 06:5b97 */     gb_push16(ctx, 0x5b9a);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_5b9a:
    /* LD A,($db56) */
    /* 06:5b9a */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 06:5b9d */     gb_cp8(ctx, 0x80);
    /* JR NZ,35 */
    /* 06:5b9f */     if (!ctx->f_z) {
        ctx->pc = 0x5bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5ba1:
    /* CALL $657c */
    /* 06:5ba1 */     gb_push16(ctx, 0x5ba4);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ba4:
    /* LD HL,$c320 */
    /* 06:5ba4 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5ba7 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:5ba8 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:5ba9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:5baa */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:5bad */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5bae */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5baf */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 06:5bb0 */     if (ctx->f_z) {
        ctx->pc = 0x5bb6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bb2;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_5bb2:
    /* AND $80 */
    /* 06:5bb2 */     gb_and8(ctx, 0x80);
    /* JR Z,14 */
    /* 06:5bb4 */     if (ctx->f_z) {
        ctx->pc = 0x5bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bb6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5bb6:
    /* LD (HL),B */
    /* 06:5bb6 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:5bb7 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5bba */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:5bbb */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 06:5bbc */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $3f */
    /* 06:5bbe */     gb_and8(ctx, 0x3f);
    /* JR NZ,2 */
    /* 06:5bc0 */     if (!ctx->f_z) {
        ctx->pc = 0x5bc4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bc2;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5bc2:
    /* LD (HL),$10 */
    /* 06:5bc2 */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x5bc4;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5bc4:
    /* CALL $64c8 */
    /* 06:5bc4 */     gb_push16(ctx, 0x5bc7);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bc7:
    /* LDH A,($FF00+$ef) */
    /* 06:5bc7 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 06:5bc9 */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $641c */
    /* 06:5bcb */     gb_push16(ctx, 0x5bce);
    ctx->pc = 0x641c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_5bce:
    /* CALL $3d81 */
    /* 06:5bce */     gb_push16(ctx, 0x5bd1);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bd1:
    /* CALL $645f */
    /* 06:5bd1 */     gb_push16(ctx, 0x5bd4);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5bd4:
    /* RET NC */
    /* 06:5bd4 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5bd5;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5bd5:
    /* LD E,$30 */
    /* 06:5bd5 */     ctx->e = 0x30;
    /* LD A,($db66) */
    /* 06:5bd7 */     ctx->a = gb_read8(ctx, 0xdb66);
    /* AND $02 */
    /* 06:5bda */     gb_and8(ctx, 0x02);
    /* JR Z,20 */
    /* 06:5bdc */     if (ctx->f_z) {
        ctx->pc = 0x5bf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bde;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5bde:
    /* LD A,($db56) */
    /* 06:5bde */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 06:5be1 */     gb_cp8(ctx, 0x01);
    /* JR NZ,13 */
    /* 06:5be3 */     if (!ctx->f_z) {
        ctx->pc = 0x5bf2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5be5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5be5:
    /* XOR A */
    /* 06:5be5 */     gb_xor8(ctx, ctx->a);
    /* LD ($db56),A */
    /* 06:5be6 */     gb_write8(ctx, 0xdb56, ctx->a);
    /* CALL $0c01 */
    /* 06:5be9 */     gb_push16(ctx, 0x5bec);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5bec:
    /* LD (HL),$10 */
    /* 06:5bec */     gb_write8(ctx, ctx->hl, 0x10);
    /* LD E,$2f */
    /* 06:5bee */     ctx->e = 0x2f;
    /* JR 14 */
    /* 06:5bf0 */     gb_tick(ctx, 12);
    ctx->pc = 0x5c00; return;
loc_5bf2:
    /* LD A,($db56) */
    /* 06:5bf2 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* AND A */
    /* 06:5bf5 */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 06:5bf6 */     if (ctx->f_z) {
        ctx->pc = 0x5c00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5bf8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5bf8:
    /* LD E,$31 */
    /* 06:5bf8 */     ctx->e = 0x31;
    /* CP $01 */
    /* 06:5bfa */     gb_cp8(ctx, 0x01);
    /* JR NZ,2 */
    /* 06:5bfc */     if (!ctx->f_z) {
        ctx->pc = 0x5c00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5bfe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5bfe:
    /* LD E,$32 */
    /* 06:5bfe */     ctx->e = 0x32;
    ctx->pc = 0x5c00;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c00:
    /* LD A,E */
    /* 06:5c00 */     ctx->a = ctx->e;
    /* JP $5c04 */
    /* 06:5c01 */     gb_tick(ctx, 16);
    ctx->pc = 0x5c04; return;
loc_5c04:
    /* LD A,E */
    /* 06:5c04 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 06:5c05 */     gb_push16(ctx, 0x5c08);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_5c08:
    /* LD HL,$c19f */
    /* 06:5c08 */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:5c0b */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* RET */
    /* 06:5c0d */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:5c0e */
void func_06_5c0e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c0e: goto loc_5c0e;
        case 0x5c2b: goto loc_5c2b;
        case 0x5c2e: goto loc_5c2e;
        case 0x5c3a: goto loc_5c3a;
        case 0x5c3d: goto loc_5c3d;
        case 0x5c40: goto loc_5c40;
        case 0x5c41: goto loc_5c41;
        case 0x5c47: goto loc_5c47;
        case 0x5c4c: goto loc_5c4c;
        default: break;
    }

loc_5c0e:
    /* LD HL,$c210 */
    /* 06:5c0e */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:5c11 */     gb_add16(ctx, ctx->bc);
    /* LD A,$49 */
    /* 06:5c12 */     ctx->a = 0x49;
    /* LD (HL),A */
    /* 06:5c14 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 06:5c15 */     gb_push16(ctx, ctx->bc);
    /* SLA r */
    /* 06:5c16 */     ctx->c = gb_sla(ctx, ctx->c);
    /* SLA r */
    /* 06:5c18 */     ctx->c = gb_sla(ctx, ctx->c);
    /* LD HL,$d580 */
    /* 06:5c1a */     ctx->hl = 0xd580;
    /* ADD HL,BC */
    /* 06:5c1d */     gb_add16(ctx, ctx->bc);
    /* INC HL */
    /* 06:5c1e */     ctx->hl++;
    /* INC HL */
    /* 06:5c1f */     ctx->hl++;
    /* LD A,$08 */
    /* 06:5c20 */     ctx->a = 0x08;
    /* LD (HL),A */
    /* 06:5c22 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* INC HL */
    /* 06:5c23 */     ctx->hl++;
    /* LD A,$0a */
    /* 06:5c24 */     ctx->a = 0x0a;
    /* LD (HL),A */
    /* 06:5c26 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP BC */
    /* 06:5c27 */     ctx->bc = gb_pop16(ctx);
    /* CALL $5c71 */
    /* 06:5c28 */     gb_push16(ctx, 0x5c2b);
    ctx->pc = 0x5c71;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
    return;
loc_5c2b:
    /* CALL $64c8 */
    /* 06:5c2b */     gb_push16(ctx, 0x5c2e);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c2e:
    /* LDH A,($FF00+$e7) */
    /* 06:5c2e */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:5c30 */     gb_rra(ctx);
    /* RRA */
    /* 06:5c31 */     gb_rra(ctx);
    /* RRA */
    /* 06:5c32 */     gb_rra(ctx);
    /* RRA */
    /* 06:5c33 */     gb_rra(ctx);
    /* RRA */
    /* 06:5c34 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5c35 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 06:5c37 */     gb_push16(ctx, 0x5c3a);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
    return;
loc_5c3a:
    /* CALL $641c */
    /* 06:5c3a */     gb_push16(ctx, 0x5c3d);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c3d:
    /* CALL $645f */
    /* 06:5c3d */     gb_push16(ctx, 0x5c40);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5c40:
    /* RET NC */
    /* 06:5c40 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5c41;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5c41:
    /* LD A,($db55) */
    /* 06:5c41 */     ctx->a = gb_read8(ctx, 0xdb55);
    /* AND A */
    /* 06:5c44 */     gb_and8(ctx, ctx->a);
    /* JR NZ,5 */
    /* 06:5c45 */     if (!ctx->f_z) {
        ctx->pc = 0x5c4c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5c47;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5c47:
    /* LD A,$01 */
    /* 06:5c47 */     ctx->a = 0x01;
    /* LD ($db55),A */
    /* 06:5c49 */     gb_write8(ctx, 0xdb55, ctx->a);
    ctx->pc = 0x5c4c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5c4c:
    /* LD A,$40 */
    /* 06:5c4c */     ctx->a = 0x40;
    /* JP $236a */
    /* 06:5c4e */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
}

/* Function at 06:5c51 */
void func_06_5c51(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5c51: goto loc_5c51;
        case 0x5c52: goto loc_5c52;
        case 0x5c56: goto loc_5c56;
        case 0x5c62: goto loc_5c62;
        case 0x5c66: goto loc_5c66;
        case 0x5c71: goto loc_5c71;
        case 0x5c84: goto loc_5c84;
        default: break;
    }

loc_5c51:
    /* RST $30 */
    /* 06:5c51 */     gb_push16(ctx, 0x5c52);
    ctx->pc = 0x30;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c52:
    /* NOP */
    /* 06:5c52 */     /* NOP */
    /* LD (HL),B */
    /* 06:5c53 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 06:5c54 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $30 */
    /* 06:5c55 */     gb_push16(ctx, 0x5c56);
    ctx->pc = 0x30;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c56:
    /* LD ($0272),SP */
    /* 06:5c56 */     gb_write16(ctx, 0x0272, ctx->sp);
    /* RLCA */
    /* 06:5c59 */     gb_rlca(ctx);
    /* NOP */
    /* 06:5c5a */     /* NOP */
    /* LD (HL),H */
    /* 06:5c5b */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 06:5c5c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 06:5c5d */     gb_rlca(ctx);
    /* LD ($0276),SP */
    /* 06:5c5e */     gb_write16(ctx, 0x0276, ctx->sp);
    /* RST $30 */
    /* 06:5c61 */     gb_push16(ctx, 0x5c62);
    ctx->pc = 0x30;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c62:
    /* NOP */
    /* 06:5c62 */     /* NOP */
    /* LD A,B */
    /* 06:5c63 */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 06:5c64 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RST $30 */
    /* 06:5c65 */     gb_push16(ctx, 0x5c66);
    ctx->pc = 0x30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5c66:
    /* LD ($027a),SP */
    /* 06:5c66 */     gb_write16(ctx, 0x027a, ctx->sp);
    /* RLCA */
    /* 06:5c69 */     gb_rlca(ctx);
    /* NOP */
    /* 06:5c6a */     /* NOP */
    /* LD A,H */
    /* 06:5c6b */     ctx->a = ctx->h;
    /* LD (BC),A */
    /* 06:5c6c */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 06:5c6d */     gb_rlca(ctx);
    /* LD ($027e),SP */
    /* 06:5c6e */     gb_write16(ctx, 0x027e, ctx->sp);
    ctx->pc = 0x5c71;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5c71:
    /* LDH A,($FF00+$f1) */
    /* 06:5c71 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:5c73 */     gb_rla(ctx);
    /* RLA */
    /* 06:5c74 */     gb_rla(ctx);
    /* RLA */
    /* 06:5c75 */     gb_rla(ctx);
    /* RLA */
    /* 06:5c76 */     gb_rla(ctx);
    /* AND $f0 */
    /* 06:5c77 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 06:5c79 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5c7a */     ctx->d = ctx->b;
    /* LD HL,$5c51 */
    /* 06:5c7b */     ctx->hl = 0x5c51;
    /* ADD HL,DE */
    /* 06:5c7e */     gb_add16(ctx, ctx->de);
    /* LD C,$04 */
    /* 06:5c7f */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:5c81 */     gb_push16(ctx, 0x5c84);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 96);
    if (ctx->stopped) return;
    return;
loc_5c84:
    /* LD A,$04 */
    /* 06:5c84 */     ctx->a = 0x04;
    /* JP $3d97 */
    /* 06:5c86 */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 06:5ce1 */
void func_06_5ce1(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5ce1: goto loc_5ce1;
        case 0x5ce4: goto loc_5ce4;
        case 0x5cea: goto loc_5cea;
        case 0x5ced: goto loc_5ced;
        case 0x5cf1: goto loc_5cf1;
        case 0x5cf8: goto loc_5cf8;
        case 0x5d00: goto loc_5d00;
        case 0x5d11: goto loc_5d11;
        case 0x5d1a: goto loc_5d1a;
        case 0x5d22: goto loc_5d22;
        case 0x5d2b: goto loc_5d2b;
        case 0x5d37: goto loc_5d37;
        case 0x5d39: goto loc_5d39;
        case 0x5d3d: goto loc_5d3d;
        case 0x5d49: goto loc_5d49;
        case 0x5d4b: goto loc_5d4b;
        case 0x5d4f: goto loc_5d4f;
        case 0x5d51: goto loc_5d51;
        case 0x5d57: goto loc_5d57;
        case 0x5d63: goto loc_5d63;
        case 0x5d6b: goto loc_5d6b;
        case 0x5d72: goto loc_5d72;
        case 0x5d7e: goto loc_5d7e;
        case 0x5d8a: goto loc_5d8a;
        case 0x5d8c: goto loc_5d8c;
        case 0x5d8f: goto loc_5d8f;
        case 0x5d99: goto loc_5d99;
        case 0x5d9c: goto loc_5d9c;
        case 0x5da1: goto loc_5da1;
        case 0x5daa: goto loc_5daa;
        default: break;
    }

loc_5ce1:
    /* CALL $3b09 */
    /* 06:5ce1 */     gb_push16(ctx, 0x5ce4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ce4:
    /* LD A,(HL) */
    /* 06:5ce4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$f0),A */
    /* 06:5ce5 */     gb_write8(ctx, 0xfff0, ctx->a);
    /* CALL $64c8 */
    /* 06:5ce7 */     gb_push16(ctx, 0x5cea);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_5cea:
    /* CALL $64f9 */
    /* 06:5cea */     gb_push16(ctx, 0x5ced);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ced:
    /* LDH A,($FF00+$f0) */
    /* 06:5ced */     ctx->a = gb_read8(ctx, 0xfff0);
    /* DEC A */
    /* 06:5cef */     ctx->a = gb_dec8(ctx, ctx->a);
    /* RST $00 */
    /* 06:5cf0 */     gb_push16(ctx, 0x5cf1);
    ctx->pc = 0x00;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5cf1:
    /* LD SP,HL */
    /* 06:5cf1 */     ctx->sp = ctx->hl;
    /* LD E,H */
    /* 06:5cf2 */     ctx->e = ctx->h;
    /* XOR A */
    /* 06:5cf3 */     gb_xor8(ctx, ctx->a);
    /* LD E,L */
    /* 06:5cf4 */     ctx->e = ctx->l;
    /* JP Z,$195d */
    /* 06:5cf5 */     if (ctx->f_z) {
        ctx->pc = 0x195d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5cf8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5cf8:
    /* LD E,(HL) */
    /* 06:5cf8 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$f6) */
    /* 06:5cf9 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $58 */
    /* 06:5cfb */     gb_cp8(ctx, 0x58);
    /* JP NZ,$5d8c */
    /* 06:5cfd */     if (!ctx->f_z) {
        ctx->pc = 0x5d8c;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d00;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5d00:
    /* LD HL,$c200 */
    /* 06:5d00 */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:5d03 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5d04 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d7),A */
    /* 06:5d05 */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD HL,$c210 */
    /* 06:5d07 */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:5d0a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5d0b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LDH ($FF00+$d8),A */
    /* 06:5d0c */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD DE,$0000 */
    /* 06:5d0e */     ctx->de = 0x0000;
    ctx->pc = 0x5d11;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_5d11:
    /* LD HL,$c3a0 */
    /* 06:5d11 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 06:5d14 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d15 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:5d16 */     gb_cp8(ctx, 0x02);
    /* JR NZ,55 */
    /* 06:5d18 */     if (!ctx->f_z) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d1a;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d1a:
    /* LD HL,$c420 */
    /* 06:5d1a */     ctx->hl = 0xc420;
    /* ADD HL,DE */
    /* 06:5d1d */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d1e */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5d1f */     gb_and8(ctx, ctx->a);
    /* JR Z,47 */
    /* 06:5d20 */     if (ctx->f_z) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5d22:
    /* LD HL,$c2e0 */
    /* 06:5d22 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 06:5d25 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d26 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $22 */
    /* 06:5d27 */     gb_cp8(ctx, 0x22);
    /* JR NC,38 */
    /* 06:5d29 */     if (!ctx->f_c) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d2b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d2b:
    /* LD HL,$c200 */
    /* 06:5d2b */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:5d2e */     gb_add16(ctx, ctx->de);
    /* LD L,(HL) */
    /* 06:5d2f */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$d7) */
    /* 06:5d30 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* SUB L */
    /* 06:5d32 */     gb_sub8(ctx, ctx->l);
    /* BIT 7,A */
    /* 06:5d33 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:5d35 */     if (ctx->f_z) {
        ctx->pc = 0x5d39;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d37;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d37:
    /* CPL */
    /* 06:5d37 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5d38 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5d39;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d39:
    /* CP $20 */
    /* 06:5d39 */     gb_cp8(ctx, 0x20);
    /* JR NC,20 */
    /* 06:5d3b */     if (!ctx->f_c) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d3d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d3d:
    /* LD HL,$c210 */
    /* 06:5d3d */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:5d40 */     gb_add16(ctx, ctx->de);
    /* LD L,(HL) */
    /* 06:5d41 */     ctx->l = gb_read8(ctx, ctx->hl);
    /* LDH A,($FF00+$d8) */
    /* 06:5d42 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* SUB L */
    /* 06:5d44 */     gb_sub8(ctx, ctx->l);
    /* BIT 7,A */
    /* 06:5d45 */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:5d47 */     if (ctx->f_z) {
        ctx->pc = 0x5d4b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5d49;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_5d49:
    /* CPL */
    /* 06:5d49 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5d4a */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x5d4b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5d4b:
    /* CP $20 */
    /* 06:5d4b */     gb_cp8(ctx, 0x20);
    /* JR NC,2 */
    /* 06:5d4d */     if (!ctx->f_c) {
        ctx->pc = 0x5d51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5d4f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5d4f:
    /* JR 80 */
    /* 06:5d4f */     gb_tick(ctx, 12);
    ctx->pc = 0x5da1; return;
loc_5d51:
    /* INC DE */
    /* 06:5d51 */     ctx->de++;
    /* LD A,E */
    /* 06:5d52 */     ctx->a = ctx->e;
    /* AND $0f */
    /* 06:5d53 */     gb_and8(ctx, 0x0f);
    /* JR NZ,-70 */
    /* 06:5d55 */     if (!ctx->f_z) {
        ctx->pc = 0x5d11;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5d57;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5d57:
    /* LD A,($c50c) */
    /* 06:5d57 */     ctx->a = gb_read8(ctx, 0xc50c);
    /* LD E,A */
    /* 06:5d5a */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5d5b */     ctx->d = ctx->b;
    /* LD HL,$c280 */
    /* 06:5d5c */     ctx->hl = 0xc280;
    /* ADD HL,DE */
    /* 06:5d5f */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d60 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5d61 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:5d62 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5d63;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5d63:
    /* LD HL,$c3a0 */
    /* 06:5d63 */     ctx->hl = 0xc3a0;
    /* ADD HL,DE */
    /* 06:5d66 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d67 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $05 */
    /* 06:5d68 */     gb_cp8(ctx, 0x05);
    /* RET NZ */
    /* 06:5d6a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x5d6b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_5d6b:
    /* LD HL,$c2f0 */
    /* 06:5d6b */     ctx->hl = 0xc2f0;
    /* ADD HL,DE */
    /* 06:5d6e */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5d6f */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:5d70 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:5d71 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x5d72;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_5d72:
    /* LD HL,$c200 */
    /* 06:5d72 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:5d75 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ee) */
    /* 06:5d76 */     ctx->a = gb_read8(ctx, 0xffee);
    /* SUB (HL) */
    /* 06:5d78 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 06:5d79 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 06:5d7b */     gb_cp8(ctx, 0x20);
    /* RET NC */
    /* 06:5d7d */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5d7e;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5d7e:
    /* LD HL,$c210 */
    /* 06:5d7e */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:5d81 */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 06:5d82 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB (HL) */
    /* 06:5d84 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$28 */
    /* 06:5d85 */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 06:5d87 */     gb_cp8(ctx, 0x50);
    /* RET NC */
    /* 06:5d89 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5d8a;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5d8a:
    /* JR 21 */
    /* 06:5d8a */     gb_tick(ctx, 12);
    ctx->pc = 0x5da1; return;
loc_5d8c:
    /* CALL $6596 */
    /* 06:5d8c */     gb_push16(ctx, 0x5d8f);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d8f:
    /* LD HL,$c380 */
    /* 06:5d8f */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5d92 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),E */
    /* 06:5d93 */     gb_write8(ctx, ctx->hl, ctx->e);
    /* ADD A,$18 */
    /* 06:5d94 */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:5d96 */     gb_cp8(ctx, 0x30);
    /* RET NC */
    /* 06:5d98 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5d99;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5d99:
    /* CALL $65a6 */
    /* 06:5d99 */     gb_push16(ctx, 0x5d9c);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5d9c:
    /* ADD A,$30 */
    /* 06:5d9c */     gb_add8(ctx, 0x30);
    /* CP $60 */
    /* 06:5d9e */     gb_cp8(ctx, 0x60);
    /* RET NC */
    /* 06:5da0 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5da1;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5da1:
    /* LD HL,$c340 */
    /* 06:5da1 */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:5da4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$12 */
    /* 06:5da5 */     gb_write8(ctx, ctx->hl, 0x12);
    /* CALL $0c01 */
    /* 06:5da7 */     gb_push16(ctx, 0x5daa);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5daa:
    /* LD (HL),$22 */
    /* 06:5daa */     gb_write8(ctx, ctx->hl, 0x22);
    /* JP $3b09 */
    /* 06:5dac */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:5daf */
void func_06_5daf(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5daf: goto loc_5daf;
        case 0x5db2: goto loc_5db2;
        case 0x5db5: goto loc_5db5;
        case 0x5db7: goto loc_5db7;
        case 0x5dbc: goto loc_5dbc;
        case 0x5dbf: goto loc_5dbf;
        case 0x5dc8: goto loc_5dc8;
        case 0x5e0a: goto loc_5e0a;
        case 0x5e0d: goto loc_5e0d;
        default: break;
    }

loc_5daf:
    /* CALL $3b30 */
    /* 06:5daf */     gb_push16(ctx, 0x5db2);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5db2:
    /* CALL $0c01 */
    /* 06:5db2 */     gb_push16(ctx, 0x5db5);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5db5:
    /* JR NZ,5 */
    /* 06:5db5 */     if (!ctx->f_z) {
        ctx->pc = 0x5dbc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5db7;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5db7:
    /* LD (HL),$30 */
    /* 06:5db7 */     gb_write8(ctx, ctx->hl, 0x30);
    /* JP $3b09 */
    /* 06:5db9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5dbc:
    /* CALL $3d76 */
    /* 06:5dbc */     gb_push16(ctx, 0x5dbf);
    ctx->pc = 0x3d76;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dbf:
    /* LD HL,$c320 */
    /* 06:5dbf */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:5dc2 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:5dc3 */     gb_write8(ctx, ctx->hl, 0x08);
    /* CALL $657c */
    /* 06:5dc5 */     gb_push16(ctx, 0x5dc8);
    ctx->pc = 0x657c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_5dc8:
    /* JR 64 */
    /* 06:5dc8 */     gb_tick(ctx, 12);
    ctx->pc = 0x5e0a; return;
loc_5e0a:
    /* CALL $5e16 */
    /* 06:5e0a */     gb_push16(ctx, 0x5e0d);
    ctx->pc = 0x5e16;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e0d:
    /* LD A,(HL) */
    /* 06:5e0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:5e0e */     gb_rra(ctx);
    /* RRA */
    /* 06:5e0f */     gb_rra(ctx);
    /* RRA */
    /* 06:5e10 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5e11 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:5e13 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5dca */
void func_06_5dca(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5dca: goto loc_5dca;
        case 0x5dcd: goto loc_5dcd;
        case 0x5dd0: goto loc_5dd0;
        case 0x5dd3: goto loc_5dd3;
        case 0x5dd7: goto loc_5dd7;
        case 0x5ddc: goto loc_5ddc;
        case 0x5de7: goto loc_5de7;
        case 0x5de9: goto loc_5de9;
        case 0x5df5: goto loc_5df5;
        case 0x5df7: goto loc_5df7;
        case 0x5e04: goto loc_5e04;
        case 0x5e07: goto loc_5e07;
        case 0x5e0a: goto loc_5e0a;
        case 0x5e0d: goto loc_5e0d;
        default: break;
    }

loc_5dca:
    /* CALL $3b30 */
    /* 06:5dca */     gb_push16(ctx, 0x5dcd);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dcd:
    /* CALL $0c01 */
    /* 06:5dcd */     gb_push16(ctx, 0x5dd0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5dd0:
    /* JP Z,$3b09 */
    /* 06:5dd0 */     if (ctx->f_z) {
        ctx->pc = 0x3b09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5dd3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_5dd3:
    /* AND $01 */
    /* 06:5dd3 */     gb_and8(ctx, 0x01);
    /* JR NZ,45 */
    /* 06:5dd5 */     if (!ctx->f_z) {
        ctx->pc = 0x5e04;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5dd7;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_5dd7:
    /* LD A,$20 */
    /* 06:5dd7 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 06:5dd9 */     gb_push16(ctx, 0x5ddc);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5ddc:
    /* LDH A,($FF00+$d7) */
    /* 06:5ddc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c250 */
    /* 06:5dde */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5de1 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:5de2 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 06:5de3 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:5de5 */     if (!ctx->f_z) {
        ctx->pc = 0x5de9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5de7;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_5de7:
    /* INC (HL) */
    /* 06:5de7 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5de8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5de9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5de9:
    /* DEC (HL) */
    /* 06:5de9 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 06:5dea */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c240 */
    /* 06:5dec */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5def */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:5df0 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 06:5df1 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:5df3 */     if (!ctx->f_z) {
        ctx->pc = 0x5df7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5df5;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5df5:
    /* INC (HL) */
    /* 06:5df5 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5df6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5df7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5df7:
    /* DEC (HL) */
    /* 06:5df7 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 06:5df8 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5dfb */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5dfc */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5dfd */     gb_and8(ctx, 0x80);
    /* LD HL,$c380 */
    /* 06:5dff */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5e02 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5e03 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5e04;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5e04:
    /* CALL $6543 */
    /* 06:5e04 */     gb_push16(ctx, 0x5e07);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e07:
    /* CALL $5e16 */
    /* 06:5e07 */     gb_push16(ctx, 0x5e0a);
    ctx->pc = 0x5e16;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e0a:
    /* CALL $5e16 */
    /* 06:5e0a */     gb_push16(ctx, 0x5e0d);
    ctx->pc = 0x5e16;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e0d:
    /* LD A,(HL) */
    /* 06:5e0d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:5e0e */     gb_rra(ctx);
    /* RRA */
    /* 06:5e0f */     gb_rra(ctx);
    /* RRA */
    /* 06:5e10 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:5e11 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:5e13 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:5e17 */
void func_06_5e17(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e17: goto loc_5e17;
        case 0x5e18: goto loc_5e18;
        case 0x5e1c: goto loc_5e1c;
        case 0x5e22: goto loc_5e22;
        case 0x5e27: goto loc_5e27;
        case 0x5e34: goto loc_5e34;
        case 0x5e36: goto loc_5e36;
        case 0x5e44: goto loc_5e44;
        case 0x5e46: goto loc_5e46;
        case 0x5e53: goto loc_5e53;
        case 0x5e56: goto loc_5e56;
        case 0x5e5d: goto loc_5e5d;
        case 0x5e64: goto loc_5e64;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_5e17:
    /* RST $28 */
    /* 06:5e17 */     gb_push16(ctx, 0x5e18);
    ctx->pc = 0x28;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5e18:
    /* ADD HL,HL */
    /* 06:5e18 */     gb_add16(ctx, ctx->hl);
    /* CALL $3b30 */
    /* 06:5e19 */     gb_push16(ctx, 0x5e1c);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e1c:
    /* LDH A,($FF00+$e7) */
    /* 06:5e1c */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 06:5e1e */     gb_and8(ctx, 0x03);
    /* JR NZ,49 */
    /* 06:5e20 */     if (!ctx->f_z) {
        ctx->pc = 0x5e53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e22;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5e22:
    /* LD A,$20 */
    /* 06:5e22 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 06:5e24 */     gb_push16(ctx, 0x5e27);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5e27:
    /* LDH A,($FF00+$d7) */
    /* 06:5e27 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 06:5e29 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5e2a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:5e2b */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:5e2e */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:5e2f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 06:5e30 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:5e32 */     if (!ctx->f_z) {
        ctx->pc = 0x5e36;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e34;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_5e34:
    /* INC (HL) */
    /* 06:5e34 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5e35 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e36;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e36:
    /* DEC (HL) */
    /* 06:5e36 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LDH A,($FF00+$d8) */
    /* 06:5e37 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 06:5e39 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:5e3a */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 06:5e3b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5e3e */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:5e3f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $80 */
    /* 06:5e40 */     gb_and8(ctx, 0x80);
    /* JR NZ,2 */
    /* 06:5e42 */     if (!ctx->f_z) {
        ctx->pc = 0x5e46;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5e44;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5e44:
    /* INC (HL) */
    /* 06:5e44 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5e45 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5e46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5e46:
    /* DEC (HL) */
    /* 06:5e46 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c240 */
    /* 06:5e47 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:5e4a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5e4b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:5e4c */     gb_and8(ctx, 0x80);
    /* LD HL,$c380 */
    /* 06:5e4e */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:5e51 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5e52 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x5e53;
    gb_tick(ctx, 76);
    if (ctx->stopped) return;
loc_5e53:
    /* CALL $5e04 */
    /* 06:5e53 */     gb_push16(ctx, 0x5e56);
    ctx->pc = 0x5e04;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5e56:
    /* LDH A,($FF00+$ec) */
    /* 06:5e56 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 06:5e58 */     gb_cp8(ctx, 0x88);
    /* JP NC,$65dd */
    /* 06:5e5a */     if (!ctx->f_c) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e5d:
    /* LDH A,($FF00+$ee) */
    /* 06:5e5d */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 06:5e5f */     gb_cp8(ctx, 0xa8);
    /* JP NC,$65dd */
    /* 06:5e61 */     if (!ctx->f_c) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e64;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e64:
    /* RET */
    /* 06:5e64 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:5eb5 */
void func_06_5eb5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5eb5: goto loc_5eb5;
        case 0x5edd: goto loc_5edd;
        case 0x5ee0: goto loc_5ee0;
        case 0x5ee8: goto loc_5ee8;
        case 0x5eee: goto loc_5eee;
        case 0x5ef0: goto loc_5ef0;
        case 0x5f0a: goto loc_5f0a;
        case 0x5f0f: goto loc_5f0f;
        case 0x5f12: goto loc_5f12;
        case 0x5f15: goto loc_5f15;
        case 0x5f18: goto loc_5f18;
        case 0x5f1b: goto loc_5f1b;
        case 0x5f25: goto loc_5f25;
        case 0x6480: goto loc_6480;
        case 0x6482: goto loc_6482;
        case 0x648e: goto loc_648e;
        case 0x6495: goto loc_6495;
        case 0x6499: goto loc_6499;
        case 0x64a1: goto loc_64a1;
        case 0x64b7: goto loc_64b7;
        case 0x64be: goto loc_64be;
        case 0x64c4: goto loc_64c4;
        case 0x64c6: goto loc_64c6;
        default: break;
    }

loc_5eb5:
    /* LDH ($FF00+$ee),A */
    /* 06:5eb5 */     gb_write8(ctx, 0xffee, ctx->a);
    /* LD A,($c145) */
    /* 06:5eb7 */     ctx->a = gb_read8(ctx, 0xc145);
    /* SUB $10 */
    /* 06:5eba */     gb_sub8(ctx, 0x10);
    /* LDH ($FF00+$ec),A */
    /* 06:5ebc */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD A,$6c */
    /* 06:5ebe */     ctx->a = 0x6c;
    /* LDH ($FF00+$9d),A */
    /* 06:5ec0 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD A,$02 */
    /* 06:5ec2 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:5ec4 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$03 */
    /* 06:5ec6 */     ctx->a = 0x03;
    /* LDH ($FF00+$9e),A */
    /* 06:5ec8 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* XOR A */
    /* 06:5eca */     gb_xor8(ctx, ctx->a);
    /* LD ($c137),A */
    /* 06:5ecb */     gb_write8(ctx, 0xc137, ctx->a);
    /* LD ($c16a),A */
    /* 06:5ece */     gb_write8(ctx, 0xc16a, ctx->a);
    /* LD ($c122),A */
    /* 06:5ed1 */     gb_write8(ctx, 0xc122, ctx->a);
    /* LD ($c121),A */
    /* 06:5ed4 */     gb_write8(ctx, 0xc121, ctx->a);
    /* LD DE,$5e95 */
    /* 06:5ed7 */     ctx->de = 0x5e95;
    /* CALL $3c6e */
    /* 06:5eda */     gb_push16(ctx, 0x5edd);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 212);
    if (ctx->stopped) return;
    return;
loc_5edd:
    /* CALL $3d81 */
    /* 06:5edd */     gb_push16(ctx, 0x5ee0);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5ee0:
    /* LD E,$00 */
    /* 06:5ee0 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 06:5ee2 */     ctx->a = gb_read8(ctx, 0xff98);
    /* CP $30 */
    /* 06:5ee4 */     gb_cp8(ctx, 0x30);
    /* JR C,8 */
    /* 06:5ee6 */     if (ctx->f_c) {
        ctx->pc = 0x5ef0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5ee8;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_5ee8:
    /* LD E,$01 */
    /* 06:5ee8 */     ctx->e = 0x01;
    /* CP $60 */
    /* 06:5eea */     gb_cp8(ctx, 0x60);
    /* JR C,2 */
    /* 06:5eec */     if (ctx->f_c) {
        ctx->pc = 0x5ef0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x5eee;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5eee:
    /* LD E,$02 */
    /* 06:5eee */     ctx->e = 0x02;
    ctx->pc = 0x5ef0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5ef0:
    /* LD A,E */
    /* 06:5ef0 */     ctx->a = ctx->e;
    /* LDH ($FF00+$f1),A */
    /* 06:5ef1 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* RLA */
    /* 06:5ef3 */     gb_rla(ctx);
    /* RLA */
    /* 06:5ef4 */     gb_rla(ctx);
    /* RLA */
    /* 06:5ef5 */     gb_rla(ctx);
    /* RLA */
    /* 06:5ef6 */     gb_rla(ctx);
    /* AND $f0 */
    /* 06:5ef7 */     gb_and8(ctx, 0xf0);
    /* LD E,A */
    /* 06:5ef9 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:5efa */     ctx->d = ctx->b;
    /* LD HL,$5e65 */
    /* 06:5efb */     ctx->hl = 0x5e65;
    /* ADD HL,DE */
    /* 06:5efe */     gb_add16(ctx, ctx->de);
    /* LDH A,($FF00+$ec) */
    /* 06:5eff */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $04 */
    /* 06:5f01 */     gb_sub8(ctx, 0x04);
    /* LDH ($FF00+$ec),A */
    /* 06:5f03 */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD C,$04 */
    /* 06:5f05 */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:5f07 */     gb_push16(ctx, 0x5f0a);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_5f0a:
    /* LD A,$04 */
    /* 06:5f0a */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 06:5f0c */     gb_push16(ctx, 0x5f0f);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f0f:
    /* CALL $3d81 */
    /* 06:5f0f */     gb_push16(ctx, 0x5f12);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f12:
    /* CALL $64c8 */
    /* 06:5f12 */     gb_push16(ctx, 0x5f15);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f15:
    /* CALL $641c */
    /* 06:5f15 */     gb_push16(ctx, 0x5f18);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f18:
    /* LDH A,($FF00+$f0) */
    /* 06:5f18 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:5f1a */     gb_push16(ctx, 0x5f1b);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_5f1b:
    /* LD (HL-),A */
    /* 06:5f1b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:5f1b */     ctx->hl--;
    /* LD E,A */
    /* 06:5f1c */     ctx->e = ctx->a;
    /* LD D,(HL) */
    /* 06:5f1d */     ctx->d = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 06:5f1e */     ctx->e = ctx->a;
    /* SUB E */
    /* 06:5f1f */     gb_sub8(ctx, ctx->e);
    /* LD E,A */
    /* 06:5f20 */     ctx->e = ctx->a;
    /* LD E,$60 */
    /* 06:5f21 */     ctx->e = 0x60;
    /* DAA */
    /* 06:5f23 */     gb_daa(ctx);
    /* LD H,B */
    /* 06:5f24 */     ctx->h = ctx->b;
    ctx->pc = 0x5f25;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_5f25:
    /* LDH A,($FF00+$99) */
    /* 06:5f25 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 06:5f27 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 06:5f2a */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$28 */
    /* 06:5f2b */     gb_add8(ctx, 0x28);
    /* CP $50 */
    /* 06:5f2d */     gb_cp8(ctx, 0x50);
    /* JP $6480 */
    /* 06:5f2f */     gb_tick(ctx, 16);
    ctx->pc = 0x6480; return;
loc_6480:
    /* JR NC,68 */
    /* 06:6480 */     if (!ctx->f_c) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6482;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6482:
    /* LDH A,($FF00+$98) */
    /* 06:6482 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 06:6484 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 06:6487 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 06:6488 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 06:648a */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 06:648c */     if (!ctx->f_c) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x648e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_648e:
    /* INC E */
    /* 06:648e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 06:648f */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $78 */
    /* 06:6491 */     gb_cp8(ctx, 0x78);
    /* JR Z,12 */
    /* 06:6493 */     if (ctx->f_z) {
        ctx->pc = 0x64a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6495;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6495:
    /* PUSH DE */
    /* 06:6495 */     gb_push16(ctx, ctx->de);
    /* CALL $65b6 */
    /* 06:6496 */     gb_push16(ctx, 0x6499);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6499:
    /* LDH A,($FF00+$9e) */
    /* 06:6499 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 06:649b */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 06:649d */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 06:649e */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 06:649f */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64a1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64a1:
    /* LD HL,$c1ad */
    /* 06:64a1 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 06:64a4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 06:64a6 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 06:64a9 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 06:64ac */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 06:64ad */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 06:64b0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 06:64b1 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 06:64b4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 06:64b5 */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64b7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_64b7:
    /* LD A,($db9a) */
    /* 06:64b7 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 06:64ba */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 06:64bc */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64be;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64be:
    /* LDH A,($FF00+$cc) */
    /* 06:64be */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 06:64c0 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 06:64c2 */     if (ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64c4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64c4:
    /* SCF */
    /* 06:64c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 06:64c5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_64c6:
    /* AND A */
    /* 06:64c6 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 06:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:5f32 */
void func_06_5f32(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f32: goto loc_5f32;
        case 0x5f35: goto loc_5f35;
        case 0x5f36: goto loc_5f36;
        case 0x5f3b: goto loc_5f3b;
        case 0x5f51: goto loc_5f51;
        case 0x5f53: goto loc_5f53;
        default: break;
    }

loc_5f32:
    /* CALL $5f25 */
    /* 06:5f32 */     gb_push16(ctx, 0x5f35);
    ctx->pc = 0x5f25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f35:
    /* RET NC */
    /* 06:5f35 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5f36;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f36:
    /* LD A,$17 */
    /* 06:5f36 */     ctx->a = 0x17;
    /* CALL $237c */
    /* 06:5f38 */     gb_push16(ctx, 0x5f3b);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f3b:
    /* LD HL,$c19f */
    /* 06:5f3b */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:5f3e */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* LD A,($d415) */
    /* 06:5f40 */     ctx->a = gb_read8(ctx, 0xd415);
    /* AND $01 */
    /* 06:5f43 */     gb_and8(ctx, 0x01);
    /* LD HL,$c2b0 */
    /* 06:5f45 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5f48 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:5f49 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($db75) */
    /* 06:5f4a */     ctx->a = gb_read8(ctx, 0xdb75);
    /* CP $07 */
    /* 06:5f4d */     gb_cp8(ctx, 0x07);
    /* JR NZ,2 */
    /* 06:5f4f */     if (!ctx->f_z) {
        ctx->pc = 0x5f53;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f51;
    gb_tick(ctx, 112);
    if (ctx->stopped) return;
loc_5f51:
    /* INC (HL) */
    /* 06:5f51 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* INC (HL) */
    /* 06:5f52 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x5f53;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_5f53:
    /* JP $3b09 */
    /* 06:5f53 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:5f56 */
void func_06_5f56(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f56: goto loc_5f56;
        case 0x5f59: goto loc_5f59;
        case 0x5f5a: goto loc_5f5a;
        case 0x5f60: goto loc_5f60;
        case 0x5f6b: goto loc_5f6b;
        case 0x5f6d: goto loc_5f6d;
        case 0x5f70: goto loc_5f70;
        case 0x5f78: goto loc_5f78;
        case 0x5f7d: goto loc_5f7d;
        default: break;
    }

loc_5f56:
    /* CALL $5f25 */
    /* 06:5f56 */     gb_push16(ctx, 0x5f59);
    ctx->pc = 0x5f25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f59:
    /* RET NC */
    /* 06:5f59 */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x5f5a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f5a:
    /* LD A,($db0d) */
    /* 06:5f5a */     ctx->a = gb_read8(ctx, 0xdb0d);
    /* AND A */
    /* 06:5f5d */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 06:5f5e */     if (!ctx->f_z) {
        ctx->pc = 0x5f78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f60;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5f60:
    /* LD HL,$c2b0 */
    /* 06:5f60 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5f63 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:5f64 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $01 */
    /* 06:5f65 */     gb_and8(ctx, 0x01);
    /* LD A,$18 */
    /* 06:5f67 */     ctx->a = 0x18;
    /* JR Z,2 */
    /* 06:5f69 */     if (ctx->f_z) {
        ctx->pc = 0x5f6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x5f6b;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5f6b:
    /* LD A,$19 */
    /* 06:5f6b */     ctx->a = 0x19;
    ctx->pc = 0x5f6d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_5f6d:
    /* CALL $237c */
    /* 06:5f6d */     gb_push16(ctx, 0x5f70);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_5f70:
    /* LD HL,$c19f */
    /* 06:5f70 */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:5f73 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* JP $3b09 */
    /* 06:5f75 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5f78:
    /* LD A,$1c */
    /* 06:5f78 */     ctx->a = 0x1c;
    /* CALL $237c */
    /* 06:5f7a */     gb_push16(ctx, 0x5f7d);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5f7d:
    /* LD HL,$c19f */
    /* 06:5f7d */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:5f80 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* RET */
    /* 06:5f82 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:5f8b */
void func_06_5f8b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5f8b: goto loc_5f8b;
        case 0x5f9a: goto loc_5f9a;
        case 0x5fa0: goto loc_5fa0;
        case 0x5fbb: goto loc_5fbb;
        case 0x5fbf: goto loc_5fbf;
        case 0x5fca: goto loc_5fca;
        case 0x5fcf: goto loc_5fcf;
        case 0x5fd7: goto loc_5fd7;
        case 0x6000: goto loc_6000;
        case 0x6003: goto loc_6003;
        case 0x6008: goto loc_6008;
        case 0x600f: goto loc_600f;
        case 0x6011: goto loc_6011;
        case 0x6014: goto loc_6014;
        case 0x601c: goto loc_601c;
        case 0x601d: goto loc_601d;
        default: break;
    }

loc_5f8b:
    /* INC E */
    /* 06:5f8b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,(HL+) */
    /* 06:5f8c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* 06:5f8c */     ctx->hl++;
    /* RLCA */
    /* 06:5f8d */     gb_rlca(ctx);
    /* RLCA */
    /* 06:5f8e */     gb_rlca(ctx);
    /* NOP */
    /* 06:5f8f */     /* NOP */
    /* NOP */
    /* 06:5f90 */     /* NOP */
    /* NOP */
    /* 06:5f91 */     /* NOP */
    /* NOP */
    /* 06:5f92 */     /* NOP */
    /* LD A,($c19f) */
    /* 06:5f93 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 06:5f96 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$601d */
    /* 06:5f97 */     if (!ctx->f_z) {
        ctx->pc = 0x601d;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5f9a;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
loc_5f9a:
    /* LD A,($c177) */
    /* 06:5f9a */     ctx->a = gb_read8(ctx, 0xc177);
    /* AND A */
    /* 06:5f9d */     gb_and8(ctx, ctx->a);
    /* JR NZ,111 */
    /* 06:5f9e */     if (!ctx->f_z) {
        ctx->pc = 0x600f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fa0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_5fa0:
    /* LD HL,$c2b0 */
    /* 06:5fa0 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5fa3 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:5fa4 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:5fa5 */     ctx->d = ctx->b;
    /* LD HL,$5f87 */
    /* 06:5fa6 */     ctx->hl = 0x5f87;
    /* ADD HL,DE */
    /* 06:5fa9 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:5faa */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$5f83 */
    /* 06:5fab */     ctx->hl = 0x5f83;
    /* ADD HL,DE */
    /* 06:5fae */     gb_add16(ctx, ctx->de);
    /* LD E,(HL) */
    /* 06:5faf */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,A */
    /* 06:5fb0 */     ctx->d = ctx->a;
    /* LD A,($db5e) */
    /* 06:5fb1 */     ctx->a = gb_read8(ctx, 0xdb5e);
    /* SUB E */
    /* 06:5fb4 */     gb_sub8(ctx, ctx->e);
    /* LD A,($db5d) */
    /* 06:5fb5 */     ctx->a = gb_read8(ctx, 0xdb5d);
    /* SBC A,D */
    /* 06:5fb8 */     gb_sbc8(ctx, ctx->d);
    /* JR NC,4 */
    /* 06:5fb9 */     if (!ctx->f_c) {
        ctx->pc = 0x5fbf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5fbb;
    gb_tick(ctx, 140);
    if (ctx->stopped) return;
loc_5fbb:
    /* LD A,$1b */
    /* 06:5fbb */     ctx->a = 0x1b;
    /* JR 82 */
    /* 06:5fbd */     gb_tick(ctx, 12);
    ctx->pc = 0x6011; return;
loc_5fbf:
    /* LD A,($db75) */
    /* 06:5fbf */     ctx->a = gb_read8(ctx, 0xdb75);
    /* INC A */
    /* 06:5fc2 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* AND $07 */
    /* 06:5fc3 */     gb_and8(ctx, 0x07);
    /* LD ($db75),A */
    /* 06:5fc5 */     gb_write8(ctx, 0xdb75, ctx->a);
    /* JR NZ,13 */
    /* 06:5fc8 */     if (!ctx->f_z) {
        ctx->pc = 0x5fd7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x5fca;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_5fca:
    /* LD A,$1e */
    /* 06:5fca */     ctx->a = 0x1e;
    /* CALL $237c */
    /* 06:5fcc */     gb_push16(ctx, 0x5fcf);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_5fcf:
    /* LD HL,$c19f */
    /* 06:5fcf */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:5fd2 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* JP $3b09 */
    /* 06:5fd4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_5fd7:
    /* LD HL,$c2b0 */
    /* 06:5fd7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5fda */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:5fdb */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:5fdc */     ctx->d = ctx->b;
    /* LD HL,$5f8b */
    /* 06:5fdd */     ctx->hl = 0x5f8b;
    /* ADD HL,DE */
    /* 06:5fe0 */     gb_add16(ctx, ctx->de);
    /* LD A,($db92) */
    /* 06:5fe1 */     ctx->a = gb_read8(ctx, 0xdb92);
    /* ADD A,(HL) */
    /* 06:5fe4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db92),A */
    /* 06:5fe5 */     gb_write8(ctx, 0xdb92, ctx->a);
    /* RL r */
    /* 06:5fe8 */     ctx->a = gb_rl(ctx, ctx->a);
    /* LD HL,$5f8f */
    /* 06:5fea */     ctx->hl = 0x5f8f;
    /* ADD HL,DE */
    /* 06:5fed */     gb_add16(ctx, ctx->de);
    /* RR r */
    /* 06:5fee */     ctx->a = gb_rr(ctx, ctx->a);
    /* LD A,($db91) */
    /* 06:5ff0 */     ctx->a = gb_read8(ctx, 0xdb91);
    /* ADC A,(HL) */
    /* 06:5ff3 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db91),A */
    /* 06:5ff4 */     gb_write8(ctx, 0xdb91, ctx->a);
    /* LD HL,$db0d */
    /* 06:5ff7 */     ctx->hl = 0xdb0d;
    /* INC (HL) */
    /* 06:5ffa */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$1a */
    /* 06:5ffb */     ctx->a = 0x1a;
    /* CALL $6011 */
    /* 06:5ffd */     gb_push16(ctx, 0x6000);
    ctx->pc = 0x6011;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_6000:
    /* CALL $3b09 */
    /* 06:6000 */     gb_push16(ctx, 0x6003);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6003:
    /* LD (HL),$04 */
    /* 06:6003 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $0c01 */
    /* 06:6005 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6008:
    /* LD (HL),$20 */
    /* 06:6008 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$01 */
    /* 06:600a */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 06:600c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 06:600e */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_600f:
    /* LD A,$1d */
    /* 06:600f */     ctx->a = 0x1d;
    ctx->pc = 0x6011;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6011:
    /* CALL $237c */
    /* 06:6011 */     gb_push16(ctx, 0x6014);
    ctx->pc = 0x237c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6014:
    /* LD HL,$c19f */
    /* 06:6014 */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:6017 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    /* CALL $3b09 */
    /* 06:6019 */     gb_push16(ctx, 0x601c);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
    return;
loc_601c:
    /* LD (HL),B */
    /* 06:601c */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x601d;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_601d:
    /* RET */
    /* 06:601d */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:601e */
void func_06_601e(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5fd7: goto loc_5fd7;
        case 0x6000: goto loc_6000;
        case 0x6003: goto loc_6003;
        case 0x6008: goto loc_6008;
        case 0x601e: goto loc_601e;
        case 0x6024: goto loc_6024;
        case 0x6026: goto loc_6026;
        default: break;
    }

loc_5fd7:
    /* LD HL,$c2b0 */
    /* 06:5fd7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:5fda */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:5fdb */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:5fdc */     ctx->d = ctx->b;
    /* LD HL,$5f8b */
    /* 06:5fdd */     ctx->hl = 0x5f8b;
    /* ADD HL,DE */
    /* 06:5fe0 */     gb_add16(ctx, ctx->de);
    /* LD A,($db92) */
    /* 06:5fe1 */     ctx->a = gb_read8(ctx, 0xdb92);
    /* ADD A,(HL) */
    /* 06:5fe4 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db92),A */
    /* 06:5fe5 */     gb_write8(ctx, 0xdb92, ctx->a);
    /* RL r */
    /* 06:5fe8 */     ctx->a = gb_rl(ctx, ctx->a);
    /* LD HL,$5f8f */
    /* 06:5fea */     ctx->hl = 0x5f8f;
    /* ADD HL,DE */
    /* 06:5fed */     gb_add16(ctx, ctx->de);
    /* RR r */
    /* 06:5fee */     ctx->a = gb_rr(ctx, ctx->a);
    /* LD A,($db91) */
    /* 06:5ff0 */     ctx->a = gb_read8(ctx, 0xdb91);
    /* ADC A,(HL) */
    /* 06:5ff3 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD ($db91),A */
    /* 06:5ff4 */     gb_write8(ctx, 0xdb91, ctx->a);
    /* LD HL,$db0d */
    /* 06:5ff7 */     ctx->hl = 0xdb0d;
    /* INC (HL) */
    /* 06:5ffa */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,$1a */
    /* 06:5ffb */     ctx->a = 0x1a;
    /* CALL $6011 */
    /* 06:5ffd */     gb_push16(ctx, 0x6000);
    ctx->pc = 0x6011;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_6000:
    /* CALL $3b09 */
    /* 06:6000 */     gb_push16(ctx, 0x6003);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6003:
    /* LD (HL),$04 */
    /* 06:6003 */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $0c01 */
    /* 06:6005 */     gb_push16(ctx, 0x6008);
    ctx->pc = 0xc01;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6008:
    /* LD (HL),$20 */
    /* 06:6008 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD A,$01 */
    /* 06:600a */     ctx->a = 0x01;
    /* LDH ($FF00+$f2),A */
    /* 06:600c */     gb_write8(ctx, 0xfff2, ctx->a);
    /* RET */
    /* 06:600e */     gb_ret(ctx);
    gb_tick(ctx, 48);
    return;
loc_601e:
    /* LD A,($c19f) */
    /* 06:601e */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 06:6021 */     gb_and8(ctx, ctx->a);
    /* JR NZ,2 */
    /* 06:6022 */     if (!ctx->f_z) {
        ctx->pc = 0x6026;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6024;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6024:
    /* JR -79 */
    /* 06:6024 */     gb_tick(ctx, 12);
    ctx->pc = 0x5fd7; return;
loc_6026:
    /* RET */
    /* 06:6026 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:6027 */
void func_06_6027(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6027: goto loc_6027;
        case 0x602a: goto loc_602a;
        case 0x602b: goto loc_602b;
        case 0x6031: goto loc_6031;
        case 0x6037: goto loc_6037;
        case 0x6041: goto loc_6041;
        case 0x6046: goto loc_6046;
        case 0x6049: goto loc_6049;
        case 0x604a: goto loc_604a;
        default: break;
    }

loc_6027:
    /* CALL $0c01 */
    /* 06:6027 */     gb_push16(ctx, 0x602a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_602a:
    /* RET NZ */
    /* 06:602a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x602b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_602b:
    /* LD A,($c19f) */
    /* 06:602b */     ctx->a = gb_read8(ctx, 0xc19f);
    /* AND A */
    /* 06:602e */     gb_and8(ctx, ctx->a);
    /* JR NZ,25 */
    /* 06:602f */     if (!ctx->f_z) {
        ctx->pc = 0x604a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6031;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6031:
    /* LD A,($c5a9) */
    /* 06:6031 */     ctx->a = gb_read8(ctx, 0xc5a9);
    /* AND A */
    /* 06:6034 */     gb_and8(ctx, ctx->a);
    /* JR NZ,15 */
    /* 06:6035 */     if (!ctx->f_z) {
        ctx->pc = 0x6046;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6037;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6037:
    /* LD A,$ff */
    /* 06:6037 */     ctx->a = 0xff;
    /* LD ($db93),A */
    /* 06:6039 */     gb_write8(ctx, 0xdb93, ctx->a);
    /* LD A,$9a */
    /* 06:603c */     ctx->a = 0x9a;
    /* CALL $236a */
    /* 06:603e */     gb_push16(ctx, 0x6041);
    ctx->pc = 0x236a;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6041:
    /* LD HL,$c19f */
    /* 06:6041 */     ctx->hl = 0xc19f;
    /* SET n,(HL) */
    /* 06:6044 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 7));
    ctx->pc = 0x6046;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6046:
    /* CALL $3b09 */
    /* 06:6046 */     gb_push16(ctx, 0x6049);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6049:
    /* LD (HL),B */
    /* 06:6049 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x604a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_604a:
    /* LD A,$02 */
    /* 06:604a */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:604c */     gb_write8(ctx, 0xffa1, ctx->a);
    /* RET */
    /* 06:604e */     gb_ret(ctx);
    gb_tick(ctx, 36);
    return;
}

/* Function at 06:6051 */
void func_06_6051(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6051: goto loc_6051;
        case 0x6056: goto loc_6056;
        case 0x6058: goto loc_6058;
        case 0x605e: goto loc_605e;
        case 0x6060: goto loc_6060;
        case 0x607a: goto loc_607a;
        case 0x607c: goto loc_607c;
        case 0x607e: goto loc_607e;
        case 0x6080: goto loc_6080;
        case 0x6089: goto loc_6089;
        case 0x608f: goto loc_608f;
        case 0x6092: goto loc_6092;
        case 0x6095: goto loc_6095;
        case 0x6098: goto loc_6098;
        case 0x60a0: goto loc_60a0;
        case 0x60a3: goto loc_60a3;
        case 0x60a4: goto loc_60a4;
        case 0x60ac: goto loc_60ac;
        case 0x60b4: goto loc_60b4;
        case 0x60be: goto loc_60be;
        case 0x60c0: goto loc_60c0;
        case 0x60c3: goto loc_60c3;
        case 0x60c6: goto loc_60c6;
        case 0x60c9: goto loc_60c9;
        case 0x60cc: goto loc_60cc;
        case 0x60d0: goto loc_60d0;
        case 0x60d2: goto loc_60d2;
        case 0x60db: goto loc_60db;
        case 0x60e1: goto loc_60e1;
        case 0x60e2: goto loc_60e2;
        case 0x60e4: goto loc_60e4;
        case 0x60ea: goto loc_60ea;
        case 0x60f2: goto loc_60f2;
        case 0x60f9: goto loc_60f9;
        case 0x60fa: goto loc_60fa;
        case 0x60fb: goto loc_60fb;
        case 0x60fe: goto loc_60fe;
        case 0x6172: goto loc_6172;
        case 0x6181: goto loc_6181;
        case 0x6184: goto loc_6184;
        case 0x6187: goto loc_6187;
        case 0x618a: goto loc_618a;
        case 0x619a: goto loc_619a;
        case 0x61a1: goto loc_61a1;
        case 0x61a4: goto loc_61a4;
        case 0x61ab: goto loc_61ab;
        case 0x61ad: goto loc_61ad;
        case 0x61b2: goto loc_61b2;
        case 0x61b7: goto loc_61b7;
        case 0x61bc: goto loc_61bc;
        case 0x61be: goto loc_61be;
        case 0x61e0: goto loc_61e0;
        case 0x61e2: goto loc_61e2;
        case 0x61ed: goto loc_61ed;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_6051:
    /* LD (HL),D */
    /* 06:6051 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* NOP */
    /* 06:6052 */     /* NOP */
    /* LD (HL),D */
    /* 06:6053 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* JR NZ,112 */
    /* 06:6054 */     if (!ctx->f_z) {
        ctx->pc = 0x60c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6056;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6056:
    /* JR NZ,116 */
    /* 06:6056 */     if (!ctx->f_z) {
        ctx->pc = 0x60cc;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6058;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6058:
    /* NOP */
    /* 06:6058 */     /* NOP */
    /* HALT */
    /* 06:6059 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x605a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x605a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* NOP */
    /* 06:605a */     /* NOP */
    /* HALT */
    /* 06:605b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x605c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x605c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* JR NZ,116 */
    /* 06:605c */     if (!ctx->f_z) {
        ctx->pc = 0x60d2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x605e;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_605e:
    /* JR NZ,112 */
    /* 06:605e */     if (!ctx->f_z) {
        ctx->pc = 0x60d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6060;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6060:
    /* LD (BC),A */
    /* 06:6060 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),D */
    /* 06:6061 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (BC),A */
    /* 06:6062 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD (HL),D */
    /* 06:6063 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 06:6064 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6064 */     ctx->hl++;
    /* LD (HL),B */
    /* 06:6065 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 06:6066 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6066 */     ctx->hl++;
    /* LD (HL),H */
    /* 06:6067 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 06:6068 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:6069 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x606a;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x606a;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (BC),A */
    /* 06:606a */     gb_write8(ctx, ctx->bc, ctx->a);
    /* HALT */
    /* 06:606b */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x606c;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x606c;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 06:606c */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:606c */     ctx->hl++;
    /* LD (HL),H */
    /* 06:606d */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 06:606e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:606e */     ctx->hl++;
    /* LD A,B */
    /* 06:606f */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 06:6070 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,D */
    /* 06:6071 */     ctx->a = ctx->d;
    /* LD (BC),A */
    /* 06:6072 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,H */
    /* 06:6073 */     ctx->a = ctx->h;
    /* LD (BC),A */
    /* 06:6074 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,(HL) */
    /* 06:6075 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD (BC),A */
    /* 06:6076 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD A,D */
    /* 06:6077 */     ctx->a = ctx->d;
    /* JR NZ,120 */
    /* 06:6078 */     if (!ctx->f_z) {
        ctx->pc = 0x60f2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x607a;
    gb_tick(ctx, 176);
    if (ctx->stopped) return;
loc_607a:
    /* JR NZ,126 */
    /* 06:607a */     if (!ctx->f_z) {
        ctx->pc = 0x60fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x607c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_607c:
    /* JR NZ,124 */
    /* 06:607c */     if (!ctx->f_z) {
        ctx->pc = 0x60fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x607e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_607e:
    /* JR NZ,62 */
    /* 06:607e */     if (!ctx->f_z) {
        ctx->pc = 0x60be;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6080;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6080:
    /* NOP */
    /* 06:6080 */     /* NOP */
    /* LD HL,$c2b0 */
    /* 06:6081 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6084 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6085 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6086 */     gb_and8(ctx, ctx->a);
    /* JR Z,27 */
    /* 06:6087 */     if (ctx->f_z) {
        ctx->pc = 0x60a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6089;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6089:
    /* LD DE,$607f */
    /* 06:6089 */     ctx->de = 0x607f;
    /* CALL $3c6e */
    /* 06:608c */     gb_push16(ctx, 0x608f);
    ctx->pc = 0x3c6e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_608f:
    /* CALL $64c8 */
    /* 06:608f */     gb_push16(ctx, 0x6092);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6092:
    /* CALL $6543 */
    /* 06:6092 */     gb_push16(ctx, 0x6095);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6095:
    /* CALL $657c */
    /* 06:6095 */     gb_push16(ctx, 0x6098);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6098:
    /* LD HL,$c320 */
    /* 06:6098 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:609b */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:609c */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* CALL $0c01 */
    /* 06:609d */     gb_push16(ctx, 0x60a0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_60a0:
    /* JP Z,$65dd */
    /* 06:60a0 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60a3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60a3:
    /* RET */
    /* 06:60a3 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_60a4:
    /* LD A,($db56) */
    /* 06:60a4 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 06:60a7 */     gb_cp8(ctx, 0x80);
    /* JP NZ,$6172 */
    /* 06:60a9 */     if (!ctx->f_z) {
        ctx->pc = 0x6172;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60ac;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_60ac:
    /* LD A,($db95) */
    /* 06:60ac */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $01 */
    /* 06:60af */     gb_cp8(ctx, 0x01);
    /* JP Z,$6172 */
    /* 06:60b1 */     if (ctx->f_z) {
        ctx->pc = 0x6172;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x60b4;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_60b4:
    /* LD DE,$604f */
    /* 06:60b4 */     ctx->de = 0x604f;
    /* LD HL,$c3a0 */
    /* 06:60b7 */     ctx->hl = 0xc3a0;
    /* ADD HL,BC */
    /* 06:60ba */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:60bb */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $72 */
    /* 06:60bc */     gb_cp8(ctx, 0x72);
    ctx->pc = 0x60be;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_60be:
    /* JR NZ,3 */
    /* 06:60be */     if (!ctx->f_z) {
        ctx->pc = 0x60c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60c0;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60c0:
    /* LD DE,$605f */
    /* 06:60c0 */     ctx->de = 0x605f;
    ctx->pc = 0x60c3;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60c3:
    /* CALL $3bb7 */
    /* 06:60c3 */     gb_push16(ctx, 0x60c6);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60c6:
    /* CALL $65a6 */
    /* 06:60c6 */     gb_push16(ctx, 0x60c9);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_60c9:
    /* LD A,E */
    /* 06:60c9 */     ctx->a = ctx->e;
    /* DEC A */
    /* 06:60ca */     ctx->a = gb_dec8(ctx, ctx->a);
    /* AND $02 */
    /* 06:60cb */     gb_and8(ctx, 0x02);
    /* XOR $02 */
    /* 06:60cd */     gb_xor8(ctx, 0x02);
    /* LD E,A */
    /* 06:60cf */     ctx->e = ctx->a;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_60d0; /* fallthrough */
loc_60cc:
    /* LD (BC),A */
    /* 06:60cc */     gb_write8(ctx, ctx->bc, ctx->a);
    /* XOR $02 */
    /* 06:60cd */     gb_xor8(ctx, 0x02);
    /* LD E,A */
    /* 06:60cf */     ctx->e = ctx->a;
    ctx->pc = 0x60d0;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_60d0:
    /* LDH A,($FF00+$e7) */
    /* 06:60d0 */     ctx->a = gb_read8(ctx, 0xffe7);
    ctx->pc = 0x60d2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60d2:
    /* RRA */
    /* 06:60d2 */     gb_rra(ctx);
    /* RRA */
    /* 06:60d3 */     gb_rra(ctx);
    /* RRA */
    /* 06:60d4 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:60d5 */     gb_and8(ctx, 0x01);
    /* ADD A,E */
    /* 06:60d7 */     gb_add8(ctx, ctx->e);
    /* CALL $3b03 */
    /* 06:60d8 */     gb_push16(ctx, 0x60db);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_60db:
    /* LD HL,$c2d0 */
    /* 06:60db */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:60de */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:60df */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RST $00 */
    /* 06:60e0 */     gb_push16(ctx, 0x60e1);
    ctx->pc = 0x00;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e1:
    /* RST $20 */
    /* 06:60e1 */     gb_push16(ctx, 0x60e2);
    ctx->pc = 0x20;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e2:
    /* LD H,B */
    /* 06:60e2 */     ctx->h = ctx->b;
    /* RST $38 */
    /* 06:60e3 */     gb_push16(ctx, 0x60e4);
    ctx->pc = 0x38;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_60e4:
    /* LD H,B */
    /* 06:60e4 */     ctx->h = ctx->b;
    /* LD (HL),$61 */
    /* 06:60e5 */     gb_write8(ctx, ctx->hl, 0x61);
    /* CALL $64c8 */
    /* 06:60e7 */     gb_push16(ctx, 0x60ea);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_60ea:
    /* LD HL,$c2c0 */
    /* 06:60ea */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:60ed */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:60ee */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD A,$0e */
    /* 06:60f0 */     ctx->a = 0x0e;
    ctx->pc = 0x60f2;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60f2:
    /* LD ($d368),A */
    /* 06:60f2 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 06:60f5 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 06:60f7 */     gb_write8(ctx, 0xffbd, ctx->a);
    ctx->pc = 0x60f9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_60f9:
    /* LD HL,$c2d0 */
    /* 06:60f9 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:60fc */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:60fd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x60fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    goto loc_60fe; /* fallthrough */
loc_60fa:
    /* RET NC */
    /* 06:60fa */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x60fb;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_60fb:
    /* JP NZ,$3409 */
    /* 06:60fb */     if (!ctx->f_z) {
        ctx->pc = 0x3409;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x60fe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_60fe:
    /* RET */
    /* 06:60fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6172:
    /* LD HL,$c380 */
    /* 06:6172 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6175 */     gb_add16(ctx, ctx->bc);
    /* LDH A,($FF00+$f1) */
    /* 06:6176 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* OR (HL) */
    /* 06:6178 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LDH ($FF00+$f1),A */
    /* 06:6179 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$606f */
    /* 06:617b */     ctx->de = 0x606f;
    /* CALL $3bb7 */
    /* 06:617e */     gb_push16(ctx, 0x6181);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_6181:
    /* CALL $64c8 */
    /* 06:6181 */     gb_push16(ctx, 0x6184);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6184:
    /* CALL $6232 */
    /* 06:6184 */     gb_push16(ctx, 0x6187);
    ctx->pc = 0x6232;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6187:
    /* CALL $657c */
    /* 06:6187 */     gb_push16(ctx, 0x618a);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_618a:
    /* LD HL,$c320 */
    /* 06:618a */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:618d */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:618e */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:618f */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:6192 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6193 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $80 */
    /* 06:6194 */     gb_and8(ctx, 0x80);
    /* LDH ($FF00+$e8),A */
    /* 06:6196 */     gb_write8(ctx, 0xffe8, ctx->a);
    /* JR Z,7 */
    /* 06:6198 */     if (ctx->f_z) {
        ctx->pc = 0x61a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x619a;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
loc_619a:
    /* XOR A */
    /* 06:619a */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:619b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c320 */
    /* 06:619c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:619f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:61a0 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x61a1;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_61a1:
    /* LDH A,($FF00+$f0) */
    /* 06:61a1 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:61a3 */     gb_push16(ctx, 0x61a4);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_61a4:
    /* XOR B */
    /* 06:61a4 */     gb_xor8(ctx, ctx->b);
    /* LD H,C */
    /* 06:61a5 */     ctx->h = ctx->c;
    /* XOR $61 */
    /* 06:61a6 */     gb_xor8(ctx, 0x61);
    /* CALL $0c01 */
    /* 06:61a8 */     gb_push16(ctx, 0x61ab);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_61ab:
    /* JR NZ,64 */
    /* 06:61ab */     if (!ctx->f_z) {
        ctx->pc = 0x61ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61ad;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61ad:
    /* LD (HL),$80 */
    /* 06:61ad */     gb_write8(ctx, ctx->hl, 0x80);
    /* CALL $3b09 */
    /* 06:61af */     gb_push16(ctx, 0x61b2);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_61b2:
    /* LD A,$01 */
    /* 06:61b2 */     ctx->a = 0x01;
    /* CALL $3b03 */
    /* 06:61b4 */     gb_push16(ctx, 0x61b7);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_61b7:
    /* LD A,$71 */
    /* 06:61b7 */     ctx->a = 0x71;
    /* CALL $3b7d */
    /* 06:61b9 */     gb_push16(ctx, 0x61bc);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_61bc:
    /* JR C,47 */
    /* 06:61bc */     if (ctx->f_c) {
        ctx->pc = 0x61ed;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x61be;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61be:
    /* LDH A,($FF00+$d7) */
    /* 06:61be */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:61c0 */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:61c3 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:61c4 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:61c5 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:61c7 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:61ca */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:61cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:61cc */     ctx->hl = 0xc2b0;
    /* ADD HL,DE */
    /* 06:61cf */     gb_add16(ctx, ctx->de);
    /* LD (HL),$01 */
    /* 06:61d0 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c320 */
    /* 06:61d2 */     ctx->hl = 0xc320;
    /* ADD HL,DE */
    /* 06:61d5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),$10 */
    /* 06:61d6 */     gb_write8(ctx, ctx->hl, 0x10);
    /* LDH A,($FF00+$eb) */
    /* 06:61d8 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $71 */
    /* 06:61da */     gb_cp8(ctx, 0x71);
    /* LD A,$14 */
    /* 06:61dc */     ctx->a = 0x14;
    /* JR Z,2 */
    /* 06:61de */     if (ctx->f_z) {
        ctx->pc = 0x61e2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x61e0;
    gb_tick(ctx, 180);
    if (ctx->stopped) return;
loc_61e0:
    /* LD A,$ec */
    /* 06:61e0 */     ctx->a = 0xec;
    ctx->pc = 0x61e2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61e2:
    /* LD HL,$c240 */
    /* 06:61e2 */     ctx->hl = 0xc240;
    /* ADD HL,DE */
    /* 06:61e5 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:61e6 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2e0 */
    /* 06:61e7 */     ctx->hl = 0xc2e0;
    /* ADD HL,DE */
    /* 06:61ea */     gb_add16(ctx, ctx->de);
    /* LD (HL),$24 */
    /* 06:61eb */     gb_write8(ctx, ctx->hl, 0x24);
    ctx->pc = 0x61ed;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_61ed:
    /* RET */
    /* 06:61ed */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:60ff */
void func_06_60ff(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x60f9: goto loc_60f9;
        case 0x60fe: goto loc_60fe;
        case 0x60ff: goto loc_60ff;
        case 0x6102: goto loc_6102;
        case 0x6105: goto loc_6105;
        case 0x610b: goto loc_610b;
        case 0x6112: goto loc_6112;
        case 0x6118: goto loc_6118;
        case 0x611e: goto loc_611e;
        case 0x6123: goto loc_6123;
        case 0x6126: goto loc_6126;
        case 0x612b: goto loc_612b;
        case 0x612e: goto loc_612e;
        default: break;
    }

loc_60f9:
    /* LD HL,$c2d0 */
    /* 06:60f9 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:60fc */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:60fd */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x60fe;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_60fe:
    /* RET */
    /* 06:60fe */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_60ff:
    /* CALL $64c8 */
    /* 06:60ff */     gb_push16(ctx, 0x6102);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6102:
    /* CALL $65a6 */
    /* 06:6102 */     gb_push16(ctx, 0x6105);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6105:
    /* ADD A,$20 */
    /* 06:6105 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:6107 */     gb_cp8(ctx, 0x40);
    /* JR C,7 */
    /* 06:6109 */     if (ctx->f_c) {
        ctx->pc = 0x6112;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x610b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_610b:
    /* LD HL,$c2c0 */
    /* 06:610b */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:610e */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:610f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* JR NZ,20 */
    /* 06:6110 */     if (!ctx->f_z) {
        ctx->pc = 0x6126;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6112;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6112:
    /* LD A,($c16b) */
    /* 06:6112 */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 06:6115 */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 06:6117 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6118;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6118:
    /* LDH A,($FF00+$eb) */
    /* 06:6118 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $71 */
    /* 06:611a */     gb_cp8(ctx, 0x71);
    /* JR NZ,5 */
    /* 06:611c */     if (!ctx->f_z) {
        ctx->pc = 0x6123;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x611e;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_611e:
    /* LD A,$20 */
    /* 06:611e */     ctx->a = 0x20;
    /* CALL $2373 */
    /* 06:6120 */     gb_push16(ctx, 0x6123);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6123:
    /* JP $60f9 */
    /* 06:6123 */     gb_tick(ctx, 16);
    ctx->pc = 0x60f9; return;
loc_6126:
    /* LD A,$08 */
    /* 06:6126 */     ctx->a = 0x08;
    /* CALL $3ba1 */
    /* 06:6128 */     gb_push16(ctx, 0x612b);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_612b:
    /* CALL $6543 */
    /* 06:612b */     gb_push16(ctx, 0x612e);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_612e:
    /* LD A,$02 */
    /* 06:612e */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:6130 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD ($c167),A */
    /* 06:6132 */     gb_write8(ctx, 0xc167, ctx->a);
    /* RET */
    /* 06:6135 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 06:6136 */
void func_06_6136(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6136: goto loc_6136;
        case 0x6141: goto loc_6141;
        case 0x6144: goto loc_6144;
        case 0x6147: goto loc_6147;
        case 0x6149: goto loc_6149;
        case 0x614e: goto loc_614e;
        case 0x6151: goto loc_6151;
        case 0x615f: goto loc_615f;
        case 0x6163: goto loc_6163;
        case 0x616f: goto loc_616f;
        case 0x6171: goto loc_6171;
        default: break;
    }

loc_6136:
    /* XOR A */
    /* 06:6136 */     gb_xor8(ctx, ctx->a);
    /* LD ($c167),A */
    /* 06:6137 */     gb_write8(ctx, 0xc167, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:613a */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 06:613c */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $641c */
    /* 06:613e */     gb_push16(ctx, 0x6141);
    ctx->pc = 0x641c;
    gb_tick(ctx, 68);
    if (ctx->stopped) return;
    return;
loc_6141:
    /* CALL $3d81 */
    /* 06:6141 */     gb_push16(ctx, 0x6144);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6144:
    /* CALL $645f */
    /* 06:6144 */     gb_push16(ctx, 0x6147);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6147:
    /* JR NC,5 */
    /* 06:6147 */     if (!ctx->f_c) {
        ctx->pc = 0x614e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6149;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6149:
    /* LD A,$20 */
    /* 06:6149 */     ctx->a = 0x20;
    /* CALL $2373 */
    /* 06:614b */     gb_push16(ctx, 0x614e);
    ctx->pc = 0x2373;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_614e:
    /* CALL $657c */
    /* 06:614e */     gb_push16(ctx, 0x6151);
    ctx->pc = 0x657c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6151:
    /* LD HL,$c320 */
    /* 06:6151 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6154 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:6155 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:6156 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD HL,$c310 */
    /* 06:6157 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:615a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:615b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:615c */     gb_and8(ctx, ctx->a);
    /* JR Z,4 */
    /* 06:615d */     if (ctx->f_z) {
        ctx->pc = 0x6163;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x615f;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_615f:
    /* AND $80 */
    /* 06:615f */     gb_and8(ctx, 0x80);
    /* JR Z,14 */
    /* 06:6161 */     if (ctx->f_z) {
        ctx->pc = 0x6171;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6163;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6163:
    /* LD (HL),B */
    /* 06:6163 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c320 */
    /* 06:6164 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6167 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:6168 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LDH A,($FF00+$e7) */
    /* 06:6169 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $1f */
    /* 06:616b */     gb_and8(ctx, 0x1f);
    /* JR NZ,2 */
    /* 06:616d */     if (!ctx->f_z) {
        ctx->pc = 0x6171;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x616f;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_616f:
    /* LD (HL),$10 */
    /* 06:616f */     gb_write8(ctx, ctx->hl, 0x10);
    ctx->pc = 0x6171;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6171:
    /* RET */
    /* 06:6171 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:61ee */
void func_06_61ee(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x61ee: goto loc_61ee;
        case 0x61f1: goto loc_61f1;
        case 0x61f3: goto loc_61f3;
        case 0x61f8: goto loc_61f8;
        case 0x61fa: goto loc_61fa;
        case 0x61fd: goto loc_61fd;
        case 0x6201: goto loc_6201;
        case 0x6206: goto loc_6206;
        case 0x620c: goto loc_620c;
        default: break;
    }

loc_61ee:
    /* CALL $0c01 */
    /* 06:61ee */     gb_push16(ctx, 0x61f1);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_61f1:
    /* JR NZ,7 */
    /* 06:61f1 */     if (!ctx->f_z) {
        ctx->pc = 0x61fa;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x61f3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_61f3:
    /* LD (HL),$60 */
    /* 06:61f3 */     gb_write8(ctx, ctx->hl, 0x60);
    /* CALL $3b09 */
    /* 06:61f5 */     gb_push16(ctx, 0x61f8);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_61f8:
    /* LD (HL),B */
    /* 06:61f8 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:61f9 */     gb_ret(ctx);
    gb_tick(ctx, 24);
    return;
loc_61fa:
    /* CP $60 */
    /* 06:61fa */     gb_cp8(ctx, 0x60);
    /* RET NC */
    /* 06:61fc */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x61fd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_61fd:
    /* CP $40 */
    /* 06:61fd */     gb_cp8(ctx, 0x40);
    /* JR NC,11 */
    /* 06:61ff */     if (!ctx->f_c) {
        ctx->pc = 0x620c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6201;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6201:
    /* LDH A,($FF00+$e8) */
    /* 06:6201 */     ctx->a = gb_read8(ctx, 0xffe8);
    /* AND A */
    /* 06:6203 */     gb_and8(ctx, ctx->a);
    /* JR Z,6 */
    /* 06:6204 */     if (ctx->f_z) {
        ctx->pc = 0x620c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6206;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6206:
    /* LD HL,$c320 */
    /* 06:6206 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6209 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$08 */
    /* 06:620a */     gb_write8(ctx, ctx->hl, 0x08);
    ctx->pc = 0x620c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_620c:
    /* XOR A */
    /* 06:620c */     gb_xor8(ctx, ctx->a);
    /* JP $3b03 */
    /* 06:620d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6210 */
void func_06_6210(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6210: goto loc_6210;
        case 0x6216: goto loc_6216;
        case 0x621e: goto loc_621e;
        case 0x6224: goto loc_6224;
        case 0x6227: goto loc_6227;
        case 0x6232: goto loc_6232;
        case 0x6239: goto loc_6239;
        case 0x623c: goto loc_623c;
        case 0x623f: goto loc_623f;
        case 0x6240: goto loc_6240;
        case 0x6247: goto loc_6247;
        case 0x6251: goto loc_6251;
        case 0x6257: goto loc_6257;
        case 0x625c: goto loc_625c;
        case 0x6262: goto loc_6262;
        case 0x6267: goto loc_6267;
        case 0x626d: goto loc_626d;
        case 0x6274: goto loc_6274;
        case 0x6279: goto loc_6279;
        case 0x6280: goto loc_6280;
        case 0x6287: goto loc_6287;
        case 0x628d: goto loc_628d;
        case 0x6292: goto loc_6292;
        case 0x629c: goto loc_629c;
        case 0x629d: goto loc_629d;
        case 0x62a5: goto loc_62a5;
        case 0x62ab: goto loc_62ab;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_6210:
    /* LDH A,($FF00+$f6) */
    /* 06:6210 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $92 */
    /* 06:6212 */     gb_cp8(ctx, 0x92);
    /* JR NZ,8 */
    /* 06:6214 */     if (!ctx->f_z) {
        ctx->pc = 0x621e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6216;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6216:
    /* LD A,($db0e) */
    /* 06:6216 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $07 */
    /* 06:6219 */     gb_cp8(ctx, 0x07);
    /* JP C,$65dd */
    /* 06:621b */     if (ctx->f_c) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x621e;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_621e:
    /* LD DE,$604f */
    /* 06:621e */     ctx->de = 0x604f;
    /* CALL $3bb7 */
    /* 06:6221 */     gb_push16(ctx, 0x6224);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6224:
    /* CALL $64c8 */
    /* 06:6224 */     gb_push16(ctx, 0x6227);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6227:
    /* LDH A,($FF00+$e7) */
    /* 06:6227 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:6229 */     gb_rra(ctx);
    /* RRA */
    /* 06:622a */     gb_rra(ctx);
    /* RRA */
    /* 06:622b */     gb_rra(ctx);
    /* RRA */
    /* 06:622c */     gb_rra(ctx);
    /* AND $01 */
    /* 06:622d */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 06:622f */     gb_push16(ctx, 0x6232);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
    return;
loc_6232:
    /* LDH A,($FF00+$ef) */
    /* 06:6232 */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$ec),A */
    /* 06:6234 */     gb_write8(ctx, 0xffec, ctx->a);
    /* CALL $641c */
    /* 06:6236 */     gb_push16(ctx, 0x6239);
    ctx->pc = 0x641c;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_6239:
    /* CALL $3d81 */
    /* 06:6239 */     gb_push16(ctx, 0x623c);
    ctx->pc = 0x3d81;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_623c:
    /* CALL $645f */
    /* 06:623c */     gb_push16(ctx, 0x623f);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_623f:
    /* RET NC */
    /* 06:623f */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6240;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6240:
    /* LD A,($db0e) */
    /* 06:6240 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0a */
    /* 06:6243 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,10 */
    /* 06:6245 */     if (!ctx->f_z) {
        ctx->pc = 0x6251;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6247;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6247:
    /* LD A,($db69) */
    /* 06:6247 */     ctx->a = gb_read8(ctx, 0xdb69);
    /* AND $02 */
    /* 06:624a */     gb_and8(ctx, 0x02);
    /* LD A,$6f */
    /* 06:624c */     ctx->a = 0x6f;
    /* JP NZ,$236a */
    /* 06:624e */     if (!ctx->f_z) {
        ctx->pc = 0x236a;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6251;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6251:
    /* LD A,($db74) */
    /* 06:6251 */     ctx->a = gb_read8(ctx, 0xdb74);
    /* AND A */
    /* 06:6254 */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 06:6255 */     if (ctx->f_z) {
        ctx->pc = 0x625c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6257;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6257:
    /* LD A,$23 */
    /* 06:6257 */     ctx->a = 0x23;
    /* JP $236a */
    /* 06:6259 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_625c:
    /* LD A,($db73) */
    /* 06:625c */     ctx->a = gb_read8(ctx, 0xdb73);
    /* AND A */
    /* 06:625f */     gb_and8(ctx, ctx->a);
    /* JR Z,5 */
    /* 06:6260 */     if (ctx->f_z) {
        ctx->pc = 0x6267;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6262;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6262:
    /* LD A,$21 */
    /* 06:6262 */     ctx->a = 0x21;
    /* JP $236a */
    /* 06:6264 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_6267:
    /* LDH A,($FF00+$f6) */
    /* 06:6267 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $92 */
    /* 06:6269 */     gb_cp8(ctx, 0x92);
    /* JR NZ,12 */
    /* 06:626b */     if (!ctx->f_z) {
        ctx->pc = 0x6279;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x626d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_626d:
    /* LD A,($d8fd) */
    /* 06:626d */     ctx->a = gb_read8(ctx, 0xd8fd);
    /* AND $30 */
    /* 06:6270 */     gb_and8(ctx, 0x30);
    /* JR NZ,5 */
    /* 06:6272 */     if (!ctx->f_z) {
        ctx->pc = 0x6279;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6274;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6274:
    /* LD A,$20 */
    /* 06:6274 */     ctx->a = 0x20;
    /* JP $236a */
    /* 06:6276 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_6279:
    /* LD A,($db66) */
    /* 06:6279 */     ctx->a = gb_read8(ctx, 0xdb66);
    /* AND $02 */
    /* 06:627c */     gb_and8(ctx, 0x02);
    /* JR Z,18 */
    /* 06:627e */     if (ctx->f_z) {
        ctx->pc = 0x6292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6280;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6280:
    /* LD A,($dabe) */
    /* 06:6280 */     ctx->a = gb_read8(ctx, 0xdabe);
    /* AND $10 */
    /* 06:6283 */     gb_and8(ctx, 0x10);
    /* JR NZ,11 */
    /* 06:6285 */     if (!ctx->f_z) {
        ctx->pc = 0x6292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6287;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6287:
    /* LDH A,($FF00+$f6) */
    /* 06:6287 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $83 */
    /* 06:6289 */     gb_cp8(ctx, 0x83);
    /* JR NZ,5 */
    /* 06:628b */     if (!ctx->f_z) {
        ctx->pc = 0x6292;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x628d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_628d:
    /* LD A,$22 */
    /* 06:628d */     ctx->a = 0x22;
    /* JP $236a */
    /* 06:628f */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_6292:
    /* LD HL,$db7e */
    /* 06:6292 */     ctx->hl = 0xdb7e;
    /* LD A,(HL) */
    /* 06:6295 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:6296 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* INC A */
    /* 06:6297 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* CP $04 */
    /* 06:6298 */     gb_cp8(ctx, 0x04);
    /* JR NZ,1 */
    /* 06:629a */     if (!ctx->f_z) {
        ctx->pc = 0x629d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x629c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_629c:
    /* XOR A */
    /* 06:629c */     gb_xor8(ctx, ctx->a);
    ctx->pc = 0x629d;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_629d:
    /* LD (HL),A */
    /* 06:629d */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,($db65) */
    /* 06:629e */     ctx->a = gb_read8(ctx, 0xdb65);
    /* AND $02 */
    /* 06:62a1 */     gb_and8(ctx, 0x02);
    /* JR NZ,6 */
    /* 06:62a3 */     if (!ctx->f_z) {
        ctx->pc = 0x62ab;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62a5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_62a5:
    /* POP AF */
    /* 06:62a5 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* ADD A,$18 */
    /* 06:62a6 */     gb_add8(ctx, 0x18);
    /* JP $236a */
    /* 06:62a8 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_62ab:
    /* POP AF */
    /* 06:62ab */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LDH A,($FF00+$eb) */
    /* 06:62ac */     ctx->a = gb_read8(ctx, 0xffeb);
    /* SUB $70 */
    /* 06:62ae */     gb_sub8(ctx, 0x70);
    /* ADD A,$1c */
    /* 06:62b0 */     gb_add8(ctx, 0x1c);
    /* JP $236a */
    /* 06:62b2 */     gb_tick(ctx, 16);
    ctx->pc = 0x236a; return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:62b5 */
void func_06_62b5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62b5: goto loc_62b5;
        case 0x62b8: goto loc_62b8;
        case 0x62bb: goto loc_62bb;
        case 0x62be: goto loc_62be;
        case 0x62c1: goto loc_62c1;
        case 0x62c4: goto loc_62c4;
        case 0x62c7: goto loc_62c7;
        case 0x62ca: goto loc_62ca;
        case 0x62d0: goto loc_62d0;
        default: break;
    }

loc_62b5:
    /* CALL $6378 */
    /* 06:62b5 */     gb_push16(ctx, 0x62b8);
    ctx->pc = 0x6378;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62b8:
    /* CALL $64c8 */
    /* 06:62b8 */     gb_push16(ctx, 0x62bb);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62bb:
    /* CALL $0c52 */
    /* 06:62bb */     gb_push16(ctx, 0x62be);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62be:
    /* CALL $3b67 */
    /* 06:62be */     gb_push16(ctx, 0x62c1);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62c1:
    /* CALL $641c */
    /* 06:62c1 */     gb_push16(ctx, 0x62c4);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62c4:
    /* LDH A,($FF00+$f0) */
    /* 06:62c4 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:62c6 */     gb_push16(ctx, 0x62c7);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_62c7:
    /* CALL $d562 */
    /* 06:62c7 */     gb_push16(ctx, 0x62ca);
    ctx->pc = 0xd562;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62ca:
    /* LD H,D */
    /* 06:62ca */     ctx->h = ctx->d;
    /* ADD SP,98 */
    /* 06:62cb */     gb_add_sp(ctx, 98);
    /* CALL $0c01 */
    /* 06:62cd */     gb_push16(ctx, 0x62d0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_62d0:
    /* LD (HL),$c0 */
    /* 06:62d0 */     gb_write8(ctx, ctx->hl, 0xc0);
    /* JP $3b09 */
    /* 06:62d2 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:62d5 */
void func_06_62d5(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62d5: goto loc_62d5;
        case 0x62d8: goto loc_62d8;
        case 0x62da: goto loc_62da;
        case 0x62df: goto loc_62df;
        default: break;
    }

loc_62d5:
    /* CALL $0c01 */
    /* 06:62d5 */     gb_push16(ctx, 0x62d8);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62d8:
    /* JR NZ,5 */
    /* 06:62d8 */     if (!ctx->f_z) {
        ctx->pc = 0x62df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62da;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62da:
    /* LD (HL),$50 */
    /* 06:62da */     gb_write8(ctx, ctx->hl, 0x50);
    /* CALL $3b09 */
    /* 06:62dc */     gb_push16(ctx, 0x62df);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_62df:
    /* RRA */
    /* 06:62df */     gb_rra(ctx);
    /* RRA */
    /* 06:62e0 */     gb_rra(ctx);
    /* RRA */
    /* 06:62e1 */     gb_rra(ctx);
    /* RRA */
    /* 06:62e2 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:62e3 */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:62e5 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:62e8 */
void func_06_62e8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x62e8: goto loc_62e8;
        case 0x62eb: goto loc_62eb;
        case 0x62ed: goto loc_62ed;
        case 0x62f0: goto loc_62f0;
        case 0x62f1: goto loc_62f1;
        case 0x62f5: goto loc_62f5;
        case 0x62fa: goto loc_62fa;
        case 0x62fc: goto loc_62fc;
        case 0x6312: goto loc_6312;
        case 0x6313: goto loc_6313;
        default: break;
    }

loc_62e8:
    /* CALL $0c01 */
    /* 06:62e8 */     gb_push16(ctx, 0x62eb);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62eb:
    /* JR NZ,4 */
    /* 06:62eb */     if (!ctx->f_z) {
        ctx->pc = 0x62f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62ed;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62ed:
    /* CALL $3b09 */
    /* 06:62ed */     gb_push16(ctx, 0x62f0);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_62f0:
    /* LD (HL),B */
    /* 06:62f0 */     gb_write8(ctx, ctx->hl, ctx->b);
    ctx->pc = 0x62f1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62f1:
    /* CP $4a */
    /* 06:62f1 */     gb_cp8(ctx, 0x4a);
    /* JR NZ,30 */
    /* 06:62f3 */     if (!ctx->f_z) {
        ctx->pc = 0x6313;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x62f5;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_62f5:
    /* LD A,$7d */
    /* 06:62f5 */     ctx->a = 0x7d;
    /* CALL $3b7d */
    /* 06:62f7 */     gb_push16(ctx, 0x62fa);
    ctx->pc = 0x3b7d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_62fa:
    /* JR C,23 */
    /* 06:62fa */     if (ctx->f_c) {
        ctx->pc = 0x6313;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x62fc;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_62fc:
    /* LDH A,($FF00+$d7) */
    /* 06:62fc */     ctx->a = gb_read8(ctx, 0xffd7);
    /* LD HL,$c200 */
    /* 06:62fe */     ctx->hl = 0xc200;
    /* ADD HL,DE */
    /* 06:6301 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:6302 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LDH A,($FF00+$d8) */
    /* 06:6303 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* LD HL,$c210 */
    /* 06:6305 */     ctx->hl = 0xc210;
    /* ADD HL,DE */
    /* 06:6308 */     gb_add16(ctx, ctx->de);
    /* LD (HL),A */
    /* 06:6309 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* PUSH BC */
    /* 06:630a */     gb_push16(ctx, ctx->bc);
    /* LD C,E */
    /* 06:630b */     ctx->c = ctx->e;
    /* LD B,D */
    /* 06:630c */     ctx->b = ctx->d;
    /* LD A,$0c */
    /* 06:630d */     ctx->a = 0x0c;
    /* CALL $3ba1 */
    /* 06:630f */     gb_push16(ctx, 0x6312);
    ctx->pc = 0x3ba1;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_6312:
    /* POP BC */
    /* 06:6312 */     ctx->bc = gb_pop16(ctx);
    ctx->pc = 0x6313;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6313:
    /* LD A,$02 */
    /* 06:6313 */     ctx->a = 0x02;
    /* JP $3b03 */
    /* 06:6315 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6337 */
void func_06_6337(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6337: goto loc_6337;
        case 0x6378: goto loc_6378;
        case 0x638c: goto loc_638c;
        default: break;
    }

loc_6337:
    /* LD (HL+),A */
    /* 06:6337 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6337 */     ctx->hl++;
    /* LD SP,HL */
    /* 06:6338 */     ctx->sp = ctx->hl;
    /* LD SP,HL */
    /* 06:6339 */     ctx->sp = ctx->hl;
    /* LD (HL),B */
    /* 06:633a */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (BC),A */
    /* 06:633b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD SP,HL */
    /* 06:633c */     ctx->sp = ctx->hl;
    /* LD BC,$0272 */
    /* 06:633d */     ctx->bc = 0x0272;
    /* LD SP,HL */
    /* 06:6340 */     ctx->sp = ctx->hl;
    /* RLCA */
    /* 06:6341 */     gb_rlca(ctx);
    /* LD (HL),D */
    /* 06:6342 */     gb_write8(ctx, ctx->hl, ctx->d);
    /* LD (HL+),A */
    /* 06:6343 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6343 */     ctx->hl++;
    /* LD SP,HL */
    /* 06:6344 */     ctx->sp = ctx->hl;
    /* RRCA */
    /* 06:6345 */     gb_rrca(ctx);
    /* LD (HL),B */
    /* 06:6346 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD (HL+),A */
    /* 06:6347 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6347 */     ctx->hl++;
    /* RLCA */
    /* 06:6348 */     gb_rlca(ctx);
    /* LD SP,HL */
    /* 06:6349 */     ctx->sp = ctx->hl;
    /* LD (HL),H */
    /* 06:634a */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (BC),A */
    /* 06:634b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* RLCA */
    /* 06:634c */     gb_rlca(ctx);
    /* LD BC,$0276 */
    /* 06:634d */     ctx->bc = 0x0276;
    /* RLCA */
    /* 06:6350 */     gb_rlca(ctx);
    /* RLCA */
    /* 06:6351 */     gb_rlca(ctx);
    /* HALT */
    /* 06:6352 */     if (!ctx->ime && (gb_read8(ctx, 0xFFFF) & gb_read8(ctx, 0xFF0F) & 0x1F)) {
        ctx->halt_bug = 1;
        ctx->pc = 0x6353;
        return; /* Force interpreter to handle bug */
    } else {
        /* Update PC to next instruction so interrupt return address is correct */
        ctx->pc = 0x6353;
        gb_halt(ctx);
        if (ctx->halted) return;
    }
    /* LD (HL+),A */
    /* 06:6353 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6353 */     ctx->hl++;
    /* RLCA */
    /* 06:6354 */     gb_rlca(ctx);
    /* RRCA */
    /* 06:6355 */     gb_rrca(ctx);
    /* LD (HL),H */
    /* 06:6356 */     gb_write8(ctx, ctx->hl, ctx->h);
    /* LD (HL+),A */
    /* 06:6357 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6357 */     ctx->hl++;
    /* LD HL,SP+-8 */
    /* 06:6358 */     gb_ld_hl_sp_n(ctx, -8);
    /* LD A,B */
    /* 06:635a */     ctx->a = ctx->b;
    /* LD (BC),A */
    /* 06:635b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+0 */
    /* 06:635c */     gb_ld_hl_sp_n(ctx, 0);
    /* LD A,D */
    /* 06:635e */     ctx->a = ctx->d;
    /* LD (BC),A */
    /* 06:635f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD HL,SP+8 */
    /* 06:6360 */     gb_ld_hl_sp_n(ctx, 8);
    /* LD A,D */
    /* 06:6362 */     ctx->a = ctx->d;
    /* LD (HL+),A */
    /* 06:6363 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6363 */     ctx->hl++;
    /* LD HL,SP+16 */
    /* 06:6364 */     gb_ld_hl_sp_n(ctx, 16);
    /* LD A,B */
    /* 06:6366 */     ctx->a = ctx->b;
    /* LD (HL+),A */
    /* 06:6367 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6367 */     ctx->hl++;
    /* LD ($7cf8),SP */
    /* 06:6368 */     gb_write16(ctx, 0x7cf8, ctx->sp);
    /* LD (BC),A */
    /* 06:636b */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($7e00),SP */
    /* 06:636c */     gb_write16(ctx, 0x7e00, ctx->sp);
    /* LD (BC),A */
    /* 06:636f */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD ($7e08),SP */
    /* 06:6370 */     gb_write16(ctx, 0x7e08, ctx->sp);
    /* LD (HL+),A */
    /* 06:6373 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6373 */     ctx->hl++;
    /* LD ($7c10),SP */
    /* 06:6374 */     gb_write16(ctx, 0x7c10, ctx->sp);
    /* LD (HL+),A */
    /* 06:6377 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6377 */     ctx->hl++;
    ctx->pc = 0x6378;
    gb_tick(ctx, 412);
    if (ctx->stopped) return;
loc_6378:
    /* LDH A,($FF00+$f1) */
    /* 06:6378 */     ctx->a = gb_read8(ctx, 0xfff1);
    /* RLA */
    /* 06:637a */     gb_rla(ctx);
    /* RLA */
    /* 06:637b */     gb_rla(ctx);
    /* RLA */
    /* 06:637c */     gb_rla(ctx);
    /* RLA */
    /* 06:637d */     gb_rla(ctx);
    /* RLA */
    /* 06:637e */     gb_rla(ctx);
    /* AND $e0 */
    /* 06:637f */     gb_and8(ctx, 0xe0);
    /* LD E,A */
    /* 06:6381 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:6382 */     ctx->d = ctx->b;
    /* LD HL,$6318 */
    /* 06:6383 */     ctx->hl = 0x6318;
    /* ADD HL,DE */
    /* 06:6386 */     gb_add16(ctx, ctx->de);
    /* LD C,$08 */
    /* 06:6387 */     ctx->c = 0x08;
    /* CALL $3cdd */
    /* 06:6389 */     gb_push16(ctx, 0x638c);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 100);
    if (ctx->stopped) return;
    return;
loc_638c:
    /* LD A,$08 */
    /* 06:638c */     ctx->a = 0x08;
    /* JP $3d97 */
    /* 06:638e */     gb_tick(ctx, 16);
    ctx->pc = 0x3d97; return;
}

/* Function at 06:6391 */
void func_06_6391(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x5e56: goto loc_5e56;
        case 0x5e5d: goto loc_5e5d;
        case 0x5e64: goto loc_5e64;
        case 0x6391: goto loc_6391;
        case 0x639e: goto loc_639e;
        case 0x63a1: goto loc_63a1;
        case 0x63af: goto loc_63af;
        case 0x63b7: goto loc_63b7;
        case 0x63bd: goto loc_63bd;
        case 0x63c0: goto loc_63c0;
        case 0x63c1: goto loc_63c1;
        case 0x63c2: goto loc_63c2;
        case 0x63c6: goto loc_63c6;
        case 0x63ce: goto loc_63ce;
        case 0x63d0: goto loc_63d0;
        case 0x63d9: goto loc_63d9;
        case 0x63dc: goto loc_63dc;
        case 0x63df: goto loc_63df;
        case 0x63e3: goto loc_63e3;
        case 0x63ed: goto loc_63ed;
        case 0x63f0: goto loc_63f0;
        case 0x63f3: goto loc_63f3;
        case 0x65dd: goto loc_65dd;
        default: break;
    }

loc_5e56:
    /* LDH A,($FF00+$ec) */
    /* 06:5e56 */     ctx->a = gb_read8(ctx, 0xffec);
    /* CP $88 */
    /* 06:5e58 */     gb_cp8(ctx, 0x88);
    /* JP NC,$65dd */
    /* 06:5e5a */     if (!ctx->f_c) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e5d;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e5d:
    /* LDH A,($FF00+$ee) */
    /* 06:5e5d */     ctx->a = gb_read8(ctx, 0xffee);
    /* CP $a8 */
    /* 06:5e5f */     gb_cp8(ctx, 0xa8);
    /* JP NC,$65dd */
    /* 06:5e61 */     if (!ctx->f_c) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x5e64;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_5e64:
    /* RET */
    /* 06:5e64 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6391:
    /* LD E,$02 */
    /* 06:6391 */     ctx->e = 0x02;
    /* LD E,$62 */
    /* 06:6393 */     ctx->e = 0x62;
    /* LD E,$42 */
    /* 06:6395 */     ctx->e = 0x42;
    /* LD E,$22 */
    /* 06:6397 */     ctx->e = 0x22;
    /* LD (HL-),A */
    /* 06:6399 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:6399 */     ctx->hl--;
    /* NOP */
    /* 06:639a */     /* NOP */
    /* LD (HL-),A */
    /* 06:639b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:639b */     ctx->hl--;
    /* JR NZ,48 */
    /* 06:639c */     if (!ctx->f_z) {
        ctx->pc = 0x63ce;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x639e;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_639e:
    /* NOP */
    /* 06:639e */     /* NOP */
    /* JR NC,32 */
    /* 06:639f */     if (!ctx->f_c) {
        ctx->pc = 0x63c1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x63a1;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_63a1:
    /* LD HL,$c360 */
    /* 06:63a1 */     ctx->hl = 0xc360;
    /* ADD HL,BC */
    /* 06:63a4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$30 */
    /* 06:63a5 */     gb_write8(ctx, ctx->hl, 0x30);
    /* LD HL,$c2b0 */
    /* 06:63a7 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:63aa */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:63ab */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:63ac */     gb_and8(ctx, ctx->a);
    /* JR Z,8 */
    /* 06:63ad */     if (ctx->f_z) {
        ctx->pc = 0x63b7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63af;
    gb_tick(ctx, 72);
    if (ctx->stopped) return;
loc_63af:
    /* LDH A,($FF00+$e7) */
    /* 06:63af */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 06:63b1 */     gb_rla(ctx);
    /* RLA */
    /* 06:63b2 */     gb_rla(ctx);
    /* AND $10 */
    /* 06:63b3 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 06:63b5 */     gb_write8(ctx, 0xffed, ctx->a);
    ctx->pc = 0x63b7;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_63b7:
    /* LD DE,$6391 */
    /* 06:63b7 */     ctx->de = 0x6391;
    /* CALL $3bb7 */
    /* 06:63ba */     gb_push16(ctx, 0x63bd);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_63bd:
    /* CALL $0c01 */
    /* 06:63bd */     gb_push16(ctx, 0x63c0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63c0:
    /* JR Z,14 */
    /* 06:63c0 */     if (ctx->f_z) {
        ctx->pc = 0x63d0;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c2;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
    goto loc_63c2; /* fallthrough */
loc_63c1:
    /* LD C,$3d */
    /* 06:63c1 */     ctx->c = 0x3d;
    /* JP Z,$65dd */
    /* 06:63c3 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c6;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
    goto loc_63c6; /* fallthrough */
loc_63c2:
    /* DEC A */
    /* 06:63c2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* JP Z,$65dd */
    /* 06:63c3 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x63c6;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63c6:
    /* RRA */
    /* 06:63c6 */     gb_rra(ctx);
    /* RRA */
    /* 06:63c7 */     gb_rra(ctx);
    /* RRA */
    /* 06:63c8 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:63c9 */     gb_and8(ctx, 0x01);
    /* ADD A,$02 */
    /* 06:63cb */     gb_add8(ctx, 0x02);
    /* JP $3b03 */
    /* 06:63cd */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
loc_63ce:
    /* INC BC */
    /* 06:63ce */     ctx->bc++;
    /* DEC SP */
    /* 06:63cf */     ctx->sp--;
    ctx->pc = 0x63d0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_63d0:
    /* LD HL,$c410 */
    /* 06:63d0 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:63d3 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:63d4 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $02 */
    /* 06:63d5 */     gb_cp8(ctx, 0x02);
    /* JR C,6 */
    /* 06:63d7 */     if (ctx->f_c) {
        ctx->pc = 0x63df;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x63d9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_63d9:
    /* CALL $0c01 */
    /* 06:63d9 */     gb_push16(ctx, 0x63dc);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63dc:
    /* LD (HL),$10 */
    /* 06:63dc */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 06:63de */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_63df:
    /* LD (HL),B */
    /* 06:63df */     gb_write8(ctx, ctx->hl, ctx->b);
    /* CALL $64c8 */
    /* 06:63e0 */     gb_push16(ctx, 0x63e3);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_63e3:
    /* LDH A,($FF00+$e7) */
    /* 06:63e3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:63e5 */     gb_rra(ctx);
    /* RRA */
    /* 06:63e6 */     gb_rra(ctx);
    /* RRA */
    /* 06:63e7 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:63e8 */     gb_and8(ctx, 0x01);
    /* CALL $3b03 */
    /* 06:63ea */     gb_push16(ctx, 0x63ed);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_63ed:
    /* CALL $3b30 */
    /* 06:63ed */     gb_push16(ctx, 0x63f0);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63f0:
    /* CALL $6543 */
    /* 06:63f0 */     gb_push16(ctx, 0x63f3);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_63f3:
    /* JP $5e56 */
    /* 06:63f3 */     gb_tick(ctx, 16);
    ctx->pc = 0x5e56; return;
loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:63f6 */
void func_06_63f6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x63f6: goto loc_63f6;
        case 0x6404: goto loc_6404;
        case 0x6407: goto loc_6407;
        case 0x640a: goto loc_640a;
        case 0x640d: goto loc_640d;
        case 0x6410: goto loc_6410;
        case 0x6417: goto loc_6417;
        case 0x6418: goto loc_6418;
        default: break;
    }

loc_63f6:
    /* LD D,B */
    /* 06:63f6 */     ctx->d = ctx->b;
    /* LD (BC),A */
    /* 06:63f7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,B */
    /* 06:63f8 */     ctx->d = ctx->b;
    /* LD (HL+),A */
    /* 06:63f9 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:63f9 */     ctx->hl++;
    /* LD D,D */
    /* 06:63fa */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 06:63fb */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LD D,D */
    /* 06:63fc */     ctx->d = ctx->d;
    /* LD (HL+),A */
    /* 06:63fd */     gb_write8(ctx, ctx->hl, ctx->a);
    /* 06:63fd */     ctx->hl++;
    /* LD DE,$63f6 */
    /* 06:63fe */     ctx->de = 0x63f6;
    /* CALL $3bb7 */
    /* 06:6401 */     gb_push16(ctx, 0x6404);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
    return;
loc_6404:
    /* CALL $64c8 */
    /* 06:6404 */     gb_push16(ctx, 0x6407);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6407:
    /* CALL $0c52 */
    /* 06:6407 */     gb_push16(ctx, 0x640a);
    ctx->pc = 0xc52;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_640a:
    /* CALL $3b67 */
    /* 06:640a */     gb_push16(ctx, 0x640d);
    ctx->pc = 0x3b67;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_640d:
    /* CALL $641c */
    /* 06:640d */     gb_push16(ctx, 0x6410);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6410:
    /* LDH A,($FF00+$e7) */
    /* 06:6410 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* LD E,B */
    /* 06:6412 */     ctx->e = ctx->b;
    /* AND $30 */
    /* 06:6413 */     gb_and8(ctx, 0x30);
    /* JR Z,1 */
    /* 06:6415 */     if (ctx->f_z) {
        ctx->pc = 0x6418;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6417;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6417:
    /* INC E */
    /* 06:6417 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x6418;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6418:
    /* LD A,E */
    /* 06:6418 */     ctx->a = ctx->e;
    /* JP $3b03 */
    /* 06:6419 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:641c */
void func_06_641c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x641c: goto loc_641c;
        case 0x641f: goto loc_641f;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643e: goto loc_643e;
        default: break;
    }

loc_641c:
    /* CALL $3b51 */
    /* 06:641c */     gb_push16(ctx, 0x641f);
    ctx->pc = 0x3b51;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_641f:
    /* JR NC,29 */
    /* 06:641f */     if (!ctx->f_c) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6421;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6421:
    /* CALL $0cba */
    /* 06:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $0cb2 */
    /* 06:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LD A,($c1a6) */
    /* 06:6427 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 06:642a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 06:642b */     if (ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x642d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_642d:
    /* LD E,A */
    /* 06:642d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:642e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 06:642f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 06:6432 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6434 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 06:6436 */     if (!ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6438;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6438:
    /* LD HL,$c28f */
    /* 06:6438 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 06:643b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:643c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x643e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_643e:
    /* RET */
    /* 06:643e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:641d */
void func_06_641d(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x641d: goto loc_641d;
        case 0x641f: goto loc_641f;
        case 0x6421: goto loc_6421;
        case 0x6424: goto loc_6424;
        case 0x6427: goto loc_6427;
        case 0x642d: goto loc_642d;
        case 0x6438: goto loc_6438;
        case 0x643e: goto loc_643e;
        default: break;
    }

loc_641d:
    /* LD D,C */
    /* 06:641d */     ctx->d = ctx->c;
    /* DEC SP */
    /* 06:641e */     ctx->sp--;
    ctx->pc = 0x641f;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_641f:
    /* JR NC,29 */
    /* 06:641f */     if (!ctx->f_c) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6421;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6421:
    /* CALL $0cba */
    /* 06:6421 */     gb_push16(ctx, 0x6424);
    ctx->pc = 0xcba;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6424:
    /* CALL $0cb2 */
    /* 06:6424 */     gb_push16(ctx, 0x6427);
    ctx->pc = 0xcb2;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6427:
    /* LD A,($c1a6) */
    /* 06:6427 */     ctx->a = gb_read8(ctx, 0xc1a6);
    /* AND A */
    /* 06:642a */     gb_and8(ctx, ctx->a);
    /* JR Z,17 */
    /* 06:642b */     if (ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x642d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_642d:
    /* LD E,A */
    /* 06:642d */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:642e */     ctx->d = ctx->b;
    /* LD HL,$c39f */
    /* 06:642f */     ctx->hl = 0xc39f;
    /* ADD HL,DE */
    /* 06:6432 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6433 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6434 */     gb_cp8(ctx, 0x03);
    /* JR NZ,6 */
    /* 06:6436 */     if (!ctx->f_z) {
        ctx->pc = 0x643e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6438;
    gb_tick(ctx, 52);
    if (ctx->stopped) return;
loc_6438:
    /* LD HL,$c28f */
    /* 06:6438 */     ctx->hl = 0xc28f;
    /* ADD HL,DE */
    /* 06:643b */     gb_add16(ctx, ctx->de);
    /* LD (HL),$00 */
    /* 06:643c */     gb_write8(ctx, ctx->hl, 0x00);
    ctx->pc = 0x643e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_643e:
    /* RET */
    /* 06:643e */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:643f */
void func_06_643f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x643f: goto loc_643f;
        case 0x6443: goto loc_6443;
        default: break;
    }

loc_643f:
    /* LD B,$04 */
    /* 06:643f */     ctx->b = 0x04;
    /* LD (BC),A */
    /* 06:6441 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* NOP */
    /* 06:6442 */     /* NOP */
    ctx->pc = 0x6443;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6443:
    /* LD HL,$c380 */
    /* 06:6443 */     ctx->hl = 0xc380;
    /* ADD HL,BC */
    /* 06:6446 */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:6447 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:6448 */     ctx->d = ctx->b;
    /* LD HL,$643f */
    /* 06:6449 */     ctx->hl = 0x643f;
    /* ADD HL,DE */
    /* 06:644c */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 06:644d */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c3d0 */
    /* 06:644e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:6451 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:6452 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:6453 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* RRA */
    /* 06:6454 */     gb_rra(ctx);
    /* RRA */
    /* 06:6455 */     gb_rra(ctx);
    /* RRA */
    /* 06:6456 */     gb_rra(ctx);
    /* RRA */
    /* 06:6457 */     gb_rra(ctx);
    /* POP HL */
    /* 06:6458 */     ctx->hl = gb_pop16(ctx);
    /* AND $01 */
    /* 06:6459 */     gb_and8(ctx, 0x01);
    /* OR (HL) */
    /* 06:645b */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JP $3b03 */
    /* 06:645c */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:645f */
void func_06_645f(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x645f: goto loc_645f;
        case 0x6466: goto loc_6466;
        case 0x646a: goto loc_646a;
        case 0x6476: goto loc_6476;
        case 0x6480: goto loc_6480;
        case 0x6482: goto loc_6482;
        case 0x648e: goto loc_648e;
        case 0x6495: goto loc_6495;
        case 0x6499: goto loc_6499;
        case 0x64a1: goto loc_64a1;
        case 0x64b7: goto loc_64b7;
        case 0x64be: goto loc_64be;
        case 0x64c4: goto loc_64c4;
        case 0x64c6: goto loc_64c6;
        default: break;
    }

loc_645f:
    /* LD E,B */
    /* 06:645f */     ctx->e = ctx->b;
    /* LDH A,($FF00+$eb) */
    /* 06:6460 */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $77 */
    /* 06:6462 */     gb_cp8(ctx, 0x77);
    /* JR Z,4 */
    /* 06:6464 */     if (ctx->f_z) {
        ctx->pc = 0x646a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6466;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6466:
    /* CP $7b */
    /* 06:6466 */     gb_cp8(ctx, 0x7b);
    /* JR NZ,12 */
    /* 06:6468 */     if (!ctx->f_z) {
        ctx->pc = 0x6476;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x646a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_646a:
    /* LDH A,($FF00+$99) */
    /* 06:646a */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 06:646c */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 06:646f */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 06:6470 */     gb_add8(ctx, 0x14);
    /* CP $2c */
    /* 06:6472 */     gb_cp8(ctx, 0x2c);
    /* JR 10 */
    /* 06:6474 */     gb_tick(ctx, 12);
    ctx->pc = 0x6480; return;
loc_6476:
    /* LDH A,($FF00+$99) */
    /* 06:6476 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$ffef */
    /* 06:6478 */     ctx->hl = 0xffef;
    /* SUB (HL) */
    /* 06:647b */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$14 */
    /* 06:647c */     gb_add8(ctx, 0x14);
    /* CP $28 */
    /* 06:647e */     gb_cp8(ctx, 0x28);
    ctx->pc = 0x6480;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6480:
    /* JR NC,68 */
    /* 06:6480 */     if (!ctx->f_c) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6482;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6482:
    /* LDH A,($FF00+$98) */
    /* 06:6482 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$ffee */
    /* 06:6484 */     ctx->hl = 0xffee;
    /* SUB (HL) */
    /* 06:6487 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* ADD A,$10 */
    /* 06:6488 */     gb_add8(ctx, 0x10);
    /* CP $20 */
    /* 06:648a */     gb_cp8(ctx, 0x20);
    /* JR NC,56 */
    /* 06:648c */     if (!ctx->f_c) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x648e;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_648e:
    /* INC E */
    /* 06:648e */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LDH A,($FF00+$eb) */
    /* 06:648f */     ctx->a = gb_read8(ctx, 0xffeb);
    /* CP $78 */
    /* 06:6491 */     gb_cp8(ctx, 0x78);
    /* JR Z,12 */
    /* 06:6493 */     if (ctx->f_z) {
        ctx->pc = 0x64a1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6495;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6495:
    /* PUSH DE */
    /* 06:6495 */     gb_push16(ctx, ctx->de);
    /* CALL $65b6 */
    /* 06:6496 */     gb_push16(ctx, 0x6499);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6499:
    /* LDH A,($FF00+$9e) */
    /* 06:6499 */     ctx->a = gb_read8(ctx, 0xff9e);
    /* XOR $01 */
    /* 06:649b */     gb_xor8(ctx, 0x01);
    /* CP E */
    /* 06:649d */     gb_cp8(ctx, ctx->e);
    /* POP DE */
    /* 06:649e */     ctx->de = gb_pop16(ctx);
    /* JR NZ,37 */
    /* 06:649f */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64a1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_64a1:
    /* LD HL,$c1ad */
    /* 06:64a1 */     ctx->hl = 0xc1ad;
    /* LD (HL),$01 */
    /* 06:64a4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD A,($c19f) */
    /* 06:64a6 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* LD HL,$c14f */
    /* 06:64a9 */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 06:64ac */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c146 */
    /* 06:64ad */     ctx->hl = 0xc146;
    /* OR (HL) */
    /* 06:64b0 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c134 */
    /* 06:64b1 */     ctx->hl = 0xc134;
    /* OR (HL) */
    /* 06:64b4 */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,15 */
    /* 06:64b5 */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64b7;
    gb_tick(ctx, 108);
    if (ctx->stopped) return;
loc_64b7:
    /* LD A,($db9a) */
    /* 06:64b7 */     ctx->a = gb_read8(ctx, 0xdb9a);
    /* CP $80 */
    /* 06:64ba */     gb_cp8(ctx, 0x80);
    /* JR NZ,8 */
    /* 06:64bc */     if (!ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64be;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64be:
    /* LDH A,($FF00+$cc) */
    /* 06:64be */     ctx->a = gb_read8(ctx, 0xffcc);
    /* AND $10 */
    /* 06:64c0 */     gb_and8(ctx, 0x10);
    /* JR Z,2 */
    /* 06:64c2 */     if (ctx->f_z) {
        ctx->pc = 0x64c6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64c4;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64c4:
    /* SCF */
    /* 06:64c4 */     ctx->f_n = 0; ctx->f_h = 0; ctx->f_c = 1;
    /* RET */
    /* 06:64c5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
loc_64c6:
    /* AND A */
    /* 06:64c6 */     gb_and8(ctx, ctx->a);
    /* RET */
    /* 06:64c7 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:64c8 */
void func_06_64c8(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c8: goto loc_64c8;
        case 0x64ce: goto loc_64ce;
        case 0x64d5: goto loc_64d5;
        case 0x64d9: goto loc_64d9;
        case 0x64dd: goto loc_64dd;
        case 0x64e4: goto loc_64e4;
        case 0x64f1: goto loc_64f1;
        case 0x64f7: goto loc_64f7;
        case 0x64f8: goto loc_64f8;
        default: break;
    }

loc_64c8:
    /* LDH A,($FF00+$ea) */
    /* 06:64c8 */     ctx->a = gb_read8(ctx, 0xffea);
    /* CP $05 */
    /* 06:64ca */     gb_cp8(ctx, 0x05);
    /* JR NZ,41 */
    /* 06:64cc */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ce;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64ce:
    /* LD A,($db95) */
    /* 06:64ce */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 06:64d1 */     gb_cp8(ctx, 0x07);
    /* JR Z,34 */
    /* 06:64d3 */     if (ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64d5:
    /* CP $01 */
    /* 06:64d5 */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 06:64d7 */     if (ctx->f_z) {
        ctx->pc = 0x64e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64d9:
    /* CP $0b */
    /* 06:64d9 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 06:64db */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64dd:
    /* LD A,($c16b) */
    /* 06:64dd */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 06:64e0 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 06:64e2 */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64e4:
    /* LD HL,$c1a8 */
    /* 06:64e4 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 06:64e7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 06:64ea */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 06:64eb */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 06:64ee */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 06:64ef */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64f1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_64f1:
    /* LD A,($c124) */
    /* 06:64f1 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 06:64f4 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 06:64f5 */     if (ctx->f_z) {
        ctx->pc = 0x64f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64f7:
    /* POP AF */
    /* 06:64f7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x64f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64f8:
    /* RET */
    /* 06:64f8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:64c9 */
void func_06_64c9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64c9: goto loc_64c9;
        case 0x64ce: goto loc_64ce;
        case 0x64d5: goto loc_64d5;
        case 0x64d9: goto loc_64d9;
        case 0x64dd: goto loc_64dd;
        case 0x64e4: goto loc_64e4;
        case 0x64f1: goto loc_64f1;
        case 0x64f7: goto loc_64f7;
        case 0x64f8: goto loc_64f8;
        default: break;
    }

loc_64c9:
    /* LD ($05fe),A */
    /* 06:64c9 */     gb_write8(ctx, 0x05fe, ctx->a);
    /* JR NZ,41 */
    /* 06:64cc */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_64ce:
    /* LD A,($db95) */
    /* 06:64ce */     ctx->a = gb_read8(ctx, 0xdb95);
    /* CP $07 */
    /* 06:64d1 */     gb_cp8(ctx, 0x07);
    /* JR Z,34 */
    /* 06:64d3 */     if (ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64d5;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64d5:
    /* CP $01 */
    /* 06:64d5 */     gb_cp8(ctx, 0x01);
    /* JR Z,11 */
    /* 06:64d7 */     if (ctx->f_z) {
        ctx->pc = 0x64e4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64d9;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64d9:
    /* CP $0b */
    /* 06:64d9 */     gb_cp8(ctx, 0x0b);
    /* JR NZ,26 */
    /* 06:64db */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_64dd:
    /* LD A,($c16b) */
    /* 06:64dd */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 06:64e0 */     gb_cp8(ctx, 0x04);
    /* JR NZ,19 */
    /* 06:64e2 */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64e4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_64e4:
    /* LD HL,$c1a8 */
    /* 06:64e4 */     ctx->hl = 0xc1a8;
    /* LD A,($c19f) */
    /* 06:64e7 */     ctx->a = gb_read8(ctx, 0xc19f);
    /* OR (HL) */
    /* 06:64ea */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD HL,$c14f */
    /* 06:64eb */     ctx->hl = 0xc14f;
    /* OR (HL) */
    /* 06:64ee */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,6 */
    /* 06:64ef */     if (!ctx->f_z) {
        ctx->pc = 0x64f7;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x64f1;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_64f1:
    /* LD A,($c124) */
    /* 06:64f1 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 06:64f4 */     gb_and8(ctx, ctx->a);
    /* JR Z,1 */
    /* 06:64f5 */     if (ctx->f_z) {
        ctx->pc = 0x64f8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x64f7;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_64f7:
    /* POP AF */
    /* 06:64f7 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x64f8;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_64f8:
    /* RET */
    /* 06:64f8 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:64f9 */
void func_06_64f9(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x64f9: goto loc_64f9;
        case 0x6501: goto loc_6501;
        case 0x6506: goto loc_6506;
        case 0x6529: goto loc_6529;
        case 0x6532: goto loc_6532;
        case 0x6535: goto loc_6535;
        case 0x6542: goto loc_6542;
        default: break;
    }

loc_64f9:
    /* LD HL,$c410 */
    /* 06:64f9 */     ctx->hl = 0xc410;
    /* ADD HL,BC */
    /* 06:64fc */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:64fd */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:64fe */     gb_and8(ctx, ctx->a);
    /* JR Z,65 */
    /* 06:64ff */     if (ctx->f_z) {
        ctx->pc = 0x6542;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6501;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6501:
    /* DEC A */
    /* 06:6501 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:6502 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $3e85 */
    /* 06:6503 */     gb_push16(ctx, 0x6506);
    ctx->pc = 0x3e85;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_6506:
    /* LD HL,$c240 */
    /* 06:6506 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6509 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:650a */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:650b */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c250 */
    /* 06:650c */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:650f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6510 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:6511 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c3f0 */
    /* 06:6512 */     ctx->hl = 0xc3f0;
    /* ADD HL,BC */
    /* 06:6515 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6516 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:6517 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:651a */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:651b */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c400 */
    /* 06:651c */     ctx->hl = 0xc400;
    /* ADD HL,BC */
    /* 06:651f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6520 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:6521 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:6524 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6525 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $6543 */
    /* 06:6526 */     gb_push16(ctx, 0x6529);
    ctx->pc = 0x6543;
    gb_tick(ctx, 224);
    if (ctx->stopped) return;
    return;
loc_6529:
    /* LD HL,$c430 */
    /* 06:6529 */     ctx->hl = 0xc430;
    /* ADD HL,BC */
    /* 06:652c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:652d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $20 */
    /* 06:652e */     gb_and8(ctx, 0x20);
    /* JR NZ,3 */
    /* 06:6530 */     if (!ctx->f_z) {
        ctx->pc = 0x6535;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6532;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6532:
    /* CALL $3b1a */
    /* 06:6532 */     gb_push16(ctx, 0x6535);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6535:
    /* LD HL,$c250 */
    /* 06:6535 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:6538 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:6539 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 06:653a */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c240 */
    /* 06:653b */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:653e */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:653f */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD (HL),A */
    /* 06:6540 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 06:6541 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    ctx->pc = 0x6542;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
loc_6542:
    /* RET */
    /* 06:6542 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:657c */
void func_06_657c(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6568: goto loc_6568;
        case 0x6570: goto loc_6570;
        case 0x6572: goto loc_6572;
        case 0x657b: goto loc_657b;
        case 0x657c: goto loc_657c;
        case 0x6584: goto loc_6584;
        default: break;
    }

loc_6568:
    /* ADD HL,BC */
    /* 06:6568 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:6569 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD E,$00 */
    /* 06:656a */     ctx->e = 0x00;
    /* BIT 7,A */
    /* 06:656c */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:656e */     if (ctx->f_z) {
        ctx->pc = 0x6572;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6570;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6570:
    /* LD E,$f0 */
    /* 06:6570 */     ctx->e = 0xf0;
    ctx->pc = 0x6572;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6572:
    /* SWAP r */
    /* 06:6572 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $0f */
    /* 06:6574 */     gb_and8(ctx, 0x0f);
    /* OR E */
    /* 06:6576 */     gb_or8(ctx, ctx->e);
    /* RR r */
    /* 06:6577 */     ctx->d = gb_rr(ctx, ctx->d);
    /* ADC A,(HL) */
    /* 06:6579 */     gb_adc8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:657a */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x657b;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_657b:
    /* RET */
    /* 06:657b */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_657c:
    /* LD HL,$c320 */
    /* 06:657c */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:657f */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6580 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6581 */     gb_and8(ctx, ctx->a);
    /* JR Z,-9 */
    /* 06:6582 */     if (ctx->f_z) {
        ctx->pc = 0x657b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6584;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6584:
    /* PUSH AF */
    /* 06:6584 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* SWAP r */
    /* 06:6585 */     ctx->a = gb_swap(ctx, ctx->a);
    /* AND $f0 */
    /* 06:6587 */     gb_and8(ctx, 0xf0);
    /* LD HL,$c330 */
    /* 06:6589 */     ctx->hl = 0xc330;
    /* ADD HL,BC */
    /* 06:658c */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:658d */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:658e */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RL r */
    /* 06:658f */     ctx->d = gb_rl(ctx, ctx->d);
    /* LD HL,$c310 */
    /* 06:6591 */     ctx->hl = 0xc310;
    /* JR -46 */
    /* 06:6594 */     gb_tick(ctx, 12);
    ctx->pc = 0x6568; return;
}

/* Function at 06:6596 */
void func_06_6596(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6596: goto loc_6596;
        case 0x65a3: goto loc_65a3;
        case 0x65a4: goto loc_65a4;
        default: break;
    }

loc_6596:
    /* LD E,$00 */
    /* 06:6596 */     ctx->e = 0x00;
    /* LDH A,($FF00+$98) */
    /* 06:6598 */     ctx->a = gb_read8(ctx, 0xff98);
    /* LD HL,$c200 */
    /* 06:659a */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:659d */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:659e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 06:659f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 06:65a1 */     if (ctx->f_z) {
        ctx->pc = 0x65a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65a3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_65a3:
    /* INC E */
    /* 06:65a3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x65a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_65a4:
    /* LD D,A */
    /* 06:65a4 */     ctx->d = ctx->a;
    /* RET */
    /* 06:65a5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:6599 */
void func_06_6599(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6599: goto loc_6599;
        case 0x65a3: goto loc_65a3;
        case 0x65a4: goto loc_65a4;
        default: break;
    }

loc_6599:
    /* SBC A,B */
    /* 06:6599 */     gb_sbc8(ctx, ctx->b);
    /* LD HL,$c200 */
    /* 06:659a */     ctx->hl = 0xc200;
    /* ADD HL,BC */
    /* 06:659d */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:659e */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 06:659f */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,1 */
    /* 06:65a1 */     if (ctx->f_z) {
        ctx->pc = 0x65a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65a3;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_65a3:
    /* INC E */
    /* 06:65a3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x65a4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_65a4:
    /* LD D,A */
    /* 06:65a4 */     ctx->d = ctx->a;
    /* RET */
    /* 06:65a5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65a6 */
void func_06_65a6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a6: goto loc_65a6;
        case 0x65b3: goto loc_65b3;
        case 0x65b4: goto loc_65b4;
        default: break;
    }

loc_65a6:
    /* LD E,$02 */
    /* 06:65a6 */     ctx->e = 0x02;
    /* LDH A,($FF00+$99) */
    /* 06:65a8 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 06:65aa */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:65ad */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:65ae */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 06:65af */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 06:65b1 */     if (!ctx->f_z) {
        ctx->pc = 0x65b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_65b3:
    /* INC E */
    /* 06:65b3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x65b4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_65b4:
    /* LD D,A */
    /* 06:65b4 */     ctx->d = ctx->a;
    /* RET */
    /* 06:65b5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65a7 */
void func_06_65a7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65a7: goto loc_65a7;
        case 0x65b3: goto loc_65b3;
        case 0x65b4: goto loc_65b4;
        default: break;
    }

loc_65a7:
    /* LD (BC),A */
    /* 06:65a7 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 06:65a8 */     ctx->a = gb_read8(ctx, 0xff99);
    /* LD HL,$c210 */
    /* 06:65aa */     ctx->hl = 0xc210;
    /* ADD HL,BC */
    /* 06:65ad */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:65ae */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* BIT 7,A */
    /* 06:65af */     gb_bit(ctx, 7, ctx->a);
    /* JR NZ,1 */
    /* 06:65b1 */     if (!ctx->f_z) {
        ctx->pc = 0x65b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x65b3;
    gb_tick(ctx, 64);
    if (ctx->stopped) return;
loc_65b3:
    /* INC E */
    /* 06:65b3 */     ctx->e = gb_inc8(ctx, ctx->e);
    ctx->pc = 0x65b4;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_65b4:
    /* LD D,A */
    /* 06:65b4 */     ctx->d = ctx->a;
    /* RET */
    /* 06:65b5 */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65b6 */
void func_06_65b6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65b6: goto loc_65b6;
        case 0x65b9: goto loc_65b9;
        case 0x65c1: goto loc_65c1;
        case 0x65c3: goto loc_65c3;
        case 0x65c7: goto loc_65c7;
        case 0x65cf: goto loc_65cf;
        case 0x65d1: goto loc_65d1;
        case 0x65d5: goto loc_65d5;
        case 0x65d9: goto loc_65d9;
        case 0x65db: goto loc_65db;
        default: break;
    }

loc_65b6:
    /* CALL $6596 */
    /* 06:65b6 */     gb_push16(ctx, 0x65b9);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_65b9:
    /* LD A,E */
    /* 06:65b9 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 06:65ba */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 06:65bc */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 06:65bd */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:65bf */     if (ctx->f_z) {
        ctx->pc = 0x65c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65c1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65c1:
    /* CPL */
    /* 06:65c1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:65c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65c3:
    /* PUSH AF */
    /* 06:65c3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $65a6 */
    /* 06:65c4 */     gb_push16(ctx, 0x65c7);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_65c7:
    /* LD A,E */
    /* 06:65c7 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 06:65c8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 06:65ca */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 06:65cb */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:65cd */     if (ctx->f_z) {
        ctx->pc = 0x65d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65cf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65cf:
    /* CPL */
    /* 06:65cf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:65d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65d1:
    /* POP DE */
    /* 06:65d1 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 06:65d2 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 06:65d3 */     if (!ctx->f_c) {
        ctx->pc = 0x65d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65d5:
    /* LDH A,($FF00+$d7) */
    /* 06:65d5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 06:65d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x65db; return;
loc_65d9:
    /* LDH A,($FF00+$d8) */
    /* 06:65d9 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x65db;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65db:
    /* LD E,A */
    /* 06:65db */     ctx->e = ctx->a;
    /* RET */
    /* 06:65dc */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65b7 */
void func_06_65b7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65b7: goto loc_65b7;
        case 0x65b9: goto loc_65b9;
        case 0x65c1: goto loc_65c1;
        case 0x65c3: goto loc_65c3;
        case 0x65c7: goto loc_65c7;
        case 0x65cf: goto loc_65cf;
        case 0x65d1: goto loc_65d1;
        case 0x65d5: goto loc_65d5;
        case 0x65d9: goto loc_65d9;
        case 0x65db: goto loc_65db;
        default: break;
    }

loc_65b7:
    /* SUB (HL) */
    /* 06:65b7 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* LD H,L */
    /* 06:65b8 */     ctx->h = ctx->l;
    ctx->pc = 0x65b9;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65b9:
    /* LD A,E */
    /* 06:65b9 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d7),A */
    /* 06:65ba */     gb_write8(ctx, 0xffd7, ctx->a);
    /* LD A,D */
    /* 06:65bc */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 06:65bd */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:65bf */     if (ctx->f_z) {
        ctx->pc = 0x65c3;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65c1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65c1:
    /* CPL */
    /* 06:65c1 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:65c2 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65c3;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65c3:
    /* PUSH AF */
    /* 06:65c3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* CALL $65a6 */
    /* 06:65c4 */     gb_push16(ctx, 0x65c7);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_65c7:
    /* LD A,E */
    /* 06:65c7 */     ctx->a = ctx->e;
    /* LDH ($FF00+$d8),A */
    /* 06:65c8 */     gb_write8(ctx, 0xffd8, ctx->a);
    /* LD A,D */
    /* 06:65ca */     ctx->a = ctx->d;
    /* BIT 7,A */
    /* 06:65cb */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:65cd */     if (ctx->f_z) {
        ctx->pc = 0x65d1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x65cf;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_65cf:
    /* CPL */
    /* 06:65cf */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:65d0 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x65d1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65d1:
    /* POP DE */
    /* 06:65d1 */     ctx->de = gb_pop16(ctx);
    /* CP D */
    /* 06:65d2 */     gb_cp8(ctx, ctx->d);
    /* JR NC,4 */
    /* 06:65d3 */     if (!ctx->f_c) {
        ctx->pc = 0x65d9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x65d5;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_65d5:
    /* LDH A,($FF00+$d7) */
    /* 06:65d5 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* JR 2 */
    /* 06:65d7 */     gb_tick(ctx, 12);
    ctx->pc = 0x65db; return;
loc_65d9:
    /* LDH A,($FF00+$d8) */
    /* 06:65d9 */     ctx->a = gb_read8(ctx, 0xffd8);
    ctx->pc = 0x65db;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_65db:
    /* LD E,A */
    /* 06:65db */     ctx->e = ctx->a;
    /* RET */
    /* 06:65dc */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65da */
void func_06_65da(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65da: goto loc_65da;
        case 0x65db: goto loc_65db;
        default: break;
    }

loc_65da:
    /* RET C */
    /* 06:65da */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x65db;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_65db:
    /* LD E,A */
    /* 06:65db */     ctx->e = ctx->a;
    /* RET */
    /* 06:65dc */     gb_ret(ctx);
    gb_tick(ctx, 20);
    return;
}

/* Function at 06:65e3 */
void func_06_65e3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65dd: goto loc_65dd;
        case 0x65e3: goto loc_65e3;
        case 0x6601: goto loc_6601;
        case 0x6604: goto loc_6604;
        case 0x6607: goto loc_6607;
        case 0x660a: goto loc_660a;
        case 0x660d: goto loc_660d;
        case 0x6614: goto loc_6614;
        default: break;
    }

loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_65e3:
    /* LD L,D */
    /* 06:65e3 */     ctx->l = ctx->d;
    /* INC HL */
    /* 06:65e4 */     ctx->hl++;
    /* LD L,B */
    /* 06:65e5 */     ctx->l = ctx->b;
    /* INC HL */
    /* 06:65e6 */     ctx->hl++;
    /* LD L,B */
    /* 06:65e7 */     ctx->l = ctx->b;
    /* INC BC */
    /* 06:65e8 */     ctx->bc++;
    /* LD L,D */
    /* 06:65e9 */     ctx->l = ctx->d;
    /* INC BC */
    /* 06:65ea */     ctx->bc++;
    /* LD L,H */
    /* 06:65eb */     ctx->l = ctx->h;
    /* LD B,E */
    /* 06:65ec */     ctx->b = ctx->e;
    /* LD L,H */
    /* 06:65ed */     ctx->l = ctx->h;
    /* LD H,E */
    /* 06:65ee */     ctx->h = ctx->e;
    /* LD L,H */
    /* 06:65ef */     ctx->l = ctx->h;
    /* INC BC */
    /* 06:65f0 */     ctx->bc++;
    /* LD L,H */
    /* 06:65f1 */     ctx->l = ctx->h;
    /* INC HL */
    /* 06:65f2 */     ctx->hl++;
    /* LDH A,($FF00+$e7) */
    /* 06:65f3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RLA */
    /* 06:65f5 */     gb_rla(ctx);
    /* RLA */
    /* 06:65f6 */     gb_rla(ctx);
    /* AND $10 */
    /* 06:65f7 */     gb_and8(ctx, 0x10);
    /* LDH ($FF00+$ed),A */
    /* 06:65f9 */     gb_write8(ctx, 0xffed, ctx->a);
    /* LD DE,$65e3 */
    /* 06:65fb */     ctx->de = 0x65e3;
    /* CALL $3bb7 */
    /* 06:65fe */     gb_push16(ctx, 0x6601);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 164);
    if (ctx->stopped) return;
    return;
loc_6601:
    /* CALL $64c8 */
    /* 06:6601 */     gb_push16(ctx, 0x6604);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6604:
    /* CALL $3b46 */
    /* 06:6604 */     gb_push16(ctx, 0x6607);
    ctx->pc = 0x3b46;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6607:
    /* CALL $6543 */
    /* 06:6607 */     gb_push16(ctx, 0x660a);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_660a:
    /* CALL $3b25 */
    /* 06:660a */     gb_push16(ctx, 0x660d);
    ctx->pc = 0x3b25;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_660d:
    /* LD HL,$c2a0 */
    /* 06:660d */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:6610 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:6611 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:6612 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:6613 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6614;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6614:
    /* JP $65dd */
    /* 06:6614 */     gb_tick(ctx, 16);
    ctx->pc = 0x65dd; return;
}

/* Function at 06:6617 */
void func_06_6617(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6617: goto loc_6617;
        case 0x661c: goto loc_661c;
        case 0x6648: goto loc_6648;
        case 0x664b: goto loc_664b;
        case 0x664e: goto loc_664e;
        case 0x6651: goto loc_6651;
        case 0x6654: goto loc_6654;
        case 0x6657: goto loc_6657;
        case 0x6672: goto loc_6672;
        case 0x6675: goto loc_6675;
        case 0x6677: goto loc_6677;
        case 0x6678: goto loc_6678;
        case 0x667c: goto loc_667c;
        case 0x6680: goto loc_6680;
        case 0x6683: goto loc_6683;
        case 0x6687: goto loc_6687;
        case 0x6692: goto loc_6692;
        case 0x6696: goto loc_6696;
        case 0x669f: goto loc_669f;
        case 0x7e09: goto loc_7e09;
        case 0x7e0c: goto loc_7e0c;
        case 0x7e0e: goto loc_7e0e;
        case 0x7e18: goto loc_7e18;
        case 0x7e1b: goto loc_7e1b;
        case 0x7e23: goto loc_7e23;
        case 0x7e2f: goto loc_7e2f;
        case 0x7e33: goto loc_7e33;
        case 0x7e38: goto loc_7e38;
        case 0x7e3f: goto loc_7e3f;
        case 0x7e4a: goto loc_7e4a;
        case 0x7e51: goto loc_7e51;
        case 0x7e57: goto loc_7e57;
        case 0x7e68: goto loc_7e68;
        case 0x7f01: goto loc_7f01;
        default: break;
    }

loc_6617:
    /* LD E,H */
    /* 06:6617 */     ctx->e = ctx->h;
    /* NOP */
    /* 06:6618 */     /* NOP */
    /* LD E,H */
    /* 06:6619 */     ctx->e = ctx->h;
    /* JR NZ,92 */
    /* 06:661a */     if (!ctx->f_z) {
        ctx->pc = 0x6678;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x661c;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_661c:
    /* INC D */
    /* 06:661c */     ctx->d = gb_inc8(ctx, ctx->d);
    /* LD E,H */
    /* 06:661d */     ctx->e = ctx->h;
    /* INC (HL) */
    /* 06:661e */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* NOP */
    /* 06:661f */     /* NOP */
    /* STOP */
    /* 06:6620 */     gb_stop(ctx);
    /* LDH A,($FF00+$00) */
    /* 06:6622 */     ctx->a = gb_read8(ctx, 0xff00);
    /* LDH A,($FF00+$00) */
    /* 06:6624 */     ctx->a = gb_read8(ctx, 0xff00);
    /* STOP */
    /* 06:6626 */     gb_stop(ctx);
    /* NOP */
    /* 06:6628 */     /* NOP */
    /* LDH A,($FF00+$00) */
    /* 06:6629 */     ctx->a = gb_read8(ctx, 0xff00);
    /* STOP */
    /* 06:662b */     gb_stop(ctx);
    /* LDH A,($FF00+$00) */
    /* 06:662d */     ctx->a = gb_read8(ctx, 0xff00);
    /* LD BC,$0208 */
    /* 06:662f */     ctx->bc = 0x0208;
    /* INC B */
    /* 06:6632 */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD BC,$0204 */
    /* 06:6633 */     ctx->bc = 0x0204;
    /* LD ($013e),SP */
    /* 06:6636 */     gb_write16(ctx, 0x013e, ctx->sp);
    /* LDH ($FF00+$be),A */
    /* 06:6639 */     gb_write8(ctx, 0xffbe, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 06:663b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:663d */     gb_rra(ctx);
    /* AND $01 */
    /* 06:663e */     gb_and8(ctx, 0x01);
    /* LDH ($FF00+$f1),A */
    /* 06:6640 */     gb_write8(ctx, 0xfff1, ctx->a);
    /* LD DE,$6617 */
    /* 06:6642 */     ctx->de = 0x6617;
    /* CALL $3bb7 */
    /* 06:6645 */     gb_push16(ctx, 0x6648);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 220);
    if (ctx->stopped) return;
    return;
loc_6648:
    /* CALL $64c8 */
    /* 06:6648 */     gb_push16(ctx, 0x664b);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_664b:
    /* CALL $64f9 */
    /* 06:664b */     gb_push16(ctx, 0x664e);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_664e:
    /* CALL $3b3b */
    /* 06:664e */     gb_push16(ctx, 0x6651);
    ctx->pc = 0x3b3b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6651:
    /* CALL $6543 */
    /* 06:6651 */     gb_push16(ctx, 0x6654);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6654:
    /* CALL $66ce */
    /* 06:6654 */     gb_push16(ctx, 0x6657);
    ctx->pc = 0x66ce;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6657:
    /* LD HL,$c2b0 */
    /* 06:6657 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:665a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:665b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 06:665c */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:665d */     ctx->d = ctx->b;
    /* LD HL,$c2c0 */
    /* 06:665e */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:6661 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:6662 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 06:6663 */     ctx->e = ctx->a;
    /* LD HL,$662f */
    /* 06:6664 */     ctx->hl = 0x662f;
    /* ADD HL,DE */
    /* 06:6667 */     gb_add16(ctx, ctx->de);
    /* PUSH HL */
    /* 06:6668 */     gb_push16(ctx, ctx->hl);
    /* LD HL,$c2a0 */
    /* 06:6669 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:666c */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:666d */     ctx->a = gb_read8(ctx, ctx->hl);
    /* POP HL */
    /* 06:666e */     ctx->hl = gb_pop16(ctx);
    /* AND (HL) */
    /* 06:666f */     gb_and8(ctx, gb_read8(ctx, ctx->hl));
    /* JR NZ,21 */
    /* 06:6670 */     if (!ctx->f_z) {
        ctx->pc = 0x6687;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6672;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_6672:
    /* CALL $0c01 */
    /* 06:6672 */     gb_push16(ctx, 0x6675);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6675:
    /* JR NZ,27 */
    /* 06:6675 */     if (!ctx->f_z) {
        ctx->pc = 0x6692;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6677;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6677:
    /* LD HL,$c2a0 */
    /* 06:6677 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:667a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:667b */     ctx->a = gb_read8(ctx, ctx->hl);
    ctx->pc = 0x667c;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    goto loc_667c; /* fallthrough */
loc_6678:
    /* AND B */
    /* 06:6678 */     gb_and8(ctx, ctx->b);
    /* JP NZ,$7e09 */
    /* 06:6679 */     if (!ctx->f_z) {
        ctx->pc = 0x7e09;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x667c;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_667c:
    /* AND $0f */
    /* 06:667c */     gb_and8(ctx, 0x0f);
    /* JR NZ,31 */
    /* 06:667e */     if (!ctx->f_z) {
        ctx->pc = 0x669f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6680;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6680:
    /* CALL $0c01 */
    /* 06:6680 */     gb_push16(ctx, 0x6683);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6683:
    /* LD (HL),$09 */
    /* 06:6683 */     gb_write8(ctx, ctx->hl, 0x09);
    /* JR 24 */
    /* 06:6685 */     gb_tick(ctx, 12);
    ctx->pc = 0x669f; return;
loc_6687:
    /* LD HL,$c2b0 */
    /* 06:6687 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:668a */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:668b */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:668c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:668d */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:668f */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 13 */
    /* 06:6690 */     gb_tick(ctx, 12);
    ctx->pc = 0x669f; return;
loc_6692:
    /* CP $06 */
    /* 06:6692 */     gb_cp8(ctx, 0x06);
    /* JR NZ,9 */
    /* 06:6694 */     if (!ctx->f_z) {
        ctx->pc = 0x669f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6696;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6696:
    /* LD HL,$c2b0 */
    /* 06:6696 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6699 */     gb_add16(ctx, ctx->bc);
    /* DEC (HL) */
    /* 06:669a */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:669b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND $03 */
    /* 06:669c */     gb_and8(ctx, 0x03);
    /* LD (HL),A */
    /* 06:669e */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x669f;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_669f:
    /* LD HL,$c2b0 */
    /* 06:669f */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:66a2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:66a3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 06:66a4 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:66a5 */     ctx->d = ctx->b;
    /* LD HL,$c2c0 */
    /* 06:66a6 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:66a9 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:66aa */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 06:66ab */     ctx->e = ctx->a;
    /* LD HL,$661f */
    /* 06:66ac */     ctx->hl = 0x661f;
    /* ADD HL,DE */
    /* 06:66af */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:66b0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:66b1 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:66b4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:66b5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:66b6 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:66b9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:66ba */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD E,A */
    /* 06:66bb */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:66bc */     ctx->d = ctx->b;
    /* LD HL,$c2c0 */
    /* 06:66bd */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:66c0 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:66c1 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* LD E,A */
    /* 06:66c2 */     ctx->e = ctx->a;
    /* LD HL,$6627 */
    /* 06:66c3 */     ctx->hl = 0x6627;
    /* ADD HL,DE */
    /* 06:66c6 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:66c7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:66c8 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:66cb */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:66cc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:66cd */     gb_ret(ctx);
    gb_tick(ctx, 264);
    return;
loc_7e09:
    /* CALL Z,$30e6 */
    /* 06:7e09 */     if (ctx->f_z) {
        gb_push16(ctx, 0x7e0c);
        ctx->pc = 0x30e6;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0c;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_7e0c:
    /* JR Z,21 */
    /* 06:7e0c */     if (ctx->f_z) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x7e0e;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_7e0e:
    /* LD HL,$c3d0 */
    /* 06:7e0e */     ctx->hl = 0xc3d0;
    /* ADD HL,BC */
    /* 06:7e11 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:7e12 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:7e13 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $08 */
    /* 06:7e14 */     gb_cp8(ctx, 0x08);
    /* JR C,11 */
    /* 06:7e16 */     if (ctx->f_c) {
        ctx->pc = 0x7e23;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x7e18;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_7e18:
    /* CALL $0bf7 */
    /* 06:7e18 */     gb_push16(ctx, 0x7e1b);
    ctx->pc = 0xbf7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_7e1b:
    /* LD (HL),$15 */
    /* 06:7e1b */     gb_write8(ctx, ctx->hl, 0x15);
    /* LD HL,$c2d0 */
    /* 06:7e1d */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:7e20 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:7e21 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:7e22 */     gb_ret(ctx);
    gb_tick(ctx, 56);
    return;
loc_7e23:
    /* LD A,$ff */
    /* 06:7e23 */     ctx->a = 0xff;
    /* LDH ($FF00+$9d),A */
    /* 06:7e25 */     gb_write8(ctx, 0xff9d, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:7e27 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e2a */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7e2b */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:7e2c */     gb_and8(ctx, ctx->a);
    /* JR NZ,34 */
    /* 06:7e2d */     if (!ctx->f_z) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e2f;
    gb_tick(ctx, 60);
    if (ctx->stopped) return;
loc_7e2f:
    /* LD HL,$db00 */
    /* 06:7e2f */     ctx->hl = 0xdb00;
    /* LD E,B */
    /* 06:7e32 */     ctx->e = ctx->b;
    ctx->pc = 0x7e33;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_7e33:
    /* LD A,(HL) */
    /* 06:7e33 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $04 */
    /* 06:7e34 */     gb_cp8(ctx, 0x04);
    /* JR NZ,18 */
    /* 06:7e36 */     if (!ctx->f_z) {
        ctx->pc = 0x7e4a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e38;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_7e38:
    /* LD A,($db44) */
    /* 06:7e38 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* CP $02 */
    /* 06:7e3b */     gb_cp8(ctx, 0x02);
    /* JR NC,18 */
    /* 06:7e3d */     if (!ctx->f_c) {
        ctx->pc = 0x7e51;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x7e3f;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e3f:
    /* LD (HL),B */
    /* 06:7e3f */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2b0 */
    /* 06:7e40 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:7e43 */     gb_add16(ctx, ctx->bc);
    /* LD A,($db44) */
    /* 06:7e44 */     ctx->a = gb_read8(ctx, 0xdb44);
    /* LD (HL),A */
    /* 06:7e47 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* JR 7 */
    /* 06:7e48 */     gb_tick(ctx, 12);
    ctx->pc = 0x7e51; return;
loc_7e4a:
    /* INC HL */
    /* 06:7e4a */     ctx->hl++;
    /* INC E */
    /* 06:7e4b */     ctx->e = gb_inc8(ctx, ctx->e);
    /* LD A,E */
    /* 06:7e4c */     ctx->a = ctx->e;
    /* CP $02 */
    /* 06:7e4d */     gb_cp8(ctx, 0x02);
    /* JR NZ,-30 */
    /* 06:7e4f */     if (!ctx->f_z) {
        ctx->pc = 0x7e33;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x7e51;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e51:
    /* LD A,($c11c) */
    /* 06:7e51 */     ctx->a = gb_read8(ctx, 0xc11c);
    /* CP $00 */
    /* 06:7e54 */     gb_cp8(ctx, 0x00);
    /* RET NZ */
    /* 06:7e56 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x7e57;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_7e57:
    /* LDH A,($FF00+$ee) */
    /* 06:7e57 */     ctx->a = gb_read8(ctx, 0xffee);
    /* LDH ($FF00+$98),A */
    /* 06:7e59 */     gb_write8(ctx, 0xff98, ctx->a);
    /* LDH A,($FF00+$ef) */
    /* 06:7e5b */     ctx->a = gb_read8(ctx, 0xffef);
    /* LDH ($FF00+$99),A */
    /* 06:7e5d */     gb_write8(ctx, 0xff99, ctx->a);
    /* XOR A */
    /* 06:7e5f */     gb_xor8(ctx, ctx->a);
    /* LD ($c146),A */
    /* 06:7e60 */     gb_write8(ctx, 0xc146, ctx->a);
    /* LDH ($FF00+$a2),A */
    /* 06:7e63 */     gb_write8(ctx, 0xffa2, ctx->a);
    /* CALL $7f01 */
    /* 06:7e65 */     gb_push16(ctx, 0x7e68);
    ctx->pc = 0x7f01;
    gb_tick(ctx, 104);
    if (ctx->stopped) return;
    return;
loc_7e68:
    /* JP $7f01 */
    /* 06:7e68 */     gb_tick(ctx, 16);
    ctx->pc = 0x7f01; return;
loc_7f01:
    /* LD HL,$c440 */
    /* 06:7f01 */     ctx->hl = 0xc440;
    /* ADD HL,BC */
    /* 06:7f04 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:7f05 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* INC (HL) */
    /* 06:7f06 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* RRA */
    /* 06:7f07 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f08 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f09 */     gb_rra(ctx);
    /* RRA */
    /* 06:7f0a */     gb_rra(ctx);
    /* AND $01 */
    /* 06:7f0b */     gb_and8(ctx, 0x01);
    /* JP $3b03 */
    /* 06:7f0d */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:66ce */
void func_06_66ce(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x66ce: goto loc_66ce;
        case 0x66e1: goto loc_66e1;
        case 0x66f6: goto loc_66f6;
        default: break;
    }

loc_66ce:
    /* LD HL,$c240 */
    /* 06:66ce */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:66d1 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:66d2 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:66d3 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$01 */
    /* 06:66d4 */     gb_write8(ctx, ctx->hl, 0x01);
    /* LD HL,$c250 */
    /* 06:66d6 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:66d9 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:66da */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:66db */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD (HL),$01 */
    /* 06:66dc */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b1a */
    /* 06:66de */     gb_push16(ctx, 0x66e1);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 136);
    if (ctx->stopped) return;
    return;
loc_66e1:
    /* LD HL,$c2a0 */
    /* 06:66e1 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:66e4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:66e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* PUSH AF */
    /* 06:66e6 */     gb_pack_flags(ctx); gb_push16(ctx, ctx->af & 0xFFF0);
    /* LD HL,$c240 */
    /* 06:66e7 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:66ea */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:66eb */     gb_write8(ctx, ctx->hl, 0xff);
    /* LD HL,$c250 */
    /* 06:66ed */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:66f0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$ff */
    /* 06:66f1 */     gb_write8(ctx, ctx->hl, 0xff);
    /* CALL $3b1a */
    /* 06:66f3 */     gb_push16(ctx, 0x66f6);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 132);
    if (ctx->stopped) return;
    return;
loc_66f6:
    /* LD HL,$c2a0 */
    /* 06:66f6 */     ctx->hl = 0xc2a0;
    /* ADD HL,BC */
    /* 06:66f9 */     gb_add16(ctx, ctx->bc);
    /* POP AF */
    /* 06:66fa */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* OR (HL) */
    /* 06:66fb */     gb_or8(ctx, gb_read8(ctx, ctx->hl));
    /* LD (HL),A */
    /* 06:66fc */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 06:66fd */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c250 */
    /* 06:66fe */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:6701 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6702 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* POP AF */
    /* 06:6703 */     ctx->af = gb_pop16(ctx) & 0xFFF0; gb_unpack_flags(ctx);
    /* LD HL,$c240 */
    /* 06:6704 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6707 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6708 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* RET */
    /* 06:6709 */     gb_ret(ctx);
    gb_tick(ctx, 144);
    return;
}

/* Function at 06:6719 */
void func_06_6719(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6719: goto loc_6719;
        case 0x671b: goto loc_671b;
        case 0x673b: goto loc_673b;
        case 0x673e: goto loc_673e;
        case 0x6741: goto loc_6741;
        case 0x6744: goto loc_6744;
        case 0x6747: goto loc_6747;
        case 0x674a: goto loc_674a;
        case 0x674d: goto loc_674d;
        case 0x6754: goto loc_6754;
        case 0x6757: goto loc_6757;
        case 0x675a: goto loc_675a;
        case 0x6761: goto loc_6761;
        case 0x6764: goto loc_6764;
        case 0x676b: goto loc_676b;
        case 0x676e: goto loc_676e;
        case 0x677d: goto loc_677d;
        case 0x6780: goto loc_6780;
        case 0x678e: goto loc_678e;
        case 0x67e8: goto loc_67e8;
        case 0x67ed: goto loc_67ed;
        case 0x67f4: goto loc_67f4;
        default: break;
    }

loc_6719:
    /* JR NZ,0 */
    /* 06:6719 */     if (!ctx->f_z) {
        ctx->pc = 0x671b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x671b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_671b:
    /* DEC B */
    /* 06:671b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 06:671c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 06:671d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* LD C,$0d */
    /* 06:671e */     ctx->c = 0x0d;
    /* LD A,(BC) */
    /* 06:6720 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC B */
    /* 06:6721 */     ctx->b = gb_dec8(ctx, ctx->b);
    /* NOP */
    /* 06:6722 */     /* NOP */
    /* EI */
    /* 06:6723 */     ctx->ime_pending = 1;
    /* OR $f3 */
    /* 06:6724 */     gb_or8(ctx, 0xf3);
    /* LDH A,(C) */
    /* 06:6726 */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* DI */
    /* 06:6727 */     ctx->ime = 0; ctx->ime_pending = 0; /* Also cancel pending EI */
    /* OR $fb */
    /* 06:6728 */     gb_or8(ctx, 0xfb);
    /* NOP */
    /* 06:672a */     /* NOP */
    /* DEC B */
    /* 06:672b */     ctx->b = gb_dec8(ctx, ctx->b);
    /* LD A,(BC) */
    /* 06:672c */     ctx->a = gb_read8(ctx, ctx->bc);
    /* DEC C */
    /* 06:672d */     ctx->c = gb_dec8(ctx, ctx->c);
    /* INC C */
    /* 06:672e */     ctx->c = gb_inc8(ctx, ctx->c);
    /* INC B */
    /* 06:672f */     ctx->b = gb_inc8(ctx, ctx->b);
    /* LD ($1100),SP */
    /* 06:6730 */     gb_write16(ctx, 0x1100, ctx->sp);
    /* LD A,(BC) */
    /* 06:6733 */     ctx->a = gb_read8(ctx, ctx->bc);
    /* LD H,A */
    /* 06:6734 */     ctx->h = ctx->a;
    /* LDH A,($FF00+$f7) */
    /* 06:6735 */     ctx->a = gb_read8(ctx, 0xfff7);
    /* CP $0a */
    /* 06:6737 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,3 */
    /* 06:6739 */     if (!ctx->f_z) {
        ctx->pc = 0x673e;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x673b;
    gb_tick(ctx, 160);
    if (ctx->stopped) return;
loc_673b:
    /* LD DE,$6712 */
    /* 06:673b */     ctx->de = 0x6712;
    ctx->pc = 0x673e;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_673e:
    /* CALL $3bb7 */
    /* 06:673e */     gb_push16(ctx, 0x6741);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6741:
    /* CALL $64c8 */
    /* 06:6741 */     gb_push16(ctx, 0x6744);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6744:
    /* CALL $64f9 */
    /* 06:6744 */     gb_push16(ctx, 0x6747);
    ctx->pc = 0x64f9;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6747:
    /* CALL $3b30 */
    /* 06:6747 */     gb_push16(ctx, 0x674a);
    ctx->pc = 0x3b30;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_674a:
    /* LDH A,($FF00+$f0) */
    /* 06:674a */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:674c */     gb_push16(ctx, 0x674d);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_674d:
    /* LD D,C */
    /* 06:674d */     ctx->d = ctx->c;
    /* LD H,A */
    /* 06:674e */     ctx->h = ctx->a;
    /* SUB C */
    /* 06:674f */     gb_sub8(ctx, ctx->c);
    /* LD H,A */
    /* 06:6750 */     ctx->h = ctx->a;
    /* CALL $0c01 */
    /* 06:6751 */     gb_push16(ctx, 0x6754);
    ctx->pc = 0xc01;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
    return;
loc_6754:
    /* JP NZ,$67e8 */
    /* 06:6754 */     if (!ctx->f_z) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6757;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6757:
    /* CALL $6596 */
    /* 06:6757 */     gb_push16(ctx, 0x675a);
    ctx->pc = 0x6596;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_675a:
    /* ADD A,$20 */
    /* 06:675a */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:675c */     gb_cp8(ctx, 0x40);
    /* JP NC,$67e8 */
    /* 06:675e */     if (!ctx->f_c) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6761;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6761:
    /* CALL $65a6 */
    /* 06:6761 */     gb_push16(ctx, 0x6764);
    ctx->pc = 0x65a6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6764:
    /* ADD A,$20 */
    /* 06:6764 */     gb_add8(ctx, 0x20);
    /* CP $40 */
    /* 06:6766 */     gb_cp8(ctx, 0x40);
    /* JP NC,$67e8 */
    /* 06:6768 */     if (!ctx->f_c) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x676b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_676b:
    /* CALL $65b6 */
    /* 06:676b */     gb_push16(ctx, 0x676e);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_676e:
    /* LD D,$00 */
    /* 06:676e */     ctx->d = 0x00;
    /* LD HL,$672e */
    /* 06:6770 */     ctx->hl = 0x672e;
    /* ADD HL,DE */
    /* 06:6773 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:6774 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 06:6775 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6778 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:6779 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $0c01 */
    /* 06:677a */     gb_push16(ctx, 0x677d);
    ctx->pc = 0xc01;
    gb_tick(ctx, 88);
    if (ctx->stopped) return;
    return;
loc_677d:
    /* CALL $2804 */
    /* 06:677d */     gb_push16(ctx, 0x6780);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6780:
    /* AND $3f */
    /* 06:6780 */     gb_and8(ctx, 0x3f);
    /* ADD A,$50 */
    /* 06:6782 */     gb_add8(ctx, 0x50);
    /* LD (HL),A */
    /* 06:6784 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2c0 */
    /* 06:6785 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:6788 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$01 */
    /* 06:6789 */     gb_write8(ctx, ctx->hl, 0x01);
    /* CALL $3b09 */
    /* 06:678b */     gb_push16(ctx, 0x678e);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_678e:
    /* JP $67e8 */
    /* 06:678e */     gb_tick(ctx, 16);
    ctx->pc = 0x67e8; return;
loc_67e8:
    /* LDH A,($FF00+$f0) */
    /* 06:67e8 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 06:67ea */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:67eb */     if (ctx->f_z) {
        ctx->pc = 0x67f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67ed:
    /* LDH A,($FF00+$e7) */
    /* 06:67ed */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:67ef */     gb_rra(ctx);
    /* RRA */
    /* 06:67f0 */     gb_rra(ctx);
    /* RRA */
    /* 06:67f1 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:67f2 */     gb_and8(ctx, 0x01);
    ctx->pc = 0x67f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_67f4:
    /* JP $3b03 */
    /* 06:67f4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:6791 */
void func_06_6791(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6791: goto loc_6791;
        case 0x6794: goto loc_6794;
        case 0x6797: goto loc_6797;
        case 0x679a: goto loc_679a;
        case 0x679c: goto loc_679c;
        case 0x67a1: goto loc_67a1;
        case 0x67a4: goto loc_67a4;
        case 0x67ae: goto loc_67ae;
        case 0x67d9: goto loc_67d9;
        case 0x67dd: goto loc_67dd;
        case 0x67e0: goto loc_67e0;
        case 0x67e8: goto loc_67e8;
        case 0x67ed: goto loc_67ed;
        case 0x67f4: goto loc_67f4;
        default: break;
    }

loc_6791:
    /* CALL $6543 */
    /* 06:6791 */     gb_push16(ctx, 0x6794);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6794:
    /* CALL $3b1a */
    /* 06:6794 */     gb_push16(ctx, 0x6797);
    ctx->pc = 0x3b1a;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6797:
    /* CALL $0c01 */
    /* 06:6797 */     gb_push16(ctx, 0x679a);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_679a:
    /* JR NZ,8 */
    /* 06:679a */     if (!ctx->f_z) {
        ctx->pc = 0x67a4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x679c;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_679c:
    /* LD (HL),$20 */
    /* 06:679c */     gb_write8(ctx, ctx->hl, 0x20);
    /* CALL $3b09 */
    /* 06:679e */     gb_push16(ctx, 0x67a1);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
    return;
loc_67a1:
    /* LD (HL),B */
    /* 06:67a1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* JR 68 */
    /* 06:67a2 */     gb_tick(ctx, 12);
    ctx->pc = 0x67e8; return;
loc_67a4:
    /* LD HL,$c2d0 */
    /* 06:67a4 */     ctx->hl = 0xc2d0;
    /* ADD HL,BC */
    /* 06:67a7 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:67a8 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:67a9 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $0a */
    /* 06:67aa */     gb_cp8(ctx, 0x0a);
    /* JR C,58 */
    /* 06:67ac */     if (ctx->f_c) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x67ae;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_67ae:
    /* LD (HL),B */
    /* 06:67ae */     gb_write8(ctx, ctx->hl, ctx->b);
    /* LD HL,$c2c0 */
    /* 06:67af */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:67b2 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:67b3 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c2b0 */
    /* 06:67b4 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:67b7 */     gb_add16(ctx, ctx->bc);
    /* ADD A,(HL) */
    /* 06:67b8 */     gb_add8(ctx, gb_read8(ctx, ctx->hl));
    /* AND $0f */
    /* 06:67b9 */     gb_and8(ctx, 0x0f);
    /* LD (HL),A */
    /* 06:67bb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$c2b0 */
    /* 06:67bc */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:67bf */     gb_add16(ctx, ctx->bc);
    /* LD E,(HL) */
    /* 06:67c0 */     ctx->e = gb_read8(ctx, ctx->hl);
    /* LD D,B */
    /* 06:67c1 */     ctx->d = ctx->b;
    /* LD HL,$671a */
    /* 06:67c2 */     ctx->hl = 0x671a;
    /* ADD HL,DE */
    /* 06:67c5 */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:67c6 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c250 */
    /* 06:67c7 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:67ca */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:67cb */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD HL,$671e */
    /* 06:67cc */     ctx->hl = 0x671e;
    /* ADD HL,DE */
    /* 06:67cf */     gb_add16(ctx, ctx->de);
    /* LD A,(HL) */
    /* 06:67d0 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD HL,$c240 */
    /* 06:67d1 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:67d4 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:67d5 */     gb_write8(ctx, ctx->hl, ctx->a);
    /* CALL $2804 */
    /* 06:67d6 */     gb_push16(ctx, 0x67d9);
    ctx->pc = 0x2804;
    gb_tick(ctx, 248);
    if (ctx->stopped) return;
    return;
loc_67d9:
    /* AND $1f */
    /* 06:67d9 */     gb_and8(ctx, 0x1f);
    /* JR NZ,11 */
    /* 06:67db */     if (!ctx->f_z) {
        ctx->pc = 0x67e8;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x67dd;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_67dd:
    /* CALL $2804 */
    /* 06:67dd */     gb_push16(ctx, 0x67e0);
    ctx->pc = 0x2804;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_67e0:
    /* AND $02 */
    /* 06:67e0 */     gb_and8(ctx, 0x02);
    /* DEC A */
    /* 06:67e2 */     ctx->a = gb_dec8(ctx, ctx->a);
    /* LD HL,$c2c0 */
    /* 06:67e3 */     ctx->hl = 0xc2c0;
    /* ADD HL,BC */
    /* 06:67e6 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:67e7 */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x67e8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_67e8:
    /* LDH A,($FF00+$f0) */
    /* 06:67e8 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* AND A */
    /* 06:67ea */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:67eb */     if (ctx->f_z) {
        ctx->pc = 0x67f4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x67ed;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_67ed:
    /* LDH A,($FF00+$e7) */
    /* 06:67ed */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:67ef */     gb_rra(ctx);
    /* RRA */
    /* 06:67f0 */     gb_rra(ctx);
    /* RRA */
    /* 06:67f1 */     gb_rra(ctx);
    /* AND $01 */
    /* 06:67f2 */     gb_and8(ctx, 0x01);
    ctx->pc = 0x67f4;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_67f4:
    /* JP $3b03 */
    /* 06:67f4 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:67f7 */
void func_06_67f7(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65dd: goto loc_65dd;
        case 0x67f7: goto loc_67f7;
        case 0x6801: goto loc_6801;
        case 0x6807: goto loc_6807;
        case 0x680f: goto loc_680f;
        case 0x6815: goto loc_6815;
        case 0x681c: goto loc_681c;
        case 0x6822: goto loc_6822;
        case 0x6827: goto loc_6827;
        case 0x682a: goto loc_682a;
        case 0x682b: goto loc_682b;
        case 0x6831: goto loc_6831;
        case 0x6837: goto loc_6837;
        case 0x683d: goto loc_683d;
        case 0x6841: goto loc_6841;
        case 0x6848: goto loc_6848;
        case 0x6850: goto loc_6850;
        case 0x6855: goto loc_6855;
        case 0x685b: goto loc_685b;
        case 0x6863: goto loc_6863;
        case 0x6869: goto loc_6869;
        case 0x686b: goto loc_686b;
        case 0x686f: goto loc_686f;
        case 0x6874: goto loc_6874;
        case 0x6878: goto loc_6878;
        case 0x687e: goto loc_687e;
        case 0x6880: goto loc_6880;
        case 0x6884: goto loc_6884;
        case 0x6889: goto loc_6889;
        case 0x688d: goto loc_688d;
        case 0x6891: goto loc_6891;
        case 0x6896: goto loc_6896;
        case 0x689a: goto loc_689a;
        case 0x689d: goto loc_689d;
        case 0x689f: goto loc_689f;
        case 0x68a2: goto loc_68a2;
        case 0x68a8: goto loc_68a8;
        case 0x68ac: goto loc_68ac;
        case 0x68b0: goto loc_68b0;
        case 0x68b6: goto loc_68b6;
        case 0x68b9: goto loc_68b9;
        case 0x68c1: goto loc_68c1;
        case 0x68c2: goto loc_68c2;
        case 0x68c5: goto loc_68c5;
        case 0x68ca: goto loc_68ca;
        case 0x68cd: goto loc_68cd;
        case 0x68ce: goto loc_68ce;
        case 0x68d8: goto loc_68d8;
        case 0x68dd: goto loc_68dd;
        case 0x68e6: goto loc_68e6;
        case 0x68ef: goto loc_68ef;
        case 0x68f1: goto loc_68f1;
        case 0x68f8: goto loc_68f8;
        case 0x690e: goto loc_690e;
        case 0x6912: goto loc_6912;
        case 0x6916: goto loc_6916;
        case 0x6919: goto loc_6919;
        case 0x691c: goto loc_691c;
        default: break;
    }

loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_67f7:
    /* LD A,C */
    /* 06:67f7 */     ctx->a = ctx->c;
    /* LD ($c501),A */
    /* 06:67f8 */     gb_write8(ctx, 0xc501, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 06:67fb */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $64 */
    /* 06:67fd */     gb_cp8(ctx, 0x64);
    /* JR NZ,14 */
    /* 06:67ff */     if (!ctx->f_z) {
        ctx->pc = 0x680f;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6801;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_6801:
    /* LD A,($d9e3) */
    /* 06:6801 */     ctx->a = gb_read8(ctx, 0xd9e3);
    /* AND $40 */
    /* 06:6804 */     gb_and8(ctx, 0x40);
    /* RET Z */
    /* 06:6806 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6807;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6807:
    /* LD A,($db69) */
    /* 06:6807 */     ctx->a = gb_read8(ctx, 0xdb69);
    /* AND $02 */
    /* 06:680a */     gb_and8(ctx, 0x02);
    /* JP NZ,$65dd */
    /* 06:680c */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x680f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_680f:
    /* LDH A,($FF00+$f6) */
    /* 06:680f */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $ac */
    /* 06:6811 */     gb_cp8(ctx, 0xac);
    /* JR NZ,7 */
    /* 06:6813 */     if (!ctx->f_z) {
        ctx->pc = 0x681c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6815;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6815:
    /* LDH A,($FF00+$f8) */
    /* 06:6815 */     ctx->a = gb_read8(ctx, 0xfff8);
    /* AND $10 */
    /* 06:6817 */     gb_and8(ctx, 0x10);
    /* JP Z,$65dd */
    /* 06:6819 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x681c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_681c:
    /* LDH A,($FF00+$f6) */
    /* 06:681c */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $41 */
    /* 06:681e */     gb_cp8(ctx, 0x41);
    /* JR NZ,9 */
    /* 06:6820 */     if (!ctx->f_z) {
        ctx->pc = 0x682b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6822;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6822:
    /* LD A,($db11) */
    /* 06:6822 */     ctx->a = gb_read8(ctx, 0xdb11);
    /* AND A */
    /* 06:6825 */     gb_and8(ctx, ctx->a);
    /* RET Z */
    /* 06:6826 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6827;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6827:
    /* CALL $0bfc */
    /* 06:6827 */     gb_push16(ctx, 0x682a);
    ctx->pc = 0xbfc;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_682a:
    /* RET NZ */
    /* 06:682a */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x682b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_682b:
    /* LDH A,($FF00+$f6) */
    /* 06:682b */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $ee */
    /* 06:682d */     gb_cp8(ctx, 0xee);
    /* JR NZ,6 */
    /* 06:682f */     if (!ctx->f_z) {
        ctx->pc = 0x6837;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6831;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6831:
    /* LD A,($db12) */
    /* 06:6831 */     ctx->a = gb_read8(ctx, 0xdb12);
    /* AND A */
    /* 06:6834 */     gb_and8(ctx, ctx->a);
    /* JR 104 */
    /* 06:6835 */     gb_tick(ctx, 12);
    ctx->pc = 0x689f; return;
loc_6837:
    /* LDH A,($FF00+$f6) */
    /* 06:6837 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d2 */
    /* 06:6839 */     gb_cp8(ctx, 0xd2);
    /* JR Z,19 */
    /* 06:683b */     if (ctx->f_z) {
        ctx->pc = 0x6850;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x683d;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_683d:
    /* CP $36 */
    /* 06:683d */     gb_cp8(ctx, 0x36);
    /* JR NZ,20 */
    /* 06:683f */     if (!ctx->f_z) {
        ctx->pc = 0x6855;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6841;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6841:
    /* LD A,($db66) */
    /* 06:6841 */     ctx->a = gb_read8(ctx, 0xdb66);
    /* AND A */
    /* 06:6844 */     gb_and8(ctx, ctx->a);
    /* JP NZ,$65dd */
    /* 06:6845 */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6848;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6848:
    /* LD A,($db56) */
    /* 06:6848 */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 06:684b */     gb_cp8(ctx, 0x01);
    /* JP NZ,$65dd */
    /* 06:684d */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6850;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6850:
    /* LD A,($db65) */
    /* 06:6850 */     ctx->a = gb_read8(ctx, 0xdb65);
    /* JR 72 */
    /* 06:6853 */     gb_tick(ctx, 12);
    ctx->pc = 0x689d; return;
loc_6855:
    /* LDH A,($FF00+$f6) */
    /* 06:6855 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $08 */
    /* 06:6857 */     gb_cp8(ctx, 0x08);
    /* JR NZ,16 */
    /* 06:6859 */     if (!ctx->f_z) {
        ctx->pc = 0x686b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x685b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_685b:
    /* LD A,($db6c) */
    /* 06:685b */     ctx->a = gb_read8(ctx, 0xdb6c);
    /* AND $02 */
    /* 06:685e */     gb_and8(ctx, 0x02);
    /* JP NZ,$65dd */
    /* 06:6860 */     if (!ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6863;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6863:
    /* LD A,($d808) */
    /* 06:6863 */     ctx->a = gb_read8(ctx, 0xd808);
    /* AND $10 */
    /* 06:6866 */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 06:6868 */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x6869;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6869:
    /* JR 55 */
    /* 06:6869 */     gb_tick(ctx, 12);
    ctx->pc = 0x68a2; return;
loc_686b:
    /* CP $9d */
    /* 06:686b */     gb_cp8(ctx, 0x9d);
    /* JR NZ,5 */
    /* 06:686d */     if (!ctx->f_z) {
        ctx->pc = 0x6874;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x686f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_686f:
    /* LD A,($db69) */
    /* 06:686f */     ctx->a = gb_read8(ctx, 0xdb69);
    /* JR 41 */
    /* 06:6872 */     gb_tick(ctx, 12);
    ctx->pc = 0x689d; return;
loc_6874:
    /* CP $06 */
    /* 06:6874 */     gb_cp8(ctx, 0x06);
    /* JR NZ,8 */
    /* 06:6876 */     if (!ctx->f_z) {
        ctx->pc = 0x6880;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6878;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6878:
    /* LD A,($d806) */
    /* 06:6878 */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $10 */
    /* 06:687b */     gb_and8(ctx, 0x10);
    /* RET Z */
    /* 06:687d */     if (ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* Z */
    ctx->pc = 0x687e;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_687e:
    /* JR 34 */
    /* 06:687e */     gb_tick(ctx, 12);
    ctx->pc = 0x68a2; return;
loc_6880:
    /* CP $b6 */
    /* 06:6880 */     gb_cp8(ctx, 0xb6);
    /* JR NZ,5 */
    /* 06:6882 */     if (!ctx->f_z) {
        ctx->pc = 0x6889;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6884;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6884:
    /* LD A,($db67) */
    /* 06:6884 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* JR 20 */
    /* 06:6887 */     gb_tick(ctx, 12);
    ctx->pc = 0x689d; return;
loc_6889:
    /* CP $17 */
    /* 06:6889 */     gb_cp8(ctx, 0x17);
    /* JR Z,4 */
    /* 06:688b */     if (ctx->f_z) {
        ctx->pc = 0x6891;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x688d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_688d:
    /* CP $9c */
    /* 06:688d */     gb_cp8(ctx, 0x9c);
    /* JR NZ,5 */
    /* 06:688f */     if (!ctx->f_z) {
        ctx->pc = 0x6896;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6891;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6891:
    /* LD A,($db6a) */
    /* 06:6891 */     ctx->a = gb_read8(ctx, 0xdb6a);
    /* JR 7 */
    /* 06:6894 */     gb_tick(ctx, 12);
    ctx->pc = 0x689d; return;
loc_6896:
    /* CP $16 */
    /* 06:6896 */     gb_cp8(ctx, 0x16);
    /* JR NZ,8 */
    /* 06:6898 */     if (!ctx->f_z) {
        ctx->pc = 0x68a2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x689a;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_689a:
    /* LD A,($db66) */
    /* 06:689a */     ctx->a = gb_read8(ctx, 0xdb66);
    ctx->pc = 0x689d;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_689d:
    /* AND $02 */
    /* 06:689d */     gb_and8(ctx, 0x02);
    ctx->pc = 0x689f;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_689f:
    /* JP Z,$65dd */
    /* 06:689f */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68a2;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_68a2:
    /* LDH A,($FF00+$f6) */
    /* 06:68a2 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $d2 */
    /* 06:68a4 */     gb_cp8(ctx, 0xd2);
    /* JR Z,14 */
    /* 06:68a6 */     if (ctx->f_z) {
        ctx->pc = 0x68b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68a8;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68a8:
    /* CP $16 */
    /* 06:68a8 */     gb_cp8(ctx, 0x16);
    /* JR Z,10 */
    /* 06:68aa */     if (ctx->f_z) {
        ctx->pc = 0x68b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68ac;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68ac:
    /* CP $36 */
    /* 06:68ac */     gb_cp8(ctx, 0x36);
    /* JR Z,6 */
    /* 06:68ae */     if (ctx->f_z) {
        ctx->pc = 0x68b6;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b0;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_68b0:
    /* LDH A,($FF00+$f0) */
    /* 06:68b0 */     ctx->a = gb_read8(ctx, 0xfff0);
    /* CP $00 */
    /* 06:68b2 */     gb_cp8(ctx, 0x00);
    /* JR Z,3 */
    /* 06:68b4 */     if (ctx->f_z) {
        ctx->pc = 0x68b9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68b6;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68b6:
    /* CALL $6a4b */
    /* 06:68b6 */     gb_push16(ctx, 0x68b9);
    ctx->pc = 0x6a4b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68b9:
    /* LDH A,($FF00+$e7) */
    /* 06:68b9 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $b0 */
    /* 06:68bb */     gb_and8(ctx, 0xb0);
    /* LD A,$00 */
    /* 06:68bd */     ctx->a = 0x00;
    /* JR NZ,1 */
    /* 06:68bf */     if (!ctx->f_z) {
        ctx->pc = 0x68c2;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68c1;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_68c1:
    /* INC A */
    /* 06:68c1 */     ctx->a = gb_inc8(ctx, ctx->a);
    ctx->pc = 0x68c2;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_68c2:
    /* CALL $3b03 */
    /* 06:68c2 */     gb_push16(ctx, 0x68c5);
    ctx->pc = 0x3b03;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_68c5:
    /* LD A,($c124) */
    /* 06:68c5 */     ctx->a = gb_read8(ctx, 0xc124);
    /* AND A */
    /* 06:68c8 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 06:68c9 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x68ca;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_68ca:
    /* LDH A,($FF00+$f0) */
    /* 06:68ca */     ctx->a = gb_read8(ctx, 0xfff0);
    /* RST $00 */
    /* 06:68cc */     gb_push16(ctx, 0x68cd);
    ctx->pc = 0x00;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68cd:
    /* RST $10 */
    /* 06:68cd */     gb_push16(ctx, 0x68ce);
    ctx->pc = 0x10;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
    /* Fallback to dispatcher */
    return;
    return;
loc_68ce:
    /* LD L,B */
    /* 06:68ce */     ctx->l = ctx->b;
    /* LD SP,$7469 */
    /* 06:68cf */     ctx->sp = 0x7469;
    /* LD L,C */
    /* 06:68d2 */     ctx->l = ctx->c;
    /* AND E */
    /* 06:68d3 */     gb_and8(ctx, ctx->e);
    /* LD L,C */
    /* 06:68d4 */     ctx->l = ctx->c;
    /* CALL Z,$f069 */
    /* 06:68d5 */     if (ctx->f_z) {
        gb_push16(ctx, 0x68d8);
        ctx->pc = 0xf069;
        gb_tick(ctx, 24);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68d8;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_68d8:
    /* OR $fe */
    /* 06:68d8 */     gb_or8(ctx, 0xfe);
    /* LDH A,(C) */
    /* 06:68da */     ctx->a = gb_read8(ctx, 0xFF00 + ctx->c);
    /* JR NZ,20 */
    /* 06:68db */     if (!ctx->f_z) {
        ctx->pc = 0x68f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68dd;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_68dd:
    /* LD A,$1d */
    /* 06:68dd */     ctx->a = 0x1d;
    /* LDH ($FF00+$b0),A */
    /* 06:68df */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 06:68e1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $44 */
    /* 06:68e3 */     gb_cp8(ctx, 0x44);
    /* RET C */
    /* 06:68e5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x68e6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_68e6:
    /* LDH A,($FF00+$98) */
    /* 06:68e6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $58 */
    /* 06:68e8 */     gb_sub8(ctx, 0x58);
    /* ADD A,$18 */
    /* 06:68ea */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:68ec */     gb_cp8(ctx, 0x30);
    /* RET NC */
    /* 06:68ee */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_68ef:
    /* JR 7 */
    /* 06:68ef */     gb_tick(ctx, 12);
    ctx->pc = 0x68f8; return;
loc_68f1:
    /* LD A,($db4e) */
    /* 06:68f1 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 06:68f4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$65dd */
    /* 06:68f5 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68f8:
    /* LDH A,($FF00+$b0) */
    /* 06:68f8 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD HL,$c2b0 */
    /* 06:68fa */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:68fd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:68fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$22 */
    /* 06:68ff */     ctx->a = 0x22;
    /* LD ($d368),A */
    /* 06:6901 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 06:6904 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 06:6906 */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 06:6908 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $16 */
    /* 06:690a */     gb_cp8(ctx, 0x16);
    /* JR Z,8 */
    /* 06:690c */     if (ctx->f_z) {
        ctx->pc = 0x6916;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x690e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_690e:
    /* CP $36 */
    /* 06:690e */     gb_cp8(ctx, 0x36);
    /* JR Z,4 */
    /* 06:6910 */     if (ctx->f_z) {
        ctx->pc = 0x6916;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6912;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6912:
    /* CP $d2 */
    /* 06:6912 */     gb_cp8(ctx, 0xd2);
    /* JR NZ,6 */
    /* 06:6914 */     if (!ctx->f_z) {
        ctx->pc = 0x691c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6916;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6916:
    /* CALL $3b09 */
    /* 06:6916 */     gb_push16(ctx, 0x6919);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6919:
    /* LD (HL),$02 */
    /* 06:6919 */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 06:691b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_691c:
    /* LD HL,$c310 */
    /* 06:691c */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:691f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:6920 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 06:6922 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6925 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 06:6926 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c250 */
    /* 06:6928 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:692b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:692c */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 06:692e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:68d6 */
void func_06_68d6(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x65dd: goto loc_65dd;
        case 0x68d6: goto loc_68d6;
        case 0x68dd: goto loc_68dd;
        case 0x68e6: goto loc_68e6;
        case 0x68ef: goto loc_68ef;
        case 0x68f1: goto loc_68f1;
        case 0x68f8: goto loc_68f8;
        case 0x690e: goto loc_690e;
        case 0x6912: goto loc_6912;
        case 0x6916: goto loc_6916;
        case 0x6919: goto loc_6919;
        case 0x691c: goto loc_691c;
        default: break;
    }

loc_65dd:
    /* LD HL,$c280 */
    /* 06:65dd */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:65e0 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),B */
    /* 06:65e1 */     gb_write8(ctx, ctx->hl, ctx->b);
    /* RET */
    /* 06:65e2 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
loc_68d6:
    /* LD L,C */
    /* 06:68d6 */     ctx->l = ctx->c;
    /* LDH A,($FF00+$f6) */
    /* 06:68d7 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $f2 */
    /* 06:68d9 */     gb_cp8(ctx, 0xf2);
    /* JR NZ,20 */
    /* 06:68db */     if (!ctx->f_z) {
        ctx->pc = 0x68f1;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x68dd;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68dd:
    /* LD A,$1d */
    /* 06:68dd */     ctx->a = 0x1d;
    /* LDH ($FF00+$b0),A */
    /* 06:68df */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH A,($FF00+$99) */
    /* 06:68e1 */     ctx->a = gb_read8(ctx, 0xff99);
    /* CP $44 */
    /* 06:68e3 */     gb_cp8(ctx, 0x44);
    /* RET C */
    /* 06:68e5 */     if (ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* C */
    ctx->pc = 0x68e6;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
loc_68e6:
    /* LDH A,($FF00+$98) */
    /* 06:68e6 */     ctx->a = gb_read8(ctx, 0xff98);
    /* SUB $58 */
    /* 06:68e8 */     gb_sub8(ctx, 0x58);
    /* ADD A,$18 */
    /* 06:68ea */     gb_add8(ctx, 0x18);
    /* CP $30 */
    /* 06:68ec */     gb_cp8(ctx, 0x30);
    /* RET NC */
    /* 06:68ee */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x68ef;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_68ef:
    /* JR 7 */
    /* 06:68ef */     gb_tick(ctx, 12);
    ctx->pc = 0x68f8; return;
loc_68f1:
    /* LD A,($db4e) */
    /* 06:68f1 */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* AND A */
    /* 06:68f4 */     gb_and8(ctx, ctx->a);
    /* JP Z,$65dd */
    /* 06:68f5 */     if (ctx->f_z) {
        ctx->pc = 0x65dd;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x68f8;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_68f8:
    /* LDH A,($FF00+$b0) */
    /* 06:68f8 */     ctx->a = gb_read8(ctx, 0xffb0);
    /* LD HL,$c2b0 */
    /* 06:68fa */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:68fd */     gb_add16(ctx, ctx->bc);
    /* LD (HL),A */
    /* 06:68fe */     gb_write8(ctx, ctx->hl, ctx->a);
    /* LD A,$22 */
    /* 06:68ff */     ctx->a = 0x22;
    /* LD ($d368),A */
    /* 06:6901 */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 06:6904 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 06:6906 */     gb_write8(ctx, 0xffbd, ctx->a);
    /* LDH A,($FF00+$f6) */
    /* 06:6908 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $16 */
    /* 06:690a */     gb_cp8(ctx, 0x16);
    /* JR Z,8 */
    /* 06:690c */     if (ctx->f_z) {
        ctx->pc = 0x6916;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x690e;
    gb_tick(ctx, 116);
    if (ctx->stopped) return;
loc_690e:
    /* CP $36 */
    /* 06:690e */     gb_cp8(ctx, 0x36);
    /* JR Z,4 */
    /* 06:6910 */     if (ctx->f_z) {
        ctx->pc = 0x6916;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6912;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6912:
    /* CP $d2 */
    /* 06:6912 */     gb_cp8(ctx, 0xd2);
    /* JR NZ,6 */
    /* 06:6914 */     if (!ctx->f_z) {
        ctx->pc = 0x691c;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6916;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6916:
    /* CALL $3b09 */
    /* 06:6916 */     gb_push16(ctx, 0x6919);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6919:
    /* LD (HL),$02 */
    /* 06:6919 */     gb_write8(ctx, ctx->hl, 0x02);
    /* RET */
    /* 06:691b */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
loc_691c:
    /* LD HL,$c310 */
    /* 06:691c */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:691f */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$20 */
    /* 06:6920 */     gb_write8(ctx, ctx->hl, 0x20);
    /* LD HL,$c240 */
    /* 06:6922 */     ctx->hl = 0xc240;
    /* ADD HL,BC */
    /* 06:6925 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$18 */
    /* 06:6926 */     gb_write8(ctx, ctx->hl, 0x18);
    /* LD HL,$c250 */
    /* 06:6928 */     ctx->hl = 0xc250;
    /* ADD HL,BC */
    /* 06:692b */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$10 */
    /* 06:692c */     gb_write8(ctx, ctx->hl, 0x10);
    /* JP $3b09 */
    /* 06:692e */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
}

/* Function at 06:6931 */
void func_06_6931(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6931: goto loc_6931;
        case 0x6934: goto loc_6934;
        case 0x6945: goto loc_6945;
        case 0x6948: goto loc_6948;
        case 0x6950: goto loc_6950;
        case 0x6953: goto loc_6953;
        case 0x695c: goto loc_695c;
        case 0x695f: goto loc_695f;
        case 0x6964: goto loc_6964;
        case 0x696c: goto loc_696c;
        case 0x6a27: goto loc_6a27;
        case 0x6a2b: goto loc_6a2b;
        case 0x6a2f: goto loc_6a2f;
        case 0x6a31: goto loc_6a31;
        case 0x6a32: goto loc_6a32;
        default: break;
    }

loc_6931:
    /* CALL $65b6 */
    /* 06:6931 */     gb_push16(ctx, 0x6934);
    ctx->pc = 0x65b6;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6934:
    /* LD A,E */
    /* 06:6934 */     ctx->a = ctx->e;
    /* XOR $01 */
    /* 06:6935 */     gb_xor8(ctx, 0x01);
    /* LDH ($FF00+$9e),A */
    /* 06:6937 */     gb_write8(ctx, 0xff9e, ctx->a);
    /* LD A,$02 */
    /* 06:6939 */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:693b */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LD A,$05 */
    /* 06:693d */     ctx->a = 0x05;
    /* LD ($c111),A */
    /* 06:693f */     gb_write8(ctx, 0xc111, ctx->a);
    /* CALL $69bf */
    /* 06:6942 */     gb_push16(ctx, 0x6945);
    ctx->pc = 0x69bf;
    gb_tick(ctx, 92);
    if (ctx->stopped) return;
    return;
loc_6945:
    /* CALL $6543 */
    /* 06:6945 */     gb_push16(ctx, 0x6948);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6948:
    /* LD HL,$c310 */
    /* 06:6948 */     ctx->hl = 0xc310;
    /* ADD HL,BC */
    /* 06:694b */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:694c */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:694d */     gb_and8(ctx, ctx->a);
    /* JR NZ,3 */
    /* 06:694e */     if (!ctx->f_z) {
        ctx->pc = 0x6953;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6950;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6950:
    /* JP $3b09 */
    /* 06:6950 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b09; return;
loc_6953:
    /* LD HL,$c320 */
    /* 06:6953 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:6956 */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$fc */
    /* 06:6957 */     gb_write8(ctx, ctx->hl, 0xfc);
    /* CALL $657c */
    /* 06:6959 */     gb_push16(ctx, 0x695c);
    ctx->pc = 0x657c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_695c:
    /* CALL $29ef */
    /* 06:695c */     gb_push16(ctx, 0x695f);
    ctx->pc = 0x29ef;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_695f:
    /* LDH A,($FF00+$e7) */
    /* 06:695f */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $03 */
    /* 06:6961 */     gb_and8(ctx, 0x03);
    /* RET NZ */
    /* 06:6963 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6964;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6964:
    /* LD A,$00 */
    /* 06:6964 */     ctx->a = 0x00;
    /* LD HL,$c250 */
    /* 06:6966 */     ctx->hl = 0xc250;
    /* CALL $6a27 */
    /* 06:6969 */     gb_push16(ctx, 0x696c);
    ctx->pc = 0x6a27;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_696c:
    /* LD A,$00 */
    /* 06:696c */     ctx->a = 0x00;
    /* LD HL,$c240 */
    /* 06:696e */     ctx->hl = 0xc240;
    /* JP $6a27 */
    /* 06:6971 */     gb_tick(ctx, 16);
    ctx->pc = 0x6a27; return;
loc_6a27:
    /* ADD HL,BC */
    /* 06:6a27 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:6a28 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 06:6a29 */     if (ctx->f_z) {
        ctx->pc = 0x6a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a2b:
    /* BIT 7,A */
    /* 06:6a2b */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:6a2d */     if (ctx->f_z) {
        ctx->pc = 0x6a31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a2f:
    /* DEC (HL) */
    /* 06:6a2f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:6a30 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6a31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a31:
    /* INC (HL) */
    /* 06:6a31 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6a32;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a32:
    /* RET */
    /* 06:6a32 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:6974 */
void func_06_6974(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6974: goto loc_6974;
        case 0x6977: goto loc_6977;
        case 0x697a: goto loc_697a;
        case 0x6980: goto loc_6980;
        case 0x6985: goto loc_6985;
        case 0x698b: goto loc_698b;
        case 0x6990: goto loc_6990;
        case 0x6992: goto loc_6992;
        case 0x6995: goto loc_6995;
        case 0x699d: goto loc_699d;
        case 0x69a0: goto loc_69a0;
        default: break;
    }

loc_6974:
    /* CALL $64c8 */
    /* 06:6974 */     gb_push16(ctx, 0x6977);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6977:
    /* CALL $641c */
    /* 06:6977 */     gb_push16(ctx, 0x697a);
    ctx->pc = 0x641c;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_697a:
    /* LD A,($c16b) */
    /* 06:697a */     ctx->a = gb_read8(ctx, 0xc16b);
    /* CP $04 */
    /* 06:697d */     gb_cp8(ctx, 0x04);
    /* RET NZ */
    /* 06:697f */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6980;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6980:
    /* LD A,($c17b) */
    /* 06:6980 */     ctx->a = gb_read8(ctx, 0xc17b);
    /* AND A */
    /* 06:6983 */     gb_and8(ctx, ctx->a);
    /* RET NZ */
    /* 06:6984 */     if (!ctx->f_z) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NZ */
    ctx->pc = 0x6985;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6985:
    /* LDH A,($FF00+$f6) */
    /* 06:6985 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $06 */
    /* 06:6987 */     gb_cp8(ctx, 0x06);
    /* JR NZ,7 */
    /* 06:6989 */     if (!ctx->f_z) {
        ctx->pc = 0x6992;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x698b;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_698b:
    /* LD A,$cd */
    /* 06:698b */     ctx->a = 0xcd;
    /* CALL $237c */
    /* 06:698d */     gb_push16(ctx, 0x6990);
    ctx->pc = 0x237c;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6990:
    /* JR 3 */
    /* 06:6990 */     gb_tick(ctx, 12);
    ctx->pc = 0x6995; return;
loc_6992:
    /* CALL $29fe */
    /* 06:6992 */     gb_push16(ctx, 0x6995);
    ctx->pc = 0x29fe;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6995:
    /* LD A,$19 */
    /* 06:6995 */     ctx->a = 0x19;
    /* LD ($c5ab),A */
    /* 06:6997 */     gb_write8(ctx, 0xc5ab, ctx->a);
    /* CALL $3b09 */
    /* 06:699a */     gb_push16(ctx, 0x699d);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 48);
    if (ctx->stopped) return;
    return;
loc_699d:
    /* CALL $0c01 */
    /* 06:699d */     gb_push16(ctx, 0x69a0);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a0:
    /* LD (HL),$10 */
    /* 06:69a0 */     gb_write8(ctx, ctx->hl, 0x10);
    /* RET */
    /* 06:69a2 */     gb_ret(ctx);
    gb_tick(ctx, 28);
    return;
}

/* Function at 06:69a3 */
void func_06_69a3(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69a3: goto loc_69a3;
        case 0x69a6: goto loc_69a6;
        case 0x69ac: goto loc_69ac;
        case 0x69af: goto loc_69af;
        case 0x69b1: goto loc_69b1;
        case 0x69b4: goto loc_69b4;
        case 0x69bf: goto loc_69bf;
        default: break;
    }

loc_69a3:
    /* CALL $64c8 */
    /* 06:69a3 */     gb_push16(ctx, 0x69a6);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69a6:
    /* LDH A,($FF00+$f6) */
    /* 06:69a6 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $06 */
    /* 06:69a8 */     gb_cp8(ctx, 0x06);
    /* JR Z,8 */
    /* 06:69aa */     if (ctx->f_z) {
        ctx->pc = 0x69b4;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69ac;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_69ac:
    /* CALL $0c01 */
    /* 06:69ac */     gb_push16(ctx, 0x69af);
    ctx->pc = 0xc01;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69af:
    /* JR NZ,14 */
    /* 06:69af */     if (!ctx->f_z) {
        ctx->pc = 0x69bf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69b1;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_69b1:
    /* CALL $3b09 */
    /* 06:69b1 */     gb_push16(ctx, 0x69b4);
    ctx->pc = 0x3b09;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69b4:
    /* LDH A,($FF00+$f6) */
    /* 06:69b4 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* LD E,A */
    /* 06:69b6 */     ctx->e = ctx->a;
    /* LD D,B */
    /* 06:69b7 */     ctx->d = ctx->b;
    /* LD HL,$d800 */
    /* 06:69b8 */     ctx->hl = 0xd800;
    /* ADD HL,DE */
    /* 06:69bb */     gb_add16(ctx, ctx->de);
    /* SET n,(HL) */
    /* 06:69bc */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 06:69be */     gb_ret(ctx);
    gb_tick(ctx, 72);
    return;
loc_69bf:
    /* LD A,$02 */
    /* 06:69bf */     ctx->a = 0x02;
    /* LDH ($FF00+$a1),A */
    /* 06:69c1 */     gb_write8(ctx, 0xffa1, ctx->a);
    /* LDH A,($FF00+$e7) */
    /* 06:69c3 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* RRA */
    /* 06:69c5 */     gb_rra(ctx);
    /* RRA */
    /* 06:69c6 */     gb_rra(ctx);
    /* AND $02 */
    /* 06:69c7 */     gb_and8(ctx, 0x02);
    /* JP $3b03 */
    /* 06:69c9 */     gb_tick(ctx, 16);
    ctx->pc = 0x3b03; return;
}

/* Function at 06:69cc */
void func_06_69cc(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x69cc: goto loc_69cc;
        case 0x69cf: goto loc_69cf;
        case 0x69d2: goto loc_69d2;
        case 0x69d5: goto loc_69d5;
        case 0x69d8: goto loc_69d8;
        case 0x69e1: goto loc_69e1;
        case 0x69e9: goto loc_69e9;
        case 0x69f9: goto loc_69f9;
        case 0x6a00: goto loc_6a00;
        case 0x6a01: goto loc_6a01;
        case 0x6a07: goto loc_6a07;
        case 0x6a0b: goto loc_6a0b;
        case 0x6a11: goto loc_6a11;
        case 0x6a16: goto loc_6a16;
        case 0x6a20: goto loc_6a20;
        case 0x6a27: goto loc_6a27;
        case 0x6a2b: goto loc_6a2b;
        case 0x6a2f: goto loc_6a2f;
        case 0x6a31: goto loc_6a31;
        case 0x6a32: goto loc_6a32;
        default: break;
    }

loc_69cc:
    /* CALL $64c8 */
    /* 06:69cc */     gb_push16(ctx, 0x69cf);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69cf:
    /* CALL $69bf */
    /* 06:69cf */     gb_push16(ctx, 0x69d2);
    ctx->pc = 0x69bf;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d2:
    /* CALL $6543 */
    /* 06:69d2 */     gb_push16(ctx, 0x69d5);
    ctx->pc = 0x6543;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d5:
    /* CALL $5e56 */
    /* 06:69d5 */     gb_push16(ctx, 0x69d8);
    ctx->pc = 0x5e56;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_69d8:
    /* LD HL,$c320 */
    /* 06:69d8 */     ctx->hl = 0xc320;
    /* ADD HL,BC */
    /* 06:69db */     gb_add16(ctx, ctx->bc);
    /* LD (HL),$04 */
    /* 06:69dc */     gb_write8(ctx, ctx->hl, 0x04);
    /* CALL $657c */
    /* 06:69de */     gb_push16(ctx, 0x69e1);
    ctx->pc = 0x657c;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_69e1:
    /* LD HL,$c280 */
    /* 06:69e1 */     ctx->hl = 0xc280;
    /* ADD HL,BC */
    /* 06:69e4 */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:69e5 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* AND A */
    /* 06:69e6 */     gb_and8(ctx, ctx->a);
    /* JR NZ,24 */
    /* 06:69e7 */     if (!ctx->f_z) {
        ctx->pc = 0x6a01;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x69e9;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_69e9:
    /* LD HL,$c2b0 */
    /* 06:69e9 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:69ec */     gb_add16(ctx, ctx->bc);
    /* LD A,(HL) */
    /* 06:69ed */     ctx->a = gb_read8(ctx, ctx->hl);
    /* LD ($d368),A */
    /* 06:69ee */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$b0),A */
    /* 06:69f1 */     gb_write8(ctx, 0xffb0, ctx->a);
    /* LD A,($d47c) */
    /* 06:69f3 */     ctx->a = gb_read8(ctx, 0xd47c);
    /* AND A */
    /* 06:69f6 */     gb_and8(ctx, ctx->a);
    /* JR Z,7 */
    /* 06:69f7 */     if (ctx->f_z) {
        ctx->pc = 0x6a00;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x69f9;
    gb_tick(ctx, 84);
    if (ctx->stopped) return;
loc_69f9:
    /* LD A,$49 */
    /* 06:69f9 */     ctx->a = 0x49;
    /* LD ($d368),A */
    /* 06:69fb */     gb_write8(ctx, 0xd368, ctx->a);
    /* LDH ($FF00+$bd),A */
    /* 06:69fe */     gb_write8(ctx, 0xffbd, ctx->a);
    ctx->pc = 0x6a00;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6a00:
    /* RET */
    /* 06:6a00 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
loc_6a01:
    /* LDH A,($FF00+$e7) */
    /* 06:6a01 */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $07 */
    /* 06:6a03 */     gb_and8(ctx, 0x07);
    /* JR NZ,4 */
    /* 06:6a05 */     if (!ctx->f_z) {
        ctx->pc = 0x6a0b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a07;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a07:
    /* LD A,$05 */
    /* 06:6a07 */     ctx->a = 0x05;
    /* LDH ($FF00+$f4),A */
    /* 06:6a09 */     gb_write8(ctx, 0xfff4, ctx->a);
    ctx->pc = 0x6a0b;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6a0b:
    /* LDH A,($FF00+$e7) */
    /* 06:6a0b */     ctx->a = gb_read8(ctx, 0xffe7);
    /* AND $01 */
    /* 06:6a0d */     gb_and8(ctx, 0x01);
    /* JR NZ,33 */
    /* 06:6a0f */     if (!ctx->f_z) {
        ctx->pc = 0x6a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a11;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a11:
    /* LD A,$20 */
    /* 06:6a11 */     ctx->a = 0x20;
    /* CALL $3bac */
    /* 06:6a13 */     gb_push16(ctx, 0x6a16);
    ctx->pc = 0x3bac;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a16:
    /* LDH A,($FF00+$d7) */
    /* 06:6a16 */     ctx->a = gb_read8(ctx, 0xffd7);
    /* CPL */
    /* 06:6a18 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6a19 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c250 */
    /* 06:6a1a */     ctx->hl = 0xc250;
    /* CALL $6a27 */
    /* 06:6a1d */     gb_push16(ctx, 0x6a20);
    ctx->pc = 0x6a27;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
    return;
loc_6a20:
    /* LDH A,($FF00+$d8) */
    /* 06:6a20 */     ctx->a = gb_read8(ctx, 0xffd8);
    /* CPL */
    /* 06:6a22 */     ctx->a = ~ctx->a; ctx->f_n = 1; ctx->f_h = 1;
    /* INC A */
    /* 06:6a23 */     ctx->a = gb_inc8(ctx, ctx->a);
    /* LD HL,$c240 */
    /* 06:6a24 */     ctx->hl = 0xc240;
    ctx->pc = 0x6a27;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6a27:
    /* ADD HL,BC */
    /* 06:6a27 */     gb_add16(ctx, ctx->bc);
    /* SUB (HL) */
    /* 06:6a28 */     gb_sub8(ctx, gb_read8(ctx, ctx->hl));
    /* JR Z,7 */
    /* 06:6a29 */     if (ctx->f_z) {
        ctx->pc = 0x6a32;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a2b;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a2b:
    /* BIT 7,A */
    /* 06:6a2b */     gb_bit(ctx, 7, ctx->a);
    /* JR Z,2 */
    /* 06:6a2d */     if (ctx->f_z) {
        ctx->pc = 0x6a31;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a2f;
    gb_tick(ctx, 16);
    if (ctx->stopped) return;
loc_6a2f:
    /* DEC (HL) */
    /* 06:6a2f */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    /* DEC (HL) */
    /* 06:6a30 */     gb_write8(ctx, ctx->hl, gb_dec8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6a31;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
loc_6a31:
    /* INC (HL) */
    /* 06:6a31 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    ctx->pc = 0x6a32;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6a32:
    /* RET */
    /* 06:6a32 */     gb_ret(ctx);
    gb_tick(ctx, 16);
    return;
}

/* Function at 06:6a4b */
void func_06_6a4b(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a4b: goto loc_6a4b;
        case 0x6a51: goto loc_6a51;
        case 0x6a57: goto loc_6a57;
        case 0x6a5f: goto loc_6a5f;
        case 0x6a64: goto loc_6a64;
        case 0x6a6a: goto loc_6a6a;
        case 0x6a6d: goto loc_6a6d;
        default: break;
    }

loc_6a4b:
    /* LDH A,($FF00+$f1) */
    /* 06:6a4b */     ctx->a = gb_read8(ctx, 0xfff1);
    /* CP $02 */
    /* 06:6a4d */     gb_cp8(ctx, 0x02);
    /* JR NC,6 */
    /* 06:6a4f */     if (!ctx->f_c) {
        ctx->pc = 0x6a57;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6a51;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a51:
    /* LD DE,$6a33 */
    /* 06:6a51 */     ctx->de = 0x6a33;
    /* JP $3bb7 */
    /* 06:6a54 */     gb_tick(ctx, 16);
    ctx->pc = 0x3bb7; return;
loc_6a57:
    /* LD HL,$6a3b */
    /* 06:6a57 */     ctx->hl = 0x6a3b;
    /* LD C,$04 */
    /* 06:6a5a */     ctx->c = 0x04;
    /* CALL $3cdd */
    /* 06:6a5c */     gb_push16(ctx, 0x6a5f);
    ctx->pc = 0x3cdd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
    return;
loc_6a5f:
    /* LD A,$04 */
    /* 06:6a5f */     ctx->a = 0x04;
    /* CALL $3d97 */
    /* 06:6a61 */     gb_push16(ctx, 0x6a64);
    ctx->pc = 0x3d97;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
    return;
loc_6a64:
    /* LDH A,($FF00+$f6) */
    /* 06:6a64 */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $08 */
    /* 06:6a66 */     gb_cp8(ctx, 0x08);
    /* JR Z,3 */
    /* 06:6a68 */     if (ctx->f_z) {
        ctx->pc = 0x6a6d;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a6a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6a6a:
    /* JP $3cd0 */
    /* 06:6a6a */     gb_tick(ctx, 16);
    ctx->pc = 0x3cd0; return;
loc_6a6d:
    /* LD HL,$c340 */
    /* 06:6a6d */     ctx->hl = 0xc340;
    /* ADD HL,BC */
    /* 06:6a70 */     gb_add16(ctx, ctx->bc);
    /* RES n,(HL) */
    /* 06:6a71 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) & ~(1 << 4));
    /* RET */
    /* 06:6a73 */     gb_ret(ctx);
    gb_tick(ctx, 52);
    return;
}

/* Function at 06:6a76 */
void func_06_6a76(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6a76: goto loc_6a76;
        case 0x6a84: goto loc_6a84;
        case 0x6a87: goto loc_6a87;
        case 0x6a8a: goto loc_6a8a;
        case 0x6a8b: goto loc_6a8b;
        case 0x6a94: goto loc_6a94;
        case 0x6a9d: goto loc_6a9d;
        case 0x6aa5: goto loc_6aa5;
        case 0x6aaf: goto loc_6aaf;
        case 0x6ab9: goto loc_6ab9;
        case 0x6ac3: goto loc_6ac3;
        case 0x6acd: goto loc_6acd;
        case 0x6ad7: goto loc_6ad7;
        case 0x6ae1: goto loc_6ae1;
        case 0x6aeb: goto loc_6aeb;
        case 0x6af2: goto loc_6af2;
        case 0x6afc: goto loc_6afc;
        case 0x6afe: goto loc_6afe;
        case 0x6b05: goto loc_6b05;
        case 0x6b0a: goto loc_6b0a;
        case 0x6b0f: goto loc_6b0f;
        case 0x6b19: goto loc_6b19;
        case 0x6b22: goto loc_6b22;
        case 0x6b2c: goto loc_6b2c;
        case 0x6b32: goto loc_6b32;
        case 0x6b3b: goto loc_6b3b;
        case 0x6b44: goto loc_6b44;
        case 0x6b4e: goto loc_6b4e;
        case 0x6b57: goto loc_6b57;
        case 0x6b5f: goto loc_6b5f;
        case 0x6b68: goto loc_6b68;
        case 0x6b6a: goto loc_6b6a;
        case 0x6b71: goto loc_6b71;
        case 0x6b76: goto loc_6b76;
        case 0x6b78: goto loc_6b78;
        case 0x6b81: goto loc_6b81;
        case 0x6b8a: goto loc_6b8a;
        case 0x6b93: goto loc_6b93;
        case 0x6b9c: goto loc_6b9c;
        case 0x6ba5: goto loc_6ba5;
        case 0x6ba9: goto loc_6ba9;
        case 0x6bad: goto loc_6bad;
        case 0x6baf: goto loc_6baf;
        case 0x6bb3: goto loc_6bb3;
        default: break;
    }

loc_6a76:
    /* LD D,D */
    /* 06:6a76 */     ctx->d = ctx->d;
    /* LD (BC),A */
    /* 06:6a77 */     gb_write8(ctx, ctx->bc, ctx->a);
    /* LDH A,($FF00+$ec) */
    /* 06:6a78 */     ctx->a = gb_read8(ctx, 0xffec);
    /* SUB $05 */
    /* 06:6a7a */     gb_sub8(ctx, 0x05);
    /* LDH ($FF00+$ec),A */
    /* 06:6a7c */     gb_write8(ctx, 0xffec, ctx->a);
    /* LD DE,$6a74 */
    /* 06:6a7e */     ctx->de = 0x6a74;
    /* CALL $3bb7 */
    /* 06:6a81 */     gb_push16(ctx, 0x6a84);
    ctx->pc = 0x3bb7;
    gb_tick(ctx, 80);
    if (ctx->stopped) return;
    return;
loc_6a84:
    /* CALL $64c8 */
    /* 06:6a84 */     gb_push16(ctx, 0x6a87);
    ctx->pc = 0x64c8;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a87:
    /* CALL $645f */
    /* 06:6a87 */     gb_push16(ctx, 0x6a8a);
    ctx->pc = 0x645f;
    gb_tick(ctx, 24);
    if (ctx->stopped) return;
    return;
loc_6a8a:
    /* RET NC */
    /* 06:6a8a */     if (!ctx->f_c) {
        gb_ret(ctx);
        gb_tick(ctx, 20); /* RET_CC cycles always 20 if taken */
        return;
    } /* NC */
    ctx->pc = 0x6a8b;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6a8b:
    /* LD E,$fd */
    /* 06:6a8b */     ctx->e = 0xfd;
    /* LDH A,($FF00+$f6) */
    /* 06:6a8d */     ctx->a = gb_read8(ctx, 0xfff6);
    /* CP $a9 */
    /* 06:6a8f */     gb_cp8(ctx, 0xa9);
    /* JP Z,$6ba9 */
    /* 06:6a91 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6a94;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6a94:
    /* LD E,$6e */
    /* 06:6a94 */     ctx->e = 0x6e;
    /* LD A,($db0e) */
    /* 06:6a96 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $0a */
    /* 06:6a99 */     gb_cp8(ctx, 0x0a);
    /* JR NZ,8 */
    /* 06:6a9b */     if (!ctx->f_z) {
        ctx->pc = 0x6aa5;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6a9d;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6a9d:
    /* LD A,($db69) */
    /* 06:6a9d */     ctx->a = gb_read8(ctx, 0xdb69);
    /* AND $02 */
    /* 06:6aa0 */     gb_and8(ctx, 0x02);
    /* JP NZ,$6ba9 */
    /* 06:6aa2 */     if (!ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6aa5;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6aa5:
    /* LD E,$41 */
    /* 06:6aa5 */     ctx->e = 0x41;
    /* LD A,($daa9) */
    /* 06:6aa7 */     ctx->a = gb_read8(ctx, 0xdaa9);
    /* AND $20 */
    /* 06:6aaa */     gb_and8(ctx, 0x20);
    /* JP Z,$6ba9 */
    /* 06:6aac */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6aaf;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6aaf:
    /* LD E,$46 */
    /* 06:6aaf */     ctx->e = 0x46;
    /* LD A,($db65) */
    /* 06:6ab1 */     ctx->a = gb_read8(ctx, 0xdb65);
    /* AND $02 */
    /* 06:6ab4 */     gb_and8(ctx, 0x02);
    /* JP Z,$6ba9 */
    /* 06:6ab6 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ab9;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6ab9:
    /* LD E,$42 */
    /* 06:6ab9 */     ctx->e = 0x42;
    /* LD A,($db56) */
    /* 06:6abb */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $80 */
    /* 06:6abe */     gb_cp8(ctx, 0x80);
    /* JP Z,$6ba9 */
    /* 06:6ac0 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ac3;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6ac3:
    /* LD E,$43 */
    /* 06:6ac3 */     ctx->e = 0x43;
    /* LD A,($db66) */
    /* 06:6ac5 */     ctx->a = gb_read8(ctx, 0xdb66);
    /* AND $02 */
    /* 06:6ac8 */     gb_and8(ctx, 0x02);
    /* JP Z,$6ba9 */
    /* 06:6aca */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6acd;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6acd:
    /* LD E,$44 */
    /* 06:6acd */     ctx->e = 0x44;
    /* LD A,($db56) */
    /* 06:6acf */     ctx->a = gb_read8(ctx, 0xdb56);
    /* CP $01 */
    /* 06:6ad2 */     gb_cp8(ctx, 0x01);
    /* JP Z,$6baf */
    /* 06:6ad4 */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6ad7;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6ad7:
    /* LD E,$44 */
    /* 06:6ad7 */     ctx->e = 0x44;
    /* LD A,($db55) */
    /* 06:6ad9 */     ctx->a = gb_read8(ctx, 0xdb55);
    /* CP $02 */
    /* 06:6adc */     gb_cp8(ctx, 0x02);
    /* JP NZ,$6ba9 */
    /* 06:6ade */     if (!ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6ae1;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6ae1:
    /* LD E,$45 */
    /* 06:6ae1 */     ctx->e = 0x45;
    /* LD A,($db0e) */
    /* 06:6ae3 */     ctx->a = gb_read8(ctx, 0xdb0e);
    /* CP $05 */
    /* 06:6ae6 */     gb_cp8(ctx, 0x05);
    /* JP C,$6ba9 */
    /* 06:6ae8 */     if (ctx->f_c) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6aeb;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6aeb:
    /* LD A,($db15) */
    /* 06:6aeb */     ctx->a = gb_read8(ctx, 0xdb15);
    /* CP $05 */
    /* 06:6aee */     gb_cp8(ctx, 0x05);
    /* JR NC,19 */
    /* 06:6af0 */     if (!ctx->f_c) {
        ctx->pc = 0x6b05;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NC */
    ctx->pc = 0x6af2;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6af2:
    /* LD HL,$c2b0 */
    /* 06:6af2 */     ctx->hl = 0xc2b0;
    /* ADD HL,BC */
    /* 06:6af5 */     gb_add16(ctx, ctx->bc);
    /* INC (HL) */
    /* 06:6af6 */     gb_write8(ctx, ctx->hl, gb_inc8(ctx, gb_read8(ctx, ctx->hl)));
    /* LD A,(HL) */
    /* 06:6af7 */     ctx->a = gb_read8(ctx, ctx->hl);
    /* CP $03 */
    /* 06:6af8 */     gb_cp8(ctx, 0x03);
    /* JR NZ,2 */
    /* 06:6afa */     if (!ctx->f_z) {
        ctx->pc = 0x6afe;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6afc;
    gb_tick(ctx, 56);
    if (ctx->stopped) return;
loc_6afc:
    /* XOR A */
    /* 06:6afc */     gb_xor8(ctx, ctx->a);
    /* LD (HL),A */
    /* 06:6afd */     gb_write8(ctx, ctx->hl, ctx->a);
    ctx->pc = 0x6afe;
    gb_tick(ctx, 12);
    if (ctx->stopped) return;
loc_6afe:
    /* LD E,$28 */
    /* 06:6afe */     ctx->e = 0x28;
    /* ADD A,E */
    /* 06:6b00 */     gb_add8(ctx, ctx->e);
    /* LD E,A */
    /* 06:6b01 */     ctx->e = ctx->a;
    /* JP $6baf */
    /* 06:6b02 */     gb_tick(ctx, 16);
    ctx->pc = 0x6baf; return;
loc_6b05:
    /* LD E,$48 */
    /* 06:6b05 */     ctx->e = 0x48;
    /* JP Z,$6ba9 */
    /* 06:6b07 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b0a;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b0a:
    /* CP $06 */
    /* 06:6b0a */     gb_cp8(ctx, 0x06);
    /* JP NZ,$6ba9 */
    /* 06:6b0c */     if (!ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b0f;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b0f:
    /* LD E,$49 */
    /* 06:6b0f */     ctx->e = 0x49;
    /* LD A,($db67) */
    /* 06:6b11 */     ctx->a = gb_read8(ctx, 0xdb67);
    /* AND $02 */
    /* 06:6b14 */     gb_and8(ctx, 0x02);
    /* JP Z,$6ba9 */
    /* 06:6b16 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b19;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b19:
    /* LD E,$4a */
    /* 06:6b19 */     ctx->e = 0x4a;
    /* LD A,($db12) */
    /* 06:6b1b */     ctx->a = gb_read8(ctx, 0xdb12);
    /* AND A */
    /* 06:6b1e */     gb_and8(ctx, ctx->a);
    /* JP Z,$6ba9 */
    /* 06:6b1f */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b22;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b22:
    /* LD E,$40 */
    /* 06:6b22 */     ctx->e = 0x40;
    /* LD A,($db68) */
    /* 06:6b24 */     ctx->a = gb_read8(ctx, 0xdb68);
    /* AND $02 */
    /* 06:6b27 */     gb_and8(ctx, 0x02);
    /* JP Z,$6baf */
    /* 06:6b29 */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b2c;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b2c:
    /* LD A,($db79) */
    /* 06:6b2c */     ctx->a = gb_read8(ctx, 0xdb79);
    /* AND A */
    /* 06:6b2f */     gb_and8(ctx, ctx->a);
    /* JR Z,9 */
    /* 06:6b30 */     if (ctx->f_z) {
        ctx->pc = 0x6b3b;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b32;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
loc_6b32:
    /* LD E,$4b */
    /* 06:6b32 */     ctx->e = 0x4b;
    /* LD A,($d9e3) */
    /* 06:6b34 */     ctx->a = gb_read8(ctx, 0xd9e3);
    /* AND $40 */
    /* 06:6b37 */     gb_and8(ctx, 0x40);
    /* JR Z,110 */
    /* 06:6b39 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b3b;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b3b:
    /* LD E,$4c */
    /* 06:6b3b */     ctx->e = 0x4c;
    /* LD A,($db69) */
    /* 06:6b3d */     ctx->a = gb_read8(ctx, 0xdb69);
    /* AND $02 */
    /* 06:6b40 */     gb_and8(ctx, 0x02);
    /* JR Z,101 */
    /* 06:6b42 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b44;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b44:
    /* LD E,$45 */
    /* 06:6b44 */     ctx->e = 0x45;
    /* LD A,($db49) */
    /* 06:6b46 */     ctx->a = gb_read8(ctx, 0xdb49);
    /* AND $01 */
    /* 06:6b49 */     gb_and8(ctx, 0x01);
    /* JP Z,$6baf */
    /* 06:6b4b */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b4e;
    gb_tick(ctx, 44);
    if (ctx->stopped) return;
loc_6b4e:
    /* LD E,$4d */
    /* 06:6b4e */     ctx->e = 0x4d;
    /* LD A,($db6a) */
    /* 06:6b50 */     ctx->a = gb_read8(ctx, 0xdb6a);
    /* AND $02 */
    /* 06:6b53 */     gb_and8(ctx, 0x02);
    /* JR Z,82 */
    /* 06:6b55 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b57;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b57:
    /* LD E,$4e */
    /* 06:6b57 */     ctx->e = 0x4e;
    /* LD A,($db7b) */
    /* 06:6b59 */     ctx->a = gb_read8(ctx, 0xdb7b);
    /* AND A */
    /* 06:6b5c */     gb_and8(ctx, ctx->a);
    /* JR Z,11 */
    /* 06:6b5d */     if (ctx->f_z) {
        ctx->pc = 0x6b6a;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b5f;
    gb_tick(ctx, 36);
    if (ctx->stopped) return;
loc_6b5f:
    /* LD E,$46 */
    /* 06:6b5f */     ctx->e = 0x46;
    /* LD A,($db14) */
    /* 06:6b61 */     ctx->a = gb_read8(ctx, 0xdb14);
    /* AND A */
    /* 06:6b64 */     gb_and8(ctx, ctx->a);
    /* JP Z,$6baf */
    /* 06:6b65 */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 16);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b68;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b68:
    /* LD E,$41 */
    /* 06:6b68 */     ctx->e = 0x41;
    ctx->pc = 0x6b6a;
    gb_tick(ctx, 8);
    if (ctx->stopped) return;
loc_6b6a:
    /* LD A,($db6b) */
    /* 06:6b6a */     ctx->a = gb_read8(ctx, 0xdb6b);
    /* AND $02 */
    /* 06:6b6d */     gb_and8(ctx, 0x02);
    /* JR NZ,7 */
    /* 06:6b6f */     if (!ctx->f_z) {
        ctx->pc = 0x6b78;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* NZ */
    ctx->pc = 0x6b71;
    gb_tick(ctx, 32);
    if (ctx->stopped) return;
loc_6b71:
    /* LD A,E */
    /* 06:6b71 */     ctx->a = ctx->e;
    /* CP $4e */
    /* 06:6b72 */     gb_cp8(ctx, 0x4e);
    /* JR Z,51 */
    /* 06:6b74 */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b76;
    gb_tick(ctx, 20);
    if (ctx->stopped) return;
loc_6b76:
    /* JR 55 */
    /* 06:6b76 */     gb_tick(ctx, 12);
    ctx->pc = 0x6baf; return;
loc_6b78:
    /* LD E,$4f */
    /* 06:6b78 */     ctx->e = 0x4f;
    /* LD A,($d810) */
    /* 06:6b7a */     ctx->a = gb_read8(ctx, 0xd810);
    /* AND $30 */
    /* 06:6b7d */     gb_and8(ctx, 0x30);
    /* JR Z,40 */
    /* 06:6b7f */     if (ctx->f_z) {
        ctx->pc = 0x6ba9;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b81;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b81:
    /* LD E,$48 */
    /* 06:6b81 */     ctx->e = 0x48;
    /* LD A,($db6c) */
    /* 06:6b83 */     ctx->a = gb_read8(ctx, 0xdb6c);
    /* AND $02 */
    /* 06:6b86 */     gb_and8(ctx, 0x02);
    /* JR Z,37 */
    /* 06:6b88 */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b8a;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b8a:
    /* LD E,$42 */
    /* 06:6b8a */     ctx->e = 0x42;
    /* LD A,($d806) */
    /* 06:6b8c */     ctx->a = gb_read8(ctx, 0xd806);
    /* AND $30 */
    /* 06:6b8f */     gb_and8(ctx, 0x30);
    /* JR Z,28 */
    /* 06:6b91 */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b93;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b93:
    /* LD E,$43 */
    /* 06:6b93 */     ctx->e = 0x43;
    /* LD A,($da74) */
    /* 06:6b95 */     ctx->a = gb_read8(ctx, 0xda74);
    /* AND $40 */
    /* 06:6b98 */     gb_and8(ctx, 0x40);
    /* JR Z,19 */
    /* 06:6b9a */     if (ctx->f_z) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* Z */
    ctx->pc = 0x6b9c;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6b9c:
    /* LD E,$47 */
    /* 06:6b9c */     ctx->e = 0x47;
    /* LD A,($db4e) */
    /* 06:6b9e */     ctx->a = gb_read8(ctx, 0xdb4e);
    /* CP $02 */
    /* 06:6ba1 */     gb_cp8(ctx, 0x02);
    /* JR C,10 */
    /* 06:6ba3 */     if (ctx->f_c) {
        ctx->pc = 0x6baf;
        gb_tick(ctx, 12);
        if (ctx->stopped) return;
        return;
    } /* C */
    ctx->pc = 0x6ba5;
    gb_tick(ctx, 40);
    if (ctx->stopped) return;
loc_6ba5:
    /* LD E,$48 */
    /* 06:6ba5 */     ctx->e = 0x48;
    /* JR 6 */
    /* 06:6ba7 */     gb_tick(ctx, 12);
    ctx->pc = 0x6baf; return;
loc_6ba9:
    /* LD A,E */
    /* 06:6ba9 */     ctx->a = ctx->e;
    /* CALL $236a */
    /* 06:6baa */     gb_push16(ctx, 0x6bad);
    ctx->pc = 0x236a;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6bad:
    /* JR 4 */
    /* 06:6bad */     gb_tick(ctx, 12);
    ctx->pc = 0x6bb3; return;
loc_6baf:
    /* LD A,E */
    /* 06:6baf */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 06:6bb0 */     gb_push16(ctx, 0x6bb3);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6bb3:
    /* LD HL,$daa9 */
    /* 06:6bb3 */     ctx->hl = 0xdaa9;
    /* SET n,(HL) */
    /* 06:6bb6 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 06:6bb8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:6bae */
void func_06_6bae(GBContext* ctx) {
    switch (ctx->pc) {
        case 0x6bae: goto loc_6bae;
        case 0x6baf: goto loc_6baf;
        case 0x6bb3: goto loc_6bb3;
        default: break;
    }

loc_6bae:
    /* INC B */
    /* 06:6bae */     ctx->b = gb_inc8(ctx, ctx->b);
    ctx->pc = 0x6baf;
    gb_tick(ctx, 4);
    if (ctx->stopped) return;
loc_6baf:
    /* LD A,E */
    /* 06:6baf */     ctx->a = ctx->e;
    /* CALL $2373 */
    /* 06:6bb0 */     gb_push16(ctx, 0x6bb3);
    ctx->pc = 0x2373;
    gb_tick(ctx, 28);
    if (ctx->stopped) return;
    return;
loc_6bb3:
    /* LD HL,$daa9 */
    /* 06:6bb3 */     ctx->hl = 0xdaa9;
    /* SET n,(HL) */
    /* 06:6bb6 */     gb_write8(ctx, ctx->hl, gb_read8(ctx, ctx->hl) | (1 << 5));
    /* RET */
    /* 06:6bb8 */     gb_ret(ctx);
    gb_tick(ctx, 44);
    return;
}

/* Function at 06:6bfb */
